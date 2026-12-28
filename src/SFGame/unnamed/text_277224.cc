/* Part of an original object file of SFGame that starts at 0x277224 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00627860[];
extern char D_00696B80[];
extern char D_006EA360[];
void func_0026A264(void *, s32);
void func_003EAF08(void *);
void func_00469614(void *);

struct S277224 { PAD(0, 0x3C); s32 unk3C; };
void *func_00277224(S277224 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S277244_data { PAD(0, 0x14); };
struct S277244 : Virtuals<S277244_data, 51> { virtual void v52(); };
void func_00277244(S277244 *self) {
    self->v52();
}

struct S277270_data { PAD(0, 0x14); };
struct S277270 : Virtuals<S277270_data, 55> { virtual void v56(s32, s32); };
void func_00277270(S277270 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2772A0_data { PAD(0, 0x14); };
struct S2772A0 : Virtuals<S2772A0_data, 62> { virtual void v63(s32); };
void func_002772A0(S2772A0 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002772CC(void) {
    return 0;
}

f32 func_002772D4(void) {
    return 1.0f;
}

s32 func_002772E0(void) {
    return 0;
}

s32 func_002772E8(void) {
    return 1;
}

s32 func_002772F0(void) {
    return 0;
}

f32 func_002772F8(void) {
    return 0.0f;
}

void func_00277300(void) {}

s32 func_00277308(void) {
    return -1;
}

struct S277310 { PAD(0, 0x20); f32 unk20; };
s32 func_00277310(S277310 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00277330(void) {
    return 0.0f;
}

void func_00277338(void) {}

s32 func_00277340(void) {
    return 0;
}

void func_00277348(void) {}

struct S2776B0 { PAD(0, 0x2C); s8 unk2C; };
void func_002776B0(S2776B0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2776C0 { PAD(0, 0x2C); s8 unk2C; };
void func_002776C0(S2776C0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2776D4_54_data { PAD(0, 0x14); };
struct S2776D4_54 : Virtuals<S2776D4_54_data, 53> { virtual s32 v54(); };
struct S2776D4 { PAD(0, 0x54); S2776D4_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002776D4(S2776D4 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S277714 { PAD(0, 0x58); s32 unk58; };
void func_00277714(S277714 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S27771C { PAD(0, 0x86); s8 unk86; };
void func_0027771C(S27771C *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S277724 { PAD(0, 0x54); s32 unk54; };
s32 func_00277724(S277724 *self) {
    return self->unk54;
}

struct S27772C { PAD(0, 0x54); s32 unk54; };
s32 func_0027772C(S27772C *self) {
    return self->unk54;
}

s32 func_00277734(void) {
    return 1;
}

struct S27773C { PAD(0, 0xB0); s32 unkB0; };
s32 func_0027773C(S27773C *self) {
    return self->unkB0;
}

f32 func_00277744(void) {
    return 0.0f;
}

s32 func_0027774C(void) {
    return 1;
}

s32 func_00277754(void) {
    return 0;
}

struct S27775C_A0 { PAD(0, 0x168); f32 unk168; };
struct S27775C { PAD(0, 0xA0); S27775C_A0 *unkA0; };
f32 func_0027775C(S27775C *self) {
    return self->unkA0->unk168;
}

struct S277768 { PAD(0, 0x38); void *unk38; };
void func_00277768(S277768 *self) {
    func_00469614(self->unk38);
}

void func_00277784(void) {}

s32 func_0027778C(void) {
    return 1;
}

struct S277830 { PAD(0, 0x14); void *unk14; };
void func_00277830(S277830 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00696B80;
        func_0026A264(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0027788C(void) {
    return 7;
}

void func_002779F8(void) {}

void func_00277A00(void) {}

void func_00277A08(void) {}

void func_00277A10(void) {}

char *func_00604D50(s32 arg0) {
    return D_00627860;
}

}
