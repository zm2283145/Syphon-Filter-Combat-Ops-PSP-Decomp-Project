/* Part of an original object file of CosmosLib that starts at 0x3D6ADC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };

extern char D_00663EC8[];
extern void *D_006787F4;
extern s32 D_00678F84;
extern char D_006A560C[];
extern char D_006A5634[];
extern char D_006CA0F8[];
extern char D_006CA11C[];
extern G6E4EF0 D_006E4EF0;
extern char D_0071DDD0[];
void func_0032DB24(void *, s32);
void func_0032DBE4(void *);
struct S3D6E64;
S3D6E64 *func_003D6E64(S3D6E64 *self);
void func_003D89FC(void *, void *);
void func_003DB0A0(s32 arg0);
void func_003DB0A8(s32 arg0);
void func_003DB250(void *);
void func_003EAF08(void *);
void func_00460EE4(void *, s32, s32);
void func_004A96E0(void *);

struct S3D6ADC { void *unk0; };
void func_003D6ADC(S3D6ADC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA0F8;
        D_006787F4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3D6E64_4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
struct S3D6E64 {
    void *unk0;
    S3D6E64_4 unk4[1];
    PAD(0x14, 0x504);
    s32 unk504;
    s32 unk508;
    s32 unk50C;
    s32 unk510;
    s32 unk514;
    s8 unk518;
};
S3D6E64 *func_003D6E64(S3D6E64 *self) {
    self->unk0 = D_006CA0F8;
    D_006787F4 = self;
    self->unk0 = D_006A560C;
    self->unk504 = 0;
    self->unk508 = 0;
    self->unk50C = 0;
    self->unk510 = 0;
    self->unk518 = 0;
    self->unk514 = 0;
    for (s32 i = 0; i < 80; i++) {
        self->unk4[i].unk0 = 0;
        self->unk4[i].unk4 = 0;
        self->unk4[i].unk8 = 0;
        self->unk4[i].unkC = 0;
    }
    return self;
}

struct S3D77AC { PAD(0, 0x504); s32 unk504; };
void func_003D77AC(S3D77AC *self, s32 arg1) {
    self->unk504 = arg1;
}

void func_003D7DD8(void) {
    (void)func_003D6E64((S3D6E64 *)D_0071DDD0);
    func_004A96E0(D_00663EC8);
}

struct S3D7E60_arg0_60_18_0 { s32 unk0; PAD(4, 0xC); };
struct S3D7E60_arg0_60_18 { S3D7E60_arg0_60_18_0 unk0[1]; };
struct S3D7E60_arg0_60 { PAD(0, 0x13); u8 unk13; PAD(0x14, 0x18); S3D7E60_arg0_60_18 unk18; };
struct S3D7E60_arg0 { PAD(0, 0x60); S3D7E60_arg0_60 unk60; };
s32 func_003D7E60(S3D7E60_arg0 *arg0) {
    S3D7E60_arg0_60 *value2 = &arg0->unk60;
    S3D7E60_arg0_60_18 *value = &value2->unk18;
    return value->unk0[value2->unk13].unk0;
}

struct S3D89D8_14 { s32 unk0; };
struct S3D89D8 { PAD(0, 0x14); S3D89D8_14 unk14; };
struct S3D89D8_arg1 { s32 unk0; };
void func_003D89D8(S3D89D8 *self, S3D89D8_arg1 *arg1) {
    S3D89D8_14 *value = &self->unk14;
    value->unk0 = arg1->unk0;
    func_003D89FC(self, arg1);
}

struct S3D9A60 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x18); u16 unk18; };
s32 func_003D9A60(S3D9A60 *self) {
    if (self->unk18 & 0x400) {
        return self->unk10;
    }
    return 0;
}

struct S3D9EB8_60 { s32 unk0; };
struct S3D9EB8 { PAD(0, 0x18); u16 unk18; u16 unk1A; PAD(0x1C, 0x60); S3D9EB8_60 unk60; };
void func_003D9EB8(S3D9EB8 *self) {
    if (self->unk1A & 0x10) {
        S3D9EB8_60 *value = &self->unk60;
        if (self->unk18 & 2) {
            if (value->unk0 >= 0) {
                func_00460EE4(D_006E4EF0.unk1200, value->unk0, 0);
            }
            value->unk0 = -1;
            self->unk1A = self->unk1A & -0x11;
        }
    }
}

void func_003DB0A0(s32 arg0) {}

void func_003DB0A8(s32 arg0) {
    func_0032DBE4((void *)(arg0 + 0xC0));
}

struct S3DB0C4 { PAD(0, 0x1DC); void *unk1DC; };
void func_003DB0C4(S3DB0C4 *self, s32 arg1) {
    if (self) {
        self->unk1DC = D_006A5634;
        func_003DB0A0((s32)self);
        func_003DB0A8((s32)self);
        func_0032DB24((char *)self + 0xC0, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3DB5B0 {
    PAD(0, 0x28);
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
S3DB5B0 *func_003DB5B0(S3DB5B0 *self) {
    self->unk28 = 0.0f;
    self->unk2C = 0.0f;
    self->unk30 = 0.0f;
    self->unk34 = 0.0f;
    self->unk38 = 0.0f;
    self->unk3C = 0.0f;
    self->unk40 = 0.0f;
    self->unk44 = 0.0f;
    return self;
}

struct S3DB5DC { void *unk0; };
void func_003DB5DC(S3DB5DC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA11C;
        D_00678F84 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3DB700 { PAD(0, 8); s32 unk8; };
void func_003DB700(S3DB700 *self) {
    for (s32 i = 0; i < self->unk8; i++) {
        func_003DB250((char *)((char *)self + 0xC) + i * 80);
    }
}

struct S5D8024 { void *unk0; };
void func_005D8024(S5D8024 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA11C;
        D_00678F84 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
