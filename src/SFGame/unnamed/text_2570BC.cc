/* Part of an original object file of SFGame that starts at 0x2570BC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_00626CF4[];
extern char D_00626D68[];
extern f32 D_0065F978;
extern char D_00692954[];
extern char D_00692C60[];
extern char D_006930D8[];
extern char D_006933C0[];
extern char D_00693600[];
extern char D_006A66A8[];
extern s32 D_007158F0;
extern char D_007158F4[];
void func_000162EC(void *, s32);
void func_00066C88(void *);
void func_00067598(void);
struct S259558;
void func_00259558(S259558 *self, u8 arg1);
void func_0025AEF8(void *, void *);
void func_0026116C(void *, f32);
void func_00261850(void *, s32, void *, s32, s32, s32);
void func_002629B0(void *);
void func_0033E398(void *, void *, s32);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);

struct S2571CC {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    s32 unk48;
    s32 unk4C;
    PAD(0x50, 0x64);
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    void *unk70;
};
struct S2571CC_arg1_C0 { PAD(0, 4); f32 unk4; f32 unk8; f32 unkC; };
struct S2571CC_arg1 { PAD(0, 0xC); s32 unkC; PAD(0x10, 0xC0); S2571CC_arg1_C0 unkC0; };
S2571CC *func_002571CC(S2571CC *self, S2571CC_arg1 *arg1) {
    func_0033E398(self, 0, -1);
    self->unk14 = D_00692954;
    self->unk70 = arg1;
    S2571CC_arg1_C0 *value = &arg1->unkC0;
    self->unk64 = value->unk4;
    self->unk68 = value->unk8;
    f32 value2 = value->unkC;
    self->unk4C = 0;
    self->unk6C = value2;
    self->unk48 = arg1->unkC;
    return self;
}

struct S2594DC { PAD(0, 0xC); void *unkC; };
void func_002594DC(S2594DC *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00259510(void) {
    return 0;
}

s32 func_00259518(void) {
    return 0;
}

void func_00259520(void) {}

s32 func_00259528(void) {
    return 0;
}

void func_00259530(void) {}

s32 func_00259538(void) {
    return 1;
}

s32 func_00259540(void) {
    return 1;
}

s32 func_00259548(void) {
    return 0;
}

void func_00259550(void) {}

struct S259558 { PAD(0, 8); u8 unk8; };
void func_00259558(S259558 *self, u8 arg1) {
    if (arg1 && !self->unk8) {
        func_00067598();
    }
    self->unk8 = arg1;
}

struct S2595A0_0 { PAD(0, 0xB8); s32 unkB8; };
struct S2595A0 { S2595A0_0 *unk0; };
void func_002595A0(S2595A0 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558((S259558 *)self, arg1);
    }
}

s32 func_002595D8(void) {
    return 0;
}

void func_002595E0(void) {}

s32 func_002595E8(void) {
    return 0;
}

s32 func_002595F0(void) {
    return 0;
}

s32 func_002595F8(void) {
    return 0;
}

void func_00259600(void) {}

s32 func_00259608(void) {
    return 1;
}

s32 func_00259610(void) {
    return 1;
}

s32 func_00259618(void) {
    return 1;
}

s32 func_00259620(void) {
    return 0;
}

s32 func_00259628(void) {
    return 0;
}

s32 func_00259630(void) {
    return 0;
}

s32 func_00259638(void) {
    return 0;
}

s32 func_00259640(void) {
    return 0;
}

s32 func_00259648(void) {
    return 0;
}

s32 func_00259650(void) {
    return 0;
}

s32 func_00259658(void) {
    return 0;
}

s32 func_00259660(void) {
    return 0;
}

s32 func_00259668(void) {
    return 0;
}

s32 func_00259670(void) {
    return 0;
}

s32 func_00259678(void) {
    return 0;
}

s32 func_00259680(void) {
    return 0;
}

void func_002596D0(void) {}

s32 func_002596D8(void) {
    return 0;
}

s32 func_002596E0(void) {
    return 0;
}

s32 func_002596E8(void) {
    return 0;
}

void func_002596F0(void) {}

s32 func_002596F8(void) {
    return 0;
}

void func_00259700(void) {}

void func_00259708(void) {}

s32 func_00259710(void) {
    return 0;
}

s32 func_00259718(void) {
    return 0;
}

void func_00259720(void) {}

void func_00259728(void) {}

s32 func_00259730(void) {
    return 0;
}

s32 func_00259738(void) {
    return 0;
}

s32 func_00259740(void) {
    return 0;
}

s32 func_00259748(void) {
    return 0;
}

void func_00259750(void) {}

void func_00259758(void) {}

s32 func_00259760(void) {
    return 0;
}

s32 func_00259768(void) {
    return 0;
}

void func_00259770(void) {}

struct S259778_arg1 { s8 unk0; };
void func_00259778(s32 arg0, S259778_arg1 *arg1) {
    arg1->unk0 = 0;
}

struct S259780_data { PAD(0, 0xC); };
struct S259780 : Virtuals<S259780_data, 55> { virtual void v56(s32); };
void func_00259780(S259780 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_00259814(void) {
    return 0;
}

struct S25981C_data { PAD(0, 0xC); };
struct S25981C : Virtuals<S25981C_data, 48> { virtual s32 v49(); virtual s32 v50(); };
void func_0025981C(S25981C *self, void *arg1) {
    func_003EB180(arg1, self->v50());
    func_003EB180(arg1, self->v49());
}

f32 func_002598F0(void) {
    return 0.0f;
}

void func_00259A08(void) {}

s32 func_00259A10(void) {
    return 0x2F;
}

struct S259A78_4 : Virtuals<void, 0> {
    virtual s32 v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual s32 v5();
};
struct S259A78 { PAD(0, 4); S259A78_4 *unk4; };
void func_00259A78(S259A78 *self, s32 arg1) {
    if (self->unk4->v5()) {
        func_00066C88((void *)self->unk4->v1());
    }
}

void func_00259AE0(void) {}

struct S259AE8_0 { PAD(0, 0xB8); s32 unkB8; };
struct S259AE8 { S259AE8_0 *unk0; };
void func_00259AE8(S259AE8 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558((S259558 *)self, arg1);
    }
}

s32 func_00259B20(void) {
    return 0;
}

s32 func_00259B28(void) {
    return 0;
}

void func_00259B30(void) {}

s32 func_00259B38(void) {
    return 1;
}

s32 func_00259B40(void) {
    return 1;
}

s32 func_00259B48(void) {
    return 1;
}

s32 func_00259B50(void) {
    return 0;
}

s32 func_00259B58(void) {
    return 0;
}

s32 func_00259B60(void) {
    return 0;
}

s32 func_00259B68(void) {
    return 0;
}

s32 func_00259B70(void) {
    return 0;
}

s32 func_00259B78(void) {
    return 0;
}

s32 func_00259B80(void) {
    return 0;
}

s32 func_00259B88(void) {
    return 0;
}

s32 func_00259B90(void) {
    return 0;
}

s32 func_00259B98(void) {
    return 0;
}

s32 func_00259BA0(void) {
    return 0;
}

s32 func_00259BA8(void) {
    return 0;
}

s32 func_00259BB0(void) {
    return 0;
}

char *func_00259BB8(void) {
    return D_00626CF4;
}

struct S259BC4 { PAD(0, 0x28); s8 unk28; };
bool func_00259BC4(S259BC4 *self) {
    return (self->unk28 & 0x20) != 0;
}

s32 func_00259BD4(void) {
    return 1;
}

struct S259BDC { PAD(0, 0x14); s32 unk14; };
void func_00259BDC(S259BDC *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S259BEC { PAD(0, 0x10); s32 unk10; };
void func_00259BEC(S259BEC *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S25A1DC { PAD(0, 0x54); s32 unk54; };
s32 func_0025A1DC(S25A1DC *self) {
    return self->unk54;
}

struct S25A1E4 { PAD(0, 0x58); s32 unk58; };
s32 func_0025A1E4(S25A1E4 *self) {
    return self->unk58;
}

struct S25A1EC { PAD(0, 0x28); void *unk28; };
void func_0025A1EC(S25A1EC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S25A778_4 : Virtuals<void, 19> { virtual void v20(); };
struct S25A778_data { PAD(0, 4); S25A778_4 *unk4; PAD(8, 0xC); };
struct S25A778 : Virtuals<S25A778_data, 48> { virtual s32 v49(); virtual s32 v50(); };
s32 func_0025A778(S25A778 *self) {
    if (!self->v49()) {
        if (self->v50() > 0) {
            self->unk4->v20();
            return 1;
        }
        return 0;
    }
    return 0;
}

void func_0025A8D4(void *self) {
    func_002629B0(self);
}

void func_0025AA40(void) {}

struct S25AB98_50 { PAD(0, 0x188); s8 unk188; };
struct S25AB98_0 { PAD(0, 0x188); s8 unk188; };
struct S25AB98 {
    S25AB98_0 *unk0;
    PAD(4, 0x28);
    s8 unk28;
    PAD(0x29, 0x50);
    S25AB98_50 *unk50;
    s32 unk54;
};
s32 func_0025AB98(S25AB98 *self) {
    s32 result;
    if (self->unk54) {
        s32 result2;
        if (self->unk28 & 0x40) {
            result2 = (self->unk50->unk188 & 0x10) != 0;
        } else {
            result2 = (self->unk50->unk188 & 0x20) != 0;
        }
        result = result2;
    } else {
        s32 value;
        if (self->unk28 & 0x40) {
            value = (self->unk0->unk188 & 0x10) != 0;
        } else {
            value = (self->unk0->unk188 & 0x20) != 0;
        }
        result = value;
    }
    return result;
}

char *func_0025AD7C(void) {
    return D_00626D68;
}

struct S25AD88 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_0025AD88(S25AD88 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

s32 func_0025B080(void) {
    return D_007158F0;
}

struct S25B150_local { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x34); };
void func_0025B150(void *self) {
    S25B150_local local;
    func_003EB70C(&local, D_007158F4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006930D8;
    local.unk2C = 0;
    func_003F96C8(&local);
    func_0025AEF8(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

s32 func_0025BA48(void) {
    return 0;
}

s32 func_0025BA50(void) {
    return 0;
}

s32 func_0025BA58(void) {
    return 1;
}

s32 func_0025BA60(void) {
    return 0;
}

s32 func_0025BA68(void) {
    return 0;
}

void func_0025BA70(void) {}

s32 func_0025BA78(void) {
    return 0;
}

s32 func_0025BA80(void) {
    return 0;
}

s32 func_0025BA88(void) {
    return 0;
}

void func_0025BA90(void) {}

s32 func_0025BA98(void) {
    return 0;
}

s32 func_0025BAA0(void) {
    return 0;
}

s32 func_0025BAA8(void) {
    return 0;
}

s32 func_0025BAB0(void) {
    return 0;
}

s32 func_0025BAB8(void) {
    return 0;
}

s32 func_0025BAC0(void) {
    return 0;
}

s32 func_0025BAC8(void) {
    return 0;
}

s32 func_0025BAD0(void) {
    return 0;
}

s32 func_0025BAD8(void) {
    return 0;
}

s32 func_0025BAE0(void) {
    return 0;
}

s32 func_0025BAE8(void) {
    return 0;
}

s32 func_0025BAF0(void) {
    return 0;
}

void func_0025BAF8(void) {}

s32 func_0025BB00(void) {
    return 0;
}

s32 func_0025BB08(void) {
    return 0;
}

s32 func_0025BB10(void) {
    return 0;
}

void func_0025BB18(void) {}

s32 func_0025BB20(void) {
    return 0;
}

void func_0025BB28(void) {}

void func_0025BB30(void) {}

s32 func_0025BB38(void) {
    return 0;
}

s32 func_0025BB40(void) {
    return 0;
}

void func_0025BB48(void) {}

void func_0025BB50(void) {}

s32 func_0025BB58(void) {
    return 0;
}

s32 func_0025BB60(void) {
    return 0;
}

s32 func_0025BB68(void) {
    return 0;
}

s32 func_0025BB70(void) {
    return 0;
}

void func_0025BB78(void) {}

void func_0025BB80(void) {}

s32 func_0025BB88(void) {
    return 0;
}

s32 func_0025BB90(void) {
    return 0;
}

void func_0025BB98(void) {}

struct S25BBA0_arg1 { s8 unk0; };
void func_0025BBA0(s32 arg0, S25BBA0_arg1 *arg1) {
    arg1->unk0 = 0;
}

struct S25BBA8_data { PAD(0, 0xC); };
struct S25BBA8 : Virtuals<S25BBA8_data, 55> { virtual void v56(s32); };
void func_0025BBA8(S25BBA8 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_0025BBD4(void) {
    return 0;
}

f32 func_0025BBDC(void) {
    return 0.0f;
}

void func_0025BBE4(void) {}

struct S25BD70_data { PAD(0, 0x10); };
struct S25BD70 : Virtuals<S25BD70_data, 4> { virtual void v5(); };
void func_0025BD70(S25BD70 *self) {
    self->v5();
}

void func_002609C0(void) {
    D_0065F978 = 32.0f;
}

struct S2609D4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002609D4(S2609D4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002609F0(void) {
    return 1;
}

void func_002609F8(void) {}

void func_00260A00(void) {}

s32 func_00260A08(void) {
    return 1;
}

void func_00260A10(void) {}

s32 func_00260A18(void) {
    return 0;
}

s32 func_00260A20(void) {
    return 0;
}

struct S260A28 { PAD(0, 0x2C); s8 unk2C; };
void func_00260A28(S260A28 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S260A38 { PAD(0, 0x2C); s8 unk2C; };
void func_00260A38(S260A38 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S260A4C { PAD(0, 0x2C); s8 unk2C; };
s32 func_00260A4C(S260A4C *self) {
    return self->unk2C & 1;
}

s32 func_00260A58(void) {
    return 0;
}

void func_00260A60(void) {}

s32 func_00260A68(void) {
    return 0;
}

s32 func_00260A70(void) {
    return 0;
}

s32 func_00260A78(void) {
    return 0;
}

s32 func_00260A80(void) {
    return 0;
}

s32 func_00260A88(void) {
    return 0;
}

s32 func_00260A90(void) {
    return 0;
}

s32 func_00260A98(void) {
    return 0;
}

void func_00260AA0(void) {}

struct S260AA8 { PAD(0, 0x2D); s8 unk2D; };
void func_00260AA8(S260AA8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_00260B04(void) {
    return 0;
}

struct S260B0C_data { PAD(0, 0x14); };
struct S260B0C : Virtuals<S260B0C_data, 55> { virtual void v56(s32, s32); };
void func_00260B0C(S260B0C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S260B3C_data { PAD(0, 0x14); };
struct S260B3C : Virtuals<S260B3C_data, 62> { virtual void v63(s32); };
void func_00260B3C(S260B3C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00260B68(void) {
    return 0;
}

s32 func_00260B70(void) {
    return 0;
}

f32 func_00260B78(void) {
    return 1.0f;
}

s32 func_00260B84(void) {
    return 0;
}

s32 func_00260B8C(void) {
    return 1;
}

s32 func_00260B94(void) {
    return 0;
}

f32 func_00260B9C(void) {
    return 0.0f;
}

void func_00260BA4(void) {}

s32 func_00260BAC(void) {
    return -1;
}

s32 func_00260BB4(void) {
    return 1;
}

struct S260BBC { PAD(0, 0x20); f32 unk20; };
s32 func_00260BBC(S260BBC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00260BDC(void) {
    return 0.0f;
}

void func_00260BE4(void) {}

void func_00260BEC(void) {}

void func_00260BF4(void) {}

void func_00260BFC(void) {}

s32 func_00260C04(void) {
    return 0;
}

void func_00260C0C(void) {}

void func_00260C14(void) {}

void func_00260C1C(void) {}

struct S260C24_0 { PAD(0, 0xB8); s32 unkB8; };
struct S260C24 { S260C24_0 *unk0; };
void func_00260C24(S260C24 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558((S259558 *)self, arg1);
    }
}

s32 func_00260C5C(void) {
    return 0;
}

s32 func_00260C64(void) {
    return 0;
}

void func_00260C6C(void) {}

s32 func_00260C74(void) {
    return 1;
}

s32 func_00260C7C(void) {
    return 1;
}

s32 func_00260C84(void) {
    return 1;
}

s32 func_00260C8C(void) {
    return 0;
}

s32 func_00260C94(void) {
    return 0;
}

s32 func_00260C9C(void) {
    return 0;
}

s32 func_00260CA4(void) {
    return 0;
}

s32 func_00260CAC(void) {
    return 0;
}

s32 func_00260CB4(void) {
    return 0;
}

s32 func_00260CBC(void) {
    return 0;
}

s32 func_00260CC4(void) {
    return 0;
}

s32 func_00260CCC(void) {
    return 0;
}

s32 func_00260CD4(void) {
    return 0;
}

s32 func_00260CDC(void) {
    return 0;
}

s32 func_00260CE4(void) {
    return 0;
}

s32 func_00260CEC(void) {
    return 0;
}

void func_00260CF4(void) {}

struct S260CFC_data { PAD(0, 0xC); };
struct S260CFC : Virtuals<S260CFC_data, 55> { virtual void v56(s32); };
void func_00260CFC(S260CFC *self, s32 arg1) {
    self->v56(arg1);
}

struct S260D28 { PAD(0, 0x28); s8 unk28; };
bool func_00260D28(S260D28 *self) {
    return (self->unk28 & 0x20) != 0;
}

s32 func_00260D38(void) {
    return 1;
}

struct S260D40 { PAD(0, 0x10); s32 unk10; };
s32 func_00260D40(S260D40 *self) {
    return self->unk10;
}

struct S260D48 { PAD(0, 0x14); s32 unk14; };
s32 func_00260D48(S260D48 *self) {
    return self->unk14;
}

struct S260D50 { PAD(0, 0x14); s32 unk14; };
void func_00260D50(S260D50 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S260D60 { PAD(0, 0x10); s32 unk10; };
void func_00260D60(S260D60 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S260D68 { PAD(0, 0x10); s32 unk10; s32 unk14; };
void func_00260D68(S260D68 *self, s32 arg1, s32 arg2) {
    self->unk10 = arg1;
    self->unk14 = arg2;
}

struct S260D74 { PAD(0, 0x10); s32 unk10; };
void func_00260D74(S260D74 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S260D7C { PAD(0, 0x20); s32 unk20; };
s32 func_00260D7C(S260D7C *self) {
    return self->unk20;
}

struct S260D84 { PAD(0, 0x20); s32 unk20; s32 unk24; };
void func_00260D84(S260D84 *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

struct S260D9C { PAD(0, 0xC); void *unkC; PAD(0x10, 0x4C); s32 unk4C; s32 unk50; };
S260D9C *func_00260D9C(S260D9C *self, s32 arg1, void *arg2, s32 arg3) {
    func_00261850(self, arg1, arg2, 0, arg3, 0);
    self->unkC = D_006933C0;
    self->unk4C = 0;
    self->unk50 = 0;
    return self;
}

void func_00260DE4(void) {}

s32 func_00261448(void *self, f32 f0) {
    func_0026116C(self, f0);
    return 1;
}

s32 func_00261468(void *self, f32 f0) {
    func_0026116C(self, f0);
    return 1;
}

s32 func_002614C8(void) {
    return 0;
}

struct S2614FC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002614FC(S2614FC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00261518(void) {
    return 1;
}

void func_00261520(void) {}

void func_00261528(void) {}

s32 func_00261530(void) {
    return 1;
}

void func_00261538(void) {}

s32 func_00261540(void) {
    return 0;
}

s32 func_00261548(void) {
    return 0;
}

struct S261550 { PAD(0, 0x2C); s8 unk2C; };
void func_00261550(S261550 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S261560 { PAD(0, 0x2C); s8 unk2C; };
void func_00261560(S261560 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S261574 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00261574(S261574 *self) {
    return self->unk2C & 1;
}

s32 func_00261580(void) {
    return 0;
}

void func_00261588(void) {}

s32 func_00261590(void) {
    return 0;
}

s32 func_00261598(void) {
    return 0;
}

s32 func_002615A0(void) {
    return 0;
}

s32 func_002615A8(void) {
    return 0;
}

s32 func_002615B0(void) {
    return 0;
}

s32 func_002615B8(void) {
    return 0;
}

s32 func_002615C0(void) {
    return 0;
}

void func_002615C8(void) {}

struct S2615D0 { PAD(0, 0x2D); s8 unk2D; };
void func_002615D0(S2615D0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_0026162C(void) {
    return 0;
}

struct S261634_data { PAD(0, 0x14); };
struct S261634 : Virtuals<S261634_data, 55> { virtual void v56(s32, s32); };
void func_00261634(S261634 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S261664_data { PAD(0, 0x14); };
struct S261664 : Virtuals<S261664_data, 62> { virtual void v63(s32); };
void func_00261664(S261664 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00261690(void) {
    return 0;
}

s32 func_00261698(void) {
    return 0;
}

f32 func_002616A0(void) {
    return 1.0f;
}

s32 func_002616AC(void) {
    return 0;
}

s32 func_002616B4(void) {
    return 1;
}

s32 func_002616BC(void) {
    return 0;
}

f32 func_002616C4(void) {
    return 0.0f;
}

void func_002616CC(void) {}

s32 func_002616D4(void) {
    return -1;
}

s32 func_002616DC(void) {
    return 1;
}

struct S2616E4 { PAD(0, 0x20); f32 unk20; };
s32 func_002616E4(S2616E4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00261704(void) {
    return 0.0f;
}

void func_0026170C(void) {}

void func_00261714(void) {}

void func_0026171C(void) {}

void func_00261724(void) {}

s32 func_0026172C(void) {
    return 0;
}

void func_00261734(void) {}

void func_0026173C(void) {}

void func_00261744(void) {}

struct S5CDB7C { PAD(0, 0x14); void *unk14; };
void func_005CDB7C(S5CDB7C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00693600;
        func_000162EC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
