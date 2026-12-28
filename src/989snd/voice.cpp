/* The voice allocator. 0x44E014-0x44F400 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

typedef struct { s16 first; s16 last; } VoiceRange;

extern s32 D_0066ED40;                          /* who holds the voice allocator */
extern s32 D_0066ED50;                          /* current thread */
extern s32 D_0066ED44;
extern s32 D_0066ED48;                          /* thread that holds it, or -1 */
extern s32 D_0066ED4C;                          /* how often it is locked */
extern s32 D_0066ED54;                          /* ticks to catch up */
extern s32 D_0066ED58;
extern s32 D_0066ED5C;                          /* the voice allocator is locked */
extern VoiceRange D_0066ED60[16];               /* voices that each group may use */
extern const s32 D_0066EDA8[12];                /* pitch of each note, 0x8000 = 1 */
extern const s32 D_0066EDD8[128];               /* pitch of each 1/127 of a note */
extern Voice *D_0066EDA0;                       /* first playing voice */
extern s8 D_0072BBC0[MAX_VOICES];               /* ticks until a silent voice is keyed off */
extern u32 D_0072BBE0[1];                          /* voices that are being released */
extern u32 D_0072BBE4[1];                          /* voices that are keyed on */
extern u32 D_0072C968[1];                          /* voices to key on */
extern u32 D_0072C96C[1];                          /* voices to key off */
extern u32 D_0072C970[1];                          /* voices to stop */
extern u32 D_0072C974[1];
extern u32 D_0072C978[1];                          /* reserved voices */
extern const char D_00640248[];     /* "SCREAM: Unlock Voice Allocator request by thread ..." */

s32 sceKernelIsCpuIntrEnable(void);

/* Free a voice and take it off the list of playing voices. */
void func_004C3C88(s32 number)
{
    Voice *voice = &D_0072BBE8[number];
    Voice *walk;

    voice->status = VOICE_FREE;
    voice->owner = NULL;
    if (voice == D_0066EDA0) {
        D_0066EDA0 = voice->next;
    } else {
        walk = D_0066EDA0;
        while (walk != NULL && walk->next != voice)
            walk = walk->next;
        if (walk != NULL)
            walk->next = voice->next;
    }
}

void func_004C3CF4(void)
{
    s32 i;

    D_0066ED58 = 0;
    D_0066ED54 = 0;
    D_0072C96C[0] = 0;
    for (i = 0; i < MAX_VOICES; i++) {
        func_004C3C88(i);
        D_0072BBE8[i].number = i;
        D_0072BBC0[i] = 0;
    }
    D_0072C968[0] = 0;
    D_0072C96C[0] = 0;
    D_0072C970[0] = 0;
    D_0072BBE4[0] = 0;
    D_0072BBE0[0] = 0;
    D_0072C974[0] = 0;
    D_0072C978[0] = 0;
    D_0066EDA0 = NULL;
    for (i = 0; i < 16; i++) {
        D_0066ED60[i].first = 0;
        D_0066ED60[i].last = MAX_VOICES - 1;
    }
    D_0066ED44 = 1;
    D_0066ED4C = 0;
}

/* Lock the voice allocator. It nests for the thread that holds it. */
s32 func_004C3DD0(s32 wait, s32 owner)
{
    if (D_0066ED48 == D_0066ED50) {
        D_0066ED4C++;
        return 1;
    }
    if (wait == 0) {
        if (func_004C6F2C() == 0x800201AD)
            return 0;
    } else {
        if (sceKernelIsCpuIntrEnable() == 0)
            func_004C7450(0x7C, owner, 0, 0, 0);
        func_004C6F2C();
    }
    D_0066ED48 = D_0066ED50;
    D_0066ED40 = owner;
    D_0066ED5C = 1;
    D_0066ED4C++;
    return 1;
}

void func_004C3EBC(void)
{
    func_004C3DD0(1, 0xFFFF);
    func_004C6F2C();
    D_0066ED44 = -1;
    D_0066ED48 = -1;
    D_0066ED40 = 0;
    D_0066ED5C = 0;
    D_0066ED4C = 0;
}

void func_004C3F10(void)
{
    if (D_0066ED48 != D_0066ED50) {
        func_004AB9FC(D_00640248);
        return;
    }
    D_0066ED4C--;
    if (D_0066ED4C == 0) {
        D_0066ED48 = -1;
        D_0066ED5C = 0;
        D_0066ED40 = 0;
        func_004C6F2C();
    }
}

/* Find a voice for a group. If all are in use, take the one with the lowest priority,
   and among equals the oldest. */
