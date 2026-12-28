/* CosmosLib/humanBase.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G632138 { PAD(0, 0xC); s32 unkC; s32 unk10; };

extern G632138 D_00632138;
extern char D_006321C8[];
extern char D_00632384[];
extern f32 D_00661E74;
extern f32 D_00661E78;
extern s32 D_00672DD8;
extern char D_006A1CA8[];
extern char D_006A209C[];
extern char D_006A4D40[];
extern char D_006A5BBC[];
extern char D_006A66A8[];
extern char D_006A7FF0[];
extern char D_006A8010[];
extern char D_006C56B0[];
extern char D_006C6758[];
extern char D_006C9508[];
extern char D_006C9680[];
extern char D_006C96A0[];
extern char D_006C96D8[];
extern char D_006C97B0[];
extern char D_006C97C8[];
extern char D_006C97F0[];
extern char D_006C9850[];
extern char D_006C9878[];
extern char D_006EA360[];
extern f32 D_00719374;
void func_00301B9C(void *);
void func_00315FF8(void *);
void func_0035AEA0(f32);
void func_0035DE28(void *, void *);
void func_0035FA84(void *, void *, void *, f32, f32, f32);
struct S360F00;
s32 func_00360F00(S360F00 *self);
struct S360F0C;
bool func_00360F0C(S360F0C *self);
struct S360F1C;
bool func_00360F1C(S360F1C *self);
struct S360F2C;
bool func_00360F2C(S360F2C *self);
struct S360F3C;
bool func_00360F3C(S360F3C *self);
struct S360F4C;
bool func_00360F4C(S360F4C *self);
struct S360F5C;
bool func_00360F5C(S360F5C *self);
struct S360F6C;
s32 func_00360F6C(S360F6C *self);
struct S360F78;
s32 func_00360F78(S360F78 *self);
s32 func_00360F80(void *);
void func_0036C280(void *);
void func_0036C4E0(void *);
f32 func_00372610(f32);
struct S3754E4;
u8 func_003754E4(S3754E4 *self);
void func_003905FC(void *, s32, s32, f32);
void func_00398270(void *);
void func_0039833C(s32, s32);
f32 func_00398B84(void *);
void func_0039A274(void *, s32);
s32 func_0039A2B4(void *);
void func_003A8524(s32, s32);
void func_003AF3AC(void *);
void func_003AFC9C(s32, void *);
void func_003B7A68(s32, s32);
void func_003C8BF0(void *);
void func_003C9D30(void *, f32, f32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_00417ABC(void *, void *);
void func_004253A4(void *, s32);
f32 func_00428820(f32);
void *func_00437C94(void *, void *);
void func_0043C36C(s32, void *);
void func_004405A8(void *, s32);
void func_004471D4(void *, s32, s32, s32, f32, f32, f32);
void *func_004509FC(void *, s32);
void func_00451B54(void *, s32, f32);
void func_00451BC4(s32, void *);
void func_00451BE0(s32, s32);
void func_00455D68(void *);
void func_00456178(void *);
void func_00456394(void *);
void func_00456448(void *);
void func_0045648C(void *);
void func_004564E8(void *);
void func_004565D4(void *);
void func_0045665C(s32, f32);
void func_00466F6C(void *, void *);
void func_005D51A4(void *, s32, s32);
s32 func_005D5CB0(void *, void *, void *);
struct S5D5D2C;
struct S5D5D2C_arg1;
void func_005D5D2C(S5D5D2C *self, S5D5D2C_arg1 *arg1);

void func_0035B2BC(void) {
    func_0035AEA0(0.6f);
}

f32 func_0035B678(f32 f0) {
    return f0 * 0.017453292f;
}

struct S35B68C { s32 unk0; f32 unk4; s8 unk8; };
S35B68C *func_0035B68C(S35B68C *self) {
    self->unk0 = 0x1B;
    self->unk4 = 0.0f;
    self->unk8 = 0;
    return self;
}

struct S35B6A8 { vec4 unk0; };
struct S35B6A8_arg1 { vec4 unk0; };
S35B6A8 *func_0035B6A8(S35B6A8 *self, S35B6A8_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S35B6E4 { vec4 unk0; };
struct S35B6E4_arg1 { vec4 unk0; };
S35B6E4 *func_0035B6E4(S35B6E4 *self, S35B6E4_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S35B8C0 { vec4 unk0; };
struct S35B8C0_arg1 { vec4 unk0; };
S35B8C0 *func_0035B8C0(S35B8C0 *self, S35B8C0_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S35BB78 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
S35BB78 *func_0035BB78(S35BB78 *self, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->unk0 = f0;
    self->unk4 = f1;
    self->unk8 = f2;
    self->unkC = f3;
    return self;
}

struct S35BB90 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S35BB90_arg1 { f32 unk0; f32 unk4; f32 unk8; };
S35BB90 *func_0035BB90(S35BB90 *self, S35BB90_arg1 *arg1, f32 f0) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    f32 value = arg1->unk8;
    self->unkC = f0;
    self->unk8 = value;
    return self;
}

s32 func_0035BC3C(s32 arg0) {
    return arg0 + 0x10;
}

s32 func_0035BC44(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_0035BC4C(s32 arg0) {
    return arg0 + 0x30;
}

struct S35BCE4 { vec4 unk0; };
struct S35BCE4_arg1 { vec4 unk0; };
S35BCE4 *func_0035BCE4(S35BCE4 *self, S35BCE4_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S35BCF4 { PAD(0, 8); u8 unk8; };
u8 func_0035BCF4(S35BCF4 *self) {
    return self->unk8;
}

s32 func_0035BCFC(void) {
    return 1;
}

void func_0035BD04(void) {}

void func_0035BD0C(void) {}

s32 func_0035BD14(void) {
    return 1;
}

struct S35BD1C { PAD(0, 0x34); s32 unk34; };
struct S35BD1C_arg1 { s32 unk0; };
bool func_0035BD1C(S35BD1C *self, S35BD1C_arg1 *arg1) {
    return self->unk34 == arg1->unk0;
}

void func_0035BD30(void) {}

s32 func_0035BD38(void) {
    return 0;
}

s32 func_0035BD40(void) {
    return 0;
}

struct S35BD48 { PAD(0, 0x2C); s8 unk2C; };
void func_0035BD48(S35BD48 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S35BD58 { PAD(0, 0x2C); s8 unk2C; };
void func_0035BD58(S35BD58 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S35BD6C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0035BD6C(S35BD6C *self) {
    return self->unk2C & 1;
}

s32 func_0035BD78(void) {
    return 0;
}

void func_0035BD80(void) {}

s32 func_0035BD88(void) {
    return 0;
}

s32 func_0035BD90(void) {
    return 0;
}

s32 func_0035BD98(void) {
    return 0;
}

s32 func_0035BDA0(void) {
    return 0;
}

s32 func_0035BDA8(void) {
    return 0;
}

s32 func_0035BDB0(void) {
    return 0;
}

void func_0035BDB8(void) {}

struct S35BDC0 { PAD(0, 0x2D); s8 unk2D; };
void func_0035BDC0(S35BDC0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S35BDE4 { PAD(0, 0x2C); s32 unk2C; };
bool func_0035BDE4(S35BDE4 *self) {
    return (self->unk2C & 7) == 3;
}

struct S35BE30 { PAD(0, 0x40); s32 unk40; };
s32 func_0035BE30(S35BE30 *self) {
    return self->unk40;
}

s32 func_0035BE38(void) {
    return 0;
}

void func_0035BE40(void) {}

s32 func_0035BE48(void) {
    return -1;
}

s32 func_0035BE50(void) {
    return 1;
}

struct S35BE58_data { PAD(0, 0x14); };
struct S35BE58 : Virtuals<S35BE58_data, 78> { virtual s32 v79(); };
s32 func_0035BE58(S35BE58 *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

s32 func_0035BE98(void) {
    return 0;
}

void func_0035BF30(void) {}

void func_0035BF38(void) {}

char *func_0035BF40(void) {
    return D_006321C8;
}

struct S35BF4C { PAD(0, 0x20); s32 unk20; };
S35BF4C *func_0035BF4C(S35BF4C *self, s32 arg1) {
    self->unk20 = arg1;
    return self;
}

struct S35BF58 { PAD(0, 0x1C); s32 unk1C; };
void func_0035BF58(S35BF58 *self, s32 arg1) {
    self->unk1C = arg1;
}

struct S35BF60 { PAD(0, 8); s32 unk8; };
s32 func_0035BF60(S35BF60 *self) {
    return self->unk8;
}

struct S35C020 { s8 unk0; };
bool func_0035C020(S35C020 *self) {
    return !self->unk0;
}

struct S35D34C { PAD(0, 0x9C); f32 unk9C; };
f32 func_0035D34C(S35D34C *self) {
    return self->unk9C;
}

struct S35D3A8 {
    s32 unk0;
    s8 unk4;
    s8 unk5;
    PAD(6, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    vec4 unk10;
    vec4 unk20;
};
struct S35D3A8_arg1 { s32 unk0; };
struct S35D3A8_arg2_10 { vec4 unk0; };
struct S35D3A8_arg2 { vec4 unk0; S35D3A8_arg2_10 unk10; };
S35D3A8 *func_0035D3A8(S35D3A8 *self, S35D3A8_arg1 *arg1, S35D3A8_arg2 *arg2) {
    self->unk0 = 0;
    self->unk4 = 1;
    self->unk5 = 1;
    S35D3A8_arg2_10 *value = &arg2->unk10;
    self->unk8 = arg1->unk0;
    self->unk10 = arg2->unk0;
    self->unk20 = value->unk0;
    return self;
}

struct S35D430 { PAD(0, 0x28); void *unk28; };
void func_0035D430(S35D430 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C56B0;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S35D48C { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
S35D48C *func_0035D48C(S35D48C *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0.0f;
    self->unk8 = 3.4028235e38f;
    self->unkC = 3.4028235e38f;
    return self;
}

s32 func_0035DD44(s32 arg0) {
    return arg0 + 0xB0;
}

struct S35DD4C_4C_10 { f32 unk0; PAD(4, 0x54); };
struct S35DD4C_4C { PAD(0, 0x10); S35DD4C_4C_10 unk10[1]; };
struct S35DD4C { PAD(0, 0x4C); S35DD4C_4C *unk4C; };
f32 func_0035DD4C(S35DD4C *self, s32 arg1) {
    return self->unk4C->unk10[arg1].unk0;
}

void func_0035DD6C(s32 arg0, s32 arg1, u8 arg2, u8 arg3, f32 f0, f32 f1, f32 f2) {
    func_004471D4((void *)(arg0 + 0x10), arg1, arg2, arg3, f0, f1, f2);
}

void func_0035E048(s32 arg0, s32 arg1) {
    func_0035DE28((void *)(arg0 + 0x110), (void *)(arg1 + 0x110));
}

void func_0035E068(void) {}

struct S35E070 { PAD(0, 0x38); s32 unk38; };
s32 func_0035E070(S35E070 *self) {
    return self->unk38;
}

s32 func_0035E078(s32 arg0) {
    return arg0 + 0xD0;
}

void func_0035E080(void) {}

struct S35E3F4_arg0 { s32 unk0[1]; };
void func_0035E3F4(S35E3F4_arg0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk0[arg1] = arg2;
}

s32 func_0035E474(void) {
    return D_00672DD8;
}

struct S35E480 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
};
struct S35E480_arg1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    s32 unk30;
};
S35E480 *func_0035E480(S35E480 *self, S35E480_arg1 *arg1) {
    self->unk28 = D_006A5BBC;
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    self->unkC = arg1->unkC;
    self->unk10 = arg1->unk10;
    self->unk14 = arg1->unk14;
    self->unk18 = arg1->unk18;
    self->unk1C = arg1->unk1C;
    self->unk20 = arg1->unk20;
    self->unk28 = D_006A209C;
    self->unk2C = arg1->unk2C;
    self->unk30 = arg1->unk30;
    return self;
}

struct S35E72C { void *unk0; };
void func_0035E72C(S35E72C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9508;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S35EC64 { s32 unk0; void *unk4; };
S35EC64 *func_0035EC64(S35EC64 *self, s32 arg1) {
    self->unk4 = D_006C9680;
    self->unk0 = arg1;
    return self;
}

struct S35EC7C { PAD(0, 4); void *unk4; };
void func_0035EC7C(S35EC7C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C9680;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S35ECB0 { void *unk0; };
void func_0035ECB0(S35ECB0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C96A0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0035ED48(void) {
    return 0;
}

void func_0035ED50(void) {}

void func_0035ED58(void) {}

void func_0035ED60(void) {}

void func_0035ED68(void) {}

void func_0035ED70(void) {}

void func_0035ED78(void) {}

void func_0035ED80(void) {}

void func_0035ED88(void) {}

void func_0035ED90(void) {}

void func_0035ED98(void) {}

void func_0035F520(void) {
    D_00719374 = 0.0f;
}

struct S35F530_arg1 { f32 unk0; };
struct S35F530 { PAD(0, 0x14); f32 unk14; };
void func_0035F530(S35F530 *self, S35F530_arg1 *arg1, f32 f0) {
    D_00719374 = D_00719374 + func_00428820(arg1->unk0 - self->unk14) * f0;
}

struct S35F574 { PAD(0, 0x14); f32 unk14; };
void func_0035F574(S35F574 *self, f32 f0) {
    if (f0 != 0.0f) {
        f32 value = D_00719374 / f0;
        D_00719374 = value;
        self->unk14 = self->unk14 + value;
    }
}

f32 func_0035F60C(f32 f0) {
    return f0;
}

struct S360018 { PAD(0, 0xFC); f32 unkFC; };
f32 func_00360018(S360018 *self, f32 f0) {
    return self->unkFC;
}

struct S3600B0 { PAD(0, 0xA8); s8 unkA8; };
void func_003600B0(S3600B0 *self, u8 arg1) {
    self->unkA8 = (self->unkA8 & -5) | (arg1 & 1) << 2;
}

struct S3600D4 { PAD(0, 0xA8); s8 unkA8; };
bool func_003600D4(S3600D4 *self) {
    return (self->unkA8 & 4) != 0;
}

void func_00360400(void *self) {
    func_0035FA84(self, D_006EA360, D_006EA360, 0.0f, 0.0f, 0.0f);
}

struct S360ED0 { PAD(0, 8); s32 unk8; };
void func_00360ED0(S360ED0 *self, s32 arg1) {
    self->unk8 = self->unk8 | 1 << arg1;
}

struct S360EE8 { PAD(0, 8); s32 unk8; };
bool func_00360EE8(S360EE8 *self, s32 arg1) {
    return (self->unk8 & 1 << arg1) != 0;
}

struct S360F00 { PAD(0, 0xC); s8 unkC; };
s32 func_00360F00(S360F00 *self) {
    return self->unkC & 1;
}

struct S360F0C { PAD(0, 0xC); s8 unkC; };
bool func_00360F0C(S360F0C *self) {
    return (self->unkC & 2) != 0;
}

struct S360F1C { PAD(0, 0xC); s8 unkC; };
bool func_00360F1C(S360F1C *self) {
    return (self->unkC & 4) != 0;
}

struct S360F2C { PAD(0, 0xC); s8 unkC; };
bool func_00360F2C(S360F2C *self) {
    return (self->unkC & 8) != 0;
}

struct S360F3C { PAD(0, 0xC); s8 unkC; };
bool func_00360F3C(S360F3C *self) {
    return (self->unkC & 0x10) != 0;
}

struct S360F4C { PAD(0, 0xC); s8 unkC; };
bool func_00360F4C(S360F4C *self) {
    return (self->unkC & 0x40) != 0;
}

struct S360F5C { PAD(0, 0xC); s8 unkC; };
bool func_00360F5C(S360F5C *self) {
    return (self->unkC & 0x80) != 0;
}

struct S360F6C { PAD(0, 0xD); s8 unkD; };
s32 func_00360F6C(S360F6C *self) {
    return self->unkD & 1;
}

struct S360F78 { PAD(0, 0x10); s32 unk10; };
s32 func_00360F78(S360F78 *self) {
    return self->unk10;
}

struct S361008 { PAD(0, 4); s32 unk4; PAD(8, 0xD); s8 unkD; };
bool func_00361008(S361008 *self) {
    return self->unk4 >= 2 || (self->unkD & 4) || (self->unkD & 8);
}

struct S36103C { void *unk0; };
void func_0036103C(S36103C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C97C8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S362054 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x1C); s32 unk1C; };
bool func_00362054(S362054 *self) {
    return !equal(self->unk10, 0) || !equal(self->unk1C, 0);
}

struct S362088 { PAD(0, 0x1C); s32 unk1C; };
bool func_00362088(S362088 *self) {
    return !equal(self->unk1C, 0);
}

struct S36209C { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_0036209C(S36209C *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F00((S360F00 *)self->unk14);
    }
    return result;
}

struct S3620CC { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_003620CC(S3620CC *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F0C((S360F0C *)self->unk14);
    }
    return result;
}

struct S3620FC { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_003620FC(S3620FC *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F1C((S360F1C *)self->unk14);
    }
    return result;
}

struct S36212C { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_0036212C(S36212C *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F2C((S360F2C *)self->unk14);
    }
    return result;
}

struct S36215C { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_0036215C(S36215C *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F3C((S360F3C *)self->unk14);
    }
    return result;
}

struct S36218C { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_0036218C(S36218C *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F4C((S360F4C *)self->unk14);
    }
    return result;
}

struct S3621BC { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_003621BC(S3621BC *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F5C((S360F5C *)self->unk14);
    }
    return result;
}

struct S3621EC { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_003621EC(S3621EC *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F6C((S360F6C *)self->unk14);
    }
    return result;
}

struct S36221C { PAD(0, 0x10); s32 unk10; s32 unk14; };
s32 func_0036221C(S36221C *self) {
    s32 result = -1;
    if (!equal(self->unk10, 0)) {
        result = func_00360F78((S360F78 *)self->unk14);
    }
    return result;
}

struct S36224C { PAD(0, 0x10); s32 unk10; void *unk14; };
s32 func_0036224C(S36224C *self) {
    s32 result = 0;
    if (!equal(self->unk10, 0)) {
        result = func_00360F80(self->unk14);
    }
    return result;
}

struct S3623C4_4 : Virtuals<void, 6> { virtual void v7(s32, s32); };
struct S3623C4 { PAD(0, 4); S3623C4_4 *unk4; };
void func_003623C4(S3623C4 *self, s32 arg1, s32 arg2) {
    self->unk4->v7(arg1, arg2);
}

struct S3623F4 { void *unk0; };
void func_003623F4(S3623F4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C97F0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3628DC { PAD(0, 0x5D0); void *unk5D0; };
void func_003628DC(S3628DC *self) {
    if (self->unk5D0) {
        func_00398270(self->unk5D0);
    }
}

struct S36C174 { PAD(0, 0x678); s32 unk678; };
void func_0036C174(S36C174 *self) {
    if (!self->unk678) {
        func_00456178(self);
    }
}

struct S36C26C { s8 unk0; s8 unk1; };
S36C26C *func_0036C26C(S36C26C *self) {
    self->unk0 = 1;
    self->unk1 = 0;
    return self;
}

struct S36C498 { PAD(0, 0x2C); s8 unk2C; };
void func_0036C498(S36C498 *self) {
    if (!notEqual(self->unk2C & 2, 0)) {
        func_00456394(self);
        func_0036C280(self);
    }
}

struct S36C670 { PAD(0, 0x2C); s8 unk2C; };
void func_0036C670(S36C670 *self) {
    if (notEqual(self->unk2C & 2, 0)) {
        func_0036C4E0(self);
        func_00456448(self);
    }
}

struct S36C6B8 { PAD(0, 0x2C); s8 unk2C; };
void func_0036C6B8(S36C6B8 *self) {
    if (!notEqual(self->unk2C & 2, 0)) {
        func_0045648C(self);
        func_0036C280(self);
    }
}

struct S36C700 { PAD(0, 0x2C); s8 unk2C; };
void func_0036C700(S36C700 *self) {
    if (notEqual(self->unk2C & 2, 0)) {
        func_0036C4E0(self);
        func_004564E8(self);
    }
}

void func_0036C748(void) {}

struct S36C750_data { PAD(0, 0x14); };
struct S36C750 : Virtuals<S36C750_data, 138> { virtual s32 v139(); };
s32 func_0036C750(S36C750 *self) {
    return self->v139() + 0x40;
}

void func_0036C9F0(void) {}

struct S36CFEC_data { PAD(0, 0x14); };
struct S36CFEC : Virtuals<S36CFEC_data, 63> { virtual void v64(s32); };
void func_0036CFEC(S36CFEC *self, s32 arg1) {
    self->v64(arg1);
}

struct S36D230_arg1 { vec4 unk0; };
struct S36D230_5D0_180 { vec4 unk0; };
struct S36D230_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x180); S36D230_5D0_180 unk180; };
struct S36D230 { PAD(0, 0x5D0); S36D230_5D0 *unk5D0; };
s32 func_0036D230(S36D230 *self, S36D230_arg1 *arg1) {
    if (self->unk5D0) {
        S36D230_5D0_180 *value = &self->unk5D0->unk180;
        if (self->unk5D0->unk174) {
            arg1->unk0 = value->unk0;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S36D264_5D0_180 { char unk0[1]; };
struct S36D264_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x180); S36D264_5D0_180 unk180; };
struct S36D264 { PAD(0, 0x5D0); S36D264_5D0 *unk5D0; };
S36D264_5D0_180 *func_0036D264(S36D264 *self) {
    S36D264_5D0_180 *result = 0;
    if (self->unk5D0 && self->unk5D0->unk174) {
        result = (S36D264_5D0_180 *)((char *)self->unk5D0 + 0x180);
    }
    return result;
}

struct S36D288_5D0_190 { char unk0[1]; };
struct S36D288_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x190); S36D288_5D0_190 unk190; };
struct S36D288 { PAD(0, 0x5D0); S36D288_5D0 *unk5D0; };
S36D288_5D0_190 *func_0036D288(S36D288 *self) {
    S36D288_5D0_190 *result = 0;
    if (self->unk5D0 && self->unk5D0->unk174) {
        result = (S36D288_5D0_190 *)((char *)self->unk5D0 + 400);
    }
    return result;
}

struct S36D2DC_local { vec4 unk0; };
struct S36D2DC_data { PAD(0, 0x14); };
struct S36D2DC_table1 : Virtuals<S36D2DC_data, 63> { virtual void v64(void *); };
struct S36D2DC_table2 : Virtuals<S36D2DC_table1, 74> { virtual s32 v139(); };
struct S36D2DC : S36D2DC_table2 { PAD(0x18, 0x2C); s32 unk2C; PAD(0x30, 0x5A0); s8 unk5A0; };
struct S36D2DC_arg1 { vec4 unk0; };
struct S36D2DC_0r { vec4 unk0; };
void func_0036D2DC(S36D2DC *self, S36D2DC_arg1 *arg1) {
    S36D2DC_local local;
    if (equal(self->unk2C & 7, 3)) {
        s32 value = self->v139();
        arg1->unk0 = ((S36D2DC_0r *)func_004509FC((void *)value, D_00632138.unkC))->unk0;
        if (notEqual(self->unk5A0 & 4, 0)) {
            ((f32 *)&arg1->unk0)[2] = ((f32 *)&arg1->unk0)[2] + 0.75f;
        }
    } else {
        self->v64(&local);
        arg1->unk0 = local.unk0;
    }
}

struct S36D400 { s32 unk0; };
s32 func_0036D400(S36D400 *self) {
    return self->unk0;
}

struct S36D408 { s32 unk0; };
bool func_0036D408(S36D408 *self, s32 arg1) {
    return arg1 == self->unk0;
}

struct S36D418 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_0036D418(S36D418 *self, s32 arg1) {
    return arg1 == self->unk3E4;
}

s32 func_0036D534(void) {
    return 1;
}

s32 func_0036D53C(void) {
    return 0;
}

void func_0036D544(void) {}

struct S36D54C { PAD(0, 0x59E); s8 unk59E; };
bool func_0036D54C(S36D54C *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S36D55C { PAD(0, 0x59E); s8 unk59E; };
void func_0036D55C(S36D55C *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x11) | (arg1 & 1) << 4;
}

struct S36D580 { PAD(0, 0x59E); s8 unk59E; };
bool func_0036D580(S36D580 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S36D590 { PAD(0, 0x59E); s8 unk59E; };
void func_0036D590(S36D590 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x21) | (arg1 & 1) << 5;
}

struct S36D5F4 { PAD(0, 0x59E); s8 unk59E; };
void func_0036D5F4(S36D5F4 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x81) | (arg1 & 1) << 7;
}

struct S36D618_data { PAD(0, 0x14); };
struct S36D618 : Virtuals<S36D618_data, 146> { virtual void v147(s32); };
void func_0036D618(S36D618 *self) {
    self->v147(40);
}

struct S36D6FC_5D0 { PAD(0, 0x100); s8 unk100; };
struct S36D6FC { PAD(0, 0x5D0); S36D6FC_5D0 *unk5D0; };
bool func_0036D6FC(S36D6FC *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 2, 0);
}

struct S36D768 { PAD(0, 0x664); f32 unk664; };
void func_0036D768(S36D768 *self, f32 f0) {
    self->unk664 = f0;
}

void func_0036D770(void *self, u8 arg1, f32 f0) {
    func_003905FC(self, 0, arg1, f0);
}

struct S36D790 { PAD(0, 0x59E); s8 unk59E; };
bool func_0036D790(S36D790 *self) {
    return (self->unk59E & 2) != 0;
}

struct S36D820 { PAD(0, 0x7AC); f32 unk7AC; };
f32 func_0036D820(S36D820 *self) {
    return self->unk7AC / D_00661E74 * (D_00661E78 - 1.0f) + 1.0f;
}

struct S36D850 { PAD(0, 0x5D4); s32 unk5D4; };
void func_0036D850(S36D850 *self, void *arg1) {
    s32 value = self->unk5D4;
    if (value) {
        func_003AFC9C(value, arg1);
    } else {
        func_004253A4(arg1, 1);
    }
}

struct S36D894_5D4_8B0 { PAD(0, 0x10); s8 unk10; };
struct S36D894_5D4 { PAD(0, 0x8B0); S36D894_5D4_8B0 unk8B0; };
struct S36D894 { PAD(0, 0x5D4); S36D894_5D4 *unk5D4; };
void func_0036D894(S36D894 *self, u8 arg1) {
    if (self->unk5D4) {
        S36D894_5D4_8B0 *value = &self->unk5D4->unk8B0;
        value->unk10 = arg1 & 0xFF & 0xFF;
    }
}

struct S36D8B8_420 { PAD(0, 8); s32 unk8; };
struct S36D8B8 { PAD(0, 0x420); S36D8B8_420 unk420; PAD(0x42C, 0x6AC); s32 unk6AC; };
bool func_0036D8B8(S36D8B8 *self) {
    S36D8B8_420 *value2 = &self->unk420;
    return ((u32)value2->unk8 >> 0x19 & 1) || self->unk6AC;
}

struct S36D8E8 { PAD(0, 0x5D4); void *unk5D4; };
void func_0036D8E8(S36D8E8 *self) {
    if (self->unk5D4) {
        func_003AF3AC(self->unk5D4);
    }
}

struct S36DAB4 { PAD(0, 0x5D0); void *unk5D0; };
void *func_0036DAB4(S36DAB4 *self) {
    void *result;
    if (self->unk5D0) {
        result = (void *)func_0039A2B4(self->unk5D0);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

s32 func_0036DAE8(s32 arg0) {
    return arg0 + 0x800;
}

struct S36DB54 { PAD(0, 0x810); void *unk810; };
void func_0036DB54(S36DB54 *self, u8 arg1) {
    void *value = self->unk810;
    if (value) {
        if (arg1) {
            func_00301B9C(value);
        }
        self->unk810 = 0;
    }
}

struct S36DC6C { PAD(0, 0x5D4); s32 unk5D4; };
void func_0036DC6C(S36DC6C *self) {
    if (self->unk5D4) {
        func_003B7A68(self->unk5D4, 0x16);
    }
}

struct S36DC94 { PAD(0, 0x5D4); s32 unk5D4; };
void func_0036DC94(S36DC94 *self) {
    if (self->unk5D4) {
        func_003B7A68(self->unk5D4, 0x17);
    }
}

struct S36E598_arg0_5C4 { s32 unk0; };
struct S36E598_arg0 { PAD(0, 0x5C4); S36E598_arg0_5C4 unk5C4; };
s32 func_0036E598(S36E598_arg0 *arg0) {
    S36E598_arg0_5C4 *value = &arg0->unk5C4;
    return value->unk0;
}

struct S36E5A4 { PAD(0, 0x5C4); s32 unk5C4; };
s32 func_0036E5A4(S36E5A4 *self) {
    return self->unk5C4;
}

struct S36E5AC { PAD(0, 0x5C8); s32 unk5C8; };
s32 func_0036E5AC(S36E5AC *self) {
    return self->unk5C8;
}

struct S36E5F8_data { PAD(0, 0x14); };
struct S36E5F8 : Virtuals<S36E5F8_data, 139> { virtual s32 v140(); };
void func_0036E5F8(S36E5F8 *self, void *arg1) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
    func_00417ABC((void *)(self->v140() + 0x270), arg1);
}

struct S36E670_data { PAD(0, 0x14); };
struct S36E670 : Virtuals<S36E670_data, 139> { virtual s32 v140(); };
void func_0036E670(S36E670 *self, void *arg1) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
    func_00451BC4(self->v140(), arg1);
}

struct S36E6E8_data { PAD(0, 0x14); };
struct S36E6E8 : Virtuals<S36E6E8_data, 139> { virtual s32 v140(); };
void func_0036E6E8(S36E6E8 *self, void *arg1) {
    func_00451BC4(self->v140(), arg1);
}

struct S36E72C_data { PAD(0, 0x14); };
struct S36E72C : Virtuals<S36E72C_data, 139> { virtual s32 v140(); };
void func_0036E72C(S36E72C *self) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
}

struct S36E768_data { PAD(0, 0x14); };
struct S36E768 : Virtuals<S36E768_data, 139> { virtual s32 v140(); };
void func_0036E768(S36E768 *self, u8 arg1) {
    func_00451BE0(self->v140(), arg1);
}

struct S36E7AC { PAD(0, 0x59C); s32 unk59C; };
void func_0036E7AC(S36E7AC *self, s32 arg1) {
    self->unk59C = (self->unk59C & -0x7C01) | ((u32)(self->unk59C & 0x7C00) >> 10 & ~arg1 & 0x1F) << 10;
}

s32 func_0036EA58(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_0036EA60(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_0036EA68(s32 arg0) {
    return arg0;
}

s32 func_0036EA70(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_0036EA78(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_0036EA80(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_0036EA88(s32 arg0) {
    return arg0 + 0x60;
}

struct S36EAF4 { PAD(0, 0x594); s32 unk594; };
s32 func_0036EAF4(S36EAF4 *self) {
    return self->unk594;
}

struct S36EAFC { PAD(0, 0x594); s32 unk594; };
s32 func_0036EAFC(S36EAFC *self) {
    return self->unk594;
}

void func_0036EB04(void *self) {
    func_00455D68(self);
}

s32 func_0036EB20(s32 arg0) {
    return arg0;
}

struct S36F188 { s32 unk0; };
bool func_0036F188(S36F188 *self, s32 arg1) {
    return self->unk0 == arg1;
}

struct S36F198 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_0036F198(S36F198 *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S36F758 { PAD(0, 0x5D0); s32 unk5D0; };
void func_0036F758(S36F758 *self, s32 arg1) {
    if (self->unk5D0) {
        func_0039833C(self->unk5D0, arg1);
    }
}

struct S36F78C { PAD(0, 0x5D4); s32 unk5D4; };
void func_0036F78C(S36F78C *self, s32 arg1) {
    if (self->unk5D4) {
        func_003B7A68(self->unk5D4, arg1);
    }
}

struct S36F8AC { PAD(0, 8); u8 unk8; };
u8 func_0036F8AC(S36F8AC *self) {
    return self->unk8;
}

struct S36F8B4_data { PAD(0, 0x14); };
struct S36F8B4 : Virtuals<S36F8B4_data, 78> { virtual s32 v79(); };
s32 func_0036F8B4(S36F8B4 *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

struct S36F958_arg1 { vec4 unk0; };
struct S36F958_arg0_540 { vec4 unk0; };
struct S36F958_arg0 { PAD(0, 0x540); S36F958_arg0_540 unk540; };
void func_0036F958(S36F958_arg0 *arg0, S36F958_arg1 *arg1) {
    S36F958_arg0_540 *value = &arg0->unk540;
    arg1->unk0 = value->unk0;
    func_00466F6C(arg1, (char *)arg0 + 0x160);
}

struct S36F988_arg1 { PAD(0, 0x38); s32 unk38; };
struct S36F988_0r { PAD(0, 4); s32 unk4; };
void func_0036F988(s32 arg0, S36F988_arg1 *arg1, void *arg2) {
    s32 value;
    if (!arg1) {
        value = 0;
    } else {
        value = arg1->unk38;
    }
    func_0043C36C(((S36F988_0r *)func_00437C94((void *)(arg0 + 0x130), arg2))->unk4, (void *)value);
}

struct S36FC4C { PAD(0, 0x5D0); void *unk5D0; };
void func_0036FC4C(S36FC4C *self) {
    if (self->unk5D0) {
        func_0039A274(self->unk5D0, 0);
    }
}

void func_0036FC74(s32 arg0, f32 f0) {
    func_0045665C(arg0, f0);
    func_003C8BF0((void *)(arg0 + 2040));
}

s32 func_0036FE68(void) {
    return 0;
}

s32 func_0036FE70(void) {
    return 0;
}

s32 func_0036FE78(void) {
    return 0;
}

struct S370024 { PAD(0, 0x59C); s32 unk59C; };
bool func_00370024(S370024 *self) {
    return (((u32)(self->unk59C & 0x380) >> 7 ^ 4) - 4) != 0;
}

struct S370040 { PAD(0, 0x59C); s32 unk59C; };
void func_00370040(S370040 *self) {
    if (((u32)(self->unk59C & 0x380) >> 7 ^ 4) - 4) {
        s32 value;
        if (((u32)(self->unk59C & 0x380) >> 7 ^ 4) - 4 == 1) {
            value = (self->unk59C & -0x381) | 0x100;
        } else {
            value = self->unk59C & -0x381;
        }
        self->unk59C = value;
    }
}

s32 func_00370080(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 2 && arg1 != 2 && arg1 != 4 && arg1 != 5) {
        return 0;
    }
    return 1;
}

struct S3703A8 { PAD(0, 0x148); void *unk148; };
void func_003703A8(S3703A8 *self, s32 arg1) {
    if (self) {
        self->unk148 = D_006C9878;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00371088(void) {}

struct S371090_data { PAD(0, 0x14); };
struct S371090 : Virtuals<S371090_data, 186> { virtual void v187(s32, s32); };
void func_00371090(S371090 *self) {
    self->v187(7, 1);
}

struct S3710C4_data { PAD(0, 0x14); };
struct S3710C4 : Virtuals<S3710C4_data, 186> { virtual void v187(s32, s32); };
void func_003710C4(S3710C4 *self) {
    self->v187(8, 1);
}

struct S371424 { s32 unk0; };
s32 func_00371424(S371424 *self) {
    return self->unk0;
}

struct S37142C_0 { s32 unk0; s32 unk4; };
struct S37142C { S37142C_0 *unk0; s32 unk4; };
S37142C_0 *func_0037142C(S37142C *self) {
    S37142C_0 *result = 0;
    if (self->unk0 && !((self->unk0->unk4 ^ -0x41455022) | self->unk0->unk0 ^ self->unk4)) {
        result = self->unk0;
    }
    return result;
}

struct S372664 { PAD(0, 8); f32 unk8; };
void func_00372664(S372664 *self) {
    self->unk8 = func_00372610(self->unk8);
}

void func_00373C08(s32 arg0, f32 f0, f32 f1) {
    func_003C9D30((void *)(arg0 + 2040), f0, f1);
}

struct S373C24_3E8 { PAD(0, 4); s32 unk4; };
struct S373C24_data { PAD(0, 0x14); };
struct S373C24_table : Virtuals<S373C24_data, 225> { virtual void v226(); };
struct S373C24 : S373C24_table { PAD(0x18, 0x3E8); S373C24_3E8 unk3E8; };
void func_00373C24(S373C24 *self) {
    S373C24_3E8 *value = &self->unk3E8;
    if ((u32)value->unk4 >> 9 & 1) {
        self->v226();
    }
}

void func_00373D08(void) {}

void func_00373E68(void) {}

struct S374648 { PAD(0, 0x32); u16 unk32; };
bool func_00374648(S374648 *self) {
    return self->unk32 != 0x80;
}

struct S374B60_5D0_data { PAD(0, 4); };
struct S374B60_5D0 : Virtuals<S374B60_5D0_data, 4> { virtual void v5(s32); };
struct S374B60 { PAD(0, 0x5D0); S374B60_5D0 *unk5D0; };
void func_00374B60(S374B60 *self, s32 arg1) {
    if (self->unk5D0) {
        self->unk5D0->v5(arg1);
    }
}

struct S374BA4_5D0_data { PAD(0, 4); };
struct S374BA4_5D0 : Virtuals<S374BA4_5D0_data, 6> { virtual void v7(s32); };
struct S374BA4 { PAD(0, 0x5D0); S374BA4_5D0 *unk5D0; };
void func_00374BA4(S374BA4 *self, u8 arg1) {
    if (self->unk5D0) {
        self->unk5D0->v7(arg1);
    }
}

struct S374BDC { PAD(0, 0x5D0); s32 unk5D0; };
void func_00374BDC(S374BDC *self, s32 arg1) {
    if (self->unk5D0) {
        func_003A8524(self->unk5D0, arg1);
    }
}

struct S374C10 { PAD(0, 0x5D0); void *unk5D0; };
f32 func_00374C10(S374C10 *self) {
    f32 result;
    if (self->unk5D0) {
        result = func_00398B84(self->unk5D0);
    } else {
        result = -3.4028235e38f;
    }
    return result;
}

struct S374C48_data { PAD(0, 0x14); };
struct S374C48 : Virtuals<S374C48_data, 138> { virtual s32 v139(); };
void func_00374C48(S374C48 *self) {
    func_004509FC((void *)self->v139(), D_00632138.unk10);
}

struct S374E34_data { PAD(0, 0x14); };
struct S374E34 : Virtuals<S374E34_data, 64> { virtual void v65(s32); };
void func_00374E34(S374E34 *self, s32 arg1) {
    self->v65(arg1);
}

struct S374F00_data { PAD(0, 0x14); };
struct S374F00 : Virtuals<S374F00_data, 57> { virtual s32 v58(); };
s32 func_00374F00(S374F00 *self, s32 arg1) {
    s32 result = 0;
    if (!arg1) {
        s32 value = self->v58();
        result = value == 4;
    }
    return result;
}

struct S374F3C_data { PAD(0, 0x14); };
struct S374F3C : Virtuals<S374F3C_data, 138> { virtual s32 v139(); };
void func_00374F3C(S374F3C *self) {
    func_004509FC((void *)self->v139(), D_00632138.unkC);
}

void func_00374F7C(void *self) {
    func_004565D4(self);
}

struct S374F98_420 { PAD(0, 0xC); s32 unkC; };
struct S374F98 {
    PAD(0, 0x2C);
    s32 unk2C;
    PAD(0x30, 0x32);
    u16 unk32;
    PAD(0x34, 0x420);
    S374F98_420 unk420;
};
bool func_00374F98(S374F98 *self) {
    S374F98_420 *value2 = &self->unk420;
    return ((u32)value2->unkC >> 0xC & 1) && notEqual(self->unk32, 0x80) && equal(self->unk2C & 7, 3);
}

struct S3754B0 { s8 unk0; s8 unk1; };
void func_003754B0(S3754B0 *self, s32 arg1, s32 arg2) {
    self->unk0 = 1;
    self->unk1 = 0;
}

struct S3754E4 { PAD(0, 1); u8 unk1; };
u8 func_003754E4(S3754E4 *self) {
    return self->unk1;
}

u8 func_003754EC(s32 self) {
    return func_003754E4((S3754E4 *)self);
}

u8 func_00375508(s32 arg0) {
    return func_003754E4((S3754E4 *)(arg0 + 0x30));
}

struct S375724 { s32 unk0; PAD(4, 0x28); s32 unk28; };
bool func_00375724(S375724 *self, s32 arg1) {
    return arg1 == self->unk28 && arg1 == self->unk0;
}

void func_00375CB0(s32 self) {
    func_005D5D2C((S5D5D2C *)D_006A4D40, (S5D5D2C_arg1 *)self);
}

s32 func_00375D60(s32 arg0) {
    return arg0 + 0x10;
}

s32 func_00375DA8(s32 arg0) {
    return arg0 + 0x2C;
}

struct S375DB0 { PAD(0, 0x30); s32 unk30; };
s32 func_00375DB0(S375DB0 *self) {
    return self->unk30;
}

struct S375DB8 { PAD(0, 0x30); s32 unk30; };
bool func_00375DB8(S375DB8 *self, s32 arg1) {
    return self->unk30 == arg1;
}

s32 func_00375DC8(s32 arg0) {
    return arg0 + 0x34;
}

s32 func_00375DD0(s32 arg0) {
    return arg0 + 0x34;
}

s32 func_00375DD8(s32 arg0) {
    return arg0 + 0x34;
}

s32 func_00375DE0(s32 arg0) {
    return arg0 + 0x40;
}

s32 func_00375DE8(s32 arg0) {
    return arg0 + 0x34;
}

struct S375DF0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
struct S375DF0_arg1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    s32 unk30;
    s32 unk34;
};
S375DF0 *func_00375DF0(S375DF0 *self, S375DF0_arg1 *arg1) {
    self->unk28 = D_006A5BBC;
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    self->unkC = arg1->unkC;
    self->unk10 = arg1->unk10;
    self->unk14 = arg1->unk14;
    self->unk18 = arg1->unk18;
    self->unk1C = arg1->unk1C;
    self->unk20 = arg1->unk20;
    self->unk28 = D_006A209C;
    self->unk2C = arg1->unk2C;
    self->unk30 = arg1->unk30;
    self->unk28 = D_006A1CA8;
    self->unk34 = arg1->unk34;
    return self;
}

s32 func_00375E7C(s32 arg0) {
    return arg0 + 0x34;
}

struct S375E84 { PAD(0, 0x38); s32 unk38; };
s32 func_00375E84(S375E84 *self) {
    return self->unk38;
}

s32 func_00375E8C(s32 arg0) {
    return arg0 + 0x40;
}

s32 func_00375FF4(s32 arg0) {
    return arg0;
}

struct S375FFC { PAD(0, 4); s32 unk4; };
s32 func_00375FFC(S375FFC *self) {
    return self->unk4;
}

s32 func_00376004(s32 arg0) {
    return arg0 + 0x10;
}

s32 func_0037600C(s32 arg0) {
    return arg0;
}

s32 func_00376014(s32 arg0) {
    return arg0 + 0x20;
}

void func_0037601C(s32 arg0) {
    func_00315FF8((void *)(arg0 + 0x20));
}

struct S376038 { PAD(0, 0x40); f32 unk40; };
f32 func_00376038(S376038 *self) {
    return self->unk40;
}

struct S376040 { PAD(0, 0x44); u8 unk44; };
u8 func_00376040(S376040 *self) {
    return self->unk44;
}

struct S376048 { s32 unk0; };
s32 func_00376048(S376048 *self) {
    return self->unk0;
}

struct S376050 { void *unk0; };
void func_00376050(S376050 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C96D8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S376084 { void *unk0; };
void func_00376084(S376084 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C97B0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003760B8(void) {}

struct S5D4E64 { PAD(0, 4); void *unk4; };
void func_005D4E64(S5D4E64 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A7FF0;
        func_004405A8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D4EC0 { PAD(0, 4); void *unk4; };
void func_005D4EC0(S5D4EC0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A8010;
        func_004405A8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_005D553C(s32 arg0, s32 arg1, s32 arg2) {
    func_005D51A4((void *)(arg0 + 400), arg1, arg2);
}

struct S5D5B04 { PAD(0, 0x28); void *unk28; };
void func_005D5B04(S5D5B04 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C9850;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D5B60 { PAD(0, 0x28); void *unk28; };
void func_005D5B60(S5D5B60 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D5D2C_local { s32 unk0; };
struct S5D5D2C { PAD(0, 4); s32 unk4; };
struct S5D5D2C_arg1_data { PAD(0, 4); };
struct S5D5D2C_arg1 : Virtuals<S5D5D2C_arg1_data, 0> { virtual void v1(s32); };
void func_005D5D2C(S5D5D2C *self, S5D5D2C_arg1 *arg1) {
    S5D5D2C_local local;
    s32 value2 = func_005D5CB0(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00632384, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5D5DE0 { PAD(0, 4); void *unk4; };
void func_005D5DE0(S5D5DE0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
