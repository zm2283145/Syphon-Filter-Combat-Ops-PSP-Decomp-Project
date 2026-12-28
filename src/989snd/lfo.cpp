/* Low-frequency oscillators. 0x455264-0x455B20 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

#define MAX_ACTIVE_LFOS 10

extern const s16 D_0066F248[0x201];             /* a quarter of a sine wave */
extern u32 D_0066F64C;                          /* ticks for each LFO step */
extern Lfo *D_0066F650;                         /* first active LFO */
extern s32 D_0066F654;                          /* number of active LFOs */
extern s32 (*D_0066F658[])(Lfo *, s32);         /* wave functions */

extern const char D_00640788[];     /* "SCREAM: CALC LFO RANGE on an LFO not connected to a sound!\n" */

/* A wave function gets a phase from 0 to 2047. */
s32 func_004CAEA0(Lfo *lfo, s32 phase)
{
    return 0;
}

s32 func_004CAEA8(Lfo *lfo, s32 phase)
{
    s32 sign = 1;

    if (phase > 0x200) {
        if (phase <= 0x400) {
            phase = 0x400 - phase;
            sign = -1;
        } else if (phase <= 0x600) {
            phase -= 0x400;
            sign = -1;
        } else {
            phase = 0x800 - phase;
        }
    }
    return D_0066F248[phase] * sign;
}

s32 func_004CAF0C(Lfo *lfo, s32 phase)
{
    s32 value = -0x7FFF;

    if (phase < lfo->unk18)
        value = 0x7FFF;
    return value;
}

/* Not matched yet. */
s32 func_004CAF28(Lfo *lfo, s32 phase)
{
    s32 value;

    if (phase < 0x200)
        return phase * 0x7FFF / 512;
    if (phase < 0x600)
        value = 0x7FFF - (phase - 0x200) * 0xFFFE / 1024;
    else
        value = (phase - 0x600) * 0x7FFF / 512 - 0x7FFF;
    return value;
}

s32 func_004CAFC4(Lfo *lfo, s32 phase)
{
    if (phase < 0x400)
        return phase * 0x7FFF / 1023;
    return (phase - 0x400) * 0x7FFF / 1024 - 0x7FFF;
}

s32 func_004CB014(Lfo *lfo, s32 phase)
{
    if (phase >= 0x400 && lfo->unk1C == 1) {
        lfo->unk1C = 0;
        lfo->unk18 = (func_004CC718() % 32768 - 0x3FFF) * 2;
    } else if (phase < 0x400 && lfo->unk1C == 0) {
        s32 value;

        lfo->unk1C = 1;
        value = func_004CC718() % 32768;
        lfo->unk18 = value * -(func_004CC718() % 2);
    }
    return lfo->unk18;
}

s32 func_004CB108(Lfo *lfo, s32 ticks)
{
    s32 phase = lfo->phase >> 16;
    s32 value;

    lfo->phase += lfo->rate * ticks;
    if (lfo->phase > 0x7FFFFFF)
        lfo->phase -= 0x8000000;
    value = D_0066F658[lfo->type](lfo, phase);
    if (lfo->setup_flags & 1)
        value = -value;
    return value;
}

/* Work out how far an LFO moves its target. */
void func_004CB194(Lfo *lfo)
{
    switch (lfo->target) {
    case 1:
        if (lfo->owner->sound != NULL) {
            lfo->range = (lfo->owner->sound->volume * lfo->depth) >> 10;
        } else {
            lfo->range = 0;
            func_004AB9FC(D_00640788);
        }
        break;
    case 2:
        lfo->range = (lfo->depth * 180) >> 10;
        break;
    case 3:
        lfo->range = (lfo->depth * 0x17D0) >> 10;
        break;
    case 4:
        lfo->range = (lfo->depth * 0x7FFF) >> 10;
        break;
    }
    lfo->unk24 = 0;
}

