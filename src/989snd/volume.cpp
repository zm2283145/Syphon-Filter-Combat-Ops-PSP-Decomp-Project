/* Group volumes, ducking and panning. 0x44F400-0x450138 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

#define GROUPS 15
#define MASTER_GROUP 16

extern SoundHandler *D_0066EC68;                /* first active handler */
extern HandlerType *D_0066EC70[MAX_TYPES];
extern s32 D_0066EFD8[32];                      /* group volumes, 0 to 0x400 */
extern s32 D_0066F058[GROUPS];                  /* what the duckers leave of each group */
extern s32 D_0066F0D8;                          /* master volume */
extern s16 D_0066F0DC;                          /* playback mode */
extern s32 D_0066F230;
typedef struct { void (*unk0)(void); void (*volume_changed)(s32, s32); } Callbacks;
extern Callbacks *D_0066F12C;
typedef struct { s16 left; s16 right; } PanEntry;
extern PanEntry *D_0066F8A0;                    /* pan table in use */
extern PanEntry D_0066FB74[180];
extern Ducker D_0072C980[4];

void func_004C5074(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
        D_0072C980[i].source = -1;
    for (i = 0; i < GROUPS; i++)
        D_0066F058[i] = 0x10000;
}

/* The volume of some groups changed: update everything that plays in them. */
void func_004C50C4(s32 groups)
{
    s32 i;
    SoundHandler *handler;

    func_004C3DD0(1, 0x8A);
    for (i = 0; i < MAX_VOICES; i++) {
        if ((D_0072BBE8[i].owner == NULL || !(D_0072BBE8[i].owner->flags & SOUND_PAUSED)) &&
            (D_0072BBE8[i].status == VOICE_PLAYING || D_0072BBE8[i].status == 4)) {
            if (groups & (1 << D_0072BBE8[i].group))
                func_004C64D0(i);
        }
    }
    for (handler = D_0066EC68; handler != NULL; handler = handler->next) {
        if (groups & (1 << handler->group)) {
            if (D_0066EC70[HANDLE_TYPE(handler->handle)] != NULL &&
                D_0066EC70[HANDLE_TYPE(handler->handle)]->volume_changed != NULL)
                D_0066EC70[HANDLE_TYPE(handler->handle)]->volume_changed(handler);
        }
    }
    func_004C3F10();
}

void func_004C51F0(s32 group, s32 volume)
{
    if (volume > 0x400)
        volume = 0x400;
    if (volume < 0)
        volume = 0;
    if (group == 15) {
        func_004C7450(0x53, 0, 0, 0, 0);
        return;
    }
    D_0066EFD8[group] = volume;
    if (D_0066F12C != NULL && D_0066F12C->volume_changed != NULL)
        D_0066F12C->volume_changed(group, volume);
    if (group != MASTER_GROUP)
        func_004C50C4(1 << group);
    else
        D_0066F0D8 = volume;
}

s32 func_004C52C4(s32 group)
{
    return D_0066EFD8[group];
}

void func_004C52DC(s32 mode)
{
    D_0066F0DC = mode;
}

/* Apply a group's volume to a voice volume. */
s16 func_004C52E8(s16 volume, s32 group)
{
    u32 duck;
    s32 master;

    if (group >= GROUPS)
        return volume;
    if (volume >= 0x7FFF)
        volume = 0x7FFE;
    duck = D_0066F058[group];
    if (duck != 0 && duck < 0x10000)
        duck = duck * duck >> 16;
    master = D_0066EFD8[group] * D_0066EFD8[group] / 1024;
    master = volume * (s32)(master * duck >> 16) / 1024;
    return master >> 2;
}

void func_004C53B0(s32 which, Ducker *settings)
{
    Ducker *ducker;
    s32 distance;
    s32 ticks;

    if (which >= 0 && which < 4) {
        ducker = &D_0072C980[which];
        if (settings == NULL) {
            ducker->source = -1;
            return;
        }
        *ducker = *settings;
        distance = 0x10000 - ducker->level;
        ticks = (ducker->attack * 30) >> 16;
        if (ticks == 0)
            ticks = 1;
        ducker->attack = distance / ticks;
        if (ducker->attack == 0)
            ducker->attack = 1;
        ticks = (ducker->release * 30) >> 16;
        if (ticks == 0)
            ticks = 1;
        ducker->release = distance / ticks;
        if (ducker->release == 0)
            ducker->release = 1;
        ducker->current = 0x10000;
    }
}

#define ABS(x) ((x) < 0 ? -(x) : (x))

/* The left and right levels of a voice: four volumes from 0 to 127 and three pan angles.
   Bit n of `squares` squares volume n. Levels that are negative in `out` stay inverted;
   behind the listener one side is inverted. */
