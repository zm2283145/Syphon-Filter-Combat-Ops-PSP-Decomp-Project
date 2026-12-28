/* Errors, plug-ins and glides of volume, pan and reverb. 0x4517E4-0x4524D0 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

/* Functions that a game can add for its own sounds */
typedef struct Plugin {
    s32 id;                         /* 0x00 */
    s32 function_count;             /* 0x04 */
    struct Plugin *next;            /* 0x08 */
    s32 unk0C;                      /* 0x0C */
    s32 (*functions[1])(u32, char *, SoundHandler *, s32, s32);  /* 0x10 */
} Plugin;

extern Plugin *D_0066F130;                      /* first plug-in */
extern void (*D_0066F134)(s32, u32, u32, u32, u32);     /* error callback */
extern s32 D_0066F210;                          /* priority of the tick thread */
extern s16 D_0066FE54;                          /* reverb depth, left */
extern s16 D_0066FE56;                          /* reverb depth, right */

typedef struct {
    PAD(0x00, 0x18);
    s32 step;                       /* 0x18 */
    PAD(0x1C, 0x20);
    s32 target;                     /* 0x20 */
} ReverbGlide;
extern ReverbGlide D_0072CA10[2];               /* left and right */

extern const char D_00640578[];     /* "\n" */
extern const char D_0064057C[];     /* a line of "=" */
extern const char D_006405B8[];     /* " SCREAM PSP    (c)2006 Sony Computer Entertainment America\n" */
extern const char D_006405F4[];     /* " by Buzz Burrowes ... v%d.%d.%d\n" */
extern const char D_00640630[];     /* "                        (built %s at %s)\n" */
extern const char D_0064065C[];     /* "May 15 2007" */
extern const char D_00640668[];     /* "18:04:31" */
extern const char D_00640674[];     /* "    Sound Tick Thread Priority: %d\n" */
extern const char D_00640698[];     /* "SCREAM Error: cause %d -> %u, %u, %u, %u\n" */

void func_004CD5C4(s32 left, s32 right);
void func_004CCD38(u32 handle);

#define ABS(x) ((x) < 0 ? -(x) : (x))

Plugin *func_004C7420(s32 id)
{
    Plugin *plugin;

    for (plugin = D_0066F130; plugin != NULL; plugin = plugin->next) {
        if (plugin->id == id)
            break;
    }
    return plugin;
}

void func_004C7450(s32 code, u32 a, u32 b, u32 c, u32 d)
{
    if (D_0066F134 == NULL) {
        if (D_0066F22C == 0)
            func_004AB9FC(D_00640698, code, a, b, c, d);
    } else {
        D_0066F134(code, a, b, c, d);
    }
}

s32 func_004C74E0(s32 id, s32 function, u32 handle, char *data, SoundHandler *handler, s32 a, s32 b)
{
    Plugin *plugin = func_004C7420(id);

    if (plugin == NULL) {
        func_004C7450(3, id, id, 0, 0);
        return 0;
    }
    if (function >= plugin->function_count) {
        func_004C7450(4, id, 0, 0, 0);
        return 0;
    }
    return plugin->functions[function](handle, data, handler, a, b);
}

/* Print the version. */
void func_004C7590(void)
{
    func_004AB9FC(D_00640578);
    func_004AB9FC(D_0064057C);
    func_004AB9FC(D_006405B8);
    func_004AB9FC(D_006405F4, 2, 2, 0);
    func_004AB9FC(D_00640630, D_0064065C, D_00640668);
    func_004AB9FC(D_0064057C);
    func_004AB9FC(D_00640674, D_0066F210);
    func_004AB9FC(D_0064057C);
    func_004AB9FC(D_00640578);
}

