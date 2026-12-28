/* CosmosLib/inputsys.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_00672DFC;
extern char D_006A4FD0[];
extern char D_006CA0B0[];
void func_003D2B04(s32, void *, f32);
void func_003EAF08(void *);

struct S3D1A50 { s32 unk0; s8 unk4; s8 unk5; PAD(6, 8); void *unk8; };
S3D1A50 *func_003D1A50(S3D1A50 *self) {
    self->unk8 = D_006A4FD0;
    self->unk0 = 30;
    self->unk4 = 0;
    self->unk5 = 0;
    return self;
}

struct S3D1A74 { PAD(0, 8); void *unk8; };
void func_003D1A74(S3D1A74 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006A4FD0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003D1C58(void) {}

s32 func_003D1C60(void) {
    return 0;
}

struct S3D2724_arg1_0 { s32 unk0; s32 unk4; PAD(8, 9); s8 unk9; s8 unkA; PAD(0xB, 0x10); };
struct S3D2724_arg1 { S3D2724_arg1_0 unk0[1]; };
void func_003D2724(s32 arg0, S3D2724_arg1 *arg1) {
    for (s32 i = 0; (u32)i < 0xFu; i++) {
        arg1->unk0[i].unk0 = -1;
        arg1->unk0[i].unk9 = 0;
        arg1->unk0[i].unk4 = -1;
        arg1->unk0[i].unkA = 0;
    }
}

struct S3D2758_1434_0_B { s8 unk0; PAD(1, 0x10); };
struct S3D2758_1434_0 { PAD(0, 0xB); S3D2758_1434_0_B unkB[1]; PAD(0x1B, 0xFC); s8 unkFC; };
struct S3D2758_1434 { S3D2758_1434_0 *unk0[1]; };
struct S3D2758 { PAD(0, 0x1434); S3D2758_1434 *unk1434; PAD(0x1438, 0x143A); u16 unk143A; };
void func_003D2758(S3D2758 *self) {
    for (s32 j = 0; j < self->unk143A; j++) {
        self->unk1434->unk0[j]->unkFC = 0;
        for (s32 i = 0; (u32)i < 0xFu; i++) {
            self->unk1434->unk0[j]->unkB[i].unk0 = 0;
        }
    }
}

struct S3D2B88_arg1_104 { PAD(0, 0xF8); f32 unkF8; };
struct S3D2B88_arg1_100 { PAD(0, 0xF8); f32 unkF8; };
struct S3D2B88_arg1 { PAD(0, 0x100); S3D2B88_arg1_100 *unk100; S3D2B88_arg1_104 *unk104; };
void func_003D2B88(s32 arg0, S3D2B88_arg1 *arg1) {
    if (arg1->unk100->unkF8 != 0.0f) {
        func_003D2B04(arg0, arg1, arg1->unk104->unkF8);
    } else {
        func_003D2B04(arg0, arg1, 0.0f);
    }
}

struct S3D2BEC { void *unk0; };
void func_003D2BEC(S3D2BEC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA0B0;
        D_00672DFC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D7FA0_0 { PAD(0, 8); s32 unk8; };
struct S5D7FA0_4 { PAD(0, 4); s32 unk4; };
struct S5D7FA0 { S5D7FA0_0 *unk0; S5D7FA0_4 *unk4; };
S5D7FA0 *func_005D7FA0(S5D7FA0 *self) {
    S5D7FA0_0 *value = self->unk0;
    if (value) {
        self->unk0 = (S5D7FA0_0 *)value->unk8;
    } else {
        self->unk0 = (S5D7FA0_0 *)self->unk4->unk4;
    }
    return self;
}

}
