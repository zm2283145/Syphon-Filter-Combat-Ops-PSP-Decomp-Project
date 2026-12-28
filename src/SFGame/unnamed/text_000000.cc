/* Part of an original object file of SFGame that starts at 0x000000 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_00606EC8[];
extern char D_00606EE0[];
extern s32 D_00651800;
extern s32 D_00661AF0;
extern char D_00672BA8[];
extern s32 D_00672DDC;
extern char D_006A66A8[];
extern char D_006C15C0[];
extern char D_006C15E0[];
extern char D_006C15F0[];
extern char D_006C1600[];
extern char D_006C1610[];
extern s32 D_006E4A94;
extern char D_006E4A98[];
struct S9B8;
void func_000009B8(S9B8 *self, s32 arg1);
void func_00000AE4(s32 arg0);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_00605D90(void);

void func_00000500(s32 arg0) {
    func_00605D90();
}

char *func_00000924(void) {
    return D_00606EE0;
}

struct S930 { PAD(0, 0x28); void *unk28; };
void func_00000930(S930 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S98C { PAD(0, 0x2C); u8 unk2C; };
void func_0000098C(S98C *self) {
    writeByte(self->unk2C);
}

struct S9B8 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
void func_000009B8(S9B8 *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    if (arg1) {
        self->unk20 = 1;
        ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 1);
    }
}

s32 func_00000A1C(void) {
    return D_006E4A94;
}

struct SAE4_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_00000AE4(s32 arg0) {
    SAE4_local local;
    func_003EB70C(&local, D_006E4A98);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00672BA8;
    func_003F96C8(&local);
    func_000009B8((S9B8 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00000B54(void) {
    D_00651800 = func_003F95A4((void *)func_00000AE4, &D_006E4A94, D_00606EC8, 1);
    *(s32 *)D_006E4A98 = (s32)D_00606EC8;
}

struct SCB0 { void *unk0; };
void func_00000CB0(SCB0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C15C0;
        D_00672DDC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SCEC { void *unk0; };
void func_00000CEC(SCEC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C15C0;
        D_00672DDC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1094 { PAD(0, 0x30); void *unk30; };
void func_00001094(S1094 *self, s32 arg1) {
    if (self) {
        self->unk30 = D_006C15E0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1294 { PAD(0, 0x40); void *unk40; };
void func_00001294(S1294 *self, s32 arg1) {
    if (self) {
        self->unk40 = D_006C15F0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00001558(void) {}

void func_00001560(void) {}

struct S15A4 { PAD(0, 0x40); void *unk40; };
void func_000015A4(S15A4 *self, s32 arg1) {
    if (self) {
        self->unk40 = D_006C1600;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00001840(void) {}

void func_00001848(void) {}

struct S188C { PAD(0, 0x10); void *unk10; };
void func_0000188C(S188C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C1610;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00001AD8(void) {}

void func_00001AE0(void) {}

struct S1AE8_arg1 { f32 unk0; };
struct S1AE8_arg3 { f32 unk0; };
struct S1AE8_arg2 { f32 unk0; };
void func_00001AE8(s32 arg0, S1AE8_arg1 *arg1, S1AE8_arg2 *arg2, S1AE8_arg3 *arg3, f32 f0) {
    arg1->unk0 = (arg3->unk0 - arg2->unk0) * f0;
}

struct S5B9E7C_arg1 { vec4 unk0; };
struct S5B9E7C_arg0_60 { vec4 unk0; };
struct S5B9E7C_arg0_70 { vec4 unk0; };
struct S5B9E7C_arg0 { PAD(0, 0x60); S5B9E7C_arg0_60 unk60; S5B9E7C_arg0_70 unk70; };
struct S5B9E7C_arg2 { vec4 unk0; };
void func_005B9E7C(S5B9E7C_arg0 *arg0, S5B9E7C_arg1 *arg1, S5B9E7C_arg2 *arg2) {
    S5B9E7C_arg0_60 *value = &arg0->unk60;
    arg1->unk0 = value->unk0;
    S5B9E7C_arg0_70 *value2 = &arg0->unk70;
    arg2->unk0 = value2->unk0;
}

struct S5B9FEC_arg1 { vec4 unk0; };
struct S5B9FEC_arg0_60 { vec4 unk0; };
struct S5B9FEC_arg0_70 { vec4 unk0; };
struct S5B9FEC_arg0 { PAD(0, 0x60); S5B9FEC_arg0_60 unk60; S5B9FEC_arg0_70 unk70; };
struct S5B9FEC_arg2 { vec4 unk0; };
void func_005B9FEC(S5B9FEC_arg0 *arg0, S5B9FEC_arg1 *arg1, S5B9FEC_arg2 *arg2, f32 f0) {
    S5B9FEC_arg0_60 *value = &arg0->unk60;
    arg1->unk0 = value->unk0;
    S5B9FEC_arg0_70 *value2 = &arg0->unk70;
    arg2->unk0 = value2->unk0;
}

struct S5BA120_arg1 { f32 unk0; };
struct S5BA120 { PAD(0, 0x1C); f32 unk1C; f32 unk20; };
struct S5BA120_arg2 { f32 unk0; };
void func_005BA120(S5BA120 *self, S5BA120_arg1 *arg1, S5BA120_arg2 *arg2, f32 f0) {
    arg1->unk0 = self->unk1C;
    arg2->unk0 = self->unk20;
}

struct S5BA320_C_8 { PAD(0, 4); void *unk4; };
struct S5BA320_C { PAD(0, 4); void *unk4; S5BA320_C_8 *unk8; };
struct S5BA320_4 { PAD(0, 8); void *unk8; void *unkC; };
struct S5BA320 { PAD(0, 4); S5BA320_4 *unk4; PAD(8, 0xC); S5BA320_C *unkC; };
struct S5BA320_arg1 { void *unk0; };
void func_005BA320(S5BA320 *self, S5BA320_arg1 *arg1) {
    S5BA320_C *value2 = self->unkC;
    S5BA320_C_8 *value = value2->unk8;
    self->unkC = (S5BA320_C *)value;
    if (value) {
        value2->unk8->unk4 = self;
    }
    value2->unk4 = self->unk4;
    if ((s32)self == (s32)arg1->unk0) {
        arg1->unk0 = value2;
    } else {
        S5BA320_4 *value3 = self->unk4;
        if ((s32)self == (s32)value3->unk8) {
            value3->unk8 = value2;
        } else {
            value3->unkC = value2;
        }
    }
    value2->unk8 = (S5BA320_C_8 *)self;
    self->unk4 = (S5BA320_4 *)value2;
}

struct S5BA374_8_C { PAD(0, 4); void *unk4; };
struct S5BA374_8 { PAD(0, 4); void *unk4; PAD(8, 0xC); S5BA374_8_C *unkC; };
struct S5BA374_4 { PAD(0, 8); void *unk8; void *unkC; };
struct S5BA374 { PAD(0, 4); S5BA374_4 *unk4; S5BA374_8 *unk8; };
struct S5BA374_arg1 { void *unk0; };
void func_005BA374(S5BA374 *self, S5BA374_arg1 *arg1) {
    S5BA374_8 *value2 = self->unk8;
    S5BA374_8_C *value = value2->unkC;
    self->unk8 = (S5BA374_8 *)value;
    if (value) {
        value2->unkC->unk4 = self;
    }
    value2->unk4 = self->unk4;
    if ((s32)self == (s32)arg1->unk0) {
        arg1->unk0 = value2;
    } else {
        S5BA374_4 *value3 = self->unk4;
        if ((s32)self == (s32)value3->unkC) {
            value3->unkC = value2;
        } else {
            value3->unk8 = value2;
        }
    }
    value2->unkC = (S5BA374_8_C *)self;
    self->unk4 = (S5BA374_4 *)value2;
}

}
