/* SFGame/Elevator.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3F37DC { PAD(0, 0xA8); s32 unkA8; };

extern char D_00608DE0[];
extern char D_00608E38[];
extern char D_00608E4C[];
extern s32 D_00661AF0;
extern s32 D_006738CC;
extern char D_00676E50[];
extern char D_00676EB8[];
extern char D_00676F00[];
extern char D_00676F48[];
extern char D_00677020[];
extern char D_00677068[];
extern char D_006773A8[];
extern char D_0067CBB0[];
extern char D_006A66A8[];
extern char D_006C23F8[];
extern char D_006C2420[];
extern char D_006EA360[];
extern char D_006EB7EC[];
extern char D_006EBA90[];
extern char D_006EC270[];
extern char D_006EC274[];
void func_0003432C(void *);
void func_000349BC(void *);
void func_000359B4(void *);
struct S35A94;
bool func_00035A94(S35A94 *self);
struct S35AC0;
void func_00035AC0(S35AC0 *self, u8 arg1);
void func_000368B4(void);
void func_00037D48(void *, s32);
void func_00037EE8(void *, s32);
void func_000580C0(void *);
void func_0005811C(void *);
void func_00058180(void *);
void func_000581DC(void *);
s32 func_0007A700(void *, void *, void *);
void func_0007B83C(void *, s32);
s32 func_0032AE8C(void);
s32 func_0032AF28(void);
s32 func_0032AFB0(void);
void *func_0033FE08(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F0F18(s32, void *);
R3F37DC *func_003F37DC(void);
void func_00401CB4(void *);
void func_00401CEC(void *, s32);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void func_0045DB30(void *, void *, void *);
s32 func_00500F34(void *, void *, s32);
s32 func_0053EC84(void *);
void func_0053ECE4(void *);

struct S33BE4 { PAD(0, 0x3C); s32 unk3C; };
void *func_00033BE4(S33BE4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S33C04_data { PAD(0, 0x14); };
struct S33C04 : Virtuals<S33C04_data, 51> { virtual void v52(); };
void func_00033C04(S33C04 *self) {
    self->v52();
}

struct S33C30_data { PAD(0, 0x14); };
struct S33C30 : Virtuals<S33C30_data, 55> { virtual void v56(s32, s32); };
void func_00033C30(S33C30 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S33C60_data { PAD(0, 0x14); };
struct S33C60 : Virtuals<S33C60_data, 62> { virtual void v63(s32); };
void func_00033C60(S33C60 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00033C8C(void) {
    return 0;
}

f32 func_00033C94(void) {
    return 1.0f;
}

s32 func_00033CA0(void) {
    return 0;
}

s32 func_00033CA8(void) {
    return 1;
}

s32 func_00033CB0(void) {
    return 0;
}

f32 func_00033CB8(void) {
    return 0.0f;
}

void func_00033CC0(void) {}

s32 func_00033CC8(void) {
    return -1;
}

struct S33CD0 { PAD(0, 0x20); f32 unk20; };
s32 func_00033CD0(S33CD0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00033CF0(void) {
    return 0.0f;
}

void func_00033CF8(void) {}

s32 func_00033D00(void) {
    return 0;
}

void func_00033D08(void) {}

char *func_00033D10(void) {
    return D_00608DE0;
}

struct S33D1C { PAD(0, 0x2C); s8 unk2C; };
void func_00033D1C(S33D1C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S33D2C { PAD(0, 0x2C); s8 unk2C; };
void func_00033D2C(S33D2C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S33D40_54_50 { PAD(0, 0x10); s32 unk10; };
struct S33D40_54_data { PAD(0, 0x14); };
struct S33D40_54_table : Virtuals<S33D40_54_data, 35> { virtual s32 v36(); };
struct S33D40_54 : S33D40_54_table { PAD(0x18, 0x50); S33D40_54_50 *unk50; };
struct S33D40 { PAD(0, 0x54); S33D40_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00033D40(S33D40 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S33D98_54_data { PAD(0, 0x14); };
struct S33D98_54 : Virtuals<S33D98_54_data, 53> { virtual s32 v54(); };
struct S33D98 { PAD(0, 0x54); S33D98_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00033D98(S33D98 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S33DD8_data { PAD(0, 0x14); };
struct S33DD8 : Virtuals<S33DD8_data, 78> { virtual s32 v79(); };
bool func_00033DD8(S33DD8 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S33E14 { PAD(0, 0x58); s32 unk58; };
void func_00033E14(S33E14 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S33E1C { PAD(0, 0x86); s8 unk86; };
s8 func_00033E1C(S33E1C *self) {
    return self->unk86;
}

struct S33E24 { PAD(0, 0x86); s8 unk86; };
void func_00033E24(S33E24 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S33E2C { PAD(0, 0x54); s32 unk54; };
s32 func_00033E2C(S33E2C *self) {
    return self->unk54;
}

struct S33E34 { PAD(0, 0x54); s32 unk54; };
s32 func_00033E34(S33E34 *self) {
    return self->unk54;
}

s32 func_00033E3C(void) {
    return 1;
}

struct S33E44_local { char unk0[16]; };
struct S33E44 {
    PAD(0, 8);
    s8 unk8;
    PAD(9, 0xA);
    s16 unkA;
    PAD(0xC, 0x14);
    void *unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    PAD(0x30, 0x50);
    s32 unk50;
    s8 unk54;
    PAD(0x55, 0x70);
    f32 unk70;
    f32 unk74;
};
S33E44 *func_00033E44(S33E44 *self, s32 arg1) {
    S33E44_local local;
    func_0045DB30(self, D_006EB7EC, 0);
    self->unk14 = D_00676E50;
    self->unk20 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk2C = 0;
    self->unk28 = 0;
    self->unk24 = 0;
    self->unk50 = arg1;
    self->unk54 = 0;
    self->unk70 = 0.0f;
    self->unk74 = 0.0f;
    func_0045CC18(&local, 0xF, D_00608E38, arg1 + 1);
    if (func_0033FE08(&local)) {
        func_0045CA98((char *)self + 0x30, func_0033FE08(&local), 0x20);
    }
    if (func_0032AE8C()) {
        if (!func_0032AFB0()) {
            self->unk8 = 0;
        }
        self->unkA = func_0032AF28();
        func_003F0F18(func_003F37DC()->unkA8, self);
    }
    return self;
}

s32 func_0003417C(void) {
    return 1;
}

struct S34664 { PAD(0, 8); void *unk8; };
void func_00034664(S34664 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676EB8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S34698_4_data { PAD(0, 8); };
struct S34698_4 : Virtuals<S34698_4_data, 0> { virtual void v1(s32); };
struct S34698 { PAD(0, 4); S34698_4 *unk4; };
s32 func_00034698(S34698 *self) {
    if (self->unk4) {
        func_003EAB58(D_00608E4C, 0x11C);
        S34698_4 *value = self->unk4;
        if (value) {
            value->v1(3);
        }
        self->unk4 = 0;
    }
    return 0;
}

void func_00034700(void) {}

void func_00034708(void) {}

void func_00034710(void) {}

s32 func_00034718(void) {
    return 1;
}

struct S34720 { s32 unk0; s32 unk4; void *unk8; };
S34720 *func_00034720(S34720 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = D_00676F00;
    func_00401CB4((char *)self + 0xC);
    return self;
}

struct S34760 { PAD(0, 0x5C); s32 unk5C; };
bool func_00034760(S34760 *self) {
    return 0 < self->unk5C;
}

struct S349F4_local { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x38); };
struct S349F4 { void *unk0; s32 unk4; void *unk8; };
struct S349F4_arg1 { PAD(0, 0xA8); void *unkA8; };
S349F4 *func_000349F4(S349F4 *self, S349F4_arg1 *arg1, s32 arg2) {
    S349F4_local local;
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = D_00677020;
    func_000349BC(arg1);
    func_0003432C(arg1->unkA8);
    func_003EB70C(&local, D_006EC270);
    local.unk28 = D_006C2420;
    local.unk2C = 3;
    local.unk30 = 0;
    ((void (*)(void *, void *, s32))D_00661AF0)(&local, arg1, 0);
    local.unk28 = D_006C2420;
    func_003EB77C(&local, 0);
    return self;
}

struct S34AA0 { s32 unk0; s32 unk4; void *unk8; s32 unkC; s8 unk10; };
S34AA0 *func_00034AA0(S34AA0 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = D_00676F48;
    self->unkC = 0;
    self->unk10 = 0;
    return self;
}

s32 func_00034BBC(void) {
    return 0;
}

s32 func_00034BC4(void) {
    return 1;
}

s32 func_0003506C(void) {
    return 1;
}

struct S35074_0_A8 { PAD(0, 0x50); s32 unk50; };
struct S35074_0 { PAD(0, 0xA8); S35074_0_A8 *unkA8; };
struct S35074 { S35074_0 *unk0; PAD(4, 0xC); void *unkC; s8 unk10; };
struct S35074_arg1 { PAD(0, 0x50); s32 unk50; };
void func_00035074(S35074 *self, S35074_arg1 *arg1) {
    if (arg1->unk50 != self->unk0->unkA8->unk50) {
        self->unkC = arg1;
    } else {
        self->unk10 = 1;
    }
}

s32 func_000350AC(void) {
    return 1;
}

s32 func_000350B4(void) {
    return 2;
}

s32 func_000350BC(void) {
    return 0;
}

s32 func_000351D4(void) {
    return 3;
}

s32 func_000351DC(void) {
    return 1;
}

s32 func_00035278(void) {
    return 4;
}

s32 func_00035280(void) {
    return 1;
}

struct S35288_local { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x38); };
struct S35288 { void *unk0; s32 unk4; void *unk8; };
struct S35288_arg1_A8 { PAD(0, 0x50); s32 unk50; };
struct S35288_arg1 { PAD(0, 0x9C); void *unk9C; PAD(0xA0, 0xA8); S35288_arg1_A8 *unkA8; };
S35288 *func_00035288(S35288 *self, S35288_arg1 *arg1, s32 arg2) {
    S35288_local local;
    self->unk0 = arg1;
    self->unk4 = arg2;
    self->unk8 = D_00677068;
    func_003EB70C(&local, D_006EC270);
    local.unk28 = D_006C2420;
    local.unk2C = 0;
    local.unk30 = 0;
    ((void (*)(void *, void *, s32))D_00661AF0)(&local, arg1, 0);
    local.unk28 = D_006C2420;
    func_003EB77C(&local, 0);
    func_00037EE8(arg1->unk9C, arg1->unkA8->unk50);
    return self;
}

s32 func_0003540C(void) {
    return 5;
}

s32 func_00035414(void) {
    return 0;
}

struct S358B4_local { s32 unk0; s32 unk4; };
struct S358B4 { PAD(0, 4); s32 unk4; };
void func_000358B4(S358B4 *self) {
    S358B4_local local;
    s32 value = self->unk4;
    local.unk4 = 0;
    local.unk0 = value;
    func_0053ECE4(&local);
}

struct S35A94_local { s32 unk0; s32 unk4; };
struct S35A94 { PAD(0, 4); s32 unk4; };
bool func_00035A94(S35A94 *self) {
    S35A94_local local;
    s32 value = self->unk4;
    local.unk4 = 0;
    local.unk0 = value;
    return !func_0053EC84(&local);
}

struct S35AC0 { PAD(0, 0xC8); s32 unkC8; };
void func_00035AC0(S35AC0 *self, u8 arg1) {
    if (func_0032AE8C()) {
        if (arg1) {
            func_000359B4(self);
        } else {
            if (self->unkC8) {
                func_00035A94((S35A94 *)self->unkC8);
            }
        }
    } else {
        func_000359B4(self);
    }
}

struct S35B30 { PAD(0, 0x9C); void *unk9C; };
s32 func_00035B30(S35B30 *self, s32 arg1, u8 arg2) {
    if (arg1 == -1) {
        func_00035AC0((S35AC0 *)self, arg2);
    } else {
        func_00037D48(self->unk9C, arg1);
    }
    return 1;
}

struct S35E10_local_30 { char unk0[1]; };
struct S35E10_local {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    S35E10_local_30 unk30;
    PAD(0x31, 0x2F0);
};
void func_00035E10(void *self) {
    S35E10_local local;
    ((void (*)(s32, s32, s32))D_00661AF0)(func_0007A700(&local, D_006EBA90, self), D_006738CC, 1);
    local.unk28 = D_0067CBB0;
    func_0007B83C(&local.unk30, 2);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
    func_000580C0(self);
}

void func_00035E98(void *self) {
    func_0005811C(self);
}

struct S35EB4_local_30 { char unk0[1]; };
struct S35EB4_local {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    S35EB4_local_30 unk30;
    PAD(0x31, 0x2F0);
};
void func_00035EB4(void *self) {
    S35EB4_local local;
    ((void (*)(s32, s32, s32))D_00661AF0)(func_0007A700(&local, D_006EBA90, self), D_006738CC, 1);
    local.unk28 = D_0067CBB0;
    func_0007B83C(&local.unk30, 2);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
    func_00058180(self);
}

void func_00035F3C(void *self) {
    func_000581DC(self);
}

struct S36008_BC_data { PAD(0, 8); };
struct S36008_BC : Virtuals<S36008_BC_data, 2> { virtual s32 v3(); };
struct S36008 { PAD(0, 0xBC); S36008_BC *unkBC; };
s32 func_00036008(S36008 *self) {
    return self->unkBC->v3();
}

s32 func_00036870(void) {
    s32 value = 0;
    if (!func_00500F34(D_006EC274, (void *)func_000368B4, 0)) {
        value = 1;
    }
    return value;
}

struct S5BC17C { PAD(0, 0x28); void *unk28; };
void func_005BC17C(S5BC17C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006773A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BC35C { PAD(0, 8); void *unk8; };
void func_005BC35C(S5BC35C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676F00;
        func_00401CEC((char *)self + 0xC, 2);
        self->unk8 = D_00676EB8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BC3C4 { PAD(0, 8); void *unk8; };
void func_005BC3C4(S5BC3C4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676EB8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BC3F8 { PAD(0, 0x28); void *unk28; };
void func_005BC3F8(S5BC3F8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C2420;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BC454 { PAD(0, 8); void *unk8; };
void func_005BC454(S5BC454 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676EB8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BC488 { PAD(0, 8); void *unk8; };
void func_005BC488(S5BC488 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676EB8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BC4BC { PAD(0, 8); void *unk8; };
void func_005BC4BC(S5BC4BC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676EB8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BC4F0 { PAD(0, 8); void *unk8; };
void func_005BC4F0(S5BC4F0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676EB8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BCC54 { PAD(0, 0x28); void *unk28; };
void func_005BCC54(S5BCC54 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C23F8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
