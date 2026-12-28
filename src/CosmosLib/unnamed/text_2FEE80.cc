/* Part of an original object file of CosmosLib that starts at 0x2FEE80 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_0062FFBC[];
extern f32 D_006612B0;
extern char D_006A1410[];
extern char D_006A14B0[];
extern char D_006C6514[];
extern char D_006C6544[];
extern char D_006EA360[];
struct S2FF168;
void func_002FF168(S2FF168 *self);
void func_00304CAC(void *, s32);
void func_00306E08(void *, void *, s32);
void func_0030C528(void *, void *);
void func_00311BA8(void *);
void func_00311C68(void *, f32);
void func_00311D20(void *, f32);
void func_00311E98(void *, f32);
void func_00311F68(void *);
void func_00312B9C(void *, f32, f32);
void func_00312CD0(s32, f32, f32);
void func_00312CF4(s32, f32, f32, f32);
void func_00341774(void *, s32);
void func_003EAF08(void *);
void func_00471A38(s32, s32);
void func_00471A60(void *);

struct S2FF108_data { PAD(0, 0x18); };
struct S2FF108 : Virtuals<S2FF108_data, 2> { virtual void v3(s32, s32); };
void func_002FF108(S2FF108 *self, s32 arg1) {
    self->v3(arg1, arg1);
}

void func_002FF138(void) {}

s32 func_002FF140(void) {
    return 0;
}

s32 func_002FF148(void) {
    return 0;
}

s32 func_002FF150(void) {
    return 0;
}

s32 func_002FF158(void) {
    return 0;
}

s32 func_002FF160(void) {
    return 0;
}

struct S2FF168 {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    PAD(0x34, 0x50);
    s32 unk50;
    f32 unk54;
    f32 unk58;
};
void func_002FF168(S2FF168 *self) {
    self->unk1C = 0;
    self->unk30 = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk50 = 0;
    self->unk54 = 0.0f;
    self->unk58 = 1.0f;
}

struct S2FF19C { PAD(0, 0x18); void *unk18; };
S2FF19C *func_002FF19C(S2FF19C *self) {
    func_00471A60(self);
    self->unk18 = D_006A1410;
    func_002FF168((S2FF168 *)self);
    return self;
}

void func_00301954(s32 arg0, s32 arg1) {
    func_00471A38(arg0, arg1);
}

struct S3019C8 { PAD(0, 0x1C); s32 unk1C; };
s32 func_003019C8(S3019C8 *self) {
    return self->unk1C + 0x20;
}

struct S3019D4 { PAD(0, 0x54); f32 unk54; f32 unk58; };
void func_003019D4(S3019D4 *self, f32 f0, f32 f1) {
    self->unk54 = f0;
    self->unk58 = f1;
}

void func_003019E0(void) {
    D_006612B0 = 32.0f;
}

struct S301ED0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00301ED0(S301ED0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00301EEC(void) {
    return 1;
}

void func_00301EF4(void) {}

void func_00301EFC(void) {}

s32 func_00301F04(void) {
    return 1;
}

void func_00301F0C(void) {}

s32 func_00301F14(void) {
    return 0;
}

s32 func_00301F1C(void) {
    return 0;
}

struct S301F24 { PAD(0, 0x2C); s8 unk2C; };
void func_00301F24(S301F24 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S301F34 { PAD(0, 0x2C); s8 unk2C; };
void func_00301F34(S301F34 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S301F48 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00301F48(S301F48 *self) {
    return self->unk2C & 1;
}

s32 func_00301F54(void) {
    return 0;
}

void func_00301F5C(void) {}

s32 func_00301F64(void) {
    return 0;
}

s32 func_00301F6C(void) {
    return 0;
}

s32 func_00301F74(void) {
    return 0;
}

s32 func_00301F7C(void) {
    return 0;
}

s32 func_00301F84(void) {
    return 0;
}

s32 func_00301F8C(void) {
    return 0;
}

s32 func_00301F94(void) {
    return 0;
}

void func_00301F9C(void) {}

struct S301FA4 { PAD(0, 0x2D); s8 unk2D; };
void func_00301FA4(S301FA4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S302000 { PAD(0, 0x3C); s32 unk3C; };
void *func_00302000(S302000 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S302020_data { PAD(0, 0x14); };
struct S302020 : Virtuals<S302020_data, 51> { virtual void v52(); };
void func_00302020(S302020 *self) {
    self->v52();
}

s32 func_0030204C(void) {
    return 0;
}

struct S302054_data { PAD(0, 0x14); };
struct S302054 : Virtuals<S302054_data, 55> { virtual void v56(s32, s32); };
void func_00302054(S302054 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S302084_data { PAD(0, 0x14); };
struct S302084 : Virtuals<S302084_data, 62> { virtual void v63(s32); };
void func_00302084(S302084 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_003020B0(void) {
    return 0;
}

s32 func_003020B8(void) {
    return 0;
}

f32 func_003020C0(void) {
    return 1.0f;
}

s32 func_003020CC(void) {
    return 0;
}

s32 func_003020D4(void) {
    return 1;
}

s32 func_003020DC(void) {
    return 0;
}

f32 func_003020E4(void) {
    return 0.0f;
}

void func_003020EC(void) {}

s32 func_003020F4(void) {
    return -1;
}

s32 func_003020FC(void) {
    return 1;
}

struct S302104 { PAD(0, 0x20); f32 unk20; };
s32 func_00302104(S302104 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00302124(void) {
    return 0.0f;
}

void func_0030212C(void) {}

void func_00302134(void) {}

void func_0030213C(void) {}

void func_00302144(void) {}

s32 func_0030214C(void) {
    return 0;
}

void func_00302154(void) {}

void func_0030215C(void) {}

struct S302164 { PAD(0, 0x14); void *unk14; };
void func_00302164(S302164 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A14B0;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003021C0(void) {}

void func_003021C8(void) {}

f32 func_00302410(void) {
    return 0.0f;
}

f32 func_00302418(void) {
    return 0.0f;
}

s32 func_00302420(void) {
    return 1;
}

f32 func_00302428(void) {
    return 0.0f;
}

struct S302AAC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00302AAC(S302AAC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00302AC8(void) {
    return 0;
}

s32 func_00302AD0(void) {
    return 1;
}

void func_00302AD8(void) {}

void func_00302AE0(void) {}

void func_00302AE8(void) {}

void func_00302AF0(void) {}

s32 func_00302AF8(void) {
    return 1;
}

void func_00304180(void) {}

void func_003068E4(void *self) {
    func_00304CAC(self, 2);
    func_00304CAC(self, 1);
    func_00304CAC(self, 0);
}

void func_00306F84(void *self) {
    func_00306E08(self, (char *)self + 3440, 0);
}

void func_0030709C(void) {}

struct S3070A4 { PAD(0, 0xD20); s8 unkD20; };
void func_003070A4(S3070A4 *self) {
    self->unkD20 = self->unkD20 | 1;
    self->unkD20 = self->unkD20 | 2;
}

s32 func_003078A0(s32 arg0) {
    return arg0;
}

s32 func_003078A8(s32 arg0) {
    return arg0 + 4;
}

struct S307BE0 { s32 unk0; PAD(4, 8); f32 unk8; f32 unkC; };
void func_00307BE0(S307BE0 *self) {
    if (notEqual(self->unk0 & 2, 0)) {
        self->unkC = self->unk8;
    }
}

s32 func_0030A618(s32 arg0) {
    return arg0 + 0x20;
}

struct S30A620_data { s32 unk0; u8 unk4; PAD(5, 0x1C); };
struct S30A620 : Virtuals<S30A620_data, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_0030A620(S30A620 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S30A6C4_data { s32 unk0; u8 unk4; PAD(5, 0x54); };
struct S30A6C4 : Virtuals<S30A6C4_data, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_0030A6C4(S30A6C4 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S30D1D4 {
    PAD(0, 0x1130);
    void *unk1130;
    PAD(0x1134, 0x1140);
    void *unk1140;
    s32 unk1144;
    void *unk1148;
};
struct S30D1D4_arg1_0 { PAD(0, 4); void *unk4; };
struct S30D1D4_arg1 { S30D1D4_arg1_0 *unk0; };
S30D1D4 *func_0030D1D4(S30D1D4 *self, S30D1D4_arg1 *arg1) {
    func_0030C528(self, arg1);
    self->unk1130 = D_006C6514;
    self->unk1148 = 0;
    self->unk1144 = 0;
    self->unk1140 = arg1;
    if (arg1) {
        S30D1D4_arg1_0 *value = arg1->unk0;
        if (value) {
            self->unk1148 = value;
            value->unk4 = (char *)self + 0x1140;
            arg1->unk0 = (S30D1D4_arg1_0 *)((char *)self + 0x1140);
        } else {
            arg1->unk0 = (S30D1D4_arg1_0 *)((char *)self + 0x1140);
        }
        self->unk1140 = arg1;
    }
    self->unk1130 = D_006C6544;
    return self;
}

struct S30D254 { s32 unk0; s32 unk4[1]; f32 unk8; };
struct S30D254_arg1 { s32 unk0; };
S30D254 *func_0030D254(S30D254 *self, S30D254_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    for (s32 i = 0; i < 1; i++) {
        self->unk4[i] = 0;
    }
    self->unk8 = -1.0f;
    return self;
}

void func_0030D3C8(void) {}

void func_0030D3D0(void) {}

void func_0030D3D8(void) {}

void func_0030D3E0(void) {}

struct S30D3E8_data { s32 unk0; PAD(4, 0x1C); };
struct S30D3E8 : Virtuals<S30D3E8_data, 1> { virtual void v2(s32); };
void func_0030D3E8(S30D3E8 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0xC);
    }
}

struct S30D43C_data { s32 unk0; PAD(4, 0x1C); };
struct S30D43C : Virtuals<S30D43C_data, 1> { virtual void v2(s32); };
void func_0030D43C(S30D43C *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

s32 func_0030D490(s32 arg0) {
    return arg0 + 0xC;
}

s32 func_0030D498(s32 arg0) {
    return arg0 + 0xC;
}

void func_0030D638(void) {}

void func_0030D640(void) {}

void func_0030D648(void) {}

void func_0030D650(void) {}

struct S30D658_data { s32 unk0; PAD(4, 0x54); };
struct S30D658 : Virtuals<S30D658_data, 1> { virtual void v2(s32); };
void func_0030D658(S30D658 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0x20);
    }
}

struct S30D6AC_data { s32 unk0; PAD(4, 0x54); };
struct S30D6AC : Virtuals<S30D6AC_data, 1> { virtual void v2(s32); };
void func_0030D6AC(S30D6AC *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

s32 func_0030D930(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_0030D938(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_0030D940(s32 arg0) {
    return arg0 + 0x20;
}

void func_0030EDF0(void) {}

void func_003119E4(s32 arg0, f32 f0, f32 f1) {
    func_00312B9C((void *)(arg0 + 0x1F0), f0, f1);
}

void func_00311A00(s32 arg0, f32 f0, f32 f1) {
    func_00312CD0(arg0 + 0x1F0, f0, f1);
}

void func_00311A1C(s32 arg0, f32 f0, f32 f1, f32 f2) {
    func_00312CF4(arg0 + 0x1F0, f0, f1, f2);
}

s32 func_00311A38(s32 arg0) {
    return arg0 + 0x4D0;
}

s32 func_00311A40(s32 arg0) {
    return arg0 + 0x400;
}

void func_00311C24(void *self) {
    func_00311BA8(self);
}

void func_00312248(void *self, f32 f0, f32 f1) {
    func_00311C68(self, f1);
    func_00311D20(self, f1);
    func_00311E98(self, f1);
    func_00311F68(self);
}

void func_0031229C(void) {}

void func_003122A4(void) {}

void func_003122AC(void) {}

struct S312940_data { s32 unk0; u8 unk4; PAD(5, 0x54); };
struct S312940 : Virtuals<S312940_data, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_00312940(S312940 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

void func_003129E4(void) {}

void func_003129EC(void) {}

void func_003129F4(void) {}

void func_003129FC(void) {}

struct S312A04_data { s32 unk0; PAD(4, 0x54); };
struct S312A04 : Virtuals<S312A04_data, 1> { virtual void v2(s32); };
void func_00312A04(S312A04 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0x20);
    }
}

struct S312A58_data { s32 unk0; PAD(4, 0x54); };
struct S312A58 : Virtuals<S312A58_data, 1> { virtual void v2(s32); };
void func_00312A58(S312A58 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

char *func_00605344(s32 arg0) {
    return D_0062FFBC;
}

}
