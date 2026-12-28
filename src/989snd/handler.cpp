/* Sound handlers. 0x44C538-0x44DA7C in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

typedef struct { SoundHandler handler; } BlockSoundHandler;

extern BlockSoundHandler D_007265C0[MAX_BLOCK_SOUNDS];
extern TimedRecord D_0072B2C0[64];
extern SoundHandler *D_0066EC68;                /* first active handler */
extern SoundHandler *D_0066EC6C;                /* last active handler */
extern HandlerType *D_0066EC70[MAX_TYPES];
extern const char *D_0066EC90[];                /* names of the handler types */
extern s32 D_0066ECA8;                          /* tick count */
extern s32 D_0066ECAC;                          /* depth of the tick lock */
extern s32 D_0066ECB0[32];                      /* who holds each level */
extern s32 D_0066ED30;                          /* who took it last */
extern s32 D_0066ED34;                          /* thread that holds it, or -1 */
extern s32 D_0066ED40;                          /* who holds the voice allocator */
extern s32 D_0066ED50;                          /* current thread */

extern const char D_0063FF64[];     /* "SCREAM: Crap... active sound list problem!\n" */
extern const char D_0063FF90[];     /* a deactivated handler on the active list */
extern const char D_0063FFC4[];     /* "SCREAM: Error registering type!\n" */
extern const char D_0063FFE8[];     /* "Sound Handle Info (Tick = %d):\n" */
extern const char D_00640008[];     /* "     Type: %s\n" */
extern const char D_00640018[];     /* "    Index: %d\n" */
extern const char D_00640028[];     /* "        BlockPtr = 0x%8.8x\n" */
extern const char D_00640044[];     /* "      Block Name = %s\n" */
extern const char D_0064005C[];     /* "         BlockID = %c%c%c%c\n" */
extern const char D_0064007C[];     /* "           Sound = 0x%8.8x\n" */
extern const char D_00640098[];     /* "     Sound Index = %d\n" */
extern const char D_006400B0[];     /* "\t  Next Grain = %d\n" */
extern const char D_006400C4[];     /* "      start tick = %d\n" */
extern const char D_006400DC[];     /* list problem 1 */
extern const char D_006400F0[];     /* list problem 2 */
extern const char D_00640108[];     /* "SCREAM: LockMasterTick called with interrupts disabled ..." */
extern const char D_00640150[];     /* "        Mutex thread = 0x%8.8x\n" */
extern const char D_00640170[];     /* "        Our Thread   = 0x%8.8x\n" */
extern const char D_00640190[];     /* "     Tick Owner list:\n" */
extern const char D_006401A8[];     /* "          current = %d\n" */
extern const char D_006401C0[];     /* "         [%d] = 0x%8.8x\n" */
extern const char D_006401DC[];     /* "     VAlloc Owner : 0x%8.8x\n" */

s32 sceKernelIsCpuIntrEnable(void);
void sceKernelDelayThread(s32 microseconds);

/* Reset an array of handlers that are `size` bytes each. */
void func_004C21AC(SoundHandler *handler, s32 count, s32 type, s32 size)
{
    s32 i;

    for (i = 0; i < count; i++) {
        *(s32 *)&handler->handle = 1;
        handler->handle = (i << 16) | (type << 24) | 1;
        handler->sound = NULL;
        handler->records = NULL;
        handler->flags = 0;
        handler->group = 0;
        handler->voices[1] = 0;
        handler->voices[0] = 0;
        handler = (SoundHandler *)((char *)handler + size);
    }
}

void func_004C2204(void)
{
    s32 i;

    for (i = 0; i < MAX_TYPES; i++) {
        if (D_0066EC70[i] != NULL && D_0066EC70[i]->init != NULL)
            D_0066EC70[i]->init();
    }
}

void func_004C2264(void)
{
    s32 i;

    func_004C21AC(&D_007265C0[0].handler, MAX_BLOCK_SOUNDS, TYPE_BLOCK_SOUND, sizeof(BlockSoundHandler));
    func_004C2204();
    for (i = 0; i < 64; i++) {
        D_0072B2C0[i].flags = 0;
        D_0072B2C0[i].next = NULL;
    }
    D_0066EC6C = NULL;
    D_0066EC68 = NULL;
}