/* Put an LFO on the active list. Returns 0 when there are too many. */
s32 func_004CB284(Lfo *lfo)
{
    Lfo *walk;

    if (lfo->state_flags & 1)
        return 1;
    if (D_0066F654 == MAX_ACTIVE_LFOS)
        return 0;
    D_0066F654++;
    lfo->state_flags |= 1;
    lfo->next = NULL;
    if (D_0066F650 == NULL) {
        D_0066F650 = lfo;
        return 1;
    }
    walk = D_0066F650;
    while (walk->next != NULL)
        walk = walk->next;
    walk->next = lfo;
    return 1;
}

/* One step of an LFO. Returns 1 if volume or pan changed, 2 if the pitch did. */
/* Not matched yet. */
s32 func_004CB310(Lfo *lfo)
{
    SoundHandler *owner = lfo->owner;
    Lfo *other;
    s32 changed = 0;
    s32 level;
    s32 value;

    switch (lfo->target) {
    case 1:
        level = func_004CB108(lfo, D_0066F64C) - 0x7FFF;
        value = (lfo->range * level) >> 16;
        if (owner->lfo_volume != value) {
            owner->lfo_volume = value;
            changed = 1;
        }
        break;
    case 2:
        level = func_004CB108(lfo, D_0066F64C);
        value = (lfo->range * level) >> 15;
        if (owner->lfo_pan != value) {
            owner->lfo_pan = value;
            changed = 1;
        }
        break;
    case 3:
        level = func_004CB108(lfo, D_0066F64C);
        value = (level * lfo->range) >> 15;
        if (value != owner->lfo_pitch_mod) {
            owner->lfo_pitch_mod = value;
            changed = 2;
        }
        break;
    case 4:
        level = func_004CB108(lfo, D_0066F64C);
        value = (level * lfo->range) >> 15;
        if (value != owner->lfo_bend) {
            owner->lfo_bend = value;
            changed = 2;
        }
        break;
    case 5:
        other = &owner->lfos[lfo->target_extra];
        level = func_004CB108(lfo, D_0066F64C);
        other->rate = other->original_rate +
                      ((level * (s32)((other->original_rate >> 8) * lfo->depth >> 10) >> 15) << 8);
        break;
    case 6:
        other = &owner->lfos[lfo->target_extra];
        level = func_004CB108(lfo, D_0066F64C);
        other->depth = other->original_depth + (level * (s32)(other->original_depth * lfo->depth >> 10) >> 15);
        func_004CB194(other);
        break;
    }
    return changed;
}

void func_004CB524(Lfo *lfo)
{
    s32 value;

    lfo->owner_handle = lfo->owner->handle;
    if (lfo->type == 5) {
        value = func_004CC718() % 32768;
        lfo->unk18 = value * -(func_004CC718() % 2);
        lfo->unk1C = 1;
    }
    func_004CB194(lfo);
    snd_LockMasterTick(0x100);
    if (func_004CB284(lfo) != 0)
        func_004CB310(lfo);
    snd_UnlockMasterTick();
}

/* Take an LFO off the active list. */
/* Not matched yet. */
void func_004CB5F8(Lfo *lfo)
{
    Lfo *walk;

    lfo->state_flags &= ~1;
    if (D_0066F650 == lfo) {
        D_0066F650 = lfo->next;
        D_0066F654--;
    } else {
        walk = D_0066F650;
        while (walk != NULL && walk->next != lfo)
            walk = walk->next;
        if (walk != NULL) {
            walk->next = walk->next->next;
            D_0066F654--;
        }
    }
}

void func_004CB670(SoundHandler *handler)
{
    s32 i;

    for (i = 0; i < 4; i++)
        func_004CB5F8(&handler->lfos[i]);
}

/* Run the active LFOs and update the sounds that changed. */
void func_004CB6A4(void)
{
    Lfo *lfo;
    s32 changed;

    if (D_0066F64C != 0 && func_004C3C7C() % D_0066F64C == 0) {
        for (lfo = D_0066F650; lfo != NULL; lfo = lfo->next) {
            changed = func_004CB310(lfo);
            if (changed & 1)
                func_004CA180(lfo->owner->handle, 0x7FFFFFFF, -2, 1);
            if (changed & 2)
                func_004C9000(lfo->owner);
        }
    }
}

}
