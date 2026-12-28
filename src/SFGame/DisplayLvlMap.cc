/* SFGame/DisplayLvlMap.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G6EB7D0 { s32 unk0; s16 unk4; s16 unk6; };

extern char D_00652430[];
extern void *D_00672E80;
extern G6EB7D0 D_006EB7D0;
void func_00030C68(void);
void func_00030E18(void *, void *, s32);
void *func_0017FFF4(s32);
s32 func_00181524(void *, s32);
void func_004A96E0(void *);

struct S30D40 { s32 unk0; s32 unk4; };
S30D40 *func_00030D40(S30D40 *self, s32 arg1) {
    func_00030C68();
    self->unk4 = arg1;
    self->unk0 = -1;
    return self;
}

void func_00031078(void *self, s32 arg1, u8 arg2) {
    s32 value = func_00181524(D_00672E80, arg1);
    if (value) {
        func_00030E18(self, func_0017FFF4(value), arg2);
    }
}

void func_00031334(void) {
    D_006EB7D0.unk4 = 0;
    D_006EB7D0.unk6 = 0;
    D_006EB7D0.unk0 = 0;
    func_004A96E0(D_00652430);
}

struct S31368 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00031368(S31368 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00031384(void) {
    return 1;
}

void func_0003138C(void) {}

void func_00031394(void) {}

s32 func_0003139C(void) {
    return 1;
}

void func_000313A4(void) {}

s32 func_000313AC(void) {
    return 0;
}

s32 func_000313B4(void) {
    return 0;
}

struct S313BC { PAD(0, 0x2C); s8 unk2C; };
s32 func_000313BC(S313BC *self) {
    return self->unk2C & 1;
}

s32 func_000313C8(void) {
    return 0;
}

void func_000313D0(void) {}

s32 func_000313D8(void) {
    return 0;
}

s32 func_000313E0(void) {
    return 0;
}

s32 func_000313E8(void) {
    return 0;
}

s32 func_000313F0(void) {
    return 0;
}

s32 func_000313F8(void) {
    return 0;
}

void func_00031400(void) {}

struct S31408 { PAD(0, 0x2D); s8 unk2D; };
void func_00031408(S31408 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

}
