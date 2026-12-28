/* Part of an original object file of SFGame that starts at 0x1A1A18 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G702630 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G702640 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G702650 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G702660 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G632138 { PAD(0, 0xC); s32 unkC; };

extern char D_005EF02C[];
extern char D_0061F040[];
extern char D_0061F06C[];
extern char D_0061F0DC[];
extern char D_0061F1EC[];
extern char D_0061F1F8[];
extern char D_0061F4B0[];
extern char D_0061F4D8[];
extern char D_0061F4E8[];
extern char D_0061F524[];
extern char D_0061F53C[];
extern G632138 D_00632138;
extern s32 D_00657A68;
extern void *D_00657A78;
extern void *D_006738D4;
extern s32 D_006787E4;
extern char D_00686DE0[];
extern char D_006877D0[];
extern char D_00687848[];
extern char D_006878B8[];
extern char D_006878D0[];
extern char D_00687A48[];
extern char D_00687A80[];
extern char D_00687A98[];
extern char D_00687AC8[];
extern char D_00687B00[];
extern char D_00687B40[];
extern char D_00687B80[];
extern char D_00687B98[];
extern char D_0068A670[];
extern char D_0068A74C[];
extern char D_0068AA4C[];
extern char D_0068AA74[];
extern char D_0068B47C[];
extern char D_0068B4F4[];
extern char D_0068B564[];
extern char D_0068B57C[];
extern char D_0068B6F4[];
extern char D_0068B72C[];
extern char D_0068B744[];
extern char D_0068B774[];
extern char D_0068B7AC[];
extern char D_0068B7EC[];
extern char D_0068B82C[];
extern char D_0068B844[];
extern char D_006A66A8[];
extern char D_006C16BC[];
extern char D_006C5FC0[];
extern char D_006EA360[];
extern void *D_00702618;
extern void *D_0070261C;
extern s32 D_00702620;
extern char D_00702624[];
extern void *D_00702628;
extern G702630 D_00702630;
extern G702640 D_00702640;
extern G702650 D_00702650;
extern G702660 D_00702660;
extern s32 D_00702678;
void func_00015D54(void *, s32, s32);
void func_00015D9C(void *, s32);
void func_00025184(void *);
void func_000251D8(void *, s32);
void func_000FC4BC(void *, s32);
void func_00121E14(void *, void *, s32, s32, s32, s32);
void func_00122AE8(void *, s32);
void func_001A1DA0(void *, void *, f32);
void func_001A1FB8(void *, void *);
void func_001A30CC(void *, s32);
s32 func_001A4B38(s32, s32, s32, s32, s32, s32, s32, s32);
void func_001A5000(s32 arg0);
struct S1A55DC;
void func_001A55DC(S1A55DC *self);
void func_001A5920(void);
void func_001A7F5C(void *);
void func_001FB174(void *, s32);
void func_001FC71C(void *, s32);
s32 func_001FC7AC(void *, s32);
void func_00341A78(void *);
s32 func_0039A2B4(void *);
void func_003D1A74(void *, s32);
s32 func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_00417ABC(void *, void *);
void *func_004509FC(void *, s32);
void func_00451B54(void *, s32, f32);
void func_00455D68(void *);
void func_0045DC50(s32, s32, s32);
void func_0045DC58(void);
void func_004F7FD4(s32, void *);

struct S1A1A18 { PAD(0, 0x3C); s32 unk3C; };
void *func_001A1A18(S1A1A18 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S1A1A38_data { PAD(0, 0x14); };
struct S1A1A38 : Virtuals<S1A1A38_data, 51> { virtual void v52(); };
void func_001A1A38(S1A1A38 *self) {
    self->v52();
}

s32 func_001A1A64(void) {
    return 0;
}

struct S1A1A6C_data { PAD(0, 0x14); };
struct S1A1A6C : Virtuals<S1A1A6C_data, 62> { virtual void v63(s32); };
void func_001A1A6C(S1A1A6C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_001A1A98(void) {
    return 0;
}

s32 func_001A1AA0(void) {
    return 0;
}

f32 func_001A1AA8(void) {
    return 1.0f;
}

s32 func_001A1AB4(void) {
    return 0;
}

s32 func_001A1ABC(void) {
    return 1;
}

s32 func_001A1AC4(void) {
    return 0;
}

f32 func_001A1ACC(void) {
    return 0.0f;
}

void func_001A1AD4(void) {}

s32 func_001A1ADC(void) {
    return -1;
}

s32 func_001A1AE4(void) {
    return 1;
}

f32 func_001A1AEC(void) {
    return 0.0f;
}

void func_001A1AF4(void) {}

void func_001A1AFC(void) {}

void func_001A1B04(void) {}

void func_001A1B0C(void) {}

s32 func_001A1B14(void) {
    return 0;
}

void func_001A1B1C(void) {}

void func_001A1B24(void) {}

s32 func_001A1FB0(void) {
    return 0;
}

void func_001A20AC(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_001A20C8(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_001A20E4(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_001A2100(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_001A21F4(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_001A2210(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_001A222C(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_001A2248(void) {}

void func_001A2250(void) {}

struct S1A2338_arg1 { s32 unk0; s32 unk4; s32 unk8; f32 unkC; f32 unk10; f32 unk14; };
struct S1A2338_C_4 { s32 unk0; };
struct S1A2338_C { s32 unk0; S1A2338_C_4 unk4; };
struct S1A2338 { PAD(0, 0xC); S1A2338_C *unkC; };
void func_001A2338(S1A2338 *self, S1A2338_arg1 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S1A2338_C_4 *value = &self->unkC->unk4;
    self->unkC = (S1A2338_C *)value;
    arg1->unk4 = value->unk0;
    S1A2338_C_4 *value2 = &self->unkC->unk4;
    self->unkC = (S1A2338_C *)value2;
    arg1->unk8 = value2->unk0;
    S1A2338_C_4 *value3 = &self->unkC->unk4;
    self->unkC = (S1A2338_C *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    S1A2338_C_4 *value4 = &self->unkC->unk4;
    self->unkC = (S1A2338_C *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    S1A2338_C_4 *value5 = &self->unkC->unk4;
    self->unkC = (S1A2338_C *)value5;
    arg1->unk14 = *(f32 *)&value5->unk0;
    self->unkC = (S1A2338_C *)((char *)self->unkC + 4);
}

struct S1A23B8_C { s32 unk0; };
struct S1A23B8 { PAD(0, 0xC); S1A23B8_C *unkC; };
s32 func_001A23B8(S1A23B8 *self) {
    s32 value = self->unkC->unk0;
    self->unkC = (S1A23B8_C *)((char *)self->unkC + 4);
    if (value == -0x1124542) {
        return 1;
    }
    return 0;
}

s32 func_001A23EC(void *self) {
    if (func_001FC7AC(self, -0x1124542)) {
        func_001FC71C(self, 4);
        return 1;
    }
    return 0;
}

void func_001A2A5C(void) {
    D_00702618 = D_0061F040;
}

struct S1A2A70 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001A2A70(S1A2A70 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001A2A8C(void) {
    return 0;
}

s32 func_001A2A94(void) {
    return 1;
}

void func_001A2A9C(void) {}

void func_001A2AA4(void) {}

void func_001A2AAC(void) {}

void func_001A2AB4(void) {}

s32 func_001A2ABC(void) {
    return 1;
}

char *func_001A2AC4(void) {
    return D_0061F0DC;
}

struct S1A2AD0 { PAD(0, 0x28); void *unk28; };
void func_001A2AD0(S1A2AD0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A2B2C { PAD(0, 0x28); void *unk28; };
void func_001A2B2C(S1A2B2C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A2B88 {
    PAD(0, 0x2C);
    s32 unk2C;
    void *unk30;
    void *unk34;
    void *unk38;
    void *unk3C;
    void *unk40;
};
void func_001A2B88(S1A2B88 *self) {
    writeLong(self->unk2C);
    func_003F919C(self->unk30);
    func_003F919C(self->unk34);
    func_003F919C(self->unk38);
    func_003F919C(self->unk3C);
    func_003F919C(self->unk40);
}

s32 func_001A31E0(void) {
    return D_00702620;
}

struct S1A32D0 { void *unk0; };
void func_001A32D0(S1A32D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5FC0;
        D_006787E4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A330C { s32 unk0; s32 unk4; s32 unk8; };
S1A330C *func_001A330C(S1A330C *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S1A4A00 { PAD(0, 0xA4); u8 unkA4; };
void func_001A4A00(S1A4A00 *self) {
    if (self->unkA4) {
        func_000FC4BC(D_006738D4, 1);
        self->unkA4 = 0;
    }
}

s32 func_001A4E60(s32 arg0, s32 arg1, s32 arg2) {
    return func_001A4B38(arg0, arg1, arg2, 1, 0, 0, -1, -1);
}

s32 func_001A4E8C(s32 arg0, s32 arg1, s32 arg2) {
    return func_001A4B38(arg0, arg1, arg2, 1, 0, 1, -1, -1);
}

s32 func_001A4F0C(s32 arg0, s32 arg1, s32 arg2) {
    return func_001A4B38(arg0, arg1, arg2, 1, -1, -1, -1, 1);
}

void func_001A4F38(void) {}

s32 func_001A4F40(void) {
    return D_00702678;
}

struct S1A5000_local { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x44); };
void func_001A5000(s32 arg0) {
    S1A5000_local local;
    func_003EB70C(&local, D_00702624);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068A670;
    local.unk2C = -1;
    func_003F96C8(&local);
    func_001A30CC(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_001A54D4(void) {
    D_0070261C = D_0061F1EC;
    D_00657A68 = func_003F95A4((void *)func_001A5000, &D_00702620, D_0061F06C, 1);
    *(s32 *)D_00702624 = (s32)D_0061F06C;
    D_00702630.unk0 = 1.0f;
    D_00702630.unk4 = 1.0f;
    D_00702630.unk8 = 1.0f;
    D_00702630.unkC = 0.8f;
    D_00702640.unk0 = 0.14509805f;
    D_00702640.unk4 = 0.50980395f;
    D_00702640.unk8 = 0.7176471f;
    D_00702640.unkC = 1.0f;
    D_00702650.unk0 = 0.14509805f;
    D_00702650.unk4 = 0.50980395f;
    D_00702650.unk8 = 0.7176471f;
    D_00702650.unkC = 1.0f;
    D_00702660.unk0 = 0.14509805f;
    D_00702660.unk4 = 0.50980395f;
    D_00702660.unk8 = 0.7176471f;
    D_00702660.unkC = 1.0f;
    D_00702628 = D_0061F1F8;
}

struct S1A55DC {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
    s16 unk3C;
    s16 unk3E;
    s8 unk40;
    s8 unk41;
    s8 unk42;
    s8 unk43;
    s8 unk44;
    s8 unk45;
    s8 unk46;
    s8 unk47;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
};
void func_001A55DC(S1A55DC *self) {
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2A = 0;
    self->unk2C = 0;
    self->unk2E = 0;
    self->unk30 = 0;
    self->unk32 = 0;
    self->unk34 = 0;
    self->unk36 = 0;
    self->unk38 = 0;
    self->unk3A = 0;
    self->unk3C = 0;
    self->unk3E = 0;
    self->unk40 = 0;
    self->unk41 = 0;
    self->unk42 = 0;
    self->unk43 = 0;
    self->unk44 = 0;
    self->unk45 = 0;
    self->unk46 = 0;
    self->unk47 = 0;
    self->unk48 = 0;
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk58 = 0;
    self->unk5C = 0;
    self->unk60 = 0;
}

struct S1A5670 { PAD(0, 0x74); s32 unk74; };
S1A5670 *func_001A5670(S1A5670 *self) {
    func_00015D54((char *)self + 100, 0x40, 0x20);
    self->unk74 = 0;
    func_001A55DC((S1A55DC *)self);
    return self;
}

void func_001A56B0(void *arg0, s32 arg1) {
    if (arg0) {
        func_00015D9C((char *)arg0 + 100, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S1A5700 { s8 unk0; PAD(1, 0x74); s32 unk74; };
void func_001A5700(S1A5700 *self, s32 arg1, u8 arg2) {
    if (!D_00657A78) {
        D_00657A78 = self;
        self->unk0 = arg2;
        func_004F7FD4(arg1, (void *)func_001A5920);
    }
    self->unk74 = 1;
}

s32 func_001A582C(s32 arg0) {
    return arg0 + 4;
}

s32 func_001A5834(s32 arg0) {
    return arg0 + 8;
}

s32 func_001A583C(s32 arg0) {
    return arg0 + 40;
}

void *func_001A5914(s32 arg0, s32 arg1) {
    return D_00657A78;
}

struct S1A59B4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001A59B4(S1A59B4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001A59D0(void) {
    return 1;
}

void func_001A59D8(void) {}

void func_001A59E0(void) {}

s32 func_001A59E8(void) {
    return 1;
}

void func_001A59F0(void) {}

s32 func_001A59F8(void) {
    return 0;
}

s32 func_001A5A00(void) {
    return 0;
}

struct S1A5A08 { PAD(0, 0x2C); s8 unk2C; };
s32 func_001A5A08(S1A5A08 *self) {
    return self->unk2C & 1;
}

s32 func_001A5A14(void) {
    return 0;
}

void func_001A5A1C(void) {}

s32 func_001A5A24(void) {
    return 0;
}

s32 func_001A5A2C(void) {
    return 0;
}

s32 func_001A5A34(void) {
    return 0;
}

s32 func_001A5A3C(void) {
    return 0;
}

s32 func_001A5A44(void) {
    return 0;
}

s32 func_001A5A4C(void) {
    return 0;
}

s32 func_001A5A54(void) {
    return 0;
}

void func_001A5A5C(void) {}

struct S1A5A64 { PAD(0, 0x2D); s8 unk2D; };
void func_001A5A64(S1A5A64 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S1A5AC0 { PAD(0, 0x3C); s32 unk3C; };
void *func_001A5AC0(S1A5AC0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S1A5AE0_data { PAD(0, 0x14); };
struct S1A5AE0 : Virtuals<S1A5AE0_data, 51> { virtual void v52(); };
void func_001A5AE0(S1A5AE0 *self) {
    self->v52();
}

s32 func_001A5B0C(void) {
    return 0;
}

struct S1A5B14_data { PAD(0, 0x14); };
struct S1A5B14 : Virtuals<S1A5B14_data, 55> { virtual void v56(s32, s32); };
void func_001A5B14(S1A5B14 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S1A5B44_data { PAD(0, 0x14); };
struct S1A5B44 : Virtuals<S1A5B44_data, 62> { virtual void v63(s32); };
void func_001A5B44(S1A5B44 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_001A5B70(void) {
    return 0;
}

s32 func_001A5B78(void) {
    return 0;
}

f32 func_001A5B80(void) {
    return 1.0f;
}

s32 func_001A5B8C(void) {
    return 0;
}

s32 func_001A5B94(void) {
    return 1;
}

s32 func_001A5B9C(void) {
    return 0;
}

f32 func_001A5BA4(void) {
    return 0.0f;
}

void func_001A5BAC(void) {}

s32 func_001A5BB4(void) {
    return -1;
}

s32 func_001A5BBC(void) {
    return 1;
}

struct S1A5BC4 { PAD(0, 0x20); f32 unk20; };
s32 func_001A5BC4(S1A5BC4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_001A5BE4(void) {
    return 0.0f;
}

void func_001A5BEC(void) {}

s32 func_001A5BF4(void) {
    return 0;
}

void func_001A5BFC(void) {}

void func_001A5C04(void) {}

void func_001A5CA8(s32 arg0) {}

struct S1A5CB0 { PAD(0, 0x14); void *unk14; };
void func_001A5CB0(S1A5CB0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068A74C;
        func_001FB174(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_001A5D0C(void) {}

void func_001A5D14(void) {}

void func_001A5D1C(void) {}

s32 func_001A5D24(s32 arg0, s32 arg1, s32 arg2) {
    func_0045DC50(arg0, arg1, 0);
    return 1;
}

void func_001A5D44(void) {
    func_0045DC58();
}

struct S1A5D60 { PAD(0, 0x2C); s8 unk2C; };
void func_001A5D60(S1A5D60 *self, s32 arg1) {
    self->unk2C = self->unk2C | 1;
}

struct S1A5D70 { PAD(0, 0x2C); s8 unk2C; };
void func_001A5D70(S1A5D70 *self, s32 arg1) {
    self->unk2C = self->unk2C & -2;
}

void func_001A5D84(void *self, f32 f0) {
    func_00341A78(self);
}

s32 func_001A6014(void) {
    return 1;
}

void func_001A601C(void) {}

s32 func_001A6024(void) {
    return 0;
}

s32 func_001A602C(void) {
    return 0;
}

struct S1A6034 { PAD(0, 0x2C); s8 unk2C; };
void func_001A6034(S1A6034 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S1A6044 { PAD(0, 0x2C); s8 unk2C; };
void func_001A6044(S1A6044 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S1A6058 { PAD(0, 0x2C); s8 unk2C; };
s32 func_001A6058(S1A6058 *self) {
    return self->unk2C & 1;
}

s32 func_001A6064(void) {
    return 0;
}

s32 func_001A606C(void) {
    return 0;
}

s32 func_001A6074(void) {
    return 0;
}

s32 func_001A607C(void) {
    return 0;
}

void func_001A6084(void) {}

struct S1A608C { PAD(0, 0x2D); s8 unk2D; };
void func_001A608C(S1A608C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_001A60E8(void) {
    return 0;
}

s32 func_001A60F0(void) {
    return -1;
}

s32 func_001A60F8(void) {
    return 0;
}

char *func_001A6134(void) {
    return D_0061F4D8;
}

s32 func_001A6370(void) {
    return 0;
}

void func_001A65E8(void) {}

struct S1A65F0_data { PAD(0, 0x14); };
struct S1A65F0 : Virtuals<S1A65F0_data, 138> { virtual s32 v139(); };
s32 func_001A65F0(S1A65F0 *self) {
    return self->v139() + 0x40;
}

void func_001A6890(void) {}

struct S1A6E9C_arg1 { vec4 unk0; };
struct S1A6E9C_5D0_180 { vec4 unk0; };
struct S1A6E9C_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x180); S1A6E9C_5D0_180 unk180; };
struct S1A6E9C { PAD(0, 0x5D0); S1A6E9C_5D0 *unk5D0; };
s32 func_001A6E9C(S1A6E9C *self, S1A6E9C_arg1 *arg1) {
    if (self->unk5D0) {
        S1A6E9C_5D0_180 *value = &self->unk5D0->unk180;
        if (self->unk5D0->unk174) {
            arg1->unk0 = value->unk0;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S1A6ED0_5D0_190 { char unk0[1]; };
struct S1A6ED0_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x190); S1A6ED0_5D0_190 unk190; };
struct S1A6ED0 { PAD(0, 0x5D0); S1A6ED0_5D0 *unk5D0; };
S1A6ED0_5D0_190 *func_001A6ED0(S1A6ED0 *self) {
    S1A6ED0_5D0_190 *result = 0;
    if (self->unk5D0 && self->unk5D0->unk174) {
        result = (S1A6ED0_5D0_190 *)((char *)self->unk5D0 + 400);
    }
    return result;
}

struct S1A6F24_local { vec4 unk0; };
struct S1A6F24_data { PAD(0, 0x14); };
struct S1A6F24_table1 : Virtuals<S1A6F24_data, 63> { virtual void v64(void *); };
struct S1A6F24_table2 : Virtuals<S1A6F24_table1, 74> { virtual s32 v139(); };
struct S1A6F24 : S1A6F24_table2 { PAD(0x18, 0x2C); s32 unk2C; PAD(0x30, 0x5A0); s8 unk5A0; };
struct S1A6F24_arg1 { vec4 unk0; };
struct S1A6F24_0r { vec4 unk0; };
void func_001A6F24(S1A6F24 *self, S1A6F24_arg1 *arg1) {
    S1A6F24_local local;
    if (equal(self->unk2C & 7, 3)) {
        s32 value = self->v139();
        arg1->unk0 = ((S1A6F24_0r *)func_004509FC((void *)value, D_00632138.unkC))->unk0;
        if (notEqual(self->unk5A0 & 4, 0)) {
            ((f32 *)&arg1->unk0)[2] = ((f32 *)&arg1->unk0)[2] + 0.75f;
        }
    } else {
        self->v64(&local);
        arg1->unk0 = local.unk0;
    }
}

s32 func_001A7048(void) {
    return 1;
}

struct S1A7050 { PAD(0, 0x59E); s8 unk59E; };
bool func_001A7050(S1A7050 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S1A7060 { PAD(0, 0x59E); s8 unk59E; };
void func_001A7060(S1A7060 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x11) | (arg1 & 1) << 4;
}

struct S1A7084 { PAD(0, 0x59E); s8 unk59E; };
bool func_001A7084(S1A7084 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S1A7094 { PAD(0, 0x59E); s8 unk59E; };
void func_001A7094(S1A7094 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x21) | (arg1 & 1) << 5;
}

struct S1A70B8 { PAD(0, 0x664); f32 unk664; };
void func_001A70B8(S1A70B8 *self, f32 f0) {
    self->unk664 = f0;
}

struct S1A7158 { PAD(0, 0x5D0); void *unk5D0; };
void *func_001A7158(S1A7158 *self) {
    void *result;
    if (self->unk5D0) {
        result = (void *)func_0039A2B4(self->unk5D0);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

s32 func_001A718C(s32 arg0) {
    return arg0 + 0x800;
}

struct S1A7194_arg0_5C4 { s32 unk0; };
struct S1A7194_arg0 { PAD(0, 0x5C4); S1A7194_arg0_5C4 unk5C4; };
s32 func_001A7194(S1A7194_arg0 *arg0) {
    S1A7194_arg0_5C4 *value = &arg0->unk5C4;
    return value->unk0;
}

struct S1A71A0 { PAD(0, 0x5C4); s32 unk5C4; };
s32 func_001A71A0(S1A71A0 *self) {
    return self->unk5C4;
}

struct S1A71A8_data { PAD(0, 0x14); };
struct S1A71A8 : Virtuals<S1A71A8_data, 139> { virtual s32 v140(); };
void func_001A71A8(S1A71A8 *self, void *arg1) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
    func_00417ABC((void *)(self->v140() + 0x270), arg1);
}

struct S1A7220_data { PAD(0, 0x14); };
struct S1A7220 : Virtuals<S1A7220_data, 139> { virtual s32 v140(); };
void func_001A7220(S1A7220 *self) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
}

s32 func_001A7488(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_001A7490(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_001A7498(s32 arg0) {
    return arg0;
}

s32 func_001A74A0(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_001A74A8(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_001A74B0(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_001A74B8(s32 arg0) {
    return arg0 + 0x60;
}

struct S1A74C0 { PAD(0, 0x594); s32 unk594; };
s32 func_001A74C0(S1A74C0 *self) {
    return self->unk594;
}

struct S1A74C8 { PAD(0, 0x594); s32 unk594; };
s32 func_001A74C8(S1A74C8 *self) {
    return self->unk594;
}

void func_001A74D0(void *self) {
    func_00455D68(self);
}

struct S1A781C { PAD(0, 0x3E4); s32 unk3E4; };
bool func_001A781C(S1A781C *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S1A7A2C { PAD(0, 8); u8 unk8; };
u8 func_001A7A2C(S1A7A2C *self) {
    return self->unk8;
}

struct S1A7A34_data { PAD(0, 0x14); };
struct S1A7A34 : Virtuals<S1A7A34_data, 78> { virtual s32 v79(); };
s32 func_001A7A34(S1A7A34 *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

struct S1A7CAC_5D0 { PAD(0, 0x100); s8 unk100; };
struct S1A7CAC { PAD(0, 0x5D0); S1A7CAC_5D0 *unk5D0; };
bool func_001A7CAC(S1A7CAC *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 8, 0);
}

struct S1A7CDC { PAD(0, 0x8CC); f32 unk8CC; };
void func_001A7CDC(S1A7CDC *self, f32 f0) {
    self->unk8CC = f0;
}

s32 func_001A7CE4(void) {
    return 0;
}

s32 func_001A7CEC(void) {
    return 0;
}

s32 func_001A7CF4(void) {
    return 0;
}

s32 func_001A7CFC(void) {
    return 0;
}

s32 func_001A7D04(void) {
    return 0;
}

s32 func_001A7D0C(void) {
    return 0;
}

s32 func_001A7D14(void) {
    return 0;
}

s32 func_001A7D1C(void) {
    return 0;
}

void func_001A7D24(void) {}

void func_001A7D2C(void) {}

void func_001A7D34(void) {}

void func_001A7D3C(void) {}

void func_001A7D44(void) {}

void func_001A7D4C(void) {}

void func_001A7D54(void) {}

void func_001A7D5C(void) {}

char *func_001A7D64(void) {
    return D_0061F4E8;
}

void func_001A7D70(void) {}

void func_001A7D78(void) {}

s32 func_001A7D80(void) {
    return 1;
}

s32 func_001A7D88(s32 arg0) {
    return arg0;
}

struct S1A7D90 { PAD(0, 0x32); u16 unk32; };
bool func_001A7D90(S1A7D90 *self) {
    return (self->unk32 ^ 0x80) != 0;
}

struct S1A7DA0 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_001A7DA0(S1A7DA0 *self) {
    return self->unk3E4 == 3;
}

struct S1A7DB0 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_001A7DB0(S1A7DB0 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S1A7DC0 { PAD(0, 0x8C5); s8 unk8C5; };
bool func_001A7DC0(S1A7DC0 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S1A7DD0 { PAD(0, 0x8E0); s32 unk8E0; };
bool func_001A7DD0(S1A7DD0 *self) {
    return self->unk8E0 != 0;
}

s32 func_001A7E10(void) {
    return 1;
}

struct S1A7E18 { PAD(0, 0x5A0); s8 unk5A0; };
bool func_001A7E18(S1A7E18 *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct S1A7E28 { PAD(0, 0xA1C); s32 unkA1C; };
void func_001A7E28(S1A7E28 *self, s32 arg1) {
    self->unkA1C = arg1;
}

void func_001A7E30(void) {}

s32 func_001A7E38(void) {
    return 0;
}

struct S1A7E6C { PAD(0, 8); void *unk8; };
void func_001A7E6C(S1A7E6C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068AA4C;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A80F4 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    void *unk48;
    void *unk4C;
    PAD(0x50, 0x390);
    void *unk390;
    void *unk394;
    void *unk398;
    void *unk39C;
    void *unk3A0;
    PAD(0x3A4, 0x3A8);
    void *unk3A8;
    void *unk3AC;
    PAD(0x3B0, 0x3B4);
    void *unk3B4;
    void *unk3B8;
    PAD(0x3BC, 0x820);
    void *unk820;
    PAD(0x824, 0xAA4);
    s32 unkAA4;
    s32 unkAA8;
    s32 unkAAC;
    s8 unkAB0;
};
S1A80F4 *func_001A80F4(S1A80F4 *self, void *arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    func_00121E14(self, arg1, arg2, arg3, arg4, arg5 & 0xFF);
    self->unk14 = D_0068AA74;
    self->unk48 = D_0068B47C;
    self->unk4C = D_0068B4F4;
    self->unk390 = D_0068B564;
    self->unk394 = D_0068B57C;
    self->unk398 = D_0068B6F4;
    self->unk39C = D_0068B72C;
    self->unk3A0 = D_0068B744;
    self->unk3A8 = D_0068B774;
    self->unk3AC = D_0068B7AC;
    self->unk3B4 = D_0068B7EC;
    self->unk3B8 = D_0068B82C;
    self->unk820 = D_0068B844;
    func_00025184((char *)self + 0xA38);
    s32 value = func_003EAB24(0x400, 0, D_0061F4B0, 20);
    self->unkAA4 = value;
    self->unkAA8 = value;
    self->unkAB0 = 1;
    self->unkAAC = 0x100;
    func_001A7F5C(self);
    return self;
}

struct S1A8370 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    void *unk48;
    void *unk4C;
    PAD(0x50, 0x390);
    void *unk390;
    void *unk394;
    void *unk398;
    void *unk39C;
    void *unk3A0;
    PAD(0x3A4, 0x3A8);
    void *unk3A8;
    void *unk3AC;
    PAD(0x3B0, 0x3B4);
    void *unk3B4;
    void *unk3B8;
    PAD(0x3BC, 0x820);
    void *unk820;
    PAD(0x824, 0xAA4);
    s32 unkAA4;
    PAD(0xAA8, 0xAB0);
    u8 unkAB0;
};
void func_001A8370(S1A8370 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068AA74;
        self->unk48 = D_0068B47C;
        self->unk4C = D_0068B4F4;
        self->unk390 = D_0068B564;
        self->unk394 = D_0068B57C;
        self->unk398 = D_0068B6F4;
        self->unk39C = D_0068B72C;
        self->unk3A0 = D_0068B744;
        self->unk3A8 = D_0068B774;
        self->unk3AC = D_0068B7AC;
        self->unk3B4 = D_0068B7EC;
        self->unk3B8 = D_0068B82C;
        self->unk820 = D_0068B844;
        if (((char *)self + 0xAA4) && self->unkAB0) {
            func_003EAB58(D_0061F4B0, 0x15);
            func_003EABB4(self->unkAA4);
        }
        func_000251D8((char *)self + 0xA38, 2);
        self->unk14 = D_00686DE0;
        self->unk48 = D_006877D0;
        self->unk4C = D_00687848;
        self->unk390 = D_006878B8;
        self->unk394 = D_006878D0;
        self->unk398 = D_00687A48;
        self->unk39C = D_00687A80;
        self->unk3A0 = D_00687A98;
        self->unk3A8 = D_00687AC8;
        self->unk3AC = D_00687B00;
        self->unk3B4 = D_00687B40;
        self->unk3B8 = D_00687B80;
        self->unk820 = D_00687B98;
        func_00122AE8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C70E0 { PAD(0, 0x28); void *unk28; };
void func_005C70E0(S5C70E0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C713C { PAD(0, 0x28); void *unk28; };
void func_005C713C(S5C713C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C7198 { PAD(0, 0x28); void *unk28; };
void func_005C7198(S5C7198 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C71F4 { PAD(0, 0xC); void *unkC; };
void func_005C71F4(S5C71F4 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C7228 { PAD(0, 0x28); void *unk28; };
void func_005C7228(S5C7228 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C7284 { PAD(0, 0xC); void *unkC; };
void func_005C7284(S5C7284 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005EF040(s32 arg0) {
    return D_0061F524;
}

char *func_005EF04C(s32 arg0) {
    return D_0061F53C;
}

char *func_005EF058(s32 arg0) {
    return D_005EF02C;
}

}