/* Not matched yet. */
void func_004C549C(s32 extra_volume, s32 volume, s32 pan, s32 tone_volume, s32 tone_pan, s32 master, s32 master_pan,
                   s16 *out, s32 squares)
{
    s32 level;
    s32 left;
    s32 right;

    if (D_0066F230 != 0)
        squares = -1;
    if (squares & 1)
        extra_volume = extra_volume * extra_volume / 127;
    if (squares & 2)
        volume = volume * volume / 127;
    if (squares & 4)
        tone_volume = tone_volume * tone_volume / 127;
    if (squares & 8)
        master = master * master / 127;
    level = volume * 0x102;
    level = level * master / 127;
    level = level * tone_volume / 127;
    level = level * extra_volume / 127;
    if (level == 0) {
        out[0] = 0;
        out[1] = 0;
        return;
    }
    if (level >= 0x7FFF)
        level = 0x7FFE;
    if (D_0066F0DC == 1) {
        out[0] = level;
        out[1] = level;
        return;
    }
    pan += master_pan + tone_pan;
    while (pan >= 360)
        pan -= 360;
    while (pan < 0)
        pan += 360;
    if (pan < 270)
        pan += 90;
    else
        pan -= 270;
    if (pan < 180) {
        left = level * D_0066F8A0[pan].left / 16383;
        right = level * D_0066F8A0[pan].right / 16383;
        if (out[0] < 0 && out[1] < 0) {
            left = -left;
            right = -right;
        }
        if ((out[0] < 0 && out[1] >= 0) || (out[0] >= 0 && out[1] < 0)) {
            if (ABS(out[0]) > ABS(out[1])) {
                left *= out[0] / ABS(out[0]);
                right *= out[0] / ABS(out[0]);
            } else {
                left *= out[1] / ABS(out[1]);
                right *= out[1] / ABS(out[1]);
            }
        }
    } else {
        pan -= 180;
        right = level * D_0066F8A0[pan].left / 16383;
        left = level * D_0066F8A0[pan].right / 16383;
        if (D_0066F0DC == 0) {
            if (out[0] >= 0 && out[1] >= 0) {
                if (right < left)
                    right = -right;
                else
                    left = -left;
            } else if (out[0] < 0 && out[1] < 0) {
                if (left < right)
                    right = -right;
                else
                    left = -left;
            } else if (out[0] < 0) {
                left = -left;
            } else {
                right = -right;
            }
        }
    }
    out[0] = left;
    out[1] = right;
}

/* The left and right levels of a volume from 0 to 127 and a pan angle. */
/* Not matched yet. */
void func_004C58A0(s32 volume, s32 pan, s16 *out)
{
    s32 level = volume * 0x102;
    s32 left;
    s32 right;

    if (D_0066F0DC == 1) {
        out[0] = level;
        out[1] = level;
        return;
    }
    while (pan >= 360)
        pan -= 360;
    while (pan < 0)
        pan += 360;
    if (pan < 270)
        pan += 90;
    else
        pan -= 270;
    if (pan < 180) {
        left = level * D_0066FB74[pan].left / 16383;
        right = level * D_0066FB74[pan].right / 16383;
        if (out[0] < 0 && out[1] < 0) {
            left = -left;
            right = -right;
        }
        if ((out[0] < 0 && out[1] >= 0) || (out[0] >= 0 && out[1] < 0)) {
            if (ABS(out[0]) > ABS(out[1])) {
                left *= out[0] / ABS(out[0]);
                right *= out[0] / ABS(out[0]);
            } else {
                left *= out[1] / ABS(out[1]);
                right *= out[1] / ABS(out[1]);
            }
        }
    } else {
        pan -= 180;
        right = level * D_0066FB74[pan].left / 16383;
        left = level * D_0066FB74[pan].right / 16383;
        if (D_0066F0DC == 0) {
            if (out[0] >= 0 && out[1] >= 0) {
                if (right < left)
                    right = -right;
                else
                    left = -left;
            } else if (out[0] < 0 && out[1] < 0) {
                if (left < right)
                    right = -right;
                else
                    left = -left;
            } else if (out[0] < 0) {
                left = -left;
            } else {
                right = -right;
            }
        }
    }
    out[0] = left;
    out[1] = right;
}

/* Move the duckers and update the groups that changed. */
/* Not matched yet. */
void func_004C5B80(void)
{
    s32 level[GROUPS];
    s32 playing = 0;
    s32 changed;
    s32 targets;
    s32 i;
    s32 group;
    SoundHandler *handler;

    func_004C3DD0(1, 0x8B);
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_0072BBE8[i].status == VOICE_PLAYING || D_0072BBE8[i].status == 4) {
            if (D_0072BBE8[i].owner != NULL && !(D_0072BBE8[i].owner->flags & SOUND_PAUSED))
                playing |= 1 << D_0072BBE8[i].group;
        }
    }
    for (handler = D_0066EC68; handler != NULL; handler = handler->next)
        playing |= 1 << handler->group;
    func_004C3F10();
    for (group = 0; group < GROUPS; group++)
        level[group] = 0x10000;
    for (i = 0; i < 4; i++) {
        targets = 0;
        if (D_0072C980[i].source != -1) {
            if (playing & (1 << D_0072C980[i].source)) {
                targets = D_0072C980[i].targets;
                if (D_0072C980[i].current != D_0072C980[i].level) {
                    D_0072C980[i].current -= D_0072C980[i].attack;
                    if (D_0072C980[i].current < D_0072C980[i].level)
                        D_0072C980[i].current = D_0072C980[i].level;
                }
            } else if (D_0072C980[i].current != 0x10000) {
                targets = D_0072C980[i].targets;
                D_0072C980[i].current += D_0072C980[i].release;
                if (D_0072C980[i].current > 0x10000 || D_0072C980[i].current < 0)
                    D_0072C980[i].current = 0x10000;
            }
            if (targets != 0) {
                for (group = 0; group < GROUPS; group++) {
                    if (targets & (1 << group)) {
                        if (D_0072C980[i].current < level[group])
                            level[group] = D_0072C980[i].current;
                    }
                }
            }
        }
    }
    changed = 0;
    for (group = 0; group < GROUPS; group++) {
        if (D_0066F058[group] != level[group]) {
            D_0066F058[group] = level[group];
            changed |= 1 << group;
        }
    }
    if (changed != 0)
        func_004C50C4(changed);
}

}
