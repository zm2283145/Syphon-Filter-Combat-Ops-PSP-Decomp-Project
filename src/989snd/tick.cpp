/* The master tick and its lock. 0x44DA7C-0x44E014 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_0066ECA8;                          /* tick count */
extern s32 D_0066ECAC;                          /* depth of the tick lock */
extern s32 D_0066ECB0[32];                      /* who holds each level */
extern s32 D_0066ED30;                          /* who took it last */
extern s32 D_0066ED34;                          /* thread that holds it, or -1 */
extern s32 D_0066ED40;                          /* who holds the voice allocator */
extern s32 D_0066ED50;                          /* current thread */
extern const char D_00640108[];     /* "SCREAM: LockMasterTick called with interrupts disabled ..." */
extern const char D_00640150[];     /* "        Mutex thread = 0x%8.8x\n" */
extern const char D_00640170[];     /* "        Our Thread   = 0x%8.8x\n" */
extern const char D_00640190[];     /* "     Tick Owner list:\n" */
extern const char D_006401A8[];     /* "          current = %d\n" */
extern const char D_006401C0[];     /* "         [%d] = 0x%8.8x\n" */
extern const char D_006401DC[];     /* "     VAlloc Owner : 0x%8.8x\n" */
extern s32 D_0066ED38;                          /* the tick is running */
extern s32 D_0066ED54;                          /* ticks to catch up */
extern Voice *D_0066EDA0;                       /* first playing voice */
extern u32 D_0066F64C;                        /* ticks for each LFO step */
extern s8 D_0072BBC0[MAX_VOICES];               /* ticks until a silent voice is keyed off */
extern u32 D_0072BBE0[1];                          /* voices that are being released */
extern u32 D_0072BBE4[1];                          /* voices that are keyed on */
extern const char D_006401FC[];     /* "Sound System Tick locked out for %d ticks\n" */
extern const char D_0064022C[];

s32 sceKernelIsCpuIntrEnable(void);

/* Take the tick lock. It nests for the thread that holds it. */
void snd_LockMasterTick(s32 id)
{
    s32 i;

    if (D_0066ED34 != D_0066ED50) {
        if (sceKernelIsCpuIntrEnable() == 0) {
            func_004AB9FC(D_00640108, id);
            func_004AB9FC(D_00640150, D_0066ED34);
            func_004AB9FC(D_00640170, D_0066ED50);
            func_004AB9FC(D_00640190);
            func_004AB9FC(D_006401A8, D_0066ED30);
            for (i = 0; i < 32; i++)
                func_004AB9FC(D_006401C0, i, D_0066ECB0[i]);
            func_004AB9FC(D_006401DC, D_0066ED40);
            for (;;)
                ;
        }
        func_004C6F2C();
        D_0066ED34 = D_0066ED50;
    }
    if (D_0066ECAC < 32)
        D_0066ECB0[D_0066ECAC] = id;
    D_0066ED30 = id;
    D_0066ECAC++;
}

/* Not matched yet. */
void snd_UnlockMasterTick(void)
{
    if (D_0066ED34 != D_0066ED50) {
        func_004C7450(0x7B, 0, 0, 0, 0);
        return;
    }
    if (D_0066ECAC != 0) {
        D_0066ECAC--;
        if (D_0066ECAC < 0)
            func_004C7450(0x24, 0, 0, 0, 0);
        else if (D_0066ECAC < 32)
            D_0066ECB0[D_0066ECAC] = 0;
        if (D_0066ECAC == 0) {
            D_0066ED30 = 0;
            D_0066ED34 = -1;
            func_004C6F2C();
        }
    }
}

/* Used by the tick itself. */
/* Not matched yet. */
s32 func_004C3908(void)
{
    if (D_0066ED34 != -1 || func_004C6F2C() == 0x800201AD)
        return 0;
    D_0066ED34 = D_0066ED50;
    if (D_0066ECAC < 32)
        D_0066ECB0[D_0066ECAC] = 0xFFFF;
    D_0066ED30 = 0xFFFF;
    D_0066ECAC++;
    return 1;
}

/* The master tick. When somebody holds a lock, the tick is only counted and done later. */
/* Not matched yet. */
s32 func_004C39A0(void)
{
    Voice *voice;
    s32 locked;
    u32 ended;
    s16 i;

    if (D_0066ED38 != 0)
        return 0;
    D_0066ED38 = 1;
    locked = func_004C3DD0(0, 0x1234ABCD);
    if (locked == 0 || func_004C3908() == 0) {
        if (locked != 0)
            func_004C3F10();
        D_0066ED54++;
        if (D_0066ED54 % 480 == 0) {
            func_004AB9FC(D_006401FC, 480);
            func_004AB9FC(D_0064022C, D_0066ECAC);
            func_004AB9FC(D_00640190);
            func_004AB9FC(D_006401A8, D_0066ED30);
            for (i = 0; i < 32; i++)
                func_004AB9FC(D_006401C0, i, D_0066ECB0[i]);
            func_004AB9FC(D_006401DC, D_0066ED40);
        }
        D_0066ED38 = 0;
        return 0;
    }
    D_0066ED54++;
    voice = D_0066EDA0;
    ended = func_004C65E8(0);
    for (; voice != NULL; voice = voice->next) {
        if (ended & (1 << voice->number)) {
            if (D_0072BBE0[voice->number >> 5] & (1 << (voice->number & 31))) {
                func_004C4894(voice->number);
            } else if (D_0072BBE4[voice->number >> 5] & (1 << (voice->number & 31))) {
                D_0072BBC0[voice->number]--;
                if (D_0072BBC0[voice->number] == 0)
                    func_004C495C(voice->number);
                else if (D_0072BBC0[voice->number] < 0)
                    D_0072BBC0[voice->number] = 4;
            }
        } else {
            D_0072BBC0[voice->number] = 4;
        }
    }
    while (D_0066ED54 > 0) {
        D_0066ECA8++;
        func_004C32D8();
        func_004CD6B8();
        if (D_0066F64C != 0)
            func_004CB6A4();
        if (!(D_0066ECA8 & 3))
            func_004C5B80();
        D_0066ED54--;
    }
    D_0066ED54 = 0;
    func_004C3F10();
    D_0066ED38 = 0;
    snd_UnlockMasterTick();
    return 0;
}

s32 func_004C3C7C(void)
{
    return D_0066ECA8;
}

}