/* One step of a pan glide. */
s32 func_004C7640(TimedRecord *record, SoundHandler *handler)
{
    s32 pan = func_004CD0E8(handler->handle);
    s32 step = record->step;
    s32 target = record->target;
    s16 next;
    s16 wrapped;
    s16 goal;

    if (!(step < 0 ? -step < 2 : step < 2))
        next = ((pan << 5) + step) >> 5;
    else
        next = pan + step;
    wrapped = next;
    if (next >= 360 && target < pan)
        goal = target + 360;
    else if (next < 0 && pan < target)
        goal = target - 360;
    else
        goal = target;
    if ((step > 0 && next > goal && goal > pan) || (step < 0 && next < goal && goal < pan))
        wrapped = target;
    else if (next < 0)
        wrapped = next + 360;
    else if (next >= 360)
        wrapped = next - 360;
    func_004CCDEC(handler->handle, 0x7FFFFFFF, wrapped);
    if (wrapped == record->target) {
        func_004C3410(handler, record);
        return 0;
    }
    if (record->mode == 1)
        record->ticks = record->reload;
    return 0;
}

/* Glide the pan of a sound to the angle `target`. Direction 1 or -1 chooses the way round, 0 takes the
   shorter one. `time` is in ticks; in mode 4 it is the time for half a turn, and in mode 3 the
   time of a glide that is running is kept in proportion. */
void func_004C77C8(u32 handle, s32 target, s32 direction, s32 time, s32 mode)
{
    SoundHandler *handler;
    TimedRecord *record;
    s32 distance;
    s32 old;
    s32 shortest = 0;
    s32 is_new = 0;

    snd_LockMasterTick(0x9A);
    handler = func_004C244C(handle);
    if (handler == NULL) {
        snd_UnlockMasterTick();
        return;
    }
    distance = target - func_004CD0E8(handle);
    if (direction == 0) {
        shortest = 1;
        direction = 1;
    }
    if (direction > 0 && distance < 0)
        distance += 360;
    if (direction < 0 && distance > 0)
        distance -= 360;
    if (shortest) {
        if (ABS(distance) > 180) {
            direction = -direction;
            distance -= 360;
        }
    }
    if (mode == 4)
        time = time * ABS(distance) / 180;
    if (time == 0) {
        func_004C34A4(handler, 4);
        if (distance != 0)
            func_004CCDEC(handle, 0x7FFFFFFF, target);
        snd_UnlockMasterTick();
        return;
    }
    if (distance == 0) {
        func_004C34A4(handler, 4);
        snd_UnlockMasterTick();
        return;
    }
    record = func_004C33E4(handler, 4);
    if (record != NULL) {
        record->flags |= 0x80000000;
        if (mode == 3) {
            old = target - record->target;
            if (direction > 0 && old < 0)
                old += 360;
            if (direction < 0 && old > 0)
                old -= 360;
            if (old == 0) {
                func_004C34A4(handler, 4);
                func_004CCDEC(handle, 0x7FFFFFFF, target);
                snd_UnlockMasterTick();
                return;
            }
            time = ABS((s32)((u32)time * distance) / old);
            if (time < 1)
                time = 1;
        }
    } else {
        record = func_004C34D4();
        if (record == NULL) {
            func_004CCDEC(handle, 0x7FFFFFFF, target);
            snd_UnlockMasterTick();
            return;
        }
        record->flags |= 4;
        record->callback = func_004C7640;
        is_new = 1;
    }
    if (ABS(distance) < time) {
        record->reload = ABS(time / distance);
        record->mode = 1;
        record->ticks = record->reload;
        record->step = distance < 0 ? -1 : 1;
    } else {
        record->step = (distance << 5) / time;
        record->mode = 0;
        record->ticks = 0;
    }
    record->target = target;
    if (is_new)
        func_004C3518(handler, record);
    else
        record->flags &= 0x7FFFFFFF;
    snd_UnlockMasterTick();
}

void func_004C7B50(void)
{
    D_0072CA10[0].step = 0;
    D_0072CA10[1].step = 0;
}

/* One step of the reverb glides. */
void func_004C7B64(void)
{
    s32 depth;

    if (D_0072CA10[0].step != 0) {
        depth = D_0066FE54 + D_0072CA10[0].step;
        if ((D_0072CA10[0].step > 0 && depth > D_0072CA10[0].target) ||
            (D_0072CA10[0].step < 0 && depth < D_0072CA10[0].target))
            depth = D_0072CA10[0].target;
        func_004CD5C4(depth, D_0066FE56);
        if (depth == D_0072CA10[0].target)
            D_0072CA10[0].step = 0;
    }
    if (D_0072CA10[1].step != 0) {
        depth = D_0066FE56 + D_0072CA10[1].step;
        if ((D_0072CA10[1].step > 0 && depth > D_0072CA10[1].target) ||
            (D_0072CA10[1].step < 0 && depth < D_0072CA10[1].target))
            depth = D_0072CA10[1].target;
        func_004CD5C4(D_0066FE54, depth);
        if (depth == D_0072CA10[1].target)
            D_0072CA10[1].step = 0;
    }
}

