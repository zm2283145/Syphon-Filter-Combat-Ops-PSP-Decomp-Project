/* Part of an original object file of SFGame that starts at 0x04F914 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060A1F8[];
extern char D_0060A29C[];
extern char D_0060A2B0[];
extern u8 D_00652A48;
extern u8 D_00652A49;
extern s32 D_0066DC14;
extern char D_00678BDC[];
extern char D_00678CFC[];
extern char D_00678E1C[];
s32 func_00025B80(void);
struct S4F96C;
void func_0004F96C(S4F96C *self, s32 arg1);
void func_0004F9C8(void *self, s32 arg1);
void func_0004FB9C(void *, f32);
void func_0004FE94(s32, s32, s32);
void func_00349DF8(void *);
void func_0034A394(void *, s32);
void func_0034A4E0(void *);
void func_0034ADAC(void *, void *);
void func_0034B3F4(void *, void *, s32);
void func_0034B67C(void *, s32);
void func_003EAF08(void *);

s32 func_0004F914(void) {
    return D_0066DC14;
}

char *func_0004F920(void) {
    return D_0060A1F8;
}

struct S4F92C { void *unk0; PAD(4, 0xC0); s8 unkC0; PAD(0xC1, 0xC4); s32 unkC4; s32 unkC8; };
S4F92C *func_0004F92C(S4F92C *self) {
    func_00349DF8(self);
    self->unk0 = D_00678BDC;
    self->unkC0 = 0;
    self->unkC4 = 0;
    self->unkC8 = 0;
    return self;
}

struct S4F96C { void *unk0; };
void func_0004F96C(S4F96C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00678BDC;
        func_0034A394(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0004F9C8(void *self, s32 arg1) {
    func_0034B67C(self, arg1);
}

void func_0004FDAC(void *self) {
    func_0034A4E0(self);
}

void func_0004FE18(void *self, void *arg1) {
    func_0034ADAC(self, arg1);
}

void func_0004FE34(void *self, s32 arg1) {
    func_0004F9C8(self, arg1);
}

void func_0004FE50(void *self, void *arg1, s32 arg2) {
    func_0034B3F4(self, arg1, arg2);
}

u8 func_0004FE6C(void) {
    return D_00652A49;
}

u8 func_0004FE88(void) {
    return D_00652A48;
}

void func_0004FFD8(s32 arg0) {
    func_0004FE94(arg0, func_00025B80(), 0);
}

char *func_00050304(void) {
    return D_0060A29C;
}

void func_00050310(void *self, s32 arg1) {
    func_0004F9C8(self, arg1);
}

void func_00050498(void *self, f32 f0) {
    func_0004FB9C(self, f0);
}

char *func_000504B4(void) {
    return D_0060A2B0;
}

struct S5BE36C { void *unk0; };
void func_005BE36C(S5BE36C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00678CFC;
        func_0004F96C((S4F96C *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BE3C8 { void *unk0; };
void func_005BE3C8(S5BE3C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00678E1C;
        func_0004F96C((S4F96C *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
