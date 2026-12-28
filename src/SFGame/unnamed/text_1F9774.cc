/* Part of an original object file of SFGame that starts at 0x1F9774 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_006217B8[];
extern char D_0065DDF8[];
extern char D_0068E818[];
extern char D_0068EB48[];
extern char D_006A14B0[];
extern char D_006C6908[];
extern char D_006EA360[];
extern void *D_00711B4C;
extern char D_00711B50[];
void func_00057EA0(void *, s32);
void func_00058438(void *, void *, s32);
void func_000585DC(void *, s32);
void func_00058880(void *, f32);
void *func_001FC674(void *);
void func_001FC6B8(void *);
void func_0032F30C(void *, s32);
void func_0032F818(void *, f32);
void func_0032F8A0(void *);
void func_003302E0(void *, void *, s32);
void func_003303A0(void *, s32);
void func_003304F0(void *, f32);
void func_003315EC(void *);
void func_00331804(void *);
void func_00341774(void *, s32);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
void func_0045D654(void *, void *);
void func_004A96E0(void *);

struct S1F9774 { PAD(0, 0x3C); s32 unk3C; };
void *func_001F9774(S1F9774 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S1F9794_data { PAD(0, 0x14); };
struct S1F9794 : Virtuals<S1F9794_data, 51> { virtual void v52(); };
void func_001F9794(S1F9794 *self) {
    self->v52();
}

s32 func_001F97C0(void) {
    return 0;
}

struct S1F97C8_data { PAD(0, 0x14); };
struct S1F97C8 : Virtuals<S1F97C8_data, 55> { virtual void v56(s32, s32); };
void func_001F97C8(S1F97C8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S1F97F8_data { PAD(0, 0x14); };
struct S1F97F8 : Virtuals<S1F97F8_data, 62> { virtual void v63(s32); };
void func_001F97F8(S1F97F8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_001F9824(void) {
    return 0;
}

s32 func_001F982C(void) {
    return 0;
}

f32 func_001F9834(void) {
    return 1.0f;
}

s32 func_001F9840(void) {
    return 0;
}

s32 func_001F9848(void) {
    return 1;
}

s32 func_001F9850(void) {
    return 0;
}

f32 func_001F9858(void) {
    return 0.0f;
}

void func_001F9860(void) {}

s32 func_001F9868(void) {
    return -1;
}

s32 func_001F9870(void) {
    return 1;
}

struct S1F9878 { PAD(0, 0x20); f32 unk20; };
s32 func_001F9878(S1F9878 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_001F9898(void) {
    return 0.0f;
}

void func_001F98A0(void) {}

void func_001F98A8(void) {}

void func_001F98B0(void) {}

void func_001F98B8(void) {}

s32 func_001F98C0(void) {
    return 0;
}

void func_001F98C8(void) {}

void func_001F98D0(void) {}

void func_001F98D8(void) {}

void func_001F98E0(void) {}

struct S1F9D98 { PAD(0, 0x14); void *unk14; };
void func_001F9D98(S1F9D98 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A14B0;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1F9F94 { PAD(0, 0x78); f32 unk78; };
f32 func_001F9F94(S1F9F94 *self) {
    return self->unk78;
}

struct S1F9F9C { PAD(0, 0x7C); f32 unk7C; };
f32 func_001F9F9C(S1F9F9C *self) {
    return self->unk7C;
}

struct S1F9FA4 { PAD(0, 0x80); s8 unk80; };
bool func_001F9FA4(S1F9FA4 *self) {
    return (self->unk80 & 2) != 0;
}

struct S1FA108 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001FA108(S1FA108 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001FA124(void) {
    return 1;
}

s32 func_001FA12C(void) {
    return 1;
}

void func_001FA134(void) {}

s32 func_001FA13C(void) {
    return 0;
}

void func_001FA144(void) {}

s32 func_001FA14C(void) {
    return 0;
}

s32 func_001FA154(void) {
    return 0;
}

s32 func_001FA15C(void) {
    return 0;
}

s32 func_001FA164(void) {
    return 0;
}

s32 func_001FA16C(void) {
    return 0;
}

void func_001FA174(void) {}

struct S1FA17C { PAD(0, 0x2D); s8 unk2D; };
void func_001FA17C(S1FA17C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S1FA1D8 { PAD(0, 0x3C); s32 unk3C; };
void *func_001FA1D8(S1FA1D8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S1FA1F8_data { PAD(0, 0x14); };
struct S1FA1F8 : Virtuals<S1FA1F8_data, 51> { virtual void v52(); };
void func_001FA1F8(S1FA1F8 *self) {
    self->v52();
}

struct S1FA224_data { PAD(0, 0x14); };
struct S1FA224 : Virtuals<S1FA224_data, 55> { virtual void v56(s32, s32); };
void func_001FA224(S1FA224 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S1FA254_data { PAD(0, 0x14); };
struct S1FA254 : Virtuals<S1FA254_data, 62> { virtual void v63(s32); };
void func_001FA254(S1FA254 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_001FA280(void) {
    return 0;
}

f32 func_001FA288(void) {
    return 1.0f;
}

s32 func_001FA294(void) {
    return 0;
}

s32 func_001FA29C(void) {
    return 1;
}

s32 func_001FA2A4(void) {
    return 0;
}

f32 func_001FA2AC(void) {
    return 0.0f;
}

void func_001FA2B4(void) {}

s32 func_001FA2BC(void) {
    return -1;
}

struct S1FA2C4 { PAD(0, 0x20); f32 unk20; };
s32 func_001FA2C4(S1FA2C4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_001FA2E4(void) {
    return 0.0f;
}

void func_001FA2EC(void) {}

s32 func_001FA2F4(void) {
    return 0;
}

void func_001FA2FC(void) {}

struct S1FA304 { PAD(0, 0x2C); s8 unk2C; };
void func_001FA304(S1FA304 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S1FA314 { PAD(0, 0x2C); s8 unk2C; };
void func_001FA314(S1FA314 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S1FA328_54_data { PAD(0, 0x14); };
struct S1FA328_54 : Virtuals<S1FA328_54_data, 53> { virtual s32 v54(); };
struct S1FA328 { PAD(0, 0x54); S1FA328_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_001FA328(S1FA328 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S1FA368_data { PAD(0, 0x14); };
struct S1FA368 : Virtuals<S1FA368_data, 78> { virtual s32 v79(); };
bool func_001FA368(S1FA368 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S1FA3A4 { PAD(0, 0x58); s32 unk58; };
void func_001FA3A4(S1FA3A4 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S1FA3AC { PAD(0, 0x86); s8 unk86; };
s8 func_001FA3AC(S1FA3AC *self) {
    return self->unk86;
}

struct S1FA3B4 { PAD(0, 0x86); s8 unk86; };
void func_001FA3B4(S1FA3B4 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S1FA3BC { PAD(0, 0x54); s32 unk54; };
s32 func_001FA3BC(S1FA3BC *self) {
    return self->unk54;
}

struct S1FA3C4 { PAD(0, 0x54); s32 unk54; };
s32 func_001FA3C4(S1FA3C4 *self) {
    return self->unk54;
}

s32 func_001FA3CC(void) {
    return 1;
}

struct S1FA3D4 { s32 unk0; };
s32 func_001FA3D4(S1FA3D4 *self, void *arg1) {
    func_003EB180(arg1, self->unk0);
    return 1;
}

struct S1FA454 { void *unk0; };
void func_001FA454(S1FA454 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C6908;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1FA488 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S1FA488_arg1_C_4 { f32 unk0; };
struct S1FA488_arg1_C { f32 unk0; S1FA488_arg1_C_4 unk4; };
struct S1FA488_arg1 { PAD(0, 0xC); S1FA488_arg1_C *unkC; };
void func_001FA488(S1FA488 *self, S1FA488_arg1 *arg1, f32 f0) {
    self->unk0 = arg1->unkC->unk0;
    S1FA488_arg1_C_4 *value = &arg1->unkC->unk4;
    arg1->unkC = (S1FA488_arg1_C *)value;
    self->unk4 = value->unk0;
    S1FA488_arg1_C_4 *value2 = &arg1->unkC->unk4;
    arg1->unkC = (S1FA488_arg1_C *)value2;
    self->unk8 = value2->unk0;
    arg1->unkC = (S1FA488_arg1_C *)((char *)arg1->unkC + 4);
    self->unkC = f0;
}

void func_001FA4D0(void *self, void *arg1) {
    func_0045D654(self, func_001FC674(arg1));
    func_001FC6B8(arg1);
}

struct S1FABE8 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x8C); void *unk8C; };
void func_001FABE8(S1FABE8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068E818;
        self->unk8C = D_0068EB48;
        func_003315EC(D_00711B50);
        func_0032F30C((char *)self + 0x90, 2);
        if ((char *)self + 140) {
            self->unk8C = D_006C6908;
        }
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_001FAC80(void *self, f32 f0) {
    func_00058880(self, f0);
    func_0032F818((char *)self + 0x90, f0);
}

struct S1FACBC_data { PAD(0, 0x14); };
struct S1FACBC_table : Virtuals<S1FACBC_data, 15> { virtual void v16(); };
struct S1FACBC : S1FACBC_table { PAD(0x18, 0x2C); s32 unk2C; };
void func_001FACBC(S1FACBC *self) {
    if (!equal(self->unk2C & 7, 3)) {
        self->v16();
    }
}

void func_001FAD04(s32 arg0) {
    func_0032F8A0((void *)(arg0 + 0x90));
}

void func_001FAD20(void *self, void *arg1, u8 arg2) {
    func_00058438(self, arg1, 1);
    func_003302E0((char *)self + 0x90, arg1, arg2);
}

void func_001FAD70(void *self, s32 arg1) {
    func_000585DC(self, arg1);
    func_003303A0((char *)self + 0x90, arg1);
}

s32 func_001FADAC(s32 arg0) {
    return arg0 + 0x90;
}

struct S1FAE18 { PAD(0, 0x2C); s8 unk2C; };
bool func_001FAE18(S1FAE18 *self) {
    return (self->unk2C & 2) != 0;
}

struct S1FAE28 { PAD(0, 0x2C); s8 unk2C; };
s32 func_001FAE28(S1FAE28 *self) {
    return self->unk2C & 1;
}

struct S1FAE34 { PAD(0, 0x38); s32 unk38; };
s32 func_001FAE34(S1FAE34 *self) {
    return self->unk38;
}

struct S1FAE3C { PAD(0, 0x38); s32 unk38; };
s32 func_001FAE3C(S1FAE3C *self) {
    return self->unk38;
}

s32 func_001FAE44(s32 arg0) {
    return arg0;
}

s32 func_001FAE4C(s32 arg0) {
    return arg0;
}

void func_001FAE54(s32 arg0, f32 f0) {
    func_003304F0((void *)(arg0 + 0x90), f0);
}

void func_001FAE70(void) {
    D_00711B4C = D_006217B8;
    func_00331804(D_00711B50);
    func_004A96E0(D_0065DDF8);
}

struct S1FAEAC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001FAEAC(S1FAEAC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001FAEC8(void) {
    return 1;
}

void func_001FAED0(void) {}

void func_001FAED8(void) {}

s32 func_001FAEE0(void) {
    return 1;
}

void func_001FAEE8(void) {}

s32 func_001FAEF0(void) {
    return 0;
}

s32 func_001FAEF8(void) {
    return 0;
}

struct S1FAF00 { PAD(0, 0x2C); s8 unk2C; };
void func_001FAF00(S1FAF00 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S1FAF10 { PAD(0, 0x2C); s8 unk2C; };
void func_001FAF10(S1FAF10 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S1FAF24 { PAD(0, 0x2C); s8 unk2C; };
s32 func_001FAF24(S1FAF24 *self) {
    return self->unk2C & 1;
}

s32 func_001FAF30(void) {
    return 0;
}

void func_001FAF38(void) {}

s32 func_001FAF40(void) {
    return 0;
}

s32 func_001FAF48(void) {
    return 0;
}

s32 func_001FAF50(void) {
    return 0;
}

s32 func_001FAF58(void) {
    return 0;
}

s32 func_001FAF60(void) {
    return 0;
}

s32 func_001FAF68(void) {
    return 0;
}

s32 func_001FAF70(void) {
    return 0;
}

void func_001FAF78(void) {}

struct S1FAF80 { PAD(0, 0x2D); s8 unk2D; };
void func_001FAF80(S1FAF80 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CAC5C { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S5CAC5C_arg1_C_4 { f32 unk0; };
struct S5CAC5C_arg1_C { f32 unk0; S5CAC5C_arg1_C_4 unk4; };
struct S5CAC5C_arg1 { PAD(0, 0xC); S5CAC5C_arg1_C *unkC; };
void func_005CAC5C(S5CAC5C *self, S5CAC5C_arg1 *arg1, f32 f0) {
    self->unk0 = arg1->unkC->unk0;
    S5CAC5C_arg1_C_4 *value = &arg1->unkC->unk4;
    arg1->unkC = (S5CAC5C_arg1_C *)value;
    self->unk4 = value->unk0;
    S5CAC5C_arg1_C_4 *value2 = &arg1->unkC->unk4;
    arg1->unkC = (S5CAC5C_arg1_C *)value2;
    self->unk8 = value2->unk0;
    arg1->unkC = (S5CAC5C_arg1_C *)((char *)arg1->unkC + 4);
    self->unkC = f0;
}

struct S5CACA4 { s8 unk0; };
struct S5CACA4_arg1_C { u8 unk0; };
struct S5CACA4_arg1 { PAD(0, 0xC); S5CACA4_arg1_C *unkC; };
void func_005CACA4(S5CACA4 *self, S5CACA4_arg1 *arg1) {
    self->unk0 = arg1->unkC->unk0;
    arg1->unkC = (S5CACA4_arg1_C *)((char *)arg1->unkC + 1);
}

struct S5CACC0 { f32 unk0; };
struct S5CACC0_arg1_C { f32 unk0; };
struct S5CACC0_arg1 { PAD(0, 0xC); S5CACC0_arg1_C *unkC; };
void func_005CACC0(S5CACC0 *self, S5CACC0_arg1 *arg1) {
    self->unk0 = arg1->unkC->unk0;
    arg1->unkC = (S5CACC0_arg1_C *)((char *)arg1->unkC + 4);
}

struct S5CACDC { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S5CACDC_arg1_C_4 { f32 unk0; };
struct S5CACDC_arg1_C { f32 unk0; S5CACDC_arg1_C_4 unk4; };
struct S5CACDC_arg1 { PAD(0, 0xC); S5CACDC_arg1_C *unkC; };
void func_005CACDC(S5CACDC *self, S5CACDC_arg1 *arg1) {
    self->unk0 = arg1->unkC->unk0;
    S5CACDC_arg1_C_4 *value = &arg1->unkC->unk4;
    arg1->unkC = (S5CACDC_arg1_C *)value;
    self->unk4 = value->unk0;
    S5CACDC_arg1_C_4 *value2 = &arg1->unkC->unk4;
    arg1->unkC = (S5CACDC_arg1_C *)value2;
    self->unk8 = value2->unk0;
    S5CACDC_arg1_C_4 *value3 = &arg1->unkC->unk4;
    arg1->unkC = (S5CACDC_arg1_C *)value3;
    self->unkC = value3->unk0;
    arg1->unkC = (S5CACDC_arg1_C *)((char *)arg1->unkC + 4);
}

}
