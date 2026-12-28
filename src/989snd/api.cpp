/* The functions that games call. 0x4512C0-0x4517E4 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_0072CA08;                          /* the mutex exists */
extern s32 D_0072CA0C;                          /* mutex "nScream::Mutex" */

extern const char D_00640568[];     /* "nScream::Mutex" */

s32 sceKernelCreateMutex(const char *name, u32 attr, s32 count, void *option);
s32 sceKernelLockMutex(s32 mutex, s32 count, u32 *timeout);
s32 sceKernelUnlockMutex(s32 mutex, s32 count);

s32 func_004CAB94(s32 flags, s32 priority, s32 channel, s32 lfo_ticks);
s32 func_004CADD8(void);
s32 func_004C52C4(s32 group);
s32 func_004C41FC(s32 group, s32 priority);
s32 func_004C4934(s32 number);
void func_004C2E38(s32 groups);
void func_004C2EC0(s32 groups);
void func_004C2F4C(s32 groups);
void func_004C2FD4(void);
void func_004C58A0(s32 volume, s32 pan, s16 *out);
s32 func_004C6E70(s32 left, s32 right, s32 count, char *samples);
void func_004C7DA4(u32 handle, s32 volume, s32 time, s32 mode);
void func_004CB7A0(void *(*allocate)(s32, s32), void (*release)(void *));
Bank *func_004CBE88(void *file);
void func_004CC378(void *bank);
void func_004CC5C4(void);
char *func_004CCA08(Bank *bank, const char *bank_name, s32 index, const char *name);
u32 func_004CCC08(Bank *bank, const char *bank_name, const char *name, s32 volume, s32 pan, s16 pitch_mod,
                  s16 bend);
u32 func_004CCD88(u32 handle);
u32 func_004CCFBC(u32 handle, s32 mask, s32 volume, s32 pan, s16 pitch_mod, s16 bend);
s8 func_004CD178(u32 handle, s32 number);
void func_004CD220(u32 handle, s32 number, s8 value);
s16 func_004CD2C8(u32 handle);
void func_004CD370(u32 handle);
void func_004CD3BC(u32 handle);

extern "C" {
/* Not matched yet. */
static void func_004C6F34(void)
{
    if (D_0072CA08 == 0) {
        D_0072CA0C = sceKernelCreateMutex(D_00640568, 0x200, 0, NULL);
        D_0072CA08 = 1;
    }
}
}

s32 func_004C6F7C(void)
{
    return sceKernelLockMutex(D_0072CA0C, 1, NULL);
}

s32 func_004C6FDC(void)
{
    return sceKernelUnlockMutex(D_0072CA0C, 1);
}

/* Not matched yet. */
bool func_004C704C(void)
{
    func_004C6F34();
    return func_004C6F7C() == 0;
}

bool func_004C707C(void)
{
    return func_004C6FDC() == 0;
}

s32 snd_StartSoundSystemEx(s32 flags, s32 priority, s32 channel, s32 lfo_ticks)
{
    return func_004CAB94(flags, priority, channel, lfo_ticks);
}

s32 func_004C70B8(void)
{
    return func_004CADD8();
}

void snd_SetMasterVolume(s32 group, s32 volume)
{
    func_004C51F0(group, volume);
}

s32 snd_GetMasterVolume(s32 group)
{
    return func_004C52C4(group);
}

void snd_SetMasterVolumeDucker(s32 which, Ducker *settings)
{
    func_004C53B0(which, settings);
}

void snd_SetPlaybackMode(s32 mode)
{
    func_004C52DC(mode);
}

u32 func_004C7144(Bank *bank, const char *bank_name, const char *name, s32 volume, s32 pan, s16 pitch_mod,
                  s16 bend)
{
    return func_004CCC08(bank, bank_name, name, volume, pan, pitch_mod, bend);
}

s8 func_004C716C(u32 handle, s32 number)
{
    return func_004CD178(handle, number);
}

void func_004C7188(u32 handle, s32 number, s8 value)
{
    func_004CD220(handle, number, value);
}

char *func_004C71A8(Bank *bank, const char *bank_name, s32 index, const char *name)
{
    return func_004CCA08(bank, bank_name, index, name);
}

u32 func_004C71C4(u32 handle)
{
    return func_004CCD88(handle);
}

void func_004C71E0(u32 handle)
{
    func_004CD370(handle);
}

void func_004C71FC(u32 handle)
{
    func_004CD3BC(handle);
}

void snd_StopSound(u32 handle)
{
    func_004CCD38(handle);
}

void snd_StopAllSounds(void)
{
    func_004C2FD4();
}

void func_004C7250(u32 handle, s32 volume, s32 pan)
{
    func_004CCDEC(handle, volume, pan);
}

s16 func_004C726C(u32 handle)
{
    return func_004CD2C8(handle);
}

u32 snd_SetSoundParams(u32 handle, s32 mask, s32 volume, s32 pan, s16 pitch_mod, s16 bend)
{
    return func_004CCFBC(handle, mask, volume, pan, pitch_mod, bend);
}

void snd_PauseAllSoundsInGroup(s32 groups)
{
    func_004C2E38(groups);
}

void snd_ContinueAllSoundsInGroup(s32 groups)
{
    func_004C2F4C(groups);
}

void snd_StopAllSoundsInGroup(s32 groups)
{
    func_004C2EC0(groups);
}

void snd_AutoVol(u32 handle, s32 volume, s32 time, s32 mode)
{
    func_004C7DA4(handle, volume, time, mode);
}

s32 func_004C7320(s32 group, s32 priority)
{
    return func_004C41FC(group, priority);
}

Bank *func_004C733C(void *file)
{
    return func_004CBE88(file);
}

void snd_UnloadBank(void *bank)
{
    func_004CC378(bank);
}

void snd_ResolveBankXREFS(void)
{
    func_004CC5C4();
}

s32 func_004C7390(s32 voice)
{
    return func_004C4934(voice);
}

void snd_RegisterMainMemAllocator(void *(*allocate)(s32, s32), void (*release)(void *))
{
    func_004CB7A0(allocate, release);
}

void func_004C73C8(s32 volume, s32 pan, s16 *out)
{
    func_004C58A0(volume, pan, out);
}

s16 func_004C73E4(s16 volume, s32 group)
{
    return func_004C52E8(volume, group);
}

s32 snd_AudioWriteBlocking(s32 left, s32 right, s32 count, char *samples)
{
    return func_004C6E70(left, right, count, samples);
}

}
