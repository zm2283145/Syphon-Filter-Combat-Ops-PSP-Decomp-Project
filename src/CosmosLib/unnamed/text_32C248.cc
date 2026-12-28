/* Part of an original object file of CosmosLib that starts at 0x32C248 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00630B60[];
extern char D_00630D18[];
extern u8 D_00661700;
extern s8 D_00661714;
extern s8 D_00661A38;
extern char D_00661A3C[];
extern f32 D_00661A58;
extern f32 D_00661AB0;
extern void *D_00661AF0;
extern void *D_00661AF4;
extern char D_00661AF8[];
extern s32 D_00673194;
extern char D_006A2504[];
extern char D_006A66A8[];
extern char D_006C9090[];
extern char D_006C90B8[];
extern char D_006C90F0[];
extern s32 D_006CCC74;
extern char D_006CCC78[];
extern char D_006EA360[];
extern char D_006EC338[];
extern char D_006EF080[];
extern void *D_006FA1A4;
extern s32 D_00718B28;
extern char D_00718FC0[];
void func_0032CBD4(void *, void *);
void func_0032D3D4(void *, s32);
s32 func_0032D75C(void *, void *);
struct S32D850;
void func_0032D850(S32D850 *self);
s32 func_0032DA10(void *, s32);
struct S32F02C;
void func_0032F02C(S32F02C *self, s32 arg1);
void func_003315EC(void *);
void func_003339F8(void *, void *, f32);
void func_003349B4(void *, void *, s32);
struct S334B00;
struct S334B00_arg1;
void func_00334B00(S334B00 *self, S334B00_arg1 *arg1);
void func_00334B34(void *);
struct S33A940;
S33A940 *func_0033A940(S33A940 *self);
struct S33A9B0;
S33A9B0 *func_0033A9B0(S33A9B0 *self);
void func_0033B6AC(void *, void *, s32, s32, s32);
void func_0033C0E0(void *, f32);
void func_0033C2E4(void *, s32, void *, void *, void *, s32, f32);
struct S33ECCC;
void func_0033ECCC(S33ECCC *self);
s32 func_0033F508(void);
s32 func_0033F510(void);
void func_00341BC4(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
s32 func_00408950(void *);
s32 func_00408974(void *, void *);
void func_00408E6C(void *, s32, void *);
void func_0045D500(void *);
void *func_00468F08(void *);
void func_004A96E0(void *);
void func_005D3B80(void *, s32);
s32 func_00605A58(s32, s32, s32);
s32 func_00605A68(s32);
void func_00605A80(void);
s32 func_00605A88(s32, s32, s32);
s32 func_00605A90(s32);
s32 func_00605A98(s32, void *);
s32 func_00605AA8(void);
s32 func_00605AC8(void *);
s32 func_00605AD0(void);
s32 func_00605AD8(s32, s32, s32);

s32 func_0032CB4C(s32 arg0) {
    return arg0;
}

struct S32CF6C {
    s32 unk0;
    PAD(4, 0xE30);
    s32 unkE30;
    s32 unkE34;
    f32 unkE38;
    f32 unkE3C;
    f32 unkE40;
};
S32CF6C *func_0032CF6C(S32CF6C *self, s32 arg1, void *arg2) {
    self->unk0 = arg1;
    self->unkE30 = -1;
    self->unkE34 = -1;
    self->unkE38 = 0.0f;
    self->unkE3C = 0.0f;
    self->unkE40 = 1.0f;
    func_0032CBD4(self, arg2);
    return self;
}

struct S32CFC4 { PAD(0, 0xE30); s32 unkE30; s32 unkE34; f32 unkE38; };
void func_0032CFC4(S32CFC4 *self, s32 arg1, f32 f0) {
    if (arg1 != self->unkE30) {
        self->unkE34 = self->unkE30;
        self->unkE30 = arg1;
    }
    self->unkE38 = f0;
}

struct S32D284 { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; };
void func_0032D284(S32D284 *self) {
    self->unk0 = 0x7FFF;
    self->unk2 = 0x7FFF;
    self->unk4 = 0x7FFF;
    self->unk6 = -0x7FFF;
    self->unk8 = -0x7FFF;
    self->unkA = -0x7FFF;
}

struct S32D2C4 { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; };
struct S32D2C4_arg1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
void func_0032D2C4(S32D2C4 *self, S32D2C4_arg1 *arg1, s32 arg2) {
    self->unk0 = (s32)(arg1->unk0 * (f32)arg2);
    self->unk2 = (s32)(arg1->unk4 * (f32)arg2);
    self->unk4 = (s32)(arg1->unk8 * (f32)arg2);
    self->unk6 = (s32)(arg1->unk10 * (f32)arg2);
    self->unk8 = (s32)(arg1->unk14 * (f32)arg2);
    self->unkA = (s32)(arg1->unk18 * (f32)arg2);
}

void func_0032D4EC(void) {
    D_00661714 = 0;
}

struct S32D850 {
    s32 unk0;
    s32 unk4;
    PAD(8, 0xC);
    s32 unkC;
    s8 unk10;
    s8 unk11;
    PAD(0x12, 0x94);
    s32 unk94;
};
void func_0032D850(S32D850 *self) {
    self->unk0 = -1;
    self->unk4 = 0;
    self->unk94 = 0;
    self->unk11 = 0;
    self->unk10 = 0;
    self->unkC = 0;
}

void func_0032D870(s32 self, s32 arg1, s32 arg2, s32 arg3) {
    func_0032D850((S32D850 *)self);
}

struct S32DC90 { PAD(0, 8); s32 unk8; s32 unkC; s8 unk10; PAD(0x11, 0x94); s32 unk94; };
s32 func_0032DC90(S32DC90 *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 result = 0;
    if (self->unk8 > 0) {
        self->unkC = arg2;
        self->unk94 = arg1;
        self->unk10 = 0;
        result = func_0032DA10(self, arg3);
    }
    return result;
}

struct S32DCE0 { s32 unk0; };
s32 func_0032DCE0(S32DCE0 *self, s32 arg1, s32 arg2) {
    s32 result = -1;
    if (!D_00661700) {
        result = func_00605A58(self->unk0, arg1, arg2);
    }
    return result;
}

struct S32DD20 { PAD(0, 8); s32 unk8; };
s32 func_0032DD20(S32DD20 *self) {
    return self->unk8;
}

struct S32DD28 { PAD(0, 8); s32 unk8; };
s32 func_0032DD28(S32DD28 *self) {
    return self->unk8;
}

struct S32DD30 { PAD(0, 0x94); s32 unk94; };
s32 func_0032DD30(S32DD30 *self) {
    return self->unk94;
}

s32 func_0032DD38(s32 arg0) {
    return 1;
}

struct S32E124_local { s8 unk0; PAD(1, 0x100); };
bool func_0032E124(s32 arg0) {
    S32E124_local local;
    func_0032D3D4(&local, arg0);
    if (local.unk0) {
        return !func_00605AC8(&local);
    }
    return 0;
}

struct S32E164_local { char unk0[88]; };
s32 func_0032E164(s32 arg0, void *arg1) {
    S32E164_local local;
    s32 value = func_00605A98(arg0, &local);
    s32 result;
    if (!value) {
        result = func_0032D75C(arg1, &local);
    } else {
        result = value;
    }
    return result;
}

s32 func_0032E19C(s32 arg0, s32 arg1) {
    s32 value = 0;
    if (arg1 & 0x200) {
        value = 0x2000;
    }
    return func_00605AD8(arg0, arg1, value);
}

void func_0032E1DC(s32 arg0) {
    func_00605A80();
}

s32 func_0032E1F8(s32 arg0, s32 arg1, s32 arg2) {
    return func_00605A68(arg0);
}

s32 func_0032E214(s32 arg0, s32 arg1) {
    s32 value = 0;
    if (arg1 & 0x200) {
        value = 0x2000;
    }
    return func_00605A88(arg0, arg1, value);
}

s32 func_0032E254(s32 arg0) {
    return func_00605AD0();
}

s32 func_0032E270(s32 arg0, s32 arg1, s32 arg2) {
    return func_00605A90(arg0);
}

s32 func_0032E2AC(s32 arg0, s32 arg1) {
    return func_00605AA8();
}

struct S32E2C8_108 { char unk0[1]; };
struct S32E2C8 { s32 unk0; PAD(4, 0x108); S32E2C8_108 unk108; };
S32E2C8 *func_0032E2C8(S32E2C8 *self) {
    (void)func_0033A9B0((S33A9B0 *)((char *)self + 0x108));
    self->unk0 = 0;
    return self;
}

struct S32EF48_118 { PAD(0, 0x1A0); s32 unk1A0; };
struct S32EF48 { s32 unk0; PAD(4, 0x118); S32EF48_118 *unk118; };
s32 func_0032EF48(S32EF48 *self) {
    if (self->unk0 & 2) {
        if (equal(self->unk118->unk1A0, 2)) {
            return 1;
        }
        return 0;
    }
    if (self->unk0 & 1) {
        return 1;
    }
    return 0;
}

char *func_0032EF98(void) {
    return D_00630B60;
}

struct S32EFA4 { PAD(0, 0x28); void *unk28; };
void func_0032EFA4(S32EFA4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S32F000 { PAD(0, 0x2C); u8 unk2C; };
void func_0032F000(S32F000 *self) {
    writeByte(self->unk2C);
}

struct S32F02C { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
void func_0032F02C(S32F02C *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 1);
}

s32 func_0032F074(void) {
    return D_00718B28;
}

struct S32F13C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_0032F13C(s32 arg0) {
    S32F13C_local local;
    func_003EB70C(&local, D_006EC338);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A2504;
    func_003F96C8(&local);
    func_0032F02C((S32F02C *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S32F29C { void *unk0; };
void func_0032F29C(S32F29C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9090;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S32F2D0 { PAD(0, 0x310); void *unk310; };
void func_0032F2D0(S32F2D0 *self, s32 arg1) {
    if (self) {
        self->unk310 = D_006C90B8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0032F304(s32 arg0) {}

struct S330830 { PAD(0, 0x24); void *unk24; };
void func_00330830(S330830 *self, void *arg1, s32 arg2) {
    if (self->unk24) {
        func_003349B4(self->unk24, arg1, arg2);
    }
}

struct S330864 { PAD(0, 0x24); s32 unk24; };
void func_00330864(S330864 *self, s32 arg1) {
    if (self->unk24) {
        func_00334B00((S334B00 *)self->unk24, (S334B00_arg1 *)arg1);
    }
}

s32 func_00330898(s32 arg0) {
    return arg0 + 0x100;
}

struct S3308A0 { PAD(0, 0x110); s8 unk110; };
bool func_003308A0(S3308A0 *self) {
    return (self->unk110 & 2) != 0;
}

struct S3308B0 { PAD(0, 0x138); f32 unk138; };
f32 func_003308B0(S3308B0 *self) {
    return self->unk138;
}

struct S3308B8 { PAD(0, 0x13C); f32 unk13C; };
f32 func_003308B8(S3308B8 *self) {
    return self->unk13C;
}

struct S3308C0 { PAD(0, 0x140); f32 unk140; };
f32 func_003308C0(S3308C0 *self) {
    return self->unk140;
}

struct S3308C8 { PAD(0, 0x144); f32 unk144; };
f32 func_003308C8(S3308C8 *self) {
    return self->unk144;
}

struct S3308D0 { PAD(0, 0x14C); f32 unk14C; };
f32 func_003308D0(S3308D0 *self) {
    return self->unk14C;
}

struct S3310F8_arg0_70 { PAD(0, 0x28); f32 unk28; };
struct S3310F8_arg0 { PAD(0, 0x70); S3310F8_arg0_70 unk70; };
bool func_003310F8(S3310F8_arg0 *arg0) {
    S3310F8_arg0_70 *value2 = &arg0->unk70;
    return value2->unk28 != 1.0f;
}

struct S331124 { PAD(0, 0xF0); s8 unkF0; };
s32 func_00331124(S331124 *self) {
    return self->unkF0 & 1;
}

struct S3313A0 { PAD(0, 0x20); s32 unk20; };
bool func_003313A0(S3313A0 *self) {
    return self->unk20 != 0;
}

struct S3313AC { PAD(0, 0x20); s32 unk20; };
s32 func_003313AC(S3313AC *self) {
    return self->unk20;
}

struct S3313B4 { PAD(0, 0x20); s32 unk20; };
s32 func_003313B4(S3313B4 *self) {
    return self->unk20;
}

struct S331804 {
    PAD(0, 0x78);
    s32 unk78;
    s16 unk7C;
    s16 unk7E;
    s32 unk80;
    s16 unk84;
    s16 unk86;
    s32 unk88;
    s16 unk8C;
    s16 unk8E;
};
S331804 *func_00331804(S331804 *self) {
    func_0045D500((char *)self + 0x44);
    self->unk7C = 0;
    self->unk7E = 0;
    self->unk78 = 0;
    self->unk84 = 0;
    self->unk86 = 0;
    self->unk80 = 0;
    self->unk8C = 0;
    self->unk8E = 0;
    self->unk88 = 0;
    func_003315EC(self);
    return self;
}

void func_00333B8C(void *self, void *arg1, f32 f0) {
    func_003339F8(self, arg1, f0);
}

struct S333EC4 { PAD(0, 4); f32 unk4; };
void func_00333EC4(S333EC4 *self, f32 f0) {
    self->unk4 = f0;
}

struct S333ECC { PAD(0, 4); f32 unk4; };
f32 func_00333ECC(S333ECC *self) {
    return self->unk4;
}

struct S333ED4 { PAD(0, 0xC); f32 unkC; };
void func_00333ED4(S333ED4 *self, f32 f0) {
    self->unkC = f0;
}

bool func_00333F48(void) {
    return D_00673194 != 0;
}

struct S334960 { PAD(0, 2); s8 unk2; PAD(3, 0x20); f32 unk20; f32 unk24; f32 unk28; };
struct S334960_arg1 { f32 unk0; f32 unk4; f32 unk8; };
void func_00334960(S334960 *self, S334960_arg1 *arg1) {
    self->unk20 = arg1->unk0;
    self->unk24 = arg1->unk4;
    f32 value = arg1->unk8;
    self->unk2 = 1;
    self->unk28 = value;
}

struct S334B00 { PAD(0, 2); s8 unk2; PAD(3, 0x30); f32 unk30; f32 unk34; f32 unk38; };
struct S334B00_arg1 { f32 unk0; f32 unk4; f32 unk8; };
void func_00334B00(S334B00 *self, S334B00_arg1 *arg1) {
    self->unk30 = arg1->unk0;
    self->unk34 = arg1->unk4;
    f32 value = arg1->unk8;
    self->unk2 = 1;
    self->unk38 = value;
}

struct S334B24 { PAD(0, 2); s8 unk2; PAD(3, 0x3C); f32 unk3C; };
void func_00334B24(S334B24 *self, f32 f0) {
    self->unk3C = f0;
    self->unk2 = 1;
}

struct S334B88 { PAD(0, 2); s8 unk2; PAD(3, 0x2C); f32 unk2C; };
void func_00334B88(S334B88 *self, f32 f0) {
    self->unk2C = f0;
    self->unk2 = 1;
    func_00334B34(self);
}

struct S334BAC { PAD(0, 2); s8 unk2; PAD(3, 0x40); f32 unk40; };
void func_00334BAC(S334BAC *self, f32 f0) {
    self->unk40 = f0;
    self->unk2 = 1;
}

struct S334BBC { PAD(0, 2); s8 unk2; PAD(3, 0x44); f32 unk44; };
void func_00334BBC(S334BBC *self, f32 f0) {
    self->unk44 = f0;
    self->unk2 = 1;
    func_00334B34(self);
}

void func_0033A92C(void) {
    D_006FA1A4 = D_00630D18;
}

struct S33A940 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s8 unk14; };
S33A940 *func_0033A940(S33A940 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    return self;
}

char *func_0033A960(void) {
    if (!D_006CCC74) {
        D_006CCC74 = 1;
        (void)func_0033A940((S33A940 *)D_006CCC78);
        func_004A96E0(D_00661A3C);
    }
    return D_006CCC78;
}

struct S33A9B0 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; };
S33A9B0 *func_0033A9B0(S33A9B0 *self) {
    self->unk0 = 0;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unkC = 0;
    return self;
}

void func_0033BA34(void *self, void *arg1, s32 arg2) {
    func_0033B6AC(self, arg1, 0, 0, arg2);
}

struct S33BA58_arg1_108 { PAD(0, 0xC); u8 unkC; };
struct S33BA58_arg1 { PAD(0, 0x108); S33BA58_arg1_108 unk108; };
s32 func_0033BA58(s32 arg0, S33BA58_arg1 *arg1) {
    S33BA58_arg1_108 *value = &arg1->unk108;
    s32 result = 0;
    if (value->unkC) {
        result = 1;
    }
    return result;
}

struct S33BA74 { PAD(0, 0x14); s8 unk14; };
void func_0033BA74(S33BA74 *self) {
    self->unk14 = 1;
}

struct S33BA80 { PAD(0, 0xC); s32 unkC; };
void func_0033BA80(S33BA80 *self, s32 arg1) {
    self->unkC = arg1;
    D_00661A38 = 1;
}

void func_0033BE24(void) {}

void func_0033BE2C(void) {}

s32 func_0033BE34(void) {
    return 0;
}

void func_0033BE3C(void) {}

void func_0033C148(s32 arg0, f32 f0) {
    func_0033C0E0((void *)(arg0 + 0xB0), f0);
}

f32 func_0033C164(s32 arg0) {
    return D_00661A58;
}

void func_0033C628(void *self, s32 arg1, void *arg2, void *arg3, u8 arg4, f32 f0) {
    func_0033C2E4(self, arg1, arg2, arg2, arg3, arg4, f0);
}

struct S33C64C { PAD(0, 0x50); void *unk50; };
void func_0033C64C(S33C64C *self, s32 arg1) {
    if (self) {
        self->unk50 = D_006C90F0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S33D0D4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0033D0D4(S33D0D4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0033D0F0(void) {
    return 1;
}

void func_0033D0F8(void) {}

void func_0033D100(void) {}

s32 func_0033D108(void) {
    return 1;
}

void func_0033D110(void) {}

s32 func_0033D118(void) {
    return 0;
}

s32 func_0033D120(void) {
    return 0;
}

struct S33D128 { PAD(0, 0x2C); s8 unk2C; };
void func_0033D128(S33D128 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S33D138 { PAD(0, 0x2C); s8 unk2C; };
void func_0033D138(S33D138 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S33D14C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0033D14C(S33D14C *self) {
    return self->unk2C & 1;
}

s32 func_0033D158(void) {
    return 0;
}

void func_0033D160(void) {}

s32 func_0033D168(void) {
    return 0;
}

s32 func_0033D170(void) {
    return 0;
}

s32 func_0033D178(void) {
    return 0;
}

s32 func_0033D180(void) {
    return 0;
}

s32 func_0033D188(void) {
    return 0;
}

s32 func_0033D190(void) {
    return 0;
}

void func_0033D198(void) {}

struct S33D1A0 { PAD(0, 0x2D); s8 unk2D; };
void func_0033D1A0(S33D1A0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S33D1FC { PAD(0, 0x3C); s32 unk3C; };
void *func_0033D1FC(S33D1FC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S33D21C_data { PAD(0, 0x14); };
struct S33D21C : Virtuals<S33D21C_data, 51> { virtual void v52(); };
void func_0033D21C(S33D21C *self) {
    self->v52();
}

s32 func_0033D248(void) {
    return 0;
}

struct S33D250_data { PAD(0, 0x14); };
struct S33D250 : Virtuals<S33D250_data, 55> { virtual void v56(s32, s32); };
void func_0033D250(S33D250 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S33D280_data { PAD(0, 0x14); };
struct S33D280 : Virtuals<S33D280_data, 62> { virtual void v63(s32); };
void func_0033D280(S33D280 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0033D2AC(void) {
    return 0;
}

s32 func_0033D2B4(void) {
    return 0;
}

f32 func_0033D2BC(void) {
    return 1.0f;
}

s32 func_0033D2C8(void) {
    return 0;
}

s32 func_0033D2D0(void) {
    return 1;
}

s32 func_0033D2D8(void) {
    return 0;
}

f32 func_0033D2E0(void) {
    return 0.0f;
}

void func_0033D2E8(void) {}

s32 func_0033D2F0(void) {
    return -1;
}

s32 func_0033D2F8(void) {
    return 1;
}

struct S33D300 { PAD(0, 0x20); f32 unk20; };
s32 func_0033D300(S33D300 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0033D320(void) {
    return 0.0f;
}

void func_0033D328(void) {}

void func_0033D330(void) {}

void func_0033D338(void) {}

void func_0033D340(void) {}

s32 func_0033D348(void) {
    return 0;
}

void func_0033D350(void) {}

void func_0033D358(void) {}

bool func_0033D360(s32 arg0) {
    return (arg0 + 1) != 0;
}

struct S33E898 {
    PAD(0, 0x32);
    u16 unk32;
    PAD(0x34, 0x38);
    void *unk38;
    PAD(0x3C, 0x4C);
    void *unk4C;
};
void func_0033E898(S33E898 *self) {
    void *value = self->unk4C;
    if (value) {
        u16 value2 = self->unk32;
        func_00408E6C(value, value2, func_00468F08(self->unk38));
    }
}

struct S33EA64 { PAD(0, 0x54); f32 unk54; };
void func_0033EA64(S33EA64 *self, f32 f0) {
    self->unk54 = f0;
}

struct S33EA6C { PAD(0, 0x4C); s32 unk4C; PAD(0x50, 0x61); s8 unk61; };
void func_0033EA6C(S33EA6C *self) {
    if (!self->unk4C) {
        self->unk61 = 1;
    }
    func_00341BC4(self);
}

struct S33ECCC_data { PAD(0, 0x14); };
struct S33ECCC_table : Virtuals<S33ECCC_data, 22> { virtual void v23(); virtual void v24(); };
struct S33ECCC : S33ECCC_table { PAD(0x18, 0x50); f32 unk50; };
void func_0033ECCC(S33ECCC *self) {
    self->unk50 = 0.0f;
    self->v24();
    self->v23();
}

struct S33ED24 { PAD(0, 0x50); f32 unk50; PAD(0x54, 0x60); s8 unk60; };
void func_0033ED24(S33ED24 *self) {
    self->unk60 = 1;
    self->unk50 = 0.0f;
    func_0033ECCC((S33ECCC *)self);
}

struct S33ED78 { PAD(0, 0x4C); void *unk4C; };
s32 func_0033ED78(S33ED78 *self) {
    s32 result = 0;
    if (self->unk4C) {
        result = func_00408950(self->unk4C);
    }
    return result;
}

struct S33EDA0 { PAD(0, 0x4C); void *unk4C; };
s32 func_0033EDA0(S33EDA0 *self, void *arg1) {
    s32 result = 0;
    if (self->unk4C) {
        result = func_00408974(self->unk4C, arg1);
    }
    return result;
}

void func_0033F070(void) {
    D_00661AB0 = 32.0f;
}

char *func_0033F084(void) {
    return D_00718FC0;
}

f32 func_0033F090(void) {
    return 1.0f;
}

char *func_0033F09C(void) {
    return D_00718FC0;
}

char *func_0033F0A8(void) {
    return D_00718FC0;
}

s32 func_0033F160(s32 arg0) {
    return arg0;
}

void func_0033F4D4(void) {
    D_00661AF0 = (void *)func_0033F508;
}

void func_0033F4F4(void) {
    D_00661AF4 = (void *)func_0033F510;
}

s32 func_0033F508(void) {
    return 0;
}

s32 func_0033F510(void) {
    return 0;
}

void func_0033F518(void) {
    func_005D3B80(D_006EF080, 0x200);
    func_004A96E0(D_00661AF8);
}

}
