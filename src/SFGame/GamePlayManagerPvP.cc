/* SFGame/GamePlayManagerPvP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3F37DC { PAD(0, 0xA8); void *unkA8; };
struct R3F2034 { PAD(0, 0x80); s32 unk80; };
struct G6E4AF0_108_2C { PAD(0, 0x14); void *unk14; };
struct G6E4AF0_108 { PAD(0, 0x2C); G6E4AF0_108_2C *unk2C; };
struct G6E4AF0 { PAD(0, 0x108); G6E4AF0_108 *unk108; PAD(0x10C, 0x110); void *unk110; };
struct P673AB0 : Virtuals<void, 8> { virtual void v9(); };
struct P6787F0 { PAD(0, 0x408); s32 unk408; };
struct P672E68_data { PAD(0, 0x88); };
struct P672E68 : Virtuals<P672E68_data, 10> { virtual void v11(s32); };

extern char D_0060C138[];
extern char D_0060C1A4[];
extern char D_0060C204[];
extern char D_00652F38[];
extern char D_00652F47[];
extern char D_00652F55[];
extern P672E68 *D_00672E68;
extern s32 D_00673494;
extern P673AB0 *D_00673AB0;
extern void *D_00676E48;
extern P6787F0 *D_006787F0;
extern s32 D_0067C620;
extern char D_0068B944[];
extern char D_006A66A8[];
extern char D_006C3BB8[];
extern char D_006C3BF0[];
extern char D_006C3C00[];
extern char D_006C3C30[];
extern G6E4AF0 D_006E4AF0;
extern s32 D_006EF0A4;
extern char D_006EF0A8[];
extern s32 D_006EF0AC;
extern s32 D_006EF0B4;
void func_00064D08(void *, s32);
s32 func_000686CC(void *, s32);
void func_000686E8(void *);
s32 func_00068994(void *, s32, s32);
s32 func_000689B8(void *, s32, void *);
s32 func_00068F44(void *, s32);
void func_0006A1DC(void *, s32, s32);
void func_0006A2EC(s32, s32);
void func_0006A340(s32, s32);
void func_0006A3A4(s32, s32);
void func_0006A484(s32, s32);
void func_0006A564(s32, s32);
void func_0006A5F8(s32, s32);
void func_0006A61C(void *, s32);
void func_0006A728(s32, s32);
void func_0006A7AC(s32, s32);
void func_0006A894(s32, s32);
void func_0006A9F0(s32, s32);
void func_0006AA54(s32, s32);
void func_0006AAE8(s32, s32);
void func_0006AB78(s32, s32);
void func_0006AC08(s32, s32);
void func_0006AE5C(s32, s32);
void func_0006AF84(s32, s32);
void func_0006B0D0(s32, s32);
void func_0006B1E8(void *, s32);
void func_0006B264(void);
void func_0006B2C8(s32, s32);
void func_0006D558(void *);
void func_0006EF3C(void *);
void func_0006F594(void *, f32);
void func_0006FDA0(void *);
void func_00071388(void *self, s32 arg1);
void func_000713A8(void *self, s32 arg1);
void func_000713C8(void *self, s32 arg1);
void func_000713E8(void *self, s32 arg1);
void func_00071408(void *self, s32 arg1);
void func_00071DCC(void *, s32);
void func_00072184(void *, s32, s32, s32, void *);
void func_00072D44(void *, void *, s32, s32);
void *func_0016A4F0(s32, s32);
void func_0017F758(void *);
void func_0017FEBC(void *);
void *func_001D30BC(void *);
void func_001DC8EC(void *);
void func_001DC964(void *);
void func_002C29E0(void *);
void func_002C5B0C(void *, s32, s32, void *);
s32 func_0032AEA8(void);
void func_003D085C(void *, s32);
s32 func_003D09B4(s32, void *, s32);
void func_003D1868(void *, void *, s32, s32);
void func_003EAF08(void *);
void func_003EAF28(void *, void *, s32);
void func_003EB16C(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F19E0(void *, s32);
void *func_003F2028(void);
R3F2034 *func_003F2034(void *, s32);
R3F37DC *func_003F37DC(void);
void func_003F919C(void *);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D5EC(void *, void *);
void *func_0045DA64(void *);
s32 func_004A9C3C(void *, void *, void *);

char *func_0006EDD0(void) {
    return D_0060C138;
}

void func_0006EDDC(void) {}

void func_0006EDE4(void) {}

struct S6EDEC { PAD(0, 0x64); f32 unk64; };
f32 func_0006EDEC(S6EDEC *self) {
    return self->unk64;
}

s32 func_0006EDF4(void) {
    return 0;
}

s32 func_0006EDFC(void) {
    return 0;
}

struct S6EE04 { PAD(0, 0x70); s32 unk70; };
s32 func_0006EE04(S6EE04 *self) {
    return self->unk70;
}

void func_0006EE0C(void) {}

void func_0006EE14(void) {}

s32 func_0006EE1C(void) {
    return -2;
}

struct S6EE24 { PAD(0, 0x6D); u8 unk6D; };
u8 func_0006EE24(S6EE24 *self) {
    return self->unk6D;
}

s32 func_0006EE2C(void) {
    return -1;
}

void func_0006EE34(void) {}

struct S6EE3C { PAD(0, 0x6C); u8 unk6C; };
u8 func_0006EE3C(S6EE3C *self) {
    return self->unk6C;
}

struct S6EE44 { PAD(0, 0x112); s8 unk112; };
void func_0006EE44(S6EE44 *self, u8 arg1) {
    self->unk112 = arg1;
}

struct S6EE50 { PAD(0, 0x113); s8 unk113; };
void func_0006EE50(S6EE50 *self) {
    self->unk113 = 0;
}

struct S6EE58 { PAD(0, 0x90); u8 unk90; };
u8 func_0006EE58(S6EE58 *self) {
    return self->unk90;
}

s32 func_0006EE60(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 0x92;
    } else {
        result = arg0 + 0xB2;
    }
    return result;
}

void func_0006EE78(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 0x92;
        } else {
            value = self + 0xB2;
        }
        func_0045CA98((void *)value, arg2, 0x20);
    }
}

s32 func_0006EEB0(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 210;
    } else {
        result = arg0 + 0xF2;
    }
    return result;
}

void func_0006EEC8(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 210;
        } else {
            value = self + 0xF2;
        }
        func_0045CA98((void *)value, arg2, 0x20);
    }
}

struct S6EF00 { void *unk0; };
void func_0006EF00(S6EF00 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C3BF0;
        D_0067C620 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S6F014 { PAD(0, 0x38); s32 unk38; };
S6F014 *func_0006F014(S6F014 *self) {
    self->unk38 = -1;
    func_0017F758((char *)self + 60);
    func_0017FEBC((char *)self + 0x204);
    func_0006EF3C(self);
    return self;
}

void func_0006F058(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

struct S6F1F8 { PAD(0, 0x14); s32 unk14; };
bool func_0006F1F8(S6F1F8 *self) {
    return !self->unk14;
}

struct S6F204 { PAD(0, 0x10); f32 unk10; };
bool func_0006F204(S6F204 *self) {
    return self->unk10 == 0.0f;
}

struct S6F228 { PAD(0, 0xC); s8 unkC; };
void func_0006F228(S6F228 *self, u8 arg1) {
    self->unkC = arg1;
}

struct S6F234 { PAD(0, 0xE); s8 unkE; };
void func_0006F234(S6F234 *self, u8 arg1) {
    self->unkE = arg1;
}

struct S6F240 { PAD(0, 0x10); f32 unk10; };
void func_0006F240(S6F240 *self, f32 f0) {
    self->unk10 = f0;
}

struct S6F360 { PAD(0, 0x14); s32 unk14; };
void func_0006F360(S6F360 *self, s32 arg1) {
    self->unk14 = arg1;
}

struct S6F534 { PAD(0, 0xC); u8 unkC; PAD(0xD, 0x1C); s8 unk1C; };
void func_0006F534(S6F534 *self, u8 arg1) {
    s32 value = 0;
    if (!self->unkC) {
        value = arg1;
    }
    self->unk1C = value;
}

struct S6F550 { PAD(0, 0x1D); s8 unk1D; };
void func_0006F550(S6F550 *self, u8 arg1) {
    func_00064D08(D_006E4AF0.unk110, arg1);
    self->unk1D = arg1;
}

void func_0006F7A0(s32 arg0, void *arg1) {
    if (arg1) {
        func_003EAF28((void *)(arg0 + 60), arg1, 0x1C8);
    }
}

void func_0006F7D8(s32 arg0, void *arg1) {
    if (arg1) {
        func_003EAF28((void *)(arg0 + 0x204), arg1, 0x74);
    }
}

struct S6F810 { PAD(0, 0x278); s32 unk278; };
void func_0006F810(S6F810 *self, s32 arg1) {
    self->unk278 = arg1;
}

s32 func_0006F8B0(s32 arg0) {
    return arg0 + 60;
}

s32 func_0006F8B8(s32 arg0) {
    return arg0 + 0x204;
}

struct S6F8C0 { PAD(0, 0x278); s32 unk278; };
s32 func_0006F8C0(S6F8C0 *self) {
    return self->unk278;
}

struct S6F8C8 { PAD(0, 0x27C); s32 unk27C; };
s32 func_0006F8C8(S6F8C8 *self) {
    return self->unk27C;
}

struct S6F8D0 { PAD(0, 0x280); s32 unk280; };
s32 func_0006F8D0(S6F8D0 *self) {
    return self->unk280;
}

struct S6FC50_data { PAD(0, 0x88); };
struct S6FC50_table : Virtuals<S6FC50_data, 8> { virtual void v9(); };
struct S6FC50 : S6FC50_table { PAD(0x8C, 0x90); s8 unk90; };
void func_0006FC50(S6FC50 *self) {
    func_002C29E0(D_00676E48);
    self->unk90 = 0;
    self->v9();
    func_0006D558(self);
}

struct S6FF04 { PAD(0, 0x6A); s8 unk6A; };
void func_0006FF04(S6FF04 *self) {
    self->unk6A = 0;
    D_00673AB0->v9();
    func_0006FDA0(self);
}

void func_0006FFCC(void) {
    func_003F19E0(func_003F37DC()->unkA8, 250);
}

struct S70130 { PAD(0, 0x64); f32 unk64; PAD(0x68, 0x118); void *unk118; };
void func_00070130(S70130 *self, u8 arg1, f32 f0) {
    self->unk64 = f0;
    if (arg1) {
        func_0006F594(self->unk118, f0);
    }
}

s32 func_00070424(void) {
    return 1;
}

struct S704D8_data { PAD(0, 0x60); void *unk60; PAD(0x64, 0x88); };
struct S704D8 : Virtuals<S704D8_data, 31> { virtual void v32(void *, s32, s32); };
struct S704D8_0p_data { PAD(0, 0x14); };
struct S704D8_0p : Virtuals<S704D8_0p_data, 3> { virtual void v4(void *); };
void func_000704D8(S704D8 *self) {
    S704D8_0p *value = 0;
    if (D_006E4AF0.unk108->unk2C) {
        value = (S704D8_0p *)func_004A9C3C(D_006E4AF0.unk108->unk2C, D_006E4AF0.unk108->unk2C->unk14, D_0068B944);
    }
    func_003EB16C(self->unk60);
    value->v4(self->unk60);
    self->v32(value, 1, 0);
}

void func_00070C40(s32 arg0, void *arg1) {
    if (arg1) {
        func_001DC8EC(arg1);
    }
}

void func_00070C64(s32 arg0, void *arg1) {
    if (arg1) {
        func_001DC964(arg1);
    }
}

s32 func_00070F2C(void) {
    return D_006787F0->unk408;
}

void func_00070F3C(void) {
    func_000686E8(D_006787F0);
}

void func_0007117C(s32 arg0, s32 arg1) {
    func_0006A2EC(arg0, arg1);
}

void func_000711F8(s32 arg0, s32 arg1) {
    func_0006A340(arg0, arg1);
}

void func_00071274(s32 arg0, s32 arg1) {
    func_0006A3A4(arg0, arg1);
}

void func_000712F0(s32 arg0, s32 arg1) {
    func_0006A484(arg0, arg1);
}

void func_0007136C(s32 arg0, s32 arg1) {
    func_0006A564(arg0, arg1);
}

void func_00071388(void *self, s32 arg1) {
    func_0006A1DC(self, 5, arg1);
}

void func_000713A8(void *self, s32 arg1) {
    func_0006A1DC(self, -1, arg1);
}

void func_000713C8(void *self, s32 arg1) {
    func_0006A1DC(self, -1, arg1);
}

void func_000713E8(void *self, s32 arg1) {
    func_0006A1DC(self, -1, arg1);
}

void func_00071408(void *self, s32 arg1) {
    func_0006A1DC(self, -1, arg1);
}

void func_00071488(s32 arg0, s32 arg1) {
    func_0006A5F8(arg0, arg1);
}

void func_000714A4(void *self, s32 arg1) {
    func_0006A61C(self, arg1);
}

void func_000715E4(s32 arg0, s32 arg1) {
    func_0006A728(arg0, arg1);
}

void func_00071660(s32 arg0, s32 arg1) {
    func_0006A7AC(arg0, arg1);
}

void func_000716DC(s32 arg0, s32 arg1) {
    func_0006A894(arg0, arg1);
}

void func_00071758(s32 arg0, s32 arg1) {
    func_0006A9F0(arg0, arg1);
}

void func_000717D4(s32 arg0, s32 arg1) {
    func_0006AA54(arg0, arg1);
}

void func_00071840(s32 arg0, s32 arg1) {
    func_0006AAE8(arg0, arg1);
}

void func_000718BC(s32 arg0, s32 arg1) {
    func_0006AB78(arg0, arg1);
}

void func_00071938(s32 arg0, s32 arg1) {
    func_0006AC08(arg0, arg1);
}

void func_000719B4(s32 arg0, s32 arg1) {
    func_0006AE5C(arg0, arg1);
}

void func_00071A30(s32 arg0, s32 arg1) {
    func_0006AF84(arg0, arg1);
}

void func_00071AAC(s32 arg0, s32 arg1) {
    func_0006B0D0(arg0, arg1);
}

void func_00071B28(void *self, s32 arg1) {
    func_0006B1E8(self, arg1);
}

void func_00071B44(void) {
    func_0006B264();
}

void func_00071BC0(s32 arg0, s32 arg1) {
    func_0006B2C8(arg0, arg1);
}

struct S71BDC_data { PAD(0, 0x88); };
struct S71BDC : Virtuals<S71BDC_data, 55> { virtual s32 v56(s32); virtual s32 v57(s32); };
s32 func_00071BDC(S71BDC *self, s32 arg1) {
    s32 value = self->v56(arg1);
    return value - self->v57(arg1);
}

void func_00071C50(s32 arg0, s32 arg1) {
    func_00068994(D_006787F0, 1, arg1);
}

s32 func_00071C78(s32 arg0, s32 arg1) {
    s32 value = func_00068994(D_006787F0, 1, arg1);
    return value + func_00068994(D_006787F0, 4, arg1);
}

void func_00071CCC(void *self, s32 arg1) {
    func_00071388(self, arg1);
}

void func_00071CE8(void *self, s32 arg1) {
    func_000713A8(self, arg1);
}

void func_00071D04(void *self, s32 arg1) {
    func_000713C8(self, arg1);
}

void func_00071D20(void *self, s32 arg1) {
    func_000713E8(self, arg1);
}

void func_00071D3C(void *self, s32 arg1) {
    func_00071408(self, arg1);
}

s32 func_00071D58(s32 arg0, s32 arg1) {
    void *value = func_001D30BC(D_006E4AF0.unk108);
    return func_000689B8(D_006787F0, arg1, value);
}

struct S71D9C { PAD(0, 0x11C); s32 unk11C; };
s32 func_00071D9C(S71D9C *self) {
    s32 result = -1;
    if (self->unk11C) {
        result = func_003D09B4(self->unk11C, D_0060C1A4, -1);
    }
    return result;
}

void func_00072004(void *self, s32 arg1) {
    func_00071DCC(self, func_000686CC(D_006787F0, arg1));
}

s32 func_00072140(s32 arg0) {
    s32 value = func_00068F44(D_006787F0, 0);
    s32 value2 = func_00068F44(D_006787F0, 1);
    return value + value2 * 2;
}

struct S72408_118 { PAD(0, 8); s32 unk8; PAD(0xC, 0xE); u8 unkE; };
struct S72408 { PAD(0, 0x118); S72408_118 *unk118; };
struct S72408_arg1 { s32 unk0; };
struct S72408_arg4 { s32 unk0; };
s32 func_00072408(S72408 *self, S72408_arg1 *arg1, s32 arg2, s32 arg3, S72408_arg4 *arg4, s32 arg5, void *arg6) {
    if (!self->unk118->unkE) {
        return 0;
    }
    func_00072184(self, arg2, arg3, arg5, arg6);
    void *value = func_003F2028();
    s32 value2 = func_0032AEA8();
    R3F2034 *value3 = func_003F2034(value, value2);
    if (value3) {
        arg1->unk0 = value3->unk80;
    } else {
        arg1->unk0 = -1;
    }
    arg4->unk0 = self->unk118->unk8;
    return 1;
}

struct S72A74 { PAD(0, 0x11C); void *unk11C; };
void func_00072A74(S72A74 *self, s32 arg1) {
    if (self->unk11C) {
        func_003D1868(self->unk11C, D_00652F38, arg1, 1);
    }
}

struct S72AB4 { PAD(0, 0x11C); void *unk11C; };
void func_00072AB4(S72AB4 *self, s32 arg1) {
    if (self->unk11C) {
        func_003D1868(self->unk11C, D_00652F47, arg1, 1);
    }
}

struct S72AF4 { PAD(0, 0x11C); void *unk11C; };
void func_00072AF4(S72AF4 *self, s32 arg1) {
    if (self->unk11C) {
        func_003D1868(self->unk11C, D_00652F55, arg1, 1);
    }
}

struct S72BA4 { PAD(0, 0x11C); s32 unk11C; PAD(0x120, 0x12C); s32 unk12C; };
s32 func_00072BA4(S72BA4 *self) {
    if (self->unk12C == -1 && self->unk11C) {
        self->unk12C = func_003D09B4(self->unk11C, D_00652F55, 0);
    }
    return self->unk12C;
}

struct S72BF0 { PAD(0, 0x11C); s32 unk11C; };
s32 func_00072BF0(S72BF0 *self, s32 arg1) {
    if (self->unk11C) {
        void *value = func_0016A4F0(D_00673494, arg1);
        return func_003D09B4(self->unk11C, value, -2);
    }
    return -2;
}

struct S72E18_local_C { char unk0[1]; };
struct S72E18_local {
    PAD(0, 0xC);
    S72E18_local_C unkC;
    PAD(0xD, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
};
void func_00072E18(void *self) {
    S72E18_local local;
    void *value2 = D_00676E48;
    for (s32 i = 0; i < 6; i++) {
        for (s32 value = 0; value < 2; value++) {
            func_0045D248(&local.unkC, 0);
            func_00072D44(self, &local, value, i);
            func_0045D5EC(&local.unkC, &local);
            func_0045D2C8(&local, 2);
            if (!equal(local.unk10, 0)) {
                func_002C5B0C(value2, value, i, func_0045DA64(&local.unkC));
            }
            func_0045D2C8(&local.unkC, 2);
        }
    }
}

struct S72F40 { PAD(0, 0x11C); s32 unk11C; };
bool func_00072F40(S72F40 *self) {
    if (self->unk11C) {
        return func_003D09B4(self->unk11C, D_0060C204, 0) != 0;
    }
    return 0;
}

struct S7305C { PAD(0, 0x11C); s32 unk11C; };
s32 func_0007305C(S7305C *self) {
    return self->unk11C;
}

void func_00073064(void) {}

s32 func_0007306C(void) {
    return D_006EF0A4;
}

struct S7312C { PAD(0, 0x2C); void *unk2C; };
void func_0007312C(S7312C *self) {
    func_003F919C(self->unk2C);
}

s32 func_00073148(void) {
    return D_006EF0AC;
}

struct S73210_2C { s32 unk0; };
struct S73210 { PAD(0, 0x2C); S73210_2C *unk2C; s32 unk30; };
void func_00073210(S73210 *self) {
    writeLong(self->unk2C->unk0);
    writeLong(self->unk30);
}

s32 func_00073384(void) {
    return D_006EF0B4;
}

struct S735E0_local { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); void *unk28; };
void func_000735E0(void) {
    S735E0_local local;
    func_003EB70C(&local, D_006EF0A8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C3BB8;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    D_00672E68->v11(0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5BF178 { PAD(0, 0x70); void *unk70; void *unk74; };
void func_005BF178(S5BF178 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_006C3C00;
        self->unk74 = D_006C3C30;
        if ((char *)self + 0x74) {
            self->unk74 = D_006C3BF0;
            D_0067C620 = 0;
        }
        func_003D085C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BF200 { PAD(0, 0x28); void *unk28; };
void func_005BF200(S5BF200 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BF25C { PAD(0, 0x28); void *unk28; };
void func_005BF25C(S5BF25C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BF2B8 { PAD(0, 0x28); void *unk28; };
void func_005BF2B8(S5BF2B8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
