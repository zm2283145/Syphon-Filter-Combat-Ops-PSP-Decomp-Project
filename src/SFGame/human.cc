/* SFGame/human.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R320684 { PAD(0, 0x14); void *unk14; };
struct R3FF744 { PAD(0, 0x24); s32 unk24; };
struct R24D44C { PAD(0, 0x100); s32 unk100; };

extern char D_006197EC[];
extern char D_00619874[];
extern s32 D_00672DFC;
extern void *D_00673188;
extern void *D_00673190;
extern s32 D_006738CC;
extern s32 D_006738DC;
extern void *D_00678678;
extern char D_0069EA54[];
void func_000677A4(void *);
void func_00117D14(void *);
void func_0011E340(void *);
void func_0011E354(void *);
void func_001413C8(void *);
void func_001424A8(void *, void *);
void func_001427A8(void *, void *);
void func_00142FE8(s32);
void func_00142FF0(void *);
void func_0014A274(void *);
void func_0014AE60(void *, void *);
void func_00183E10(s32, void *);
void func_00185B2C(void *, s32);
void func_00191994(s32, void *);
void func_0020E238(s32, s32);
void func_00228FA0(void *, void *);
R24D44C *func_0024D44C(void *, s32);
void func_0024DBC0(void *, s32, s32);
void func_0024FF0C(void *, s32, s32, s32, s32, s32);
void func_002506AC(void *, s32, s32, s32, s32);
s32 func_00250924(void *, s32);
s32 func_00250978(s32);
void func_00251000(void *, s32);
void func_00252B68(void *, s32, s32, s32);
void func_00252CB4(void *, s32, s32, s32);
R320684 *func_00320684(void *);
s32 func_0032AE8C(void);
s32 func_0032B080(s32);
void func_003433EC(void *);
void func_0036C700(void *);
void func_00371090(void *);
void func_00374424(void *);
void func_0037A5EC(void *, s32, s32, s32);
void func_00390478(void *);
void func_00390E90(void *, s32);
s32 func_003E1808(void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void *func_003F2028(void);
void *func_003F37DC(void);
s32 func_003F3D04(void *, void *, void *, void *);
void *func_003F45F0(void *);
R3FF744 *func_003FF744(void *, void *);
s32 func_004A9C3C(void *, void *, void *);

struct S117F00_5D0 { PAD(0, 0x174); u8 unk174; };
struct S117F00 { PAD(0, 0x5D0); S117F00_5D0 *unk5D0; };
s32 func_00117F00(S117F00 *self) {
    if (self->unk5D0 && self->unk5D0->unk174) {
        R320684 *value = func_00320684((char *)self->unk5D0 + 400);
        s32 result = 0;
        if (value) {
            result = func_004A9C3C(value, value->unk14, D_0069EA54);
        }
        if (!result) {
            return 0;
        }
        return result;
    }
    return 0;
}

struct S117F60 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_00117F60(S117F60 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S118000_380_data { PAD(0, 0xC24); };
struct S118000_380 : Virtuals<S118000_380_data, 3> { virtual void v4(); };
struct S118000 {
    PAD(0, 0x254);
    f32 unk254;
    PAD(0x258, 0x2FC);
    f32 unk2FC;
    PAD(0x300, 0x380);
    S118000_380 *unk380;
    f32 unk384;
};
void func_00118000(S118000 *self) {
    self->unk380->v4();
    func_00228FA0(D_00673188, self);
    func_0036C700(self);
    func_00117D14(self);
    self->unk384 = -1.0f;
    self->unk254 = -1.0f;
    self->unk2FC = -1.0f;
}

struct S118070_40_2C_data { PAD(0, 0x14); };
struct S118070_40_2C : Virtuals<S118070_40_2C_data, 24> { virtual void v25(s32); };
struct S118070_40 { PAD(0, 0x2C); S118070_40_2C *unk2C; };
struct S118070 { PAD(0, 0x40); S118070_40 *unk40; };
void func_00118070(S118070 *self) {
    self->unk40->unk2C->v25(-1);
}

struct S1180A8_data { PAD(0, 0x14); };
struct S1180A8 : Virtuals<S1180A8_data, 23> { virtual void v24(); };
void func_001180A8(S1180A8 *self, s32 arg1) {
    if (arg1 < 0) {
        self->v24();
    }
}

struct S1181F0_5D0 { PAD(0, 0x100); s8 unk100; };
struct S1181F0 { PAD(0, 0x5D0); S1181F0_5D0 *unk5D0; };
bool func_001181F0(S1181F0 *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 8, 0);
}

struct S118220 { PAD(0, 0x8CC); f32 unk8CC; };
void func_00118220(S118220 *self, f32 f0) {
    self->unk8CC = f0;
}

s32 func_00118228(void) {
    return D_006738CC;
}

s32 func_0011825C(void) {
    return 0;
}

s32 func_00118264(void) {
    return 0;
}

s32 func_0011826C(void) {
    return 0;
}

s32 func_00118274(void) {
    return 0;
}

s32 func_0011827C(void) {
    return 0;
}

s32 func_00118284(void) {
    return 0;
}

s32 func_0011828C(void) {
    return 0;
}

s32 func_00118294(void) {
    return 0;
}

void func_0011829C(void) {}

void func_001182A4(void) {}

void func_001182AC(void) {}

void func_001182B4(void) {}

void func_001182BC(void) {}

void func_001182C4(void) {}

void func_001182CC(void) {}

void func_001182D4(void) {}

char *func_001182DC(void) {
    return D_006197EC;
}

void func_001182E8(void) {}

void func_001182F0(void) {}

s32 func_001182F8(void) {
    return 1;
}

struct S118300 { PAD(0, 0x8E4); s32 unk8E4; };
s32 func_00118300(S118300 *self) {
    return self->unk8E4;
}

struct S11850C_0 { s32 unk0; s32 unk4; };
struct S11850C { S11850C_0 *unk0; s32 unk4; };
S11850C_0 *func_0011850C(S11850C *self) {
    S11850C_0 *result = 0;
    if (self->unk0 && !((self->unk0->unk4 ^ -0x41455022) | self->unk0->unk0 ^ self->unk4)) {
        result = self->unk0;
    }
    return result;
}

struct S118628_8E0_data { PAD(0, 0x14); };
struct S118628_8E0 : Virtuals<S118628_8E0_data, 60> { virtual void v61(); };
struct S118628 { PAD(0, 0x8E0); S118628_8E0 *unk8E0; };
void func_00118628(S118628 *self) {
    S118628_8E0 *value = self->unk8E0;
    if (value) {
        value->v61();
    } else {
        func_00390478(self);
    }
}

struct S118680_8AC { s32 unk0; s32 unk4; };
struct S118680 { PAD(0, 0x8AC); S118680_8AC *unk8AC; s32 unk8B0; };
bool func_00118680(S118680 *self) {
    S118680_8AC *value = 0;
    if (self->unk8AC && !((self->unk8AC->unk4 ^ -0x41455022) | self->unk8AC->unk0 ^ self->unk8B0)) {
        value = self->unk8AC;
    }
    return value != 0;
}

struct S1186C0_8B4 { s32 unk0; s32 unk4; };
struct S1186C0 { PAD(0, 0x8B4); S1186C0_8B4 *unk8B4; s32 unk8B8; };
bool func_001186C0(S1186C0 *self) {
    S1186C0_8B4 *value = 0;
    if (self->unk8B4 && !((self->unk8B4->unk4 ^ -0x41455022) | self->unk8B4->unk0 ^ self->unk8B8)) {
        value = self->unk8B4;
    }
    return value != 0;
}

struct S118738 { s32 unk0; };
s32 func_00118738(S118738 *self) {
    return self->unk0;
}

struct S118950 { PAD(0, 0x59E); s8 unk59E; };
void func_00118950(S118950 *self) {
    if (self->unk59E & 8) {
        func_003433EC(self);
        self->unk59E = self->unk59E & -9;
    }
}

s32 func_001197B8(s32 arg0) {
    return arg0;
}

struct S1197C0 { PAD(0, 0x32); u16 unk32; };
bool func_001197C0(S1197C0 *self) {
    return (self->unk32 ^ 0x80) != 0;
}

struct S1197D0 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_001197D0(S1197D0 *self) {
    return self->unk3E4 == 3;
}

struct S1197E0 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_001197E0(S1197E0 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S1197F0 { PAD(0, 0x8C5); s8 unk8C5; };
bool func_001197F0(S1197F0 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S119800 { PAD(0, 0x8E0); s32 unk8E0; };
bool func_00119800(S119800 *self) {
    return self->unk8E0 != 0;
}

struct S11999C_data { PAD(0, 0x14); };
struct S11999C : Virtuals<S11999C_data, 14> { virtual void v15(s32); };
void func_0011999C(S11999C *self, void *arg1) {
    s32 value = func_003E1808(D_00678678, arg1);
    if (value) {
        self->v15(value);
    }
}

struct S11D7B0_local { void *unk0; u8 unk4; PAD(5, 8); s32 unk8; };
void func_0011D7B0(void) {
    S11D7B0_local local;
    while (true) {
        void *value = func_003F37DC();
        if (!func_003F3D04(value, &local.unk8, &local.unk4, &local)) {
            break;
        }
        if (local.unk4) {
            func_00185B2C(local.unk0, local.unk8);
        }
        func_003EAB58(D_00619874, 0x2B6C);
        func_003EAF08(local.unk0);
    }
}

s32 func_0011DC34(void) {
    return 1;
}

struct S11DC3C_A18 { PAD(0, 0x63); s8 unk63; };
struct S11DC3C { PAD(0, 0xA18); S11DC3C_A18 *unkA18; };
void func_0011DC3C(S11DC3C *self, u8 arg1) {
    if (self->unkA18) {
        self->unkA18->unk63 = arg1 & 0xFF;
    }
}

struct S11DC58_A18 { PAD(0, 0x63); u8 unk63; };
struct S11DC58 { PAD(0, 0xA18); S11DC58_A18 *unkA18; };
u8 func_0011DC58(S11DC58 *self) {
    if (self->unkA18) {
        return self->unkA18->unk63;
    }
    return 0;
}

struct S11DC78_A18 { PAD(0, 0x60); u16 unk60; };
struct S11DC78 { PAD(0, 0xA18); S11DC78_A18 *unkA18; };
bool func_0011DC78(S11DC78 *self) {
    if (self->unkA18) {
        return (self->unkA18->unk60 & 0x100) != 0;
    }
    return 0;
}

s32 func_0011DEAC(void) {
    return 1;
}

void func_0011DEB4(s32 arg0, s32 arg1) {}

struct S11DFC4 { PAD(0, 0x5A0); s8 unk5A0; };
bool func_0011DFC4(S11DFC4 *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct S11E114 { PAD(0, 0xA18); s32 unkA18; s32 unkA1C; };
void func_0011E114(S11E114 *self) {
    if (!self->unkA18 && self->unkA1C != -1) {
        s32 value = func_0032B080(self->unkA1C);
        self->unkA18 = value;
        func_00183E10(value + 0x30, self);
        func_00191994(self->unkA18, self);
    }
}

struct S11E170 { PAD(0, 0xA18); s32 unkA18; };
s32 func_0011E170(S11E170 *self) {
    s32 result = 0;
    if (self->unkA18) {
        result = self->unkA18 + 0x30;
    }
    return result;
}

struct S11E2E0 { PAD(0, 0xA18); s32 unkA18; };
s32 func_0011E2E0(S11E2E0 *self) {
    return self->unkA18;
}

void func_0011E2E8(void) {}

s32 func_0011E2F0(void *self) {
    void *value = func_003F2028();
    void *value2 = func_003F45F0(value);
    R3FF744 *value3 = func_003FF744(value2, self);
    if (value3) {
        return value3->unk24;
    }
    return 0;
}

struct S11E368_A14 { PAD(0, 0x1C); s32 unk1C; };
struct S11E368 { PAD(0, 0xA14); S11E368_A14 *unkA14; };
s32 func_0011E368(S11E368 *self) {
    if (self->unkA14 && self->unkA14->unk1C) {
        return 1;
    }
    return 0;
}

struct S11E394_A10 { PAD(0, 0xC); s8 unkC; PAD(0xD, 0x58); s32 unk58; };
struct S11E394 { PAD(0, 0xA10); S11E394_A10 *unkA10; };
bool func_0011E394(S11E394 *self) {
    S11E394_A10 *value2 = self->unkA10;
    return (value2->unkC & 0x20) && value2->unk58 < 3;
}

struct S11E410_8E4 : Virtuals<void, 2> { virtual s32 v3(); };
struct S11E410 { PAD(0, 0x8E4); S11E410_8E4 *unk8E4; };
s32 func_0011E410(S11E410 *self) {
    s32 value = self->unk8E4->v3();
    s32 result = -1;
    if (value != 0x18) {
        result = func_00250924(self->unk8E4, value);
    }
    return result;
}

struct S11E468_8E4 : Virtuals<void, 14> { virtual void v15(); };
struct S11E468 { PAD(0, 0x8E4); S11E468_8E4 *unk8E4; };
void func_0011E468(S11E468 *self) {
    self->unk8E4->v15();
    func_00390E90(self, 0);
}

struct S11E4B0_8E4 : Virtuals<void, 14> { virtual void v15(); };
struct S11E4B0 { PAD(0, 0x8E4); S11E4B0_8E4 *unk8E4; };
void func_0011E4B0(S11E4B0 *self, s32 arg1) {
    if (arg1 >= 0) {
        s32 value = func_00250978(arg1);
        if (value != 0x18) {
            func_00251000(self->unk8E4, value);
        }
    } else {
        self->unk8E4->v15();
    }
}

struct S11E51C_8E4 : Virtuals<void, 15> { virtual void v16(); };
struct S11E51C { PAD(0, 0x8E4); S11E51C_8E4 *unk8E4; };
void func_0011E51C(S11E51C *self) {
    self->unk8E4->v16();
}

struct S11E54C { PAD(0, 0x8E4); void *unk8E4; };
void func_0011E54C(S11E54C *self, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (arg1 >= 0) {
        func_0024DBC0(D_00673190, arg1, 0);
        void *value = self->unk8E4;
        if (arg2 < 0) {
            func_0024FF0C(value, arg1, 1, 1, 0, arg4);
        } else {
            func_0024FF0C(value, arg1, 0, 1, 0, arg4);
            R24D44C *value3 = func_0024D44C(D_00673190, arg1);
            s32 value2 = func_00250978(arg1);
            func_00252CB4(self->unk8E4, value2, arg2, 0);
            func_00252B68(self->unk8E4, value2, arg3 * value3->unk100, 0);
        }
    }
}

struct S11E648 { PAD(0, 0x8E4); void *unk8E4; };
void func_0011E648(S11E648 *self, s32 arg1) {
    if (arg1 < 0x18) {
        func_002506AC(self->unk8E4, arg1, 0, 0, 0);
    }
}

struct S11E68C { PAD(0, 0xA1C); s32 unkA1C; };
void func_0011E68C(S11E68C *self, s32 arg1) {
    self->unkA1C = arg1;
}

struct S11E694 { PAD(0, 0x5C); s32 unk5C; };
s32 func_0011E694(S11E694 *self) {
    return self->unk5C;
}

struct S11E69C_A0C { PAD(0, 0x5C); s32 unk5C; };
struct S11E69C { PAD(0, 0xA0C); S11E69C_A0C *unkA0C; };
bool func_0011E69C(S11E69C *self) {
    if (self->unkA0C) {
        return (self->unkA0C->unk5C + 1) != 0;
    }
    return 0;
}

struct S11E834 { PAD(0, 0xA10); void *unkA10; };
void func_0011E834(S11E834 *self, void *arg1) {
    func_001424A8(self->unkA10, arg1);
}

struct S11E850 { PAD(0, 0xA10); void *unkA10; };
void func_0011E850(S11E850 *self, void *arg1) {
    func_001427A8(self->unkA10, arg1);
}

struct S11E86C { PAD(0, 0xA10); void *unkA10; };
void func_0011E86C(S11E86C *self) {
    func_0014A274(self->unkA10);
}

struct S11E888 { PAD(0, 0xA10); s32 unkA10; };
void func_0011E888(S11E888 *self) {
    func_00142FE8(self->unkA10);
}

struct S11E8A4 { PAD(0, 0xA10); void *unkA10; };
void func_0011E8A4(S11E8A4 *self, void *arg1) {
    func_0014AE60(self->unkA10, arg1);
}

struct S11E8C0 { PAD(0, 0xA10); void *unkA10; };
void func_0011E8C0(S11E8C0 *self) {
    func_00142FF0(self->unkA10);
}

struct S11E8DC { PAD(0, 0xA10); void *unkA10; };
void func_0011E8DC(S11E8DC *self) {
    func_001413C8(self->unkA10);
}

struct S11E8F8_A10 { PAD(0, 0xC); s8 unkC; PAD(0xD, 0x34); s32 unk34; };
struct S11E8F8 { PAD(0, 0xA10); S11E8F8_A10 *unkA10; };
bool func_0011E8F8(S11E8F8 *self) {
    S11E8F8_A10 *value2 = self->unkA10;
    return value2->unk34 == 3 && (value2->unkC & 2);
}

void func_0011EA94(void *self, s32 arg1, u8 arg2, u8 arg3) {
    func_0037A5EC(self, arg1, arg2, arg3);
}

void func_0011EBD0(void *self) {
    func_00371090(self);
}

struct S11EC84_8E4 : Virtuals<void, 15> { virtual void v16(); };
struct S11EC84 { PAD(0, 0x8E4); S11EC84_8E4 *unk8E4; };
void func_0011EC84(S11EC84 *self) {
    func_000677A4(self);
    self->unk8E4->v16();
}

void func_0011EEA4(void *self) {
    func_0011E340(self);
}

void func_0011EEC0(void *self) {
    func_0011E354(self);
}

struct S11EEDC_A18 { PAD(0, 0x62); s8 unk62; };
struct S11EEDC { PAD(0, 8); u8 unk8; PAD(9, 0xA18); S11EEDC_A18 *unkA18; };
void func_0011EEDC(S11EEDC *self, u8 arg1) {
    if (func_0032AE8C() && self->unkA18 && self->unk8) {
        self->unkA18->unk62 = arg1 & 0xFF;
    }
}

struct S11EFA8 { PAD(0, 0x8E4); s32 unk8E4; };
s32 func_0011EFA8(S11EFA8 *self) {
    return self->unk8E4;
}

struct S11EFB0 { PAD(0, 0x8E4); s32 unk8E4; };
s32 func_0011EFB0(S11EFB0 *self) {
    return self->unk8E4;
}

void func_0011EFB8(void) {}

void func_0011EFC0(s32 arg0, s32 arg1, s32 arg2) {
    func_0020E238(arg1, arg2);
}

void func_0011F050(void) {}

struct S11F4F4 { PAD(0, 0x8E0); s32 unk8E0; };
s32 func_0011F4F4(S11F4F4 *self) {
    return self->unk8E0;
}

struct S11F4FC_8E4 : Virtuals<void, 1> { virtual void v2(); };
struct S11F4FC { PAD(0, 0x8E4); S11F4FC_8E4 *unk8E4; };
void func_0011F4FC(S11F4FC *self) {
    self->unk8E4->v2();
}

void func_0011F5E4(void *self) {
    func_00374424(self);
}

struct S120F68 { s32 unk0; s32 unk4; };
S120F68 *func_00120F68(S120F68 *self) {
    self->unk4 = -2;
    self->unk0 = 0;
    return self;
}

s32 func_00120F7C(void) {
    return D_00672DFC;
}

struct S120F88_arg0 { PAD(0, 0x124); s32 unk124[1]; };
s32 func_00120F88(S120F88_arg0 *arg0, s32 arg1) {
    return arg0->unk124[arg1];
}

struct S120F98 { PAD(0, 0x5C); s32 unk5C; };
void func_00120F98(S120F98 *self, s32 arg1) {
    self->unk5C = arg1;
}

s32 func_00120FA0(void) {
    return D_006738DC;
}

struct S1211D4 { s32 unk0; s16 unk4; s16 unk6; };
S1211D4 *func_001211D4(S1211D4 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

struct S12147C_14_data { PAD(0, 0x14); };
struct S12147C_14 : Virtuals<S12147C_14_data, 100> { virtual void v101(s32); };
struct S12147C { PAD(0, 0x10); s32 unk10; S12147C_14 *unk14; };
void func_0012147C(S12147C *self) {
    self->unk14->v101(self->unk10);
}

}
