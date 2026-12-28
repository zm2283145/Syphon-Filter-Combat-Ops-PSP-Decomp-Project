/* Starting and stopping the library. 0x454F28-0x455264 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_0066ECAC;                          /* depth of the tick lock */
extern s32 D_0066ED30;
extern s32 D_0066ED34;
extern s32 D_0066F210;                          /* priority of the tick thread */
extern s32 D_0066F218;                          /* 1 while the library runs, or -1 */
extern s32 D_0066F21C;
extern s32 D_0066F220;
extern s32 D_0066F224;                          /* ticks per second */
extern s32 D_0066F228;                          /* print sounds that are not found */
extern s32 D_0066F230;                          /* square all volumes */
extern s32 D_0066F234;
extern s32 D_0066F238;
extern s32 D_0066F23C;
extern u32 D_0066F64C;                          /* ticks for each LFO step */
extern s32 D_0072CA58;

extern const char D_00640740[];     /* "SCREAM: Stopping sound system...\n" */
extern const char D_00640764[];     /* "SCREAM: Sound system stopped.\n" */

s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelResumeDispatchThread(s32 state);

s32 func_004CAB64(void)
{
    return 240;
}

s32 func_004CAB6C(void)
{
    D_0072CA58 = 1;
    func_004C5F50();
    return 0;
}

/* Not matched yet. */
s32 func_004CAB94(s32 flags, s32 priority, s32 channel, s32 lfo_ticks)
{
    s32 value;
    s32 error;
    s32 i;

    if (D_0066F218 != -1)
        return -1;
    D_0066F210 = priority;
    D_0066F234 = 1;
    D_0066F238 = -1;
    D_0066F23C = 0;
    value = 1;
    if (flags & 1)
        value = 0;
    D_0066F228 = value;
    value = 1;
    if (flags & 0x20)
        value = 0;
    D_0066F230 = value;
    D_0066F64C = lfo_ticks;
    func_004CB75C();
    func_004C3CF4();
    func_004C2264();
    func_004C5074();
    D_0066F218 = 1;
    D_0066F224 = func_004CAB64();
    D_0066F220 = 0x0F1DFE10;
    D_0066F21C = 100000000 / (D_0066F224 * 999 / 10);
    func_004C5E1C(flags, channel);
    error = func_004CAB6C();
    if (error != 0) {
        D_0066F218 = -1;
        return error;
    }
    func_004C52DC(2);
    for (i = 0; i < 15; i++)
        func_004C51F0(i, 0x400);
    func_004C51F0(16, 0x400);
    D_0066ECAC = 0;
    if (flags & 2) {
        D_0066F22C = 1;
    } else {
        func_004C7590();
        D_0066F22C = 0;
    }
    return 0;
}

void func_004CAD64(s32 *state)
{
    *state = sceKernelSuspendDispatchThread();
}

void func_004CAD8C(s32 state)
{
    sceKernelResumeDispatchThread(state);
}

void func_004CADA8(void)
{
    snd_LockMasterTick(0xFFFFFF);
    func_004C5FB4();
    func_004C6F2C();
}

s32 func_004CADD8(void)
{
    func_004AB9FC(D_00640740);
    func_004CC530();
    func_004CC4B0();
    func_004CD624(0, 0);
    func_004CD698(-1);
    func_004CADA8();
    func_004C3EBC();
    func_004C5040();
    func_004C51F0(16, 0);
    func_004CB798();
    D_0066ECAC = 0;
    D_0066F218 = -1;
    D_0066ED34 = -1;
    D_0066ED30 = 0;
    func_004C6050();
    if (D_0066F234 != -1)
        func_004C6F2C();
    func_004AB9FC(D_00640764);
    return 0;
}

}
