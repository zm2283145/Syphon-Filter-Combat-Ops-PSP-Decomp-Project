/* Part of an original object file of SFGame that starts at 0x002450 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G6E4AF0 { PAD(0, 0x108); void *unk108; };
struct P672E7C { PAD(0, 0x18); s8 unk18; };
struct G6EA358_0 { s32 unk0[1]; };
struct G6EA358 { G6EA358_0 *unk0; PAD(4, 6); u16 unk6; };

extern char D_005ED48C[];
extern char D_005ED4AC[];
extern char D_005ED4CC[];
extern char D_005ED4EC[];
extern char D_00607164[];
extern char D_0060716C[];
extern char D_006071AC[];
extern char D_00651830[];
extern char D_006518C8[];
extern s32 D_0066C3A0;
extern s32 D_0066DC0C;
extern char D_00672E00[];
extern char D_00672E30[];
extern void *D_00672E60;
extern s32 D_00672E70;
extern void *D_00672E78;
extern P672E7C *D_00672E7C;
extern void *D_00672E80;
extern char D_006A209C[];
extern char D_006C1698[];
extern char D_006C16BC[];
extern G6E4AF0 D_006E4AF0;
extern G6EA358 D_006EA358;
extern char D_006EA360[];
void func_000024D0(void *);
void func_00002520(void *);
void func_000026A0(void *, void *, s32);
void func_00002718(s32 arg0);
void func_00002814(void *, s32);
void func_000028AC(void *, s32, s32);
s32 func_00003630(void *, s32, s32);
void func_000039DC(void *, s32);
void func_00004CBC(void *);
s32 func_0006B974(void);
s32 func_0006BAA0(void);
void func_001808D8(void *, s32);
void *func_001D30BC(void *);
void func_001FE300(void *, s32, s32, s32, s32);
s32 func_001FE4F8(void *);
s32 func_001FE6DC(void *, s32);
s32 func_001FEA20(void *);
void *func_0020520C(void);
void func_00205214(void *);
void func_00253A78(void *);
void func_00345D78(void);
void func_003D085C(void *, s32);
s32 func_003D08DC(s32, void *);
s32 func_003D09B4(s32, void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F48A0(void *);
void func_004227C4(void *, void *);
void func_00422820(void *);
void func_0045CC18(void *, s32, void *, ...);
void func_00463A6C(void);
void func_00467EB8(void *);
void func_00474704(s32, s32, void *, s32, s32, s32);
void func_004A96E0(void *);
void func_00605C28(void);

struct S2450 { void *unk0; };
void func_00002450(S2450 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C1698;
        D_00672E60 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0000248C(s32 arg0, void *arg1) {
    func_00474704(arg0 + 0x84, 0x10, arg1, 0, 0, 0);
    func_003F48A0((void *)(arg0 + 0x84));
}

struct S25F8 { PAD(0, 0x70); void *unk70; void *unk74; };
void func_000025F8(S25F8 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_00672E00;
        self->unk74 = D_00672E30;
        if ((char *)self + 0x74) {
            self->unk74 = D_006C1698;
            D_00672E60 = 0;
        }
        func_003D085C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00002680(s32 arg0) {
    func_00205214(D_00607164);
}

struct S2718_local { char unk0[12]; };
struct S2718_0r { s32 unk0[1]; };
void func_00002718(s32 arg0) {
    S2718_local local;
    S2718_0r *value = (S2718_0r *)func_0020520C();
    if (value) {
        for (s32 i = 0; (u32)i < 0x20u; i++) {
            func_0045CC18(&local, 9, D_006071AC, i);
            func_000026A0(D_00672E60, &local, value->unk0[i]);
        }
    }
}

struct S27A0_0r { PAD(0, 0x8E4); void *unk8E4; };
void func_000027A0(s32 arg0) {
    if (!func_0006B974()) {
        if (!func_0006BAA0()) {
            if (!func_003D09B4(D_00672E70, D_0060716C, 0)) {
                func_00253A78(((S27A0_0r *)func_001D30BC(D_006E4AF0.unk108))->unk8E4);
            }
        }
    }
    func_00002718(arg0);
}

struct S2C94 { PAD(0, 0x94); s8 unk94; };
void func_00002C94(S2C94 *self) {
    self->unk94 = self->unk94 & -0x81;
    func_00002814(self, 4);
    if (self->unk94 & 0x20) {
        self->unk94 = self->unk94 & -0x21;
        func_00467EB8(D_00672E78);
    }
}

void func_00003C58(void *self) {
    if (!func_001FE4F8(D_00672E7C)) {
        if (notEqual(D_00672E7C->unk18 & 2, 0)) {
            if (!func_00003630(self, 1, 0)) {
                func_000028AC(self, 0, 0);
            }
        }
    } else {
        func_000039DC(self, 0);
    }
}

struct S3CE0 { PAD(0, 0x7C); s32 unk7C; };
s32 func_00003CE0(S3CE0 *self, u8 arg1) {
    P672E7C *value2 = D_00672E7C;
    s32 value = 2;
    if (arg1) {
        value = 1;
    }
    func_001FE300(value2, value, 2, 0, 0);
    if (self->unk7C != -1) {
        if (!func_001FE6DC(value2, self->unk7C)) {
            func_001808D8(D_00672E80, 4);
            func_000024D0(self);
        }
    }
    return 1;
}

s32 func_00003DF0(s32 arg0, void *arg1) {
    return func_003D08DC(arg0, arg1);
}

void func_00003E4C(void *self) {
    func_00605C28();
    if (!notEqual(D_00672E7C->unk18 & 2, 0)) {
        func_000028AC(self, 3, func_001FEA20(D_00672E7C));
    }
}

struct S3EA8 { PAD(0, 0x94); s8 unk94; };
void func_00003EA8(S3EA8 *self) {
    self->unk94 = self->unk94 | 0x80;
}

s32 func_0000434C(void) {
    func_00463A6C();
    return D_0066DC0C;
}

void func_00004370(void) {
    func_00002520(D_00651830);
    func_004A96E0(D_006518C8);
}

struct S4640 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00004640(S4640 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0000465C(void) {
    return 1;
}

void func_00004664(void) {}

void func_0000466C(void) {}

s32 func_00004674(void) {
    return 1;
}

void func_0000467C(void) {}

s32 func_00004684(void) {
    return 0;
}

s32 func_0000468C(void) {
    return 0;
}

struct S4694 { PAD(0, 0x2C); s8 unk2C; };
void func_00004694(S4694 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S46A4 { PAD(0, 0x2C); s8 unk2C; };
void func_000046A4(S46A4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S46B8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_000046B8(S46B8 *self) {
    return self->unk2C & 1;
}

s32 func_000046C4(void) {
    return 0;
}

void func_000046CC(void) {}

s32 func_000046D4(void) {
    return 0;
}

s32 func_000046DC(void) {
    return 0;
}

s32 func_000046E4(void) {
    return 0;
}

s32 func_000046EC(void) {
    return 0;
}

s32 func_000046F4(void) {
    return 0;
}

s32 func_000046FC(void) {
    return 0;
}

s32 func_00004704(void) {
    return 0;
}

void func_0000470C(void) {}

struct S4714 { PAD(0, 0x2D); s8 unk2D; };
void func_00004714(S4714 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S4738 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_00004738(S4738 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S4770 { PAD(0, 0x3C); s32 unk3C; };
void *func_00004770(S4770 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S4790_data { PAD(0, 0x14); };
struct S4790 : Virtuals<S4790_data, 51> { virtual void v52(); };
void func_00004790(S4790 *self) {
    self->v52();
}

s32 func_000047BC(void) {
    return 0;
}

struct S47C4_data { PAD(0, 0x14); };
struct S47C4 : Virtuals<S47C4_data, 55> { virtual void v56(s32, s32); };
void func_000047C4(S47C4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S47F4_data { PAD(0, 0x14); };
struct S47F4 : Virtuals<S47F4_data, 62> { virtual void v63(s32); };
void func_000047F4(S47F4 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00004820(void) {
    return 0;
}

s32 func_00004828(void) {
    return 0;
}

f32 func_00004830(void) {
    return 1.0f;
}

s32 func_0000483C(void) {
    return 0;
}

s32 func_00004844(void) {
    return 1;
}

s32 func_0000484C(void) {
    return 0;
}

f32 func_00004854(void) {
    return 0.0f;
}

void func_0000485C(void) {}

s32 func_00004864(void) {
    return -1;
}

s32 func_0000486C(void) {
    return 1;
}

struct S4874 { PAD(0, 0x20); f32 unk20; };
s32 func_00004874(S4874 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00004894(void) {
    return 0.0f;
}

void func_0000489C(void) {}

void func_000048A4(void) {}

void func_000048AC(void) {}

void func_000048B4(void) {}

s32 func_000048BC(void) {
    return 0;
}

void func_000048C4(void) {}

void func_000048CC(void) {}

void func_00004AE4(void) {}

void func_00004D08(void) {
    for (s32 i = 0; i < D_006EA358.unk6; i++) {
        func_00004CBC((void *)D_006EA358.unk0->unk0[i]);
    }
    func_00345D78();
}

struct S4FB8 { PAD(0, 0xC); void *unkC; };
void func_00004FB8(S4FB8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00004FEC(void) {
    return 0;
}

struct S50A4_data { PAD(0, 0xC); };
struct S50A4_table : Virtuals<S50A4_data, 5> { virtual void v6(void *); };
struct S50A4 : S50A4_table { void *unk10; };
void func_000050A4(S50A4 *self, void *arg1) {
    func_004227C4(self->unk10, arg1);
    self->v6(self->unk10);
}

struct S50E8 { PAD(0, 0x10); void *unk10; };
void func_000050E8(S50E8 *self) {
    func_00422820(self->unk10);
}

s32 func_00005104(void) {
    return D_0066C3A0;
}

struct S5110 { PAD(0, 0x10); s32 unk10; };
s32 func_00005110(S5110 *self) {
    return self->unk10;
}

struct S62DC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000062DC(S62DC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000062F8(void) {
    return 1;
}

void func_00006300(void) {}

void func_00006308(void) {}

s32 func_00006310(void) {
    return 1;
}

void func_00006318(void) {}

s32 func_00006320(void) {
    return 0;
}

s32 func_00006328(void) {
    return 0;
}

struct S6330 { PAD(0, 0x2C); s8 unk2C; };
void func_00006330(S6330 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S6340 { PAD(0, 0x2C); s8 unk2C; };
void func_00006340(S6340 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S6354 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00006354(S6354 *self) {
    return self->unk2C & 1;
}

s32 func_00006360(void) {
    return 0;
}

void func_00006368(void) {}

s32 func_00006370(void) {
    return 0;
}

s32 func_00006378(void) {
    return 0;
}

s32 func_00006380(void) {
    return 0;
}

s32 func_00006388(void) {
    return 0;
}

s32 func_00006390(void) {
    return 0;
}

s32 func_00006398(void) {
    return 0;
}

s32 func_000063A0(void) {
    return 0;
}

void func_000063A8(void) {}

struct S63B0 { PAD(0, 0x2D); s8 unk2D; };
void func_000063B0(S63B0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S63D4 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_000063D4(S63D4 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S5BAF34 { PAD(0, 0xC); void *unkC; };
void func_005BAF34(S5BAF34 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BAF68 { PAD(0, 0x28); void *unk28; };
void func_005BAF68(S5BAF68 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005ED50C(s32 arg0) {
    return D_005ED48C;
}

char *func_005ED518(s32 arg0) {
    return D_005ED4AC;
}

char *func_005ED524(s32 arg0) {
    return D_005ED4CC;
}

char *func_005ED530(s32 arg0) {
    return D_005ED4EC;
}

}