/* Find a free handler and give it a new handle. */
SoundHandler *func_004C22CC(SoundHandler *handler, s32 count, s32 type, s32 size)
{
    s32 state;
    s32 i;
    u32 generation;

    func_004CAD64(&state);
    for (i = 0; i < count; i++) {
        if (handler->sound == NULL) {
            generation = (handler->handle & 0xFFFF) + 1;
            handler->handle = (i << 16) | (type << 24) | (generation & 0xFFFF);
            handler->next = NULL;
            handler->prev = NULL;
            handler->parent = NULL;
            handler->first_child = NULL;
            handler->sibling = NULL;
            handler->flags = 0;
            func_004CAD8C(state);
            return handler;
        }
        handler = (SoundHandler *)((char *)handler + size);
    }
    func_004CAD8C(state);
    return NULL;
}

/* Mark a handler active and put it at the end of the active list. */
void func_004C2398(SoundHandler *handler)
{
    s32 state;

    func_004CAD64(&state);
    handler->prev = NULL;
    handler->next = NULL;
    handler->handle |= HANDLE_ACTIVE;
    if (D_0066EC6C == NULL) {
        D_0066EC68 = handler;
        D_0066EC6C = handler;
    } else {
        if (D_0066EC6C == handler) {
            func_004CAD8C(state);
            func_004AB9FC(D_0063FF64);
            for (;;)
                ;
        }
        if (D_0066EC6C != handler) {
            D_0066EC6C->next = handler;
            handler->prev = D_0066EC6C;
            D_0066EC6C = handler;
        }
    }
    func_004CAD8C(state);
}

/* The handler that a handle names, or NULL. */
SoundHandler *func_004C244C(u32 handle)
{
    s32 index = HANDLE_INDEX(handle);
    s32 type = HANDLE_TYPE(handle);

    if (handle == 0)
        return NULL;
    if (handle == 0xFFFFFFFF) {
        func_004C7450(0x64, 0, 0, 0, 0);
        return NULL;
    }
    if (index < 0) {
        func_004C7450(0x65, handle, 0, 0, 0);
        return NULL;
    }
    if (type == TYPE_BLOCK_SOUND) {
        if (index >= MAX_BLOCK_SOUNDS) {
            func_004C7450(0x65, handle, 0, 0, 0);
            return NULL;
        }
        if (D_007265C0[index].handler.handle == handle)
            return &D_007265C0[index].handler;
    }
    if (type < MAX_TYPES && D_0066EC70[type] != NULL && D_0066EC70[type]->find != NULL)
        return D_0066EC70[type]->find(handle);
    return NULL;
}

/* Make the sound `handle` a child of `parent`. */
void func_004C2578(SoundHandler *parent, u32 handle)
{
    SoundHandler *child;
    SoundHandler *walk;

    snd_LockMasterTick(0x4A);
    child = func_004C244C(handle);
    if (child == NULL) {
        snd_UnlockMasterTick();
        return;
    }
    if (parent == child || child->parent != NULL) {
        func_004C7450(0x75, 0, 0, 0, 0);
        snd_UnlockMasterTick();
        return;
    }
    child->parent = parent;
    if (parent->first_child == NULL) {
        parent->first_child = child;
    } else {
        walk = parent->first_child;
        while (walk->sibling != NULL)
            walk = walk->sibling;
        walk->sibling = child;
    }
    snd_UnlockMasterTick();
}

/* Free a list of timed records, last one first. */
void func_004C2648(TimedRecord *record)
{
    if (record->next != NULL)
        func_004C2648(record->next);
    record->flags = 0;
}

/* Debug listing of a handler. */
void func_004C2680(SoundHandler *handler)
{
    func_004AB9FC(D_0063FFE8, func_004C3C7C());
    func_004AB9FC(D_00640008, D_0066EC90[HANDLE_TYPE(handler->handle)]);
    func_004AB9FC(D_00640018, HANDLE_INDEX(handler->handle));
    if (HANDLE_TYPE(handler->handle) == TYPE_BLOCK_SOUND) {
        func_004AB9FC(D_00640028, handler->bank);
        if (handler->bank->flags & 0x100)
            func_004AB9FC(D_00640044, handler->bank->names);
        func_004AB9FC(D_0064005C, (handler->bank->id >> 24) & 0xFF, (handler->bank->id >> 16) & 0xFF,
                      (handler->bank->id >> 8) & 0xFF, handler->bank->id & 0xFF);
        func_004AB9FC(D_0064007C, handler->sound);
        func_004AB9FC(D_00640098, ((u32)handler->original_sound - (u32)handler->bank->sounds) / sizeof(Sound));
        func_004AB9FC(D_006400B0, handler->next_grain);
        func_004AB9FC(D_006400C4, handler->start_tick);
    }
}