s32 func_004C3F84(s32 group, s32 priority, s32 is_protected)
{
    s32 first;
    s32 end;
    s32 i;
    s32 pick;
    s32 allowed = group >= 16 ? 15 : group;

    group = allowed;
    first = D_0066ED60[allowed].first;
    end = D_0066ED60[allowed].last + 1;
    for (i = first; i < end; i++) {
        if (D_0072BBE8[i].status == VOICE_FREE) {
            D_0072BBE8[i].status = VOICE_ALLOCATED;
            D_0072BBE8[i].start_tick = func_004C3C7C();
            D_0072BBE8[i].priority = priority;
            D_0072BBE8[i].group = group;
            D_0072BBE8[i].is_protected = is_protected != 0;
            D_0072BBC0[i] = 4;
            return i;
        }
    }
    pick = first;
    for (i = pick + 1; i < end; i++) {
        if (D_0072BBE8[i].status != VOICE_RESERVED && !(D_0072BBE8[i].is_protected & 1) &&
            (D_0072BBE8[i].priority < D_0072BBE8[pick].priority ||
             (D_0072BBE8[i].priority == D_0072BBE8[pick].priority &&
              D_0072BBE8[i].start_tick < D_0072BBE8[pick].start_tick)))
            pick = i;
    }
    if (!(D_0072BBE8[pick].is_protected & 1) && priority >= D_0072BBE8[pick].priority &&
        D_0072BBE8[pick].priority < 126 && D_0072BBE8[pick].status != VOICE_RESERVED) {
        if (D_0072BBE8[pick].callback != NULL)
            D_0072BBE8[pick].callback(pick, D_0072BBE8[pick].owner, 1);
        D_0072BBE8[pick].callback = NULL;
        D_0072BBE0[0] &= ~(1 << pick);
        func_004C3C88(pick);
        D_0072BBE8[pick].status = VOICE_ALLOCATED;
        D_0072BBE8[pick].start_tick = func_004C3C7C();
        D_0072BBE8[pick].priority = priority;
        D_0072BBE8[pick].is_protected = is_protected != 0;
        D_0072BBE8[pick].group = group;
        D_0072BBC0[pick] = 4;
        return pick;
    }
    return -1;
}

/* Reserve a voice for the caller. */
/* Not matched yet. */
s32 func_004C41FC(s32 group, s32 priority)
{
    s32 voice;

    voice = func_004C3F84(group >= 16 ? 15 : group, priority, 0);
    if (voice >= 0) {
        D_0072BBE8[voice].status = VOICE_RESERVED;
        D_0072C978[0] |= 1 << voice;
    }
    return voice;
}

s32 func_004C4268(s32 group, s32 priority, s32 is_protected)
{
    return func_004C3F84(group, priority, is_protected);
}

/* Work out note and fine tune from a note and a pitch bend. */
/* Not matched yet. */
void func_004C4284(Tone *tone, s32 bend, s32 pitch_mod, s32 note, s32 fine, s32 *out_note, s32 *out_fine)
{
    s32 pitch = (note << 7) + fine + pitch_mod;

    if (bend < 0)
        pitch += -((tone->bend_down * bend << 7) / -32768);
    else
        pitch += (tone->bend_up * bend << 7) / 32767;
    *out_note = pitch / 128;
    *out_fine = pitch % 128;
}

/* The pitch of a note, 0x1000 = as recorded. */
/* Not matched yet. */
s32 func_004C431C(s32 center_note, s32 center_fine, s32 note, s32 fine)
{
    s32 octave;
    s32 pitch;

    fine = center_fine + fine - 127;
    while (fine < 0) {
        fine += 127;
        note--;
    }
    fine &= 127;
    note -= center_note;
    if (note < 0) {
        octave = -(note / 12);
        note += octave * 12;
        if (note != 0) {
            octave++;
            note += 12;
        }
        pitch = ((0x1000 >> octave) * D_0066EDA8[note] >> 15) * D_0066EDD8[fine] >> 15;
    } else {
        octave = note / 12;
        note -= octave * 12;
        pitch = ((0x1000 << octave) * D_0066EDA8[note] >> 15) * D_0066EDD8[fine] >> 15;
    }
    return pitch & 0xFFFF;
}

s32 func_004C4418(s8 center_note, s8 center_fine, u16 note, s16 fine)
{
    s32 is_44100;
    u32 pitch;

    if (center_note < 0) {
        is_44100 = 0;
        center_note = -center_note;
    } else {
        is_44100 = 1;
    }
    pitch = func_004C431C((u16)center_note, (u16)center_fine, note, fine);
    if (!is_44100)
        pitch = pitch * 0x1278B >> 16;      /* 48000 / 41600 */
    return pitch & 0xFFFF;
}

