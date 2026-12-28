/* Changing sounds that are playing, and reverb. 0x4570FC-0x457A98 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_0066FE50;                          /* reverb type */
extern s16 D_0066FE54;                          /* reverb depth, left */
extern s16 D_0066FE56;                          /* reverb depth, right */
extern s32 D_0066FE58;                          /* reverb delay */
extern s32 D_0066FE5C;                          /* reverb feedback */

void func_004CCD38(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x500);
    handler = func_004C244C(handle);
    if (handler != NULL)
        func_004C2A40(handler, 1, 0, 0);
    snd_UnlockMasterTick();
}

/* The handle itself while the sound is playing, else 0. */
u32 func_004CCD88(u32 handle)
{
    u32 result;

    if (handle == 0)
        return 0;
    if (handle == 0xFFFFFFFF)
        return 0xFFFFFFFF;
    result = 0;
    if (func_004C244C(handle) != NULL)
        result = handle;
    return result;
}

void func_004CCDEC(u32 handle, s32 volume, s32 pan)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x501);
    if (type == TYPE_BLOCK_SOUND) {
        func_004CA180(handle, volume, pan, 0);
    } else {
        functions = func_004C36C4(type);
        if (functions != NULL && functions->set_volume_pan != NULL)
            functions->set_volume_pan(handle, volume, pan);
    }
    snd_UnlockMasterTick();
}

void func_004CCE94(u32 handle, s16 pitch_mod)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x506);
    if (type == TYPE_BLOCK_SOUND) {
        func_004C9EC8(handle, pitch_mod);
    } else {
        functions = func_004C36C4(type);
        if (functions != NULL && functions->set_pitch_mod != NULL)
            functions->set_pitch_mod(handle, pitch_mod);
    }
    snd_UnlockMasterTick();
}

void func_004CCF28(u32 handle, s16 bend)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x505);
    if (type == TYPE_BLOCK_SOUND) {
        func_004C91D4(handle, bend);
    } else {
        functions = func_004C36C4(type);
        if (functions != NULL && functions->set_bend != NULL)
            functions->set_bend(handle, bend);
    }
    snd_UnlockMasterTick();
}

/* Change several things at once. Mask: 1 volume, 2 pan, 4 glide to a pan, 8 pitch
   modifier, 0x10 pitch bend. */
u32 func_004CCFBC(u32 handle, s32 mask, s32 volume, s32 pan, s16 pitch_mod, s16 bend)
{
    s32 new_pan;

    if (func_004C244C(handle) == NULL)
        return 0;
    if ((mask & 4) && (mask & 2))
        mask &= ~2;
    new_pan = pan;
    if (!(mask & 1))
        volume = 0x7FFFFFFF;
    if (!(mask & 2))
        new_pan = -2;
    if ((mask & 1) || (mask & 2))
        func_004CCDEC(handle, volume, new_pan);
    if (mask & 4)
        func_004C77C8(handle, pan, 0, 30, 4);
    if (mask & 8)
        func_004CCE94(handle, pitch_mod);
    if (mask & 0x10)
        func_004CCF28(handle, bend);
    return handle;
}

/* The pan of a sound. */
s16 func_004CD0E8(u32 handle)
{
    s32 type = HANDLE_TYPE(handle);
    SoundHandler *handler;
    s16 pan = 0;

    snd_LockMasterTick(0x503);
    if (type == TYPE_BLOCK_SOUND) {
        handler = func_004C244C(handle);
        if (handler != NULL)
            pan = handler->applied_pan;
    } else {
        handler = func_004C244C(handle);
        if (handler != NULL)
            pan = handler->pan;
    }
    snd_UnlockMasterTick();
    return pan;
}