/* Release a handler. Its children go to its parent, or are released first. */
void func_004C27D4(SoundHandler *handler, s32 children)
{
    SoundHandler *walk;
    s32 state;

    if (children == 0 && handler->parent == NULL && handler->first_child != NULL) {
        func_004C7450(0x78, 0, 0, 0, 0);
        children = 1;
    }
    func_004CAD64(&state);
    if (children != 0) {
        while (handler->first_child != NULL)
            func_004C27D4(handler->first_child, children);
    }
    if (handler->records != NULL) {
        func_004C2648(handler->records);
        handler->records = NULL;
    }
    if (handler->prev != NULL) {
        if (handler->prev->next != handler) {
            func_004AB9FC(D_006400DC);
            func_004C2680(handler);
        } else {
            handler->prev->next = handler->next;
        }
    } else {
        D_0066EC68 = handler->next;
    }
    if (handler->next != NULL) {
        if (handler->next->prev != handler) {
            func_004AB9FC(D_006400F0);
            func_004C2680(handler);
        } else {
            handler->next->prev = handler->prev;
        }
    } else {
        D_0066EC6C = handler->prev;
    }
    if (handler->parent != NULL) {
        if (handler->parent->first_child == handler) {
            handler->parent->first_child = handler->sibling;
        } else {
            walk = handler->parent->first_child;
            while (walk != NULL && walk->sibling != handler)
                walk = walk->sibling;
            if (walk == NULL) {
                func_004CAD8C(state);
                func_004C7450(0x74, 0, 0, 0, 0);
                return;
            }
            walk->sibling = handler->sibling;
        }
        for (walk = handler->first_child; walk != NULL; walk = walk->sibling)
            walk->parent = handler->parent;
        if (handler->parent->first_child == NULL) {
            handler->parent->first_child = handler->first_child;
        } else {
            walk = handler->parent->first_child;
            while (walk != NULL && walk->sibling != NULL)
                walk = walk->sibling;
            if (walk == NULL) {
                func_004CAD8C(state);
                func_004C7450(0x74, 0, 0, 0, 0);
                return;
            }
            walk->sibling = handler->first_child;
        }
    }
    handler->sound = NULL;
    handler->handle &= ~HANDLE_ACTIVE;
    func_004CAD8C(state);
}

/* Stop a sound. A sound that was already stopping is stopped at once. */
/* Not matched yet. */
void func_004C2A40(SoundHandler *handler, s32 children, s32 now, s32 flag)
{
    SoundHandler *child;
    s32 release = 1;
    s32 again = 0;

    if (flag != 0 && now == 0 && (handler->flags & SOUND_STOPPING))
        return;
    snd_LockMasterTick(0x4F);
    if (!(handler->handle & HANDLE_ACTIVE)) {
        snd_UnlockMasterTick();
        return;
    }
    if (handler->flags & SOUND_STOPPING) {
        now = 1;
        again = 1;
        children = 1;
    }
    handler->flags |= SOUND_STOPPING;
    if (children != 0 && handler->first_child != NULL) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_004C2A40(child, children, now, flag);
        if (!(handler->handle & HANDLE_ACTIVE)) {
            snd_UnlockMasterTick();
            return;
        }
    }
    switch (HANDLE_TYPE(handler->handle)) {
    case TYPE_BLOCK_SOUND:
        if (again != 0)
            func_004C8A68(handler, 1, flag);
        else if (func_004C8A68(handler, now, flag) != 0)
            release = 0;
        break;
    case 2:
        (*(s8 **)((char *)handler->sound + 0x18))[6] &= ~2;
        break;
    default:
        release = 0;
        if (D_0066EC70[HANDLE_TYPE(handler->handle)] != NULL &&
            D_0066EC70[HANDLE_TYPE(handler->handle)]->stop != NULL)
            D_0066EC70[HANDLE_TYPE(handler->handle)]->stop(handler, now);
        break;
    }
    if (release != 0) {
        func_004C3DD0(1, 0x4A);
        if (now != 0 || (handler->flags & SOUND_PAUSED))
            func_004C4BA8(handler->voices, 1);
        else
            func_004C4A24(handler->voices, 1);
        func_004C3F10();
        if (handler->handle & HANDLE_ACTIVE)
            func_004C27D4(handler, 0);
    }
    snd_UnlockMasterTick();
}