/* Put a voice at the end of the list of playing voices. */
void func_004C44C4(s32 number)
{
    Voice *voice = &D_0072BBE8[number];
    Voice *walk;

    voice->status = VOICE_PLAYING;
    voice->next = NULL;
    voice->start_tick = func_004C3C7C();
    if (D_0066EDA0 == NULL) {
        D_0066EDA0 = voice;
    } else {
        walk = D_0066EDA0;
        if (voice == walk) {
            func_004C7450(0x52, 0, 0, 0, 0);
            return;
        }
        while (walk->next != NULL && walk->next != voice)
            walk = walk->next;
        if (walk->next == voice) {
            func_004C7450(0x52, 0, 0, 0, 0);
            return;
        }
        walk->next = voice;
    }
}

/* Start a voice. */
/* Not matched yet. */
void func_004C459C(s32 number, s32 noise)
{
    Voice *voice;
    s32 note;
    s32 fine;
    s32 clock;

    func_004C3DD0(1, 0x12345678);
    voice = &D_0072BBE8[number];
    if (noise == 0) {
        func_004C4284(voice->tone, voice->bend, voice->pitch_mod, voice->note, voice->fine, &note, &fine);
        func_004C60C8(number, func_004C4418(voice->tone->center_note, voice->tone->center_fine, note, fine));
        func_004C6100(number, voice->tone->sample, voice->tone->sample_size,
                      (voice->tone->flags & 0x40) != 0, (voice->tone->flags & 0x80) != 0);
    } else {
        clock = voice->tone->center_note + (voice->bend << 5) / 32767;
        if (clock < 0)
            clock = 0;
        if (clock >= 0x40)
            clock = 0x3F;
        func_004C6190(number, clock);
    }
    func_004C61C8(number, voice->tone->adsr1, voice->tone->adsr2);
    func_004C64D0(number);
    D_0072C968[0] |= 1 << number;
    D_0072C96C[0] &= ~(1 << number);
    D_0072C970[0] &= ~(1 << number);
    func_004C44C4(number);
    func_004C3F10();
}

/* Key on the pending voices. */
/* Not matched yet. */
void func_004C474C(void)
{
    s32 i;

    if (D_0072C968[0] != 0) {
        func_004C3DD0(1, 0x12345678);
        D_0072BBE0[0] &= ~D_0072C968[0];
        D_0072BBE4[0] |= D_0072C968[0];
        for (i = 0; D_0072C968[0] != 0; i++) {
            if (D_0072C968[0] & 1) {
                func_004C6204(i);
                func_004C6224(i);
            }
            D_0072C968[0] >>= 1;
        }
        func_004C3F10();
    }
}

/* Key off the pending voices. */
/* Not matched yet. */
void func_004C47F4(void)
{
    s32 i;

    if (D_0072C96C[0] != 0) {
        func_004C3DD0(1, 0x12345678);
        D_0072BBE4[0] &= ~D_0072C96C[0];
        D_0072BBE0[0] |= D_0072C96C[0];
        for (i = 0; D_0072C96C[0] != 0; i++) {
            if (D_0072C96C[0] & 1)
                func_004C6204(i);
            D_0072C96C[0] >>= 1;
        }
        func_004C3F10();
    }
}

/* A released voice has fallen silent. */
void func_004C4894(s32 number)
{
    Voice *voice = &D_0072BBE8[number];

    if (voice->callback != NULL) {
        voice->callback(number, voice->owner, 2);
        voice->callback = NULL;
    }
    if (voice->priority != 127)
        func_004C3C88(number);
    D_0072BBE8[number].callback = NULL;
    D_0072BBE0[0] &= ~(1 << number);
}

s32 func_004C4934(s32 number)
{
    return D_0072BBE8[number].status;
}

/* Key off one voice. */
/* Not matched yet. */
void func_004C495C(s32 number)
{
    Voice *voice;
    s32 bit;

    func_004C3DD0(1, 0x7D);
    voice = &D_0072BBE8[number];
    bit = 1 << number;
    if (voice->status == VOICE_PLAYING && voice->callback != NULL)
        voice->callback(number, voice->owner, 3);
    voice->callback = NULL;
    if (D_0072C968[0] & bit)
        D_0072C968[0] &= ~bit;
    D_0072C96C[0] |= bit;
    func_004C3F10();
}

