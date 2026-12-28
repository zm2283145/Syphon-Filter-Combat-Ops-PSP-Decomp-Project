/* Part of an original object file of SFGame that starts at 0x015D54 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_006C1B00[];
extern char D_006EA360[];
void func_00341774(void *, s32);
void func_003EAF08(void *);

struct S15E88 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00015E88(S15E88 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00015EA4(void) {
    return 1;
}

void func_00015EAC(void) {}

void func_00015EB4(void) {}

s32 func_00015EBC(void) {
    return 1;
}

void func_00015EC4(void) {}

s32 func_00015ECC(void) {
    return 0;
}

s32 func_00015ED4(void) {
    return 0;
}

struct S15EDC { PAD(0, 0x2C); s8 unk2C; };
void func_00015EDC(S15EDC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S15EEC { PAD(0, 0x2C); s8 unk2C; };
void func_00015EEC(S15EEC *self) {
    self->unk2C = self->unk2C & -2;
}

struct S15F00 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00015F00(S15F00 *self) {
    return self->unk2C & 1;
}

s32 func_00015F0C(void) {
    return 0;
}

void func_00015F14(void) {}

s32 func_00015F1C(void) {
    return 0;
}

s32 func_00015F24(void) {
    return 0;
}

s32 func_00015F2C(void) {
    return 0;
}

s32 func_00015F34(void) {
    return 0;
}

s32 func_00015F3C(void) {
    return 0;
}

s32 func_00015F44(void) {
    return 0;
}

s32 func_00015F4C(void) {
    return 0;
}

void func_00015F54(void) {}

struct S15F5C { PAD(0, 0x2D); s8 unk2D; };
void func_00015F5C(S15F5C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S15F80 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_00015F80(S15F80 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S15FB8 { PAD(0, 0x3C); s32 unk3C; };
void *func_00015FB8(S15FB8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S15FD8_data { PAD(0, 0x14); };
struct S15FD8 : Virtuals<S15FD8_data, 51> { virtual void v52(); };
void func_00015FD8(S15FD8 *self) {
    self->v52();
}

s32 func_00016004(void) {
    return 0;
}

struct S1600C_data { PAD(0, 0x14); };
struct S1600C : Virtuals<S1600C_data, 55> { virtual void v56(s32, s32); };
void func_0001600C(S1600C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S1603C_data { PAD(0, 0x14); };
struct S1603C : Virtuals<S1603C_data, 62> { virtual void v63(s32); };
void func_0001603C(S1603C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00016068(void) {
    return 0;
}

s32 func_00016070(void) {
    return 0;
}

f32 func_00016078(void) {
    return 1.0f;
}

s32 func_00016084(void) {
    return 0;
}

s32 func_0001608C(void) {
    return 1;
}

s32 func_00016094(void) {
    return 0;
}

f32 func_0001609C(void) {
    return 0.0f;
}

void func_000160A4(void) {}

s32 func_000160AC(void) {
    return -1;
}

s32 func_000160B4(void) {
    return 1;
}

struct S160BC { PAD(0, 0x20); f32 unk20; };
s32 func_000160BC(S160BC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000160DC(void) {
    return 0.0f;
}

void func_000160E4(void) {}

void func_000160EC(void) {}

void func_000160F4(void) {}

void func_000160FC(void) {}

s32 func_00016104(void) {
    return 0;
}

void func_0001610C(void) {}

void func_00016114(void) {}

struct S5BB538 { PAD(0, 0x14); void *unk14; };
void func_005BB538(S5BB538 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C1B00;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