void func_004C2C80(u32 handle, s32 children, s32 now, s32 flag)
{
    SoundHandler *handler = func_004C244C(handle);

    if (handler != NULL)
        func_004C2A40(handler, children, now, flag);
}

/* Pause a sound, and its children if asked. */
void func_004C2CD4(SoundHandler *handler, s32 children)
{
    SoundHandler *child;
    s32 type = HANDLE_TYPE(handler->handle);

    if (children != 0) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_004C2CD4(child, 1);
    }
    handler->flags |= SOUND_PAUSED;
    func_004C4EB8(handler);
    if (type < MAX_TYPES && D_0066EC70[type] != NULL && D_0066EC70[type]->pause != NULL)
        D_0066EC70[type]->pause(handler, 1);
}

/* Continue a paused sound. */
void func_004C2D84(SoundHandler *handler, s32 children)
{
    SoundHandler *child;
    s32 type = HANDLE_TYPE(handler->handle);

    if (children != 0) {
        for (child = handler->first_child; child != NULL; child = child->sibling)
            func_004C2D84(child, 1);
    }
    func_004C4FB8(handler);
    handler->flags &= ~SOUND_PAUSED;
    if (type < MAX_TYPES && D_0066EC70[type] != NULL && D_0066EC70[type]->pause != NULL)
        D_0066EC70[type]->pause(handler, 0);
}

void func_004C2E38(s32 groups)
{
    SoundHandler *handler = D_0066EC68;

    snd_LockMasterTick(0x4B);
    for (; handler != NULL; handler = handler->next) {
        if ((groups & (1 << handler->group)) && !(handler->flags & SOUND_PAUSED))
            func_004C2CD4(handler, 1);
    }
    snd_UnlockMasterTick();
}

/* Not matched yet. */
void func_004C2EC0(s32 groups)
{
    SoundHandler *handler = D_0066EC68;

    snd_LockMasterTick(0x4C);
    for (; handler != NULL; handler = handler->next) {
        if ((groups & (1 << handler->group)) && (handler->handle & HANDLE_ACTIVE))
            func_004CCD38(handler->handle);
    }
    snd_UnlockMasterTick();
}

void func_004C2F4C(s32 groups)
{
    SoundHandler *handler = D_0066EC68;

    snd_LockMasterTick(0x4D);
    for (; handler != NULL; handler = handler->next) {
        if ((groups & (1 << handler->group)) && (handler->flags & SOUND_PAUSED))
            func_004C2D84(handler, 1);
    }
    snd_UnlockMasterTick();
}

/* Stop every sound and wait until the active list is empty. */
/* Not matched yet. */
void func_004C2FD4(void)
{
    SoundHandler *handler = D_0066EC68;
    u32 all[2];

    snd_LockMasterTick(0x4E);
    for (; handler != NULL; handler = handler->next) {
        if (!(handler->handle & HANDLE_ACTIVE))
            func_004AB9FC(D_0063FF90);
        if (handler->parent == NULL && !(handler->flags & SOUND_STOPPING))
            func_004C2A40(handler, 1, 1, 0);
    }
    all[0] = 0xFFFFFFFF;
    all[1] = 0xFFFFFFFF;
    func_004C4BA8(all, 1);
    snd_UnlockMasterTick();
    while (D_0066EC68 != NULL)
        sceKernelDelayThread(33000);
}

/* Stop every instance of a sound. */
/* Not matched yet. */
void func_004C30CC(Sound *sound, s32 now, s32 flag)
{
    SoundHandler *handler;

    for (handler = D_0066EC68; handler != NULL; handler = handler->next) {
        if (handler->sound == sound)
            func_004C2C80(handler->handle, 1, now, flag);
    }
}

/* Stop the child of `handler` that plays `sound`. */
/* Not matched yet. */
s32 func_004C3144(SoundHandler *handler, Sound *sound)
{
    SoundHandler *child;
    SoundHandler *walk;

    for (child = handler->first_child; child != NULL; child = child->sibling) {
        if (child->sound == sound) {
            if (child == handler->first_child) {
                handler->first_child = child->sibling;
            } else {
                for (walk = handler->first_child; walk != NULL; walk = walk->sibling) {
                    if (walk->sibling == child) {
                        walk->sibling = child->sibling;
                        break;
                    }
                }
            }
            child->parent = NULL;
            func_004C2A40(child, 1, 0, 0);
            return 1;
        }
    }
    return 0;
}