s8 func_004CD178(u32 handle, s32 number)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;
    s8 value = 0;

    snd_LockMasterTick(0x507);
    if (type == TYPE_BLOCK_SOUND) {
        value = func_004C8850(handle, number);
    } else {
        functions = func_004C36C4(type);
        if (functions != NULL && functions->get_register != NULL)
            value = functions->get_register(handle, number);
    }
    snd_UnlockMasterTick();
    return value;
}

void func_004CD220(u32 handle, s32 number, s8 value)
{
    s32 type = HANDLE_TYPE(handle);
    HandlerType *functions;

    snd_LockMasterTick(0x508);
    if (type == TYPE_BLOCK_SOUND) {
        func_004C88C4(handle, number, value);
    } else {
        functions = func_004C36C4(type);
        if (functions != NULL && functions->set_register != NULL)
            functions->set_register(handle, number, value);
    }
    snd_UnlockMasterTick();
}

/* The pitch modifier of a sound. */
s16 func_004CD2C8(u32 handle)
{
    s32 type = HANDLE_TYPE(handle);
    SoundHandler *handler;
    s16 pitch_mod = 0;

    snd_LockMasterTick(0x50A);
    switch (type) {
    case TYPE_BLOCK_SOUND:
        handler = func_004C244C(handle);
        if (handler != NULL)
            pitch_mod = handler->applied_pitch_mod;
        break;
    case 1:
    case 2:
        handler = func_004C244C(handle);
        if (handler != NULL)
            pitch_mod = handler->pitch_mod;
        break;
    }
    snd_UnlockMasterTick();
    return pitch_mod;
}

void func_004CD370(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x50B);
    handler = func_004C244C(handle);
    if (handler != NULL)
        func_004C2CD4(handler, 1);
    snd_UnlockMasterTick();
}

void func_004CD3BC(u32 handle)
{
    SoundHandler *handler;

    snd_LockMasterTick(0x50C);
    handler = func_004C244C(handle);
    if (handler != NULL)
        func_004C2D84(handler, 1);
    snd_UnlockMasterTick();
}

/* Stop every sound of a bank. An old bank has records of 0x1C bytes. */
/* Not matched yet. */
void func_004CD408(Bank *bank, s32 now)
{
    s32 i;

    if (bank != NULL) {
        snd_LockMasterTick(0x50D);
        if (bank->magic == BANK_MAGIC) {
            for (i = 0; i < bank->sound_count; i++)
                func_004C30CC(&bank->sounds[i], now, 0);
        } else {
            for (i = 0; i < *(s16 *)((char *)bank + 0x14); i++)
                func_004C30CC((Sound *)((char *)bank->sounds + i * 0x1C), now, 0);
        }
        snd_UnlockMasterTick();
    }
}

/* Not matched yet. */
s32 func_004CD4F8(s32 type, s32 delay, s32 feedback)
{
    if (D_0066FE50 == type) {
        func_004C3DD0(1, 0x12345678);
        D_0066FE58 = delay;
        D_0066FE5C = feedback;
        func_004C6604(delay, feedback);
        func_004C3F10();
        return 0;
    }
    func_004C7B50();
    func_004C3DD0(1, 0x12345678);
    func_004C6628(type);
    D_0066FE58 = delay;
    D_0066FE5C = feedback;
    func_004C6604(delay, feedback);
    func_004C3F10();
    D_0066FE50 = type;
    return 0;
}

void func_004CD5C4(s32 left, s32 right)
{
    D_0066FE54 = left;
    D_0066FE56 = right;
    func_004C3DD0(1, 0x12345678);
    func_004C6648(left, right);
    func_004C3F10();
}

void func_004CD624(s32 left, s32 right)
{
    func_004C7B50();
    func_004CD5C4(left, right);
}

void func_004CD660(s32 type, s32 depth, s32 delay, s32 feedback)
{
    func_004CD4F8(type, delay, feedback);
    func_004CD624(depth, depth);
}

void func_004CD698(s32 type)
{
    func_004CD4F8(type, 0, 0);
}

void func_004CD6B8(void)
{
    func_004C7B64();
}

}
