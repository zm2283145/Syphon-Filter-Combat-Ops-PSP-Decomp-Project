/* SFGame/bullet.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern void *D_00673E10;
extern char D_006C1AE0[];
extern char D_006C1AF0[];
void func_003EAF08(void *);

struct S1648C { PAD(0, 0x48); f32 unk48; PAD(0x4C, 0x60); f32 unk60; };
bool func_0001648C(S1648C *self) {
    return self->unk48 < self->unk60;
}

void func_000167B8(void) {}

s32 func_00017934(void) {
    return 1;
}

s32 func_0001793C(void) {
    return 0;
}

struct S17944 { PAD(0, 0x5C); f32 unk5C; };
f32 func_00017944(S17944 *self) {
    return self->unk5C;
}

s32 func_0001794C(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_00017954(s32 arg0) {
    return arg0 + 0xE0;
}

void func_00017DA8(s32 arg0, s32 arg1) {}

struct S17DB0 { void *unk0; };
void func_00017DB0(S17DB0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C1AE0;
        D_00673E10 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S17DEC {
    void *unk0;
    s8 unk4;
    PAD(5, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
    s16 unk14;
    s16 unk16;
};
S17DEC *func_00017DEC(S17DEC *self) {
    self->unk0 = D_006C1AE0;
    D_00673E10 = self;
    self->unk0 = D_006C1AF0;
    self->unk14 = 0;
    self->unk16 = 0;
    self->unk10 = 0;
    self->unk4 = 0;
    self->unk8 = -1;
    return self;
}

}
