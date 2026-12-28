/* Part of an original object file of CosmosLib that starts at 0x468D20 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P6616A8 { s32 unk0; };

extern P6616A8 *D_006616A8;
extern f32 D_0066DC98;
extern char D_006A9368[];
void func_0032AB3C(void);
void func_0032AC48(s32);
void func_003EAF08(s32);
void func_0045E9C4(void *);
struct S468E38;
bool func_00468E38(S468E38 *self);
void func_00468E44(void *);
struct S468EC4;
void func_00468EC4(S468EC4 *self);
void func_004694E4(void *);
void func_0046A208(void *);
void func_0046E524(s32, s32);
void func_00606238(void);

void func_00468D98(void) {}

struct S468E38 { PAD(0, 8); s32 unk8; };
bool func_00468E38(S468E38 *self) {
    return self->unk8 != 0;
}

struct S468EC4 { u8 unk0; PAD(1, 4); s32 unk4; };
void func_00468EC4(S468EC4 *self) {
    if (self->unk0) {
        if (self->unk4) {
            func_00468EC4((S468EC4 *)self->unk4);
        }
        func_00468E44(self);
    }
}

s32 func_00468F08(s32 self) {
    if (func_00468E38((S468E38 *)self)) {
        func_00468EC4((S468EC4 *)self);
    }
    return self + 0x10;
}

struct S46A0A8 {
    s8 unk0;
    s8 unk1;
    PAD(2, 4);
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x50);
    void *unk50;
};
S46A0A8 *func_0046A0A8(S46A0A8 *self, s32 arg1) {
    self->unk50 = D_006A9368;
    self->unk0 = 1;
    self->unk1 = 0;
    self->unk4 = 0;
    self->unk8 = arg1;
    return self;
}

struct S46A0D0 { PAD(0, 1); u8 unk1; PAD(2, 8); s32 unk8; };
void func_0046A0D0(S46A0D0 *self) {
    func_004694E4(self);
    if (!self->unk1) {
        self->unk8 = 0;
    }
}

s32 func_0046A1D4(s32 arg0) {
    return arg0;
}

void func_0046A1DC(s32 arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

struct S46A2D8 {
    PAD(0, 0x20);
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s8 unk38;
};
void func_0046A2D8(S46A2D8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    self->unk20 = arg1;
    self->unk24 = arg2;
    self->unk28 = (u32)(arg1 + 0x3F) >> 6 << 6;
    self->unk2C = arg2;
    self->unk30 = arg3;
    self->unk34 = arg4;
    self->unk38 = arg5;
    func_0046A208(self);
}

void func_0046A514(s32 arg0) {
    func_0032AB3C();
    func_0032AC48(1);
}

s32 func_0046AE1C(s32 arg0) {
    func_00606238();
    return 1;
}

void func_0046B35C(s32 arg0) {}

struct S46C248_0_1200_14 { s32 unk0[1]; };
struct S46C248_0_1200 { PAD(0, 0x14); S46C248_0_1200_14 *unk14; };
struct S46C248_0 { PAD(0, 0x1200); S46C248_0_1200 *unk1200; };
struct S46C248 { S46C248_0 *unk0; };
void func_0046C248(S46C248 *self, s32 arg1) {
    func_0045E9C4((void *)self->unk0->unk1200->unk14->unk0[arg1]);
}

void func_0046C314(s32 arg0, s32 arg1) {
    P6616A8 *value = D_006616A8;
    D_006616A8 = (P6616A8 *)((char *)value + 4);
    value->unk0 = (arg1 & 0xFFFF) | 0xE010000;
    P6616A8 *value2 = D_006616A8;
    D_006616A8 = (P6616A8 *)((char *)value2 + 4);
    value2->unk0 = 0xC000000;
}

void func_0046C938(s32 arg0) {
    func_0046E524(0, arg0);
}

void func_0046C958(s32 arg0) {
    func_0046E524(1, arg0);
}

void func_0046DB40(void) {
    D_0066DC98 = 32.0f;
}

}