/* One step of a volume glide. A target of -4 means fade out and stop. */
/* Not matched yet. */
s32 func_004C7C58(TimedRecord *record, SoundHandler *handler)
{
    s32 stop = 0;
    s32 step = record->step;
    s16 volume;
    s16 next;

    if (record->target == -4) {
        record->target = 0;
        stop = 1;
    }
    if (HANDLE_TYPE(handler->handle) == TYPE_BLOCK_SOUND)
        volume = handler->applied_volume;
    else
        volume = handler->volume;
    if (!(step < 0 ? -step < 2 : step < 2))
        next = ((volume << 5) + step) >> 5;
    else
        next = volume + step;
    volume = next;
    if ((step > 0 && next > record->target) || (step < 0 && next < record->target))
        volume = record->target;
    func_004CCDEC(handler->handle, -volume, -2);
    if (volume == record->target) {
        func_004C3410(handler, record);
        return stop;
    }
    if (record->mode == 1)
        record->ticks = record->reload;
    if (stop)
        record->target = -4;
    return 0;
}

/* snd_AutoVol: glide the volume of a sound to `target`; -4 fades out and stops it. The modes are
   those of a pan glide. */
void func_004C7DA4(u32 handle, s32 target, s32 time, s32 mode)
{
    SoundHandler *handler;
    TimedRecord *record;
    s32 type;
    s32 current;
    s32 distance;
    s32 old;
    s32 most;
    s32 stop = 0;
    s32 is_new = 0;

    snd_LockMasterTick(0xCA);
    handler = func_004C244C(handle);
    if (handler == NULL) {
        snd_UnlockMasterTick();
        return;
    }
    type = HANDLE_TYPE(handle);
    if (target == -4) {
        target = 0;
        stop = 1;
    } else if (type != TYPE_BLOCK_SOUND) {
        target = target * handler->original_volume >> 10;
        target = target >= 128 ? 127 : target;
    }
    if (type == TYPE_BLOCK_SOUND) {
        current = handler->applied_volume;
        most = 0x400;
    } else {
        current = handler->volume;
        most = 127;
    }
    distance = target - current;
    if (mode == 4)
        time = time * ABS(distance) / most;
    if (time == 0) {
        func_004C34A4(handler, 2);
        if (stop == 1)
            func_004CCD38(handle);
        else
            func_004CCDEC(handle, -target, -2);
        snd_UnlockMasterTick();
        return;
    }
    if (distance == 0) {
        func_004C34A4(handler, 2);
        snd_UnlockMasterTick();
        return;
    }
    record = func_004C33E4(handler, 2);
    if (record != NULL) {
        record->flags |= 0x80000000;
        if (mode == 3) {
            old = target - record->target;
            if (old == 0) {
                func_004C34A4(handler, 2);
                func_004CCDEC(handle, -target, -2);
                snd_UnlockMasterTick();
                return;
            }
            time = ABS((s32)((u32)time * distance) / old);
            if (time < 1)
                time = 1;
        }
    } else {
        record = func_004C34D4();
        if (record == NULL) {
            func_004CCDEC(handle, -target, -2);
            snd_UnlockMasterTick();
            return;
        }
        record->flags |= 2;
        record->callback = func_004C7C58;
        is_new = 1;
    }
    if (ABS(distance) < time) {
        record->reload = ABS(time / distance);
        record->mode = 1;
        record->ticks = record->reload;
        record->step = target < current ? -1 : 1;
    } else {
        record->step = (distance << 5) / time;
        record->mode = 0;
        record->ticks = 0;
    }
    record->target = stop == 1 ? -4 : target;
    if (is_new)
        func_004C3518(handler, record);
    else
        record->flags &= 0x7FFFFFFF;
    snd_UnlockMasterTick();
}

}