/* The first voice at or after `start` that the handler owns, or -1. */
s32 func_004C31DC(SoundHandler *handler, s32 start)
{
    s32 i;
    s32 bit;

    for (i = start; i < 32; i++) {
        bit = 1 << (i & 31);
        if (handler->voices[i >> 5] & bit)
            return i;
    }
    return -1;
}

/* Run a list of timed records, last one first. */
s32 func_004C3230(TimedRecord *record, SoundHandler *handler)
{
    if (record->next != NULL && func_004C3230(record->next, handler) == 1)
        return 1;
    if (record->flags & 0x80000000)
        return 0;
    if (record->mode == 1)
        record->ticks--;
    if (record->ticks == 0)
        return record->callback(record, handler);
    return 0;
}

/* Run every active handler once. */
void func_004C32D8(void)
{
    SoundHandler *handler;
    s32 done = 0;
    s32 type;

    for (handler = D_0066EC68; handler != NULL; handler = handler->next) {
        type = HANDLE_TYPE(handler->handle);
        if (type == TYPE_BLOCK_SOUND) {
            if (!(handler->flags & SOUND_PAUSED))
                done = func_004C8944(handler);
        } else if (type < MAX_TYPES && D_0066EC70[type] != NULL && D_0066EC70[type]->tick != NULL) {
            done = D_0066EC70[type]->tick(handler);
        }
        if (done == 0 && handler->records != NULL && !(handler->flags & SOUND_PAUSED))
            done = func_004C3230(handler->records, handler);
        if (done != 0) {
            func_004C2A40(handler, 1, 0, 0);
            done = 0;
        }
    }
}

/* The first record with any of the given flags. */
TimedRecord *func_004C33E4(SoundHandler *handler, s32 mask)
{
    TimedRecord *walk = handler->records;

    while (walk != NULL && !(walk->flags & mask))
        walk = walk->next;
    return walk;
}

/* Take a record off its handler's list and free it. */
void func_004C3410(SoundHandler *handler, TimedRecord *record)
{
    s32 state;
    TimedRecord *walk;

    if (record != NULL) {
        func_004CAD64(&state);
        record->flags &= ~1;
        if (record == handler->records) {
            handler->records = record->next;
        } else {
            for (walk = handler->records; walk != NULL; ) {
                if (walk->next == record) {
                    walk->next = record->next;
                    walk = NULL;
                } else {
                    walk = walk->next;
                }
            }
        }
        func_004CAD8C(state);
    }
}

void func_004C34A4(SoundHandler *handler, s32 mask)
{
    TimedRecord *record = func_004C33E4(handler, mask);

    if (record != NULL)
        func_004C3410(handler, record);
}

/* Claim a free record. */
TimedRecord *func_004C34D4(void)
{
    s32 i;

    for (i = 0; i < 64; i++) {
        if (!(D_0072B2C0[i].flags & 1)) {
            D_0072B2C0[i].flags = 1;
            D_0072B2C0[i].next = NULL;
            return &D_0072B2C0[i];
        }
    }
    return NULL;
}

/* Put a record at the end of its handler's list. */
void func_004C3518(SoundHandler *handler, TimedRecord *record)
{
    TimedRecord *walk;

    if (handler->records == NULL) {
        handler->records = record;
    } else {
        walk = handler->records;
        while (walk->next != NULL)
            walk = walk->next;
        walk->next = record;
    }
}

/* Register the functions of a handler type. */
void func_004C3554(HandlerType *type)
{
    s32 state;
    s32 i;

    func_004CAD64(&state);
    for (i = 0; i < type->type_count; i++) {
        if (D_0066EC70[type->types[i]] != NULL) {
            func_004AB9FC(D_0063FFC4);
            for (;;)
                ;
        }
        D_0066EC70[type->types[i]] = type;
    }
    func_004CAD8C(state);
}

void func_004C3604(HandlerType *type)
{
    s32 state;
    s32 i;

    func_004CAD64(&state);
    for (i = 0; i < type->type_count; i++) {
        if (D_0066EC70[type->types[i]] != NULL)
            D_0066EC70[type->types[i]] = NULL;
    }
    func_004CAD8C(state);
}

void *func_004C367C(s32 id)
{
    s32 i;

    for (i = 0; i < MAX_TYPES; i++) {
        if (D_0066EC70[i] != NULL && D_0066EC70[i]->id == id)
            return (void *)D_0066EC70[i]->play;
    }
    return NULL;
}

HandlerType *func_004C36C4(s32 type)
{
    if (type < MAX_TYPES)
        return D_0066EC70[type];
    return NULL;
}

}