void func_004C4A24(u32 *voices, s32 tell)
{
    s32 i;
    s32 bit;

    func_004C3DD0(1, 0x7E);
    for (i = 0; i < MAX_VOICES; i++) {
        bit = 1 << i;
        if ((*voices & bit) && D_0072BBE8[i].status == VOICE_PLAYING) {
            D_0072C96C[0] |= bit;
            if (tell != 0 && D_0072BBE8[i].callback != NULL) {
                D_0072BBE8[i].callback(i, D_0072BBE8[i].owner, 3);
                D_0072BBE8[i].callback = NULL;
            }
            if (D_0072C968[0] & bit)
                D_0072C968[0] &= ~bit;
        }
    }
    func_004C3F10();
}

/* Silence the voices that were stopped. */
void func_004C4B24(void)
{
    s32 i = 0;

    func_004C3DD0(1, 0x7E);
    D_0072BBE4[0] &= ~D_0072C970[0];
    for (; D_0072C970[0] != 0; i++) {
        if (D_0072C970[0] & 1)
            func_004C6244(i);
        D_0072C970[0] >>= 1;
    }
    func_004C3F10();
}

/* Not matched yet. */
void func_004C4BA8(u32 *voices, s32 tell)
{
    s32 i;

    func_004C3DD0(1, 0x7F);
    D_0072C970[0] |= *voices;
    D_0072BBE0[0] &= ~*voices;
    D_0072C96C[0] &= ~*voices;
    D_0072C968[0] &= ~*voices;
    for (i = 0; i < MAX_VOICES; i++) {
        if (*voices & (1 << i)) {
            if (tell != 0 && D_0072BBE8[i].status == VOICE_PLAYING && D_0072BBE8[i].callback != NULL)
                D_0072BBE8[i].callback(i, D_0072BBE8[i].owner, 3);
            D_0072BBE8[i].callback = NULL;
            if (D_0072BBE8[i].priority != 127)
                func_004C3C88(i);
        }
    }
    func_004C3F10();
}

/* Stop the voices that play something from a bank. */
/* Not matched yet. */
void func_004C4CE0(Bank *bank, s32 tell)
{
    s32 i;

    func_004C3DD0(1, 0x7F);
    for (i = 0; i < MAX_VOICES; i++) {
        if ((D_0072BBE8[i].status == VOICE_PLAYING || D_0072BBE8[i].status == VOICE_ALLOCATED) &&
            D_0072BBE8[i].bank == bank) {
            if (tell != 0 && D_0072BBE8[i].status == VOICE_PLAYING && D_0072BBE8[i].callback != NULL)
                D_0072BBE8[i].callback(i, D_0072BBE8[i].owner, 3);
            D_0072BBE8[i].callback = NULL;
            D_0072C970[0] |= 1 << i;
            D_0072BBE0[0] &= ~(1 << i);
            D_0072C96C[0] &= ~(1 << i);
            D_0072C968[0] &= ~(1 << i);
            if (D_0072BBE8[i].priority != 127)
                func_004C3C88(i);
        }
    }
    func_004C3F10();
}

void func_004C4E40(u32 *voices)
{
    s32 i;

    func_004C3DD0(1, 0x70);
    for (i = 0; i < MAX_VOICES; i++) {
        if (*voices & (1 << i))
            func_004C62CC(i);
    }
    func_004C3F10();
}

/* Not matched yet. */
void func_004C4EB8(SoundHandler *handler)
{
    u32 voices[2];
    s32 i;

    voices[0] = 0;
    voices[1] = 0;
    func_004C3DD0(1, 0x7A);
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_0072BBE8[i].status != VOICE_FREE && D_0072BBE8[i].owner == handler)
            voices[0] |= 1 << i;
    }
    if (voices[0] != 0)
        func_004C4E40(voices);
    func_004C3F10();
}

void func_004C4F40(u32 *voices)
{
    s32 i;

    func_004C3DD0(1, 0x71);
    for (i = 0; i < MAX_VOICES; i++) {
        if (*voices & (1 << i))
            func_004C6420(i);
    }
    func_004C3F10();
}

/* Not matched yet. */
void func_004C4FB8(SoundHandler *handler)
{
    u32 voices[2];
    s32 i;

    voices[0] = 0;
    voices[1] = 0;
    func_004C3DD0(1, 0x7B);
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_0072BBE8[i].status != VOICE_FREE && D_0072BBE8[i].owner == handler)
            voices[0] |= 1 << i;
    }
    if (voices[0] != 0)
        func_004C4F40(voices);
    func_004C3F10();
}

void func_004C5040(void)
{
    func_004C3DD0(1, 0x12345678);
    D_0072C970[0] = 0xFFFF;
    func_004C3F10();
}

}
