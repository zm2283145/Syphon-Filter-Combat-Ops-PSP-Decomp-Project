/* Part of an original object file of SFGame that starts at 0x078628 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_0060C664[];
extern char D_0060C670[];
extern char D_0067CB50[];
extern char D_0067CB88[];
extern char D_0067CBB0[];
extern char D_006A66A8[];
extern char D_006C3DB0[];
extern char D_006EA360[];
extern s32 D_006EF1D4;
extern char D_006EF1DC[];
extern s32 D_006EF1E4;
extern char D_006EF1E8[];
void func_0007A57C(void);
void func_0007B44C(void *);
void func_0007B83C(void *, s32);
void func_0007BAE4(void *, s32, void *, void *, s32, s32, s32, s32);
void func_0007BC30(void *, s32, void *, void *, s32, s32, s32, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_00457C94(void *, s32);
s32 func_00500F34(void *, void *, s32);

struct S78628 { PAD(0, 0x3C); s32 unk3C; };
void *func_00078628(S78628 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S78648_data { PAD(0, 0x14); };
struct S78648 : Virtuals<S78648_data, 51> { virtual void v52(); };
void func_00078648(S78648 *self) {
    self->v52();
}

s32 func_00078674(void) {
    return 0;
}

struct S7867C_data { PAD(0, 0x14); };
struct S7867C : Virtuals<S7867C_data, 55> { virtual void v56(s32, s32); };
void func_0007867C(S7867C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S786AC_data { PAD(0, 0x14); };
struct S786AC : Virtuals<S786AC_data, 62> { virtual void v63(s32); };
void func_000786AC(S786AC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_000786D8(void) {
    return 0;
}

s32 func_000786E0(void) {
    return 0;
}

f32 func_000786E8(void) {
    return 1.0f;
}

s32 func_000786F4(void) {
    return 0;
}

s32 func_000786FC(void) {
    return 1;
}

s32 func_00078704(void) {
    return 0;
}

f32 func_0007870C(void) {
    return 0.0f;
}

void func_00078714(void) {}

s32 func_0007871C(void) {
    return -1;
}

s32 func_00078724(void) {
    return 1;
}

struct S7872C { PAD(0, 0x20); f32 unk20; };
s32 func_0007872C(S7872C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0007874C(void) {
    return 0.0f;
}

void func_00078754(void) {}

void func_0007875C(void) {}

void func_00078764(void) {}

void func_0007876C(void) {}

s32 func_00078774(void) {
    return 0;
}

void func_0007877C(void) {}

void func_00078784(void) {}

struct S78794 { PAD(0, 0x14); void *unk14; };
void func_00078794(S78794 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C3DB0;
        func_00457C94(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00079084(void) {
    return D_0060C664;
}

char *func_00079090(void) {
    return D_0060C670;
}

struct S79454 { PAD(0, 0x28); void *unk28; };
void func_00079454(S79454 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_0067CB50;
        func_0007B83C((char *)self + 0x30, 2);
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00079BDC(void) {
    return D_006EF1D4;
}

s32 func_0007A538(void) {
    s32 value = 0;
    if (!func_00500F34(D_006EF1DC, (void *)func_0007A57C, 0)) {
        value = 1;
    }
    return value;
}

struct S7A700 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x2E5); s8 unk2E5; };
struct S7A700_arg1 { PAD(0, 0x29A); s8 unk29A; };
S7A700 *func_0007A700(S7A700 *self, S7A700_arg1 *arg1, void *arg2) {
    func_003EB70C(self, D_006EF1E8);
    self->unk28 = D_0067CBB0;
    func_0007B44C((char *)self + 0x30);
    self->unk2E5 = 0;
    func_0007BAE4((char *)self + 0x30, arg1->unk29A, (char *)arg1 + 0x18, arg2, 0, 0, 0, 1);
    return self;
}

struct S7A790 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x2E5); s8 unk2E5; };
struct S7A790_arg1 { PAD(0, 0x29A); s8 unk29A; };
S7A790 *func_0007A790(S7A790 *self, S7A790_arg1 *arg1, void *arg2) {
    func_003EB70C(self, D_006EF1E8);
    self->unk28 = D_0067CBB0;
    func_0007B44C((char *)self + 0x30);
    self->unk2E5 = 0;
    func_0007BC30((char *)self + 0x30, arg1->unk29A, (char *)arg1 + 0x18, arg2, 0, 0, 0, 1);
    return self;
}

s32 func_0007AD04(void) {
    return D_006EF1E4;
}

struct S5BFFBC { PAD(0, 0x28); void *unk28; };
void func_005BFFBC(S5BFFBC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_0067CB88;
        func_0007B83C((char *)self + 0x30, 2);
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
