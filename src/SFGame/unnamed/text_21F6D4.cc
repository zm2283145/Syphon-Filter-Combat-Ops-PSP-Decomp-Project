/* Part of an original object file of SFGame that starts at 0x21F6D4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

extern char D_00623C34[];
extern char D_00623C78[];
extern char D_00623C88[];
extern void *D_00672DF0;
extern void *D_00684304;
extern char D_00690A40[];
extern char D_00690B08[];
extern char D_006C7494[];
void func_000EBAD0(void *);
void func_000EBAF8(void *);
void func_0021F2F8(void *, void *, s32, void *, s32);
void func_0021F6D4(void *);
void func_00221F04(void *, s32);
void *func_00221F88(void *, void *);
s32 func_002220D4(void *, void *, void *);
s32 func_002221D8(void *, void *);
void func_00222224(void *, s32, s32);
s32 func_004D6EE4(void *);
void func_004D9180(void *, void *);
void func_004D9240(void *, s32);
void func_004DCF44(void *, s32);
void func_004F9AAC(void *, void *, void *);
void func_00581F44(void *);

struct S21F850 {
    PAD(0, 0x124);
    void *unk124;
    PAD(0x128, 0x13C);
    void *unk13C;
    s32 unk140;
    s32 unk144;
};
S21F850 *func_0021F850(S21F850 *self, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    func_0021F2F8(self, arg1, arg2, arg3, arg4);
    self->unk124 = D_00690A40;
    self->unk13C = D_00690B08;
    self->unk140 = 0;
    self->unk144 = -1;
    return self;
}

struct S21F89C { PAD(0, 0x140); s32 unk140; };
void func_0021F89C(S21F89C *self) {
    self->unk140 = func_002220D4(self, D_00623C78, D_00623C88);
    func_00222224(self, func_002221D8(self, D_00623C78), 0x10);
}

struct S21F900_local { char unk0[100]; };
struct S21F900 { PAD(0, 0x144); s32 unk144; };
void func_0021F900(S21F900 *self, s32 arg1, s32 arg2) {
    S21F900_local local;
    if (arg2 == 0x10) {
        if (self->unk144 == -1) {
            func_004D9180(&local, func_00221F88(self, D_00623C34));
            func_004F9AAC(D_00672DF0, &local, (char *)self + 0x13C);
            if (notEqual((s32)D_00684304, 0)) {
                func_000EBAD0(D_00684304);
            }
            func_004D9240(&local, 2);
        } else {
            func_0021F6D4(self);
        }
    }
}

struct S21F9A0_arg1 { PAD(0, 0x60); s32 unk60; };
struct S21F9A0 { PAD(0, 0x144); s32 unk144; };
void func_0021F9A0(S21F9A0 *self, S21F9A0_arg1 *arg1) {
    if (notEqual((s32)D_00684304, 0)) {
        func_000EBAF8(D_00684304);
    }
    if (func_004D6EE4(arg1) < 200) {
        self->unk144 = arg1->unk60;
        func_0021F6D4(self);
    }
}

struct S21FA0C { PAD(0, 8); s32 unk8; };
s32 func_0021FA0C(S21FA0C *self) {
    return self->unk8;
}

struct S21FA14 { PAD(0, 0xC); s32 unkC; };
s32 func_0021FA14(S21FA14 *self) {
    return self->unkC;
}

struct S21FA1C { PAD(0, 0x10); s32 unk10; };
s32 func_0021FA1C(S21FA1C *self) {
    return self->unk10;
}

s32 func_0021FA24(void) {
    return 0;
}

struct S21FA2C { PAD(0, 4); s32 unk4; };
s32 func_0021FA2C(S21FA2C *self) {
    return self->unk4;
}

struct S21FA34 { PAD(0, 0x28); s32 unk28; };
s32 func_0021FA34(S21FA34 *self) {
    return self->unk28;
}

s32 func_0021FA3C(void) {
    return 1;
}

struct S21FA44 { PAD(0, 0x6C); s32 unk6C; };
s32 func_0021FA44(S21FA44 *self) {
    return self->unk6C;
}

s32 func_0021FA4C(void) {
    return 1;
}

void func_0021FA54(void) {}

void func_0021FA5C(void) {}

void func_0021FA64(void) {}

void func_0021FA6C(void) {}

void func_0021FA74(void) {}

s32 func_0021FA7C(void) {
    return 0;
}

void func_0021FA84(void) {}

struct S5CCD14 { PAD(0, 0x124); void *unk124; PAD(0x128, 0x13C); void *unk13C; };
void func_005CCD14(S5CCD14 *self, s32 arg1) {
    if (self) {
        self->unk124 = D_00690A40;
        self->unk13C = D_00690B08;
        func_004DCF44((char *)self + 0x13C, 0);
        self->unk124 = D_006C7494;
        func_00221F04(self, 0);
        if (arg1 & 1) {
            func_00581F44(self);
        }
    }
}

}
