/* CosmosLib/texture.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_0066DC04;
extern s32 D_0066DC08;
extern s32 D_0066DC0C;
extern s32 D_0066DC10;
extern s32 D_0066DC14;
extern s32 D_00672DD8;
extern char D_006CBAB8[];
extern char D_006E4EF0[];
extern s32 D_00725438;
extern s32 D_00725440;
void func_003EAF08(void *);
s32 func_00463970(void);
s32 func_0046398C(void);
void func_004639C4(void);
void func_00463B24(void);
void func_00463B84(void);
s32 func_0046F400(void *, s32, s32, void *);
s32 func_00605C30(void);

struct S4634B0 { PAD(0, 0x4C); s32 unk4C; };
void func_004634B0(S4634B0 *self) {
    self->unk4C = (self->unk4C & -5) | 1;
}

struct S4634C8 { PAD(0, 0x4C); s32 unk4C; };
void func_004634C8(S4634C8 *self) {
    self->unk4C = (self->unk4C & -9) | 2;
}

struct S4634E0 { PAD(0, 0x4C); s32 unk4C; };
void func_004634E0(S4634E0 *self) {
    self->unk4C = self->unk4C & -6;
}

struct S4634F4 { PAD(0, 0x4C); s32 unk4C; };
void func_004634F4(S4634F4 *self) {
    self->unk4C = self->unk4C & -0xB;
}

struct S4636E4 { s32 unk0; s32 unk4; s8 unk8; };
S4636E4 *func_004636E4(S4636E4 *self) {
    self->unk0 = -1;
    self->unk4 = -1;
    self->unk8 = 0;
    return self;
}

void func_004636FC(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

void func_00463728(s32 arg0, s32 arg1) {}

void func_00463730(s32 arg0, s32 arg1) {}

void func_00463738(s32 arg0) {}

s32 func_0046388C(s32 arg0) {
    return 1;
}

struct S463894 { void *unk0; };
void func_00463894(S463894 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CBAB8;
        D_00672DD8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4638D0 { PAD(0, 4); s32 unk4; s32 unk8; };
void func_004638D0(S4638D0 *self) {
    self->unk4 = func_0046F400(D_006E4EF0, 0x4000, 0, (void *)func_00463B24);
    self->unk8 = func_0046F400(D_006E4EF0, 0x4000, 1, (void *)func_00463B84);
    D_00725438 = 0;
    D_0066DC0C = 0;
    D_0066DC10 = 0;
    D_0066DC14 = 0;
    D_0066DC04 = 0;
    D_0066DC08 = 0;
    D_00725440 = 0;
}

s32 func_00463970(void) {
    return func_00605C30();
}

void func_00463A2C(s32 arg0) {
    D_0066DC0C = 0;
    D_0066DC08 = func_00463970();
    D_0066DC14 = func_0046398C();
    D_00725438 = 0;
    func_004639C4();
}

s32 func_00463A6C(void) {
    s32 value3 = D_0066DC08;
    s32 value = func_00463970();
    D_0066DC08 = value;
    s32 value2 = value - value3;
    D_0066DC0C = D_0066DC0C + value2;
    return value2;
}

struct S5E8E8C { void *unk0; };
void func_005E8E8C(S5E8E8C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CBAB8;
        D_00672DD8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
