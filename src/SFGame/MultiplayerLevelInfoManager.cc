/* SFGame/MultiplayerLevelInfoManager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

extern char D_0061DD4C[];
extern char D_0061DD7C[];
extern char D_0061DD8C[];
extern char D_0061DE38[];
extern char D_0061DE4C[];
extern char D_0061DE5C[];
extern char D_00653461[];
extern void *D_00672E80;
extern s32 D_006EEF40;
extern char D_006FA380[];
void *func_0017FA5C(void *);
s32 func_0017FBE4(void *);
s32 func_0017FBEC(void *);
void func_0017FBF4(void *, s32);
void func_0017FBFC(void *, s32);
void func_001808D8(void *, s32);
s32 func_0018176C(s32, void *, void *, void *);
s32 func_00181B9C(s32 arg0, void *arg1, void *arg2, s32 arg3);
s32 func_00181C58(s32, void *, void *);
s32 func_00182F7C(s32 arg0, void *arg1, void *arg2, void *arg3);
s32 func_00183024(void *, void *, void *, s32);
void func_003D0764(void *, s32);
void func_003D085C(void *, s32);
s32 func_003D09B4(void *, void *, s32);
s32 func_003D0F1C(void *, void *, s32, s32);
s32 func_003D13DC(void *, void *, void *, s32, s32, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(void *);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(s32, s32, void *, ...);
void func_004ABB7C(void *, void *, ...);

s32 func_00180E08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg3) {
        func_0045CC18(arg0, arg1, D_0061DE38, D_00653461, arg2, arg3);
    } else {
        func_0045CC18(arg0, arg1, D_0061DE4C, D_00653461, arg2, arg3);
    }
    return arg0;
}

struct S180E88 { PAD(0, 0x1C); s32 unk1C; };
s32 func_00180E88(S180E88 *self) {
    s32 value = self->unk1C + 1;
    self->unk1C = value;
    return value;
}

struct S181178_local { s32 unk0; };
s32 func_00181178(void *self) {
    S181178_local local;
    local.unk0 = -1;
    func_004ABB7C(self, D_0061DE5C, &local);
    return local.unk0;
}

struct S181590_arg2 { s32 unk0; PAD(4, 0x14); s32 unk14; s32 unk18; };
s32 func_00181590(s32 arg0, void *arg1, S181590_arg2 *arg2) {
    if (arg2->unk0 != 0x46454470 && arg2->unk0 != 0x46454471) {
        return 0;
    }
    if (arg2->unk0 == 0x46454471) {
        func_0017FBF4(arg1, arg2->unk14);
        func_0017FBFC(arg1, arg2->unk18);
    }
    return 1;
}

s32 func_00181B9C(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    return func_003D0F1C(arg1, arg2, arg3, 0);
}

struct S181BC4_local { void *unk0; s32 unk4; };
s32 func_00181BC4(s32 arg0, void *arg1, void *arg2) {
    S181BC4_local local;
    if (arg1) {
        local.unk0 = 0;
        local.unk4 = 0;
        if (func_0018176C(arg0, arg1, &local, &local.unk4)) {
            s32 value = func_00181B9C(arg0, arg2, local.unk0, local.unk4);
            func_003EAB58(D_0061DD4C, 0x30B);
            func_003EABB4(local.unk0);
            return value;
        }
        return 0;
    }
    return 0;
}

s32 func_00182478(s32 arg0) {
    return arg0 + 0x10;
}

struct S1825E8 { PAD(0, 0xC); s32 unkC; };
s32 func_001825E8(S1825E8 *self) {
    return self->unkC;
}

s32 func_00182A08(s32 arg0) {
    return arg0 + 4;
}

s32 func_00182F7C(s32 arg0, void *arg1, void *arg2, void *arg3) {
    return func_003D13DC(arg1, arg2, arg3, 1, 1, 1);
}

struct S182FAC_arg2 { s32 unk0; PAD(4, 0x14); s32 unk14; s32 unk18; };
s32 func_00182FAC(s32 arg0, void *arg1, S182FAC_arg2 *arg2) {
    arg2->unk0 = 0x46454471;
    func_0045CA98((char *)arg2 + 4, func_0017FA5C(arg1), 0x10);
    arg2->unk14 = func_0017FBE4(arg1);
    arg2->unk18 = func_0017FBEC(arg1);
    return 1;
}

struct S1836CC_local { void *unk0; s32 unk4; };
s32 func_001836CC(void *self, void *arg1, void *arg2) {
    S1836CC_local local;
    if (arg1) {
        func_0017FBF4(arg1, func_003D09B4(arg2, D_0061DD7C, 0));
        func_0017FBFC(arg1, func_003D09B4(arg2, D_0061DD8C, 0));
        local.unk0 = 0;
        local.unk4 = 0;
        if (func_00182F7C((s32)self, arg2, &local, &local.unk4)) {
            s32 value = func_00183024(self, arg1, local.unk0, local.unk4);
            func_003EAB58(D_0061DD4C, 0x31F);
            func_003EABB4(local.unk0);
            return value;
        }
        return 0;
    }
    return 0;
}

struct S1837A8_local { char unk0[116]; };
s32 func_001837A8(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    S1837A8_local local;
    func_003D0764(&local, 0);
    if (func_00181B9C(arg0, &local, arg2, arg3)) {
        s32 value = func_00181C58(arg0, arg1, &local);
        func_003D085C(&local, 2);
        return value;
    }
    func_003D085C(&local, 2);
    return 0;
}

void func_00183848(void) {
    func_001808D8(D_00672E80, 0x10);
    D_006EEF40 = 0;
}

void *func_00183874(void) {
    void *result = 0;
    if (notEqual(D_006EEF40, 0)) {
        result = (void *)D_006FA380;
    }
    return result;
}

}
