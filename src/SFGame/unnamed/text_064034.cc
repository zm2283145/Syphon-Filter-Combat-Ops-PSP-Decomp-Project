/* Part of an original object file of SFGame that starts at 0x064034 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R20E494 { s32 unk0; };
struct P672E6C { PAD(0, 0x10); u8 unk10; };
struct G6E4EF0 { PAD(0, 0x220); s32 unk220; };
struct P672E68_data { PAD(0, 0x88); };
struct P672E68 : Virtuals<P672E68_data, 7> { virtual void v8(); };

extern char D_0060B394[];
extern char D_0060B3A4[];
extern char D_0060B3B4[];
extern char D_0060B3C4[];
extern char D_0060B3D4[];
extern char D_0060B3E4[];
extern char D_0060B3F0[];
extern char D_0060B3FC[];
extern char D_0060B404[];
extern char D_0060B410[];
extern char D_0060B41C[];
extern char D_0060B42C[];
extern char D_0060B43C[];
extern char D_0060B44C[];
extern char D_0060B458[];
extern char D_0060B4C8[];
extern char D_0060B8AC[];
extern char D_0060B8B8[];
extern f32 D_00652F98;
extern char D_00652FA8[];
extern s32 D_00661AF0;
extern s32 D_0066DC14;
extern void *D_00672E60;
extern P672E68 *D_00672E68;
extern P672E6C *D_00672E6C;
extern s32 D_006738CC;
extern void *D_006787F0;
extern char D_0067B4A0[];
extern char D_0067CB50[];
extern char D_006A66A8[];
extern char D_006C39E0[];
extern char D_006C3A04[];
extern char D_006C3A14[];
extern char D_006C3A3C[];
extern char D_006C3A4C[];
extern G6E4EF0 D_006E4EF0;
extern char D_006EA360[];
extern char D_006EEFA0[];
extern char D_006EF074[];
void func_000026A0(void *, void *, s32);
void func_0000315C(void *, s32, void *, s32);
void func_000658C4(void *, s32);
void func_00065924(void *, s32);
void func_00065E30(void *, s32, void *);
void func_00065F48(void *, s32);
void func_00065FB8(void *, s32);
void func_00066008(void *, void *, void *, s32, s32, s32, s32);
void func_000663F4(void *, void *, void *, s32, s32);
void func_000665B8(void *, s32, void *, s32);
void func_00066640(void *, void *, void *, s32);
void func_00066720(void *, s32, void *);
void func_000667BC(void *, s32, void *);
void func_000668E4(void *, void *, void *, s32, s32, s32, s32);
void func_00066B0C(void *, void *);
void func_00066BDC(void *, void *);
void func_00066CAC(void *);
void func_00066D18(void *, s32, s32);
void func_00066EC0(void *, s32);
void func_00066F44(void *, s32, s32);
void func_00067020(void *, s32);
struct S670EC;
void func_000670EC(S670EC *self, s32 arg1, void *arg2);
void func_000671B4(void *, s32, void *);
struct S67318;
void func_00067318(S67318 *self, void *arg1);
void func_0006738C(void *, s32);
void func_00067588(void *);
void func_000675B8(void *);
void func_000675E8(void *, s32);
struct S6766C;
void func_0006766C(S6766C *self, void *arg1);
struct S676E0;
void func_000676E0(S676E0 *self, void *arg1);
struct S67754;
void func_00067754(S67754 *self, void *arg1);
struct S677C8;
void func_000677C8(S677C8 *self, void *arg1);
struct S6783C;
void func_0006783C(S6783C *self, void *arg1, s32 arg2);
struct S6791C;
void func_0006791C(S6791C *self, s32 arg1, void *arg2);
struct S6797C;
void func_0006797C(S6797C *self, s32 arg1, void *arg2);
struct S679DC;
void func_000679DC(S679DC *self, s32 arg1, s32 arg2);
struct S67A20;
void func_00067A20(S67A20 *self, s32 arg1, s32 arg2);
struct S67AD4;
void func_00067AD4(S67AD4 *self, f32 f0);
void func_000792D8(void *, void *, void *);
void func_0007B548(void *, s32, void *, void *, s32, s32, s32, s32);
void func_0007B83C(void *, s32);
void func_001FC71C(void *, s32);
s32 func_001FC7AC(void *, s32);
R20E494 *func_0020E494(s32);
void func_0033E398(void *, void *, s32);
void func_0033E478(void *, s32);
void func_0033E634(void *, f32);
s32 func_0033ED78(void *);
s32 func_0033EDA0(void *, void *);
s32 func_00341CCC(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);
void func_0045D500(void *);
void func_004A96E0(void *);

struct S6418C {
    PAD(0, 4);
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    PAD(0xA, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    s32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    PAD(0x2C, 0x30);
    u8 unk30;
    PAD(0x31, 0x34);
    f32 unk34;
};
s32 func_0006418C(S6418C *self) {
    void *value = D_00672E60;
    func_000026A0(value, D_0060B394, self->unk4);
    func_000026A0(value, D_0060B3A4, self->unk6);
    func_000026A0(value, D_0060B3B4, self->unk5);
    func_000026A0(value, D_0060B3C4, self->unk7);
    func_000026A0(value, D_0060B3D4, self->unk8);
    func_000026A0(value, D_0060B3E4, self->unk9);
    func_000026A0(value, D_0060B3F0, (s32)(self->unk10 * 100.0f));
    func_000026A0(value, D_0060B3FC, (s32)(self->unk14 * 100.0f));
    func_000026A0(value, D_0060B404, (s32)(self->unk18 * 100.0f));
    func_000026A0(value, D_0060B410, (s32)(self->unk20 * 100.0f));
    func_000026A0(value, D_0060B41C, (s32)(self->unk24 * 100.0f));
    func_000026A0(value, D_0060B42C, (s32)(self->unk28 * 100.0f));
    func_000026A0(value, D_0060B43C, self->unk30);
    func_000026A0(value, D_0060B44C, (s32)(self->unk34 * 100.0f));
    func_000026A0(value, D_0060B458, self->unk1C);
    if (!D_00672E6C->unk10) {
        func_0000315C(value, 0, 0, 0);
    }
    return 1;
}

struct S64D74 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00064D74(S64D74 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00064D90(void) {
    return 1;
}

s32 func_00064D98(void) {
    return 1;
}

void func_00064DA0(void) {}

s32 func_00064DA8(void) {
    return 0;
}

s32 func_00064DB0(void) {
    return 0;
}

struct S64DB8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00064DB8(S64DB8 *self) {
    return self->unk2C & 1;
}

s32 func_00064DC4(void) {
    return 0;
}

void func_00064DCC(void) {}

s32 func_00064DD4(void) {
    return 0;
}

s32 func_00064DDC(void) {
    return 0;
}

s32 func_00064DE4(void) {
    return 0;
}

s32 func_00064DEC(void) {
    return 0;
}

s32 func_00064DF4(void) {
    return 0;
}

s32 func_00064DFC(void) {
    return 0;
}

struct S64E04 { PAD(0, 0x2D); s8 unk2D; };
void func_00064E04(S64E04 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S64E28 { PAD(0, 0x3C); s32 unk3C; };
void *func_00064E28(S64E28 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S64E48_data { PAD(0, 0x14); };
struct S64E48 : Virtuals<S64E48_data, 51> { virtual void v52(); };
void func_00064E48(S64E48 *self) {
    self->v52();
}

s32 func_00064E74(void) {
    return 0;
}

struct S64E7C_data { PAD(0, 0x14); };
struct S64E7C : Virtuals<S64E7C_data, 55> { virtual void v56(s32, s32); };
void func_00064E7C(S64E7C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S64EAC_data { PAD(0, 0x14); };
struct S64EAC : Virtuals<S64EAC_data, 62> { virtual void v63(s32); };
void func_00064EAC(S64EAC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00064ED8(void) {
    return 0;
}

s32 func_00064EE0(void) {
    return 0;
}

f32 func_00064EE8(void) {
    return 1.0f;
}

s32 func_00064EF4(void) {
    return 0;
}

s32 func_00064EFC(void) {
    return 1;
}

s32 func_00064F04(void) {
    return 0;
}

f32 func_00064F0C(void) {
    return 0.0f;
}

void func_00064F14(void) {}

s32 func_00064F1C(void) {
    return -1;
}

s32 func_00064F24(void) {
    return 1;
}

struct S64F2C { PAD(0, 0x20); f32 unk20; };
s32 func_00064F2C(S64F2C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00064F4C(void) {
    return 0.0f;
}

void func_00064F54(void) {}

void func_00064F5C(void) {}

void func_00064F64(void) {}

void func_00064F6C(void) {}

s32 func_00064F74(void) {
    return 0;
}

void func_00064F7C(void) {}

void func_00064F84(void) {}

struct S64FEC { PAD(0, 0x54); f32 unk54; };
void func_00064FEC(S64FEC *self, f32 f0) {
    self->unk54 = f0;
}

struct S64FF4 { PAD(0, 0x14); void *unk14; };
S64FF4 *func_00064FF4(S64FF4 *self, void *arg1, s32 arg2) {
    func_0033E398(self, arg1, arg2);
    self->unk14 = D_0067B4A0;
    return self;
}

struct S65028 { PAD(0, 0x14); void *unk14; };
void func_00065028(S65028 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067B4A0;
        func_0033E478(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S65084_local_10 { char unk0[1]; };
struct S65084_local_2B0 { char unk0[1]; };
struct S65084_local_2E0 { char unk0[1]; };
struct S65084_local {
    PAD(0, 0x10);
    S65084_local_10 unk10;
    PAD(0x11, 0x2B0);
    S65084_local_2B0 unk2B0;
    PAD(0x2B1, 0x2D0);
    s32 unk2D0;
    PAD(0x2D4, 0x2D8);
    void *unk2D8;
    PAD(0x2DC, 0x2E0);
    S65084_local_2E0 unk2E0;
    PAD(0x2E1, 0x5A0);
};
struct S65084 { PAD(0, 0x48); s32 unk48; };
void func_00065084(S65084 *self, f32 f0) {
    S65084_local local;
    func_0033E634(self, f0);
    if (func_0033ED78(self)) {
        if (func_0033EDA0(self, &local) == 1) {
            if (self->unk48 == func_0020E494(40)->unk0 && !(D_006E4EF0.unk220 & 7)) {
                func_0007B548(&local.unk10, 0, D_0060B4C8, 0, 0, 0, 0, 1);
                func_000792D8(&local.unk2B0, &local.unk10, &local);
                local.unk2D0 = 1;
                ((void (*)(void *, s32, s32))D_00661AF0)(&local.unk2B0, D_006738CC, 0);
                local.unk2D8 = D_0067CB50;
                func_0007B83C(&local.unk2E0, 2);
                local.unk2D8 = D_006A66A8;
                func_003EB77C(&local.unk2B0, 0);
                func_0007B83C(&local.unk10, 2);
            }
        }
    }
}

struct S652C0 { PAD(0, 0x2C); s8 unk2C; };
void func_000652C0(S652C0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S652D0 { PAD(0, 0x2C); s8 unk2C; };
void func_000652D0(S652D0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S652E4_arg1 { s32 unk0; s32 unk4; f32 unk8; f32 unkC; f32 unk10; };
struct S652E4_C_4 { s32 unk0; };
struct S652E4_C { s32 unk0; S652E4_C_4 unk4; };
struct S652E4 { PAD(0, 0xC); S652E4_C *unkC; };
void func_000652E4(S652E4 *self, S652E4_arg1 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S652E4_C_4 *value = &self->unkC->unk4;
    self->unkC = (S652E4_C *)value;
    arg1->unk4 = value->unk0;
    S652E4_C_4 *value2 = &self->unkC->unk4;
    self->unkC = (S652E4_C *)value2;
    arg1->unk8 = *(f32 *)&value2->unk0;
    S652E4_C_4 *value3 = &self->unkC->unk4;
    self->unkC = (S652E4_C *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    S652E4_C_4 *value4 = &self->unkC->unk4;
    self->unkC = (S652E4_C *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    self->unkC = (S652E4_C *)((char *)self->unkC + 4);
}

s32 func_00065384(void *self) {
    if (func_001FC7AC(self, -0x1124542)) {
        func_001FC71C(self, 4);
        return 1;
    }
    return 0;
}

void func_00065900(s32 arg0) {
    func_000658C4(D_006787F0, arg0);
}

void func_0006593C(s32 arg0) {
    func_00065924(D_006787F0, arg0);
}

void func_00065F20(s32 arg0, void *arg1) {
    func_00065E30(D_006787F0, arg0, arg1);
}

void func_00065F94(s32 arg0) {
    func_00065F48(D_006787F0, arg0);
}

void func_00065FE4(s32 arg0) {
    func_00065FB8(D_006787F0, arg0);
}

void func_000663B8(void *self, void *arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    func_00066008(D_006787F0, self, arg1, arg2, arg3, arg4, arg5);
}

void func_00066588(void *self, void *arg1, s32 arg2, s32 arg3) {
    func_000663F4(D_006787F0, self, arg1, arg2, arg3);
}

void func_00066614(s32 arg0, void *arg1, s32 arg2) {
    func_000665B8(D_006787F0, arg0, arg1, arg2);
}

void func_000666F4(void *self, void *arg1, s32 arg2) {
    func_00066640(D_006787F0, self, arg1, arg2);
}

void func_00066794(s32 arg0, void *arg1) {
    func_00066720(D_006787F0, arg0, arg1);
}

void func_000668BC(s32 arg0, void *arg1) {
    func_000667BC(D_006787F0, arg0, arg1);
}

void func_00066AD0(void *self, void *arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5) {
    func_000668E4(D_006787F0, self, arg1, arg2, arg3, arg4, arg5);
}

void func_00066BB8(void *self) {
    func_00066B0C(D_006787F0, self);
}

void func_00066C88(void *self) {
    func_00066BDC(D_006787F0, self);
}

void func_00066CF8(void) {
    func_00066CAC(D_006787F0);
}

void func_00066E20(s32 arg0) {
    func_00066D18(D_006787F0, arg0, 0);
}

void func_00066E48(s32 arg0) {
    func_00066D18(D_006787F0, arg0, 1);
}

void func_00066EFC(void) {
    func_00066EC0(D_006787F0, 1);
}

void func_00066F20(void) {
    func_00066EC0(D_006787F0, 0);
}

void func_00066FD0(s32 arg0) {
    func_00066F44(D_006787F0, arg0, 1);
}

void func_00066FF8(s32 arg0) {
    func_00066F44(D_006787F0, arg0, 0);
}

void func_000670A4(void) {
    func_00067020(D_006787F0, 0);
}

void func_000670C8(void) {
    func_00067020(D_006787F0, 1);
}

struct S670EC_3F8_B80 { s32 unk0; s32 unk4; PAD(8, 0xBA4); };
struct S670EC_3F8 { PAD(0, 0xB80); S670EC_3F8_B80 unkB80[1]; };
struct S670EC { PAD(0, 0x3F8); S670EC_3F8 *unk3F8; };
void func_000670EC(S670EC *self, s32 arg1, void *arg2) {
    s32 value = 0;
    if (arg2) {
        value = func_00341CCC(arg2);
    }
    if (!arg1) {
        self->unk3F8->unkB80[value].unk0 = self->unk3F8->unkB80[value].unk0 + 1;
    } else {
        self->unk3F8->unkB80[value].unk4 = self->unk3F8->unkB80[value].unk4 + 1;
    }
}

void func_00067164(void *self) {
    func_000670EC((S670EC *)D_006787F0, 0, self);
}

void func_000672A0(void *self) {
    func_000671B4(D_006787F0, 0, self);
}

void func_000672C8(void *self) {
    func_000671B4(D_006787F0, 1, self);
}

struct S67318_3F8_B88 { s32 unk0; PAD(4, 0xBA4); };
struct S67318_3F8 { PAD(0, 0xB88); S67318_3F8_B88 unkB88[1]; };
struct S67318 { PAD(0, 0x3F8); S67318_3F8 *unk3F8; };
void func_00067318(S67318 *self, void *arg1) {
    if (arg1) {
        s32 value = func_00341CCC(arg1);
        self->unk3F8->unkB88[value].unk0 = self->unk3F8->unkB88[value].unk0 + 1;
    }
}

void func_00067368(void *self) {
    func_00067318((S67318 *)D_006787F0, self);
}

void func_00067444(void) {
    func_0006738C(D_006787F0, 0);
}

void func_0006748C(void) {
    func_0006738C(D_006787F0, 6);
}

void func_000674D4(void) {
    func_0006738C(D_006787F0, 4);
}

void func_000674F8(void) {
    func_0006738C(D_006787F0, 1);
}

void func_0006751C(void) {
    func_0006738C(D_006787F0, 2);
}

void func_00067564(void) {
    func_0006738C(D_006787F0, 8);
}

void func_00067598(void) {
    func_00067588(D_006787F0);
}

void func_000675C8(void) {
    func_000675B8(D_006787F0);
}

void func_00067624(void) {
    func_000675E8(D_006787F0, 0);
}

void func_00067648(void) {
    func_000675E8(D_006787F0, 1);
}

struct S6766C_3F8_B5C { u16 unk0; PAD(2, 0xBA4); };
struct S6766C_3F8 { PAD(0, 0xB5C); S6766C_3F8_B5C unkB5C[1]; };
struct S6766C { PAD(0, 0x3F8); S6766C_3F8 *unk3F8; };
void func_0006766C(S6766C *self, void *arg1) {
    if (arg1) {
        s32 value = func_00341CCC(arg1);
        self->unk3F8->unkB5C[value].unk0 = self->unk3F8->unkB5C[value].unk0 + 1;
    }
}

void func_000676BC(void *self) {
    func_0006766C((S6766C *)D_006787F0, self);
}

struct S676E0_3F8_B5E { u16 unk0; PAD(2, 0xBA4); };
struct S676E0_3F8 { PAD(0, 0xB5E); S676E0_3F8_B5E unkB5E[1]; };
struct S676E0 { PAD(0, 0x3F8); S676E0_3F8 *unk3F8; };
void func_000676E0(S676E0 *self, void *arg1) {
    if (arg1) {
        s32 value = func_00341CCC(arg1);
        self->unk3F8->unkB5E[value].unk0 = self->unk3F8->unkB5E[value].unk0 + 1;
    }
}

void func_00067730(void *self) {
    func_000676E0((S676E0 *)D_006787F0, self);
}

struct S67754_3F8_B60 { s32 unk0; PAD(4, 0xBA4); };
struct S67754_3F8 { PAD(0, 0xB60); S67754_3F8_B60 unkB60[1]; };
struct S67754 { PAD(0, 0x3F8); S67754_3F8 *unk3F8; };
void func_00067754(S67754 *self, void *arg1) {
    if (arg1) {
        s32 value = func_00341CCC(arg1);
        self->unk3F8->unkB60[value].unk0 = self->unk3F8->unkB60[value].unk0 + 1;
    }
}

void func_000677A4(void *self) {
    func_00067754((S67754 *)D_006787F0, self);
}

struct S677C8_3F8_B68 { s32 unk0; PAD(4, 0xBA4); };
struct S677C8_3F8 { PAD(0, 0xB68); S677C8_3F8_B68 unkB68[1]; };
struct S677C8 { PAD(0, 0x3F8); S677C8_3F8 *unk3F8; };
void func_000677C8(S677C8 *self, void *arg1) {
    if (arg1) {
        s32 value = func_00341CCC(arg1);
        self->unk3F8->unkB68[value].unk0 = self->unk3F8->unkB68[value].unk0 + 1;
    }
}

void func_00067818(void *self) {
    func_000677C8((S677C8 *)D_006787F0, self);
}

struct S6783C_3F8_B64 { s32 unk0; PAD(4, 0xBA4); };
struct S6783C_3F8 { PAD(0, 0xB64); S6783C_3F8_B64 unkB64[1]; };
struct S6783C { PAD(0, 0x3F8); S6783C_3F8 *unk3F8; };
void func_0006783C(S6783C *self, void *arg1, s32 arg2) {
    if (arg1) {
        s32 value = func_00341CCC(arg1);
        self->unk3F8->unkB64[value].unk0 = self->unk3F8->unkB64[value].unk0 + arg2;
    }
}

void func_00067898(void *self, s32 arg1) {
    func_0006783C((S6783C *)D_006787F0, self, arg1);
}

struct S678C0 { PAD(0, 0x3F8); s32 unk3F8; };
void func_000678C0(S678C0 *self, s32 arg1, void *arg2) {
    func_0045CA98((void *)(self->unk3F8 + arg1 * 2980), arg2, 0x20);
}

struct S6791C { PAD(0, 0x3F8); s32 unk3F8; };
void func_0006791C(S6791C *self, s32 arg1, void *arg2) {
    func_0045CA98((void *)(self->unk3F8 + arg1 * 2980 + 0x20), arg2, 0x20);
}

void func_00067954(s32 arg0, void *arg1) {
    func_0006791C((S6791C *)D_006787F0, arg0, arg1);
}

struct S6797C { PAD(0, 0x3F8); s32 unk3F8; };
void func_0006797C(S6797C *self, s32 arg1, void *arg2) {
    func_0045CA98((void *)(self->unk3F8 + arg1 * 2980 + 0x40), arg2, 5);
}

void func_000679B4(s32 arg0, void *arg1) {
    func_0006797C((S6797C *)D_006787F0, arg0, arg1);
}

struct S679DC_3F8_48 { s32 unk0; PAD(4, 0xBA4); };
struct S679DC_3F8 { PAD(0, 0x48); S679DC_3F8_48 unk48[1]; };
struct S679DC { PAD(0, 0x3F8); S679DC_3F8 *unk3F8; };
void func_000679DC(S679DC *self, s32 arg1, s32 arg2) {
    self->unk3F8->unk48[arg1].unk0 = arg2;
}

void func_000679F8(s32 arg0, s32 arg1) {
    func_000679DC((S679DC *)D_006787F0, arg0, arg1);
}

struct S67A20_3F8_4C { s32 unk0; PAD(4, 0xBA4); };
struct S67A20_3F8 { PAD(0, 0x4C); S67A20_3F8_4C unk4C[1]; };
struct S67A20 { PAD(0, 0x3F8); S67A20_3F8 *unk3F8; };
void func_00067A20(S67A20 *self, s32 arg1, s32 arg2) {
    self->unk3F8->unk4C[arg1].unk0 = arg2;
}

struct S67A3C_arg1 { s32 unk0; };
void func_00067A3C(s32 self, S67A3C_arg1 *arg1, s32 arg2) {
    if (arg1) {
        func_00067A20((S67A20 *)self, ((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1, arg2);
    }
}

void func_00067AAC(s32 arg0, s32 arg1) {
    func_00067A20((S67A20 *)D_006787F0, arg0, arg1);
}

struct S67AD4 { PAD(0, 0x3F4); f32 unk3F4; };
void func_00067AD4(S67AD4 *self, f32 f0) {
    self->unk3F4 = self->unk3F4 + f0;
}

void func_00067AE4(f32 f0) {
    func_00067AD4((S67AD4 *)D_006787F0, f0);
}

s32 func_00067B04(void) {
    return D_0066DC14;
}

struct S67B10 { void *unk0; };
void func_00067B10(S67B10 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C39E0;
        D_006787F0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S68AE0_3F8_B5E { u16 unk0; PAD(2, 0xBA4); };
struct S68AE0_3F8 { PAD(0, 0xB5E); S68AE0_3F8_B5E unkB5E[1]; };
struct S68AE0 { PAD(0, 0x3F8); S68AE0_3F8 *unk3F8; };
u16 func_00068AE0(S68AE0 *self, s32 arg1) {
    return self->unk3F8->unkB5E[arg1].unk0;
}

struct S68AFC_3F8_B60 { s32 unk0; PAD(4, 0xBA4); };
struct S68AFC_3F8 { PAD(0, 0xB60); S68AFC_3F8_B60 unkB60[1]; };
struct S68AFC { PAD(0, 0x3F8); S68AFC_3F8 *unk3F8; };
s32 func_00068AFC(S68AFC *self, s32 arg1) {
    return self->unk3F8->unkB60[arg1].unk0;
}

struct S68B18_3F8_B64 { s32 unk0; PAD(4, 0xBA4); };
struct S68B18_3F8 { PAD(0, 0xB64); S68B18_3F8_B64 unkB64[1]; };
struct S68B18 { PAD(0, 0x3F8); S68B18_3F8 *unk3F8; };
s32 func_00068B18(S68B18 *self, s32 arg1) {
    return self->unk3F8->unkB64[arg1].unk0;
}

struct S68BCC_3F8_62 { u16 unk0; PAD(2, 0xBA4); };
struct S68BCC_3F8 { PAD(0, 0x62); S68BCC_3F8_62 unk62[1]; };
struct S68BCC { PAD(0, 0x3F8); S68BCC_3F8 *unk3F8; };
u16 func_00068BCC(S68BCC *self, s32 arg1) {
    return self->unk3F8->unk62[arg1].unk0;
}

struct S68C38_3F8_60 { u16 unk0; PAD(2, 0xBA4); };
struct S68C38_3F8 { PAD(0, 0x60); S68C38_3F8_60 unk60[1]; };
struct S68C38 { PAD(0, 0x3F8); S68C38_3F8 *unk3F8; };
u16 func_00068C38(S68C38 *self, s32 arg1) {
    return self->unk3F8->unk60[arg1].unk0;
}

struct S68CA4_3F8_B68 { s32 unk0; PAD(4, 0xBA4); };
struct S68CA4_3F8 { PAD(0, 0xB68); S68CA4_3F8_B68 unkB68[1]; };
struct S68CA4 { PAD(0, 0x3F8); S68CA4_3F8 *unk3F8; };
s32 func_00068CA4(S68CA4 *self, s32 arg1) {
    return self->unk3F8->unkB68[arg1].unk0;
}

struct S68CC0 { PAD(0, 0x3F8); s32 unk3F8; };
s32 func_00068CC0(S68CC0 *self, s32 arg1) {
    return self->unk3F8 + arg1 * 2980;
}

struct S68CD8 { PAD(0, 0x3F8); s32 unk3F8; };
s32 func_00068CD8(S68CD8 *self, s32 arg1) {
    return self->unk3F8 + arg1 * 2980 + 0x20;
}

struct S68CF4 { PAD(0, 0x3F8); s32 unk3F8; };
s32 func_00068CF4(S68CF4 *self, s32 arg1) {
    return self->unk3F8 + arg1 * 2980 + 0x40;
}

struct S68D10_3F8_48 { s32 unk0; PAD(4, 0xBA4); };
struct S68D10_3F8 { PAD(0, 0x48); S68D10_3F8_48 unk48[1]; };
struct S68D10 { PAD(0, 0x3F8); S68D10_3F8 *unk3F8; };
s32 func_00068D10(S68D10 *self, s32 arg1) {
    return self->unk3F8->unk48[arg1].unk0;
}

struct S68D7C_3F8_B84 { s32 unk0; PAD(4, 0xBA4); };
struct S68D7C_3F8 { PAD(0, 0xB84); S68D7C_3F8_B84 unkB84[1]; };
struct S68D7C { PAD(0, 0x3F8); S68D7C_3F8 *unk3F8; };
s32 func_00068D7C(S68D7C *self, s32 arg1) {
    return self->unk3F8->unkB84[arg1].unk0;
}

struct S68E10_3F8_B88 { s32 unk0; PAD(4, 0xBA4); };
struct S68E10_3F8 { PAD(0, 0xB88); S68E10_3F8_B88 unkB88[1]; };
struct S68E10 { PAD(0, 0x3F8); S68E10_3F8 *unk3F8; };
s32 func_00068E10(S68E10 *self, s32 arg1) {
    return self->unk3F8->unkB88[arg1].unk0;
}

struct S68E2C_3F8_B90 { s32 unk0; PAD(4, 0xBA4); };
struct S68E2C_3F8 { PAD(0, 0xB90); S68E2C_3F8_B90 unkB90[1]; };
struct S68E2C { PAD(0, 0x3F8); S68E2C_3F8 *unk3F8; };
s32 func_00068E2C(S68E2C *self, s32 arg1) {
    return self->unk3F8->unkB90[arg1].unk0;
}

struct S68E90_3F8_B98 { s32 unk0; PAD(4, 0xBA4); };
struct S68E90_3F8 { PAD(0, 0xB98); S68E90_3F8_B98 unkB98[1]; };
struct S68E90 { PAD(0, 0x3F8); S68E90_3F8 *unk3F8; };
s32 func_00068E90(S68E90 *self, s32 arg1) {
    return self->unk3F8->unkB98[arg1].unk0;
}

struct S68EAC_3F8_B98 { s32 unk0; PAD(4, 0xBA4); };
struct S68EAC_3F8 { PAD(0, 0xB98); S68EAC_3F8_B98 unkB98[1]; };
struct S68EAC { PAD(0, 0x3F8); S68EAC_3F8 *unk3F8; };
void func_00068EAC(S68EAC *self, s32 arg1, s32 arg2) {
    self->unk3F8->unkB98[arg1].unk0 = arg2;
}

struct S68EC8_3F8_B9C { s32 unk0; PAD(4, 0xBA4); };
struct S68EC8_3F8 { PAD(0, 0xB9C); S68EC8_3F8_B9C unkB9C[1]; };
struct S68EC8 { PAD(0, 0x3F8); S68EC8_3F8 *unk3F8; };
s32 func_00068EC8(S68EC8 *self, s32 arg1) {
    return self->unk3F8->unkB9C[arg1].unk0;
}

struct S68EE4_3F8_BA0 { u8 unk0; PAD(1, 0xBA4); };
struct S68EE4_3F8 { PAD(0, 0xBA0); S68EE4_3F8_BA0 unkBA0[1]; };
struct S68EE4 { PAD(0, 0x3F8); S68EE4_3F8 *unk3F8; };
u8 func_00068EE4(S68EE4 *self, s32 arg1) {
    return self->unk3F8->unkBA0[arg1].unk0;
}

struct S68F00_3F8_BA0 { s8 unk0; PAD(1, 0xBA4); };
struct S68F00_3F8 { PAD(0, 0xBA0); S68F00_3F8_BA0 unkBA0[1]; };
struct S68F00 { PAD(0, 0x3F8); S68F00_3F8 *unk3F8; };
void func_00068F00(S68F00 *self, s32 arg1) {
    self->unk3F8->unkBA0[arg1].unk0 = 1;
}

struct S68F20 { PAD(0, 0x3F8); s32 unk3F8; };
s32 func_00068F20(S68F20 *self, s32 arg1) {
    return self->unk3F8 + arg1 * 2980 + 0x90;
}

struct S68F3C { PAD(0, 0x344); s32 unk344; };
s32 func_00068F3C(S68F3C *self) {
    return self->unk344;
}

struct S68F78 { PAD(0, 0x3F4); f32 unk3F4; };
f32 func_00068F78(S68F78 *self) {
    return self->unk3F4;
}

void func_00069670(void) {
    D_00652F98 = 32.0f;
    func_0045D500(D_006EEFA0);
    func_004A96E0(D_00652FA8);
}

char *func_000696F8(void) {
    return D_0060B8AC;
}

char *func_00069704(void) {
    return D_0060B8B8;
}

struct S69744 { PAD(0, 0x60); void *unk60; };
void func_00069744(S69744 *self, s32 arg1) {
    if (self) {
        self->unk60 = D_006C3A04;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S69778 { void *unk0; };
void func_00069778(S69778 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C3A3C;
        D_00672E68 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S6BEF4_local { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); void *unk28; };
void func_0006BEF4(void) {
    S6BEF4_local local;
    func_003EB70C(&local, D_006EF074);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C3A4C;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    D_00672E68->v8();
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5BF028 { PAD(0, 0x28); void *unk28; };
void func_005BF028(S5BF028 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C3A14;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BF084 { PAD(0, 0x28); void *unk28; };
void func_005BF084(S5BF084 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
