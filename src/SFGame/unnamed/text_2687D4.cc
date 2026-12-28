/* Part of an original object file of SFGame that starts at 0x2687D4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P672E68 { PAD(0, 0x78); s32 unk78; };
struct P6738D4 { PAD(0, 0xD4); void *unkD4; };

extern char D_006049E0[];
extern char D_00604A04[];
extern char D_00604A2C[];
extern char D_00604A50[];
extern char D_00604A70[];
extern char D_006273A8[];
extern char D_006273D0[];
extern f32 D_0065FCA0;
extern f32 D_0065FCD0;
extern f32 D_0065FCE8;
extern f32 D_0065FCEC;
extern P672E68 *D_00672E68;
extern void *D_00673188;
extern P6738D4 *D_006738D4;
extern void *D_006738DC;
extern char D_00692C60[];
extern char D_00694C58[];
extern char D_00694E78[];
extern char D_006951E0[];
extern char D_006959EC[];
extern char D_00695D54[];
extern char D_006EA360[];
extern char D_006EAC00[];
extern void *D_00715910;
void func_00057EA0(void *, s32);
void func_000580C0(void *);
void func_0005811C(void *);
void func_000594E4(void *, s32, void *, void *, s32);
void func_00111E34(void *, void *);
void func_001614D0(void *, s32, f32);
void func_00228FA0(void *, void *);
void func_002296C8(void *, void *, s32);
void func_00259558(void *, s32);
void func_00268B2C(void *);
void func_00269984(void *, void *, s32, void *, s32, s32, s32);
struct S269B28;
void func_00269B28(S269B28 *self, s32 arg1);
struct S26A264;
void func_0026A264(S26A264 *self, s32 arg1);
void func_0026A358(void *, void *, s32, s32);
struct S26A3F0;
void func_0026A3F0(S26A3F0 *self, s32 arg1);
void *func_0033FE08(void *);
void func_00345D18(void *);
void func_003EAF08(void *);
void func_0045DCFC(void *, f32);
void func_00469614(void *);
void func_004ABAF8(s32, void *, void *);

struct S2687D4_0 { PAD(0, 0xB8); s32 unkB8; };
struct S2687D4 { S2687D4_0 *unk0; };
void func_002687D4(S2687D4 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558(self, arg1);
    }
}

s32 func_0026880C(void) {
    return 0;
}

void func_00268814(void) {}

s32 func_0026881C(void) {
    return 0;
}

s32 func_00268824(void) {
    return 0;
}

s32 func_0026882C(void) {
    return 0;
}

void func_00268834(void) {}

s32 func_0026883C(void) {
    return 1;
}

s32 func_00268844(void) {
    return 1;
}

s32 func_0026884C(void) {
    return 0;
}

s32 func_00268854(void) {
    return 0;
}

s32 func_0026885C(void) {
    return 0;
}

s32 func_00268864(void) {
    return 0;
}

s32 func_0026886C(void) {
    return 0;
}

s32 func_00268874(void) {
    return 0;
}

s32 func_0026887C(void) {
    return 0;
}

s32 func_00268884(void) {
    return 0;
}

s32 func_0026888C(void) {
    return 0;
}

s32 func_00268894(void) {
    return 0;
}

s32 func_0026889C(void) {
    return 0;
}

s32 func_002688A4(void) {
    return 0;
}

s32 func_002688AC(void) {
    return 0;
}

void func_002688B4(void) {}

s32 func_002688BC(void) {
    return 0;
}

s32 func_002688C4(void) {
    return 0;
}

s32 func_002688CC(void) {
    return 0;
}

void func_002688D4(void) {}

s32 func_002688DC(void) {
    return 0;
}

void func_002688E4(void) {}

void func_002688EC(void) {}

s32 func_002688F4(void) {
    return 0;
}

s32 func_002688FC(void) {
    return 0;
}

void func_00268904(void) {}

void func_0026890C(void) {}

s32 func_00268914(void) {
    return 0;
}

s32 func_0026891C(void) {
    return 0;
}

s32 func_00268924(void) {
    return 0;
}

s32 func_0026892C(void) {
    return 0;
}

void func_00268934(void) {}

void func_0026893C(void) {}

s32 func_00268944(void) {
    return 0;
}

s32 func_0026894C(void) {
    return 0;
}

void func_00268954(void) {}

struct S26895C_arg1 { s8 unk0; };
void func_0026895C(s32 arg0, S26895C_arg1 *arg1) {
    arg1->unk0 = 0;
}

struct S268964_data { PAD(0, 0xC); };
struct S268964 : Virtuals<S268964_data, 55> { virtual void v56(s32); };
void func_00268964(S268964 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_00268990(void) {
    return 0;
}

f32 func_00268998(void) {
    return 0.0f;
}

void func_002689A0(void) {}

s32 func_00268B7C(void *self) {
    func_00268B2C(self);
    return 0;
}

struct S268B9C { PAD(0, 0x10); u8 unk10; };
bool func_00268B9C(S268B9C *self) {
    return !self->unk10;
}

s32 func_00268BA8(void) {
    return 0;
}

struct S268EB0 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s8 unk10;
    PAD(0x11, 0x14);
    s32 unk14;
    s32 unk18;
};
S268EB0 *func_00268EB0(S268EB0 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg2;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unk10 = 0;
    self->unkC = D_00694C58;
    self->unk14 = 0;
    self->unk18 = 0;
    return self;
}

void func_00269464(void) {
    D_0065FCA0 = 32.0f;
}

struct S269478 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00269478(S269478 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00269494(void) {
    return 1;
}

s32 func_0026949C(void) {
    return 1;
}

void func_002694A4(void) {}

struct S2694AC { PAD(0, 0x2C); s8 unk2C; };
s32 func_002694AC(S2694AC *self) {
    return self->unk2C & 1;
}

s32 func_002694B8(void) {
    return 0;
}

void func_002694C0(void) {}

s32 func_002694C8(void) {
    return 0;
}

s32 func_002694D0(void) {
    return 0;
}

s32 func_002694D8(void) {
    return 0;
}

s32 func_002694E0(void) {
    return 0;
}

void func_002694E8(void) {}

struct S2694F0 { PAD(0, 0x2D); s8 unk2D; };
void func_002694F0(S2694F0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S26954C { PAD(0, 0x3C); s32 unk3C; };
void *func_0026954C(S26954C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S26956C_data { PAD(0, 0x14); };
struct S26956C : Virtuals<S26956C_data, 51> { virtual void v52(); };
void func_0026956C(S26956C *self) {
    self->v52();
}

struct S269598_data { PAD(0, 0x14); };
struct S269598 : Virtuals<S269598_data, 55> { virtual void v56(s32, s32); };
void func_00269598(S269598 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2695C8_data { PAD(0, 0x14); };
struct S2695C8 : Virtuals<S2695C8_data, 62> { virtual void v63(s32); };
void func_002695C8(S2695C8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002695F4(void) {
    return 0;
}

f32 func_002695FC(void) {
    return 1.0f;
}

s32 func_00269608(void) {
    return 0;
}

s32 func_00269610(void) {
    return 1;
}

s32 func_00269618(void) {
    return 0;
}

f32 func_00269620(void) {
    return 0.0f;
}

void func_00269628(void) {}

s32 func_00269630(void) {
    return -1;
}

struct S269638 { PAD(0, 0x20); f32 unk20; };
s32 func_00269638(S269638 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00269658(void) {
    return 0.0f;
}

void func_00269660(void) {}

s32 func_00269668(void) {
    return 0;
}

void func_00269670(void) {}

struct S269678 { PAD(0, 0x2C); s8 unk2C; };
void func_00269678(S269678 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S269688 { PAD(0, 0x2C); s8 unk2C; };
void func_00269688(S269688 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S26969C_54_data { PAD(0, 0x14); };
struct S26969C_54 : Virtuals<S26969C_54_data, 53> { virtual s32 v54(); };
struct S26969C { PAD(0, 0x54); S26969C_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0026969C(S26969C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2696DC { PAD(0, 0x58); s32 unk58; };
void func_002696DC(S2696DC *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2696E4 { PAD(0, 0x86); s8 unk86; };
void func_002696E4(S2696E4 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2696EC { PAD(0, 0x54); s32 unk54; };
s32 func_002696EC(S2696EC *self) {
    return self->unk54;
}

struct S2696F4 { PAD(0, 0x54); s32 unk54; };
s32 func_002696F4(S2696F4 *self) {
    return self->unk54;
}

s32 func_002696FC(void) {
    return 1;
}

s32 func_00269704(void) {
    return 0;
}

s32 func_0026970C(void) {
    return 0;
}

void func_00269714(void) {}

s32 func_0026971C(void) {
    return 0;
}

void func_00269724(void) {}

s32 func_0026972C(void) {
    return 1;
}

s32 func_00269734(void) {
    return 0;
}

void func_0026973C(void) {}

s32 func_00269744(void) {
    return 0;
}

void func_0026974C(void) {}

s32 func_00269754(void) {
    return 0;
}

s32 func_0026975C(void) {
    return 0;
}

s32 func_00269764(void) {
    return 0;
}

void func_0026976C(void) {}

s32 func_00269774(void) {
    return 1;
}

s32 func_0026977C(void) {
    return 1;
}

s32 func_00269784(void) {
    return 1;
}

s32 func_0026978C(void) {
    return 0;
}

s32 func_00269794(void) {
    return 0;
}

s32 func_0026979C(void) {
    return 0;
}

s32 func_002697A4(void) {
    return 0;
}

s32 func_002697AC(void) {
    return 0;
}

s32 func_002697B4(void) {
    return 0;
}

s32 func_002697BC(void) {
    return 0;
}

s32 func_002697C4(void) {
    return 0;
}

s32 func_002697CC(void) {
    return 0;
}

s32 func_002697D4(void) {
    return 0;
}

s32 func_002697DC(void) {
    return 0;
}

s32 func_002697E4(void) {
    return 0;
}

s32 func_002697EC(void) {
    return 0;
}

void func_002697F4(void) {}

s32 func_002697FC(void) {
    return 0;
}

s32 func_00269804(void) {
    return 0;
}

s32 func_0026980C(void) {
    return 0;
}

void func_00269814(void) {}

s32 func_0026981C(void) {
    return 0;
}

void func_00269824(void) {}

void func_0026982C(void) {}

s32 func_00269834(void) {
    return 0;
}

s32 func_0026983C(void) {
    return 0;
}

void func_00269844(void) {}

void func_0026984C(void) {}

s32 func_00269854(void) {
    return 0;
}

void func_0026985C(void) {}

void func_00269864(void) {}

s32 func_0026986C(void) {
    return 0;
}

void func_00269874(void) {}

struct S26987C_arg1 { s8 unk0; };
void func_0026987C(s32 arg0, S26987C_arg1 *arg1) {
    arg1->unk0 = 0;
}

struct S269884_data { PAD(0, 0xC); };
struct S269884 : Virtuals<S269884_data, 55> { virtual void v56(s32); };
void func_00269884(S269884 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_002698B0(void) {
    return 0;
}

f32 func_002698B8(void) {
    return 0.0f;
}

void func_002698C0(void) {}

struct S2698C8 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x90);
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    PAD(0xA0, 0xB0);
    s32 unkB0;
    s32 unkB4;
};
struct S2698C8_arg2_C_4 { s32 unk0; };
struct S2698C8_arg2_C { s32 unk0; S2698C8_arg2_C_4 unk4; };
struct S2698C8_arg2 { PAD(0, 0xC); S2698C8_arg2_C *unkC; };
S2698C8 *func_002698C8(S2698C8 *self, s32 arg1, S2698C8_arg2 *arg2, void *arg3, u8 arg4) {
    func_000594E4(self, arg1, arg2, arg3, arg4);
    self->unk14 = D_00694E78;
    self->unk94 = -2;
    self->unk90 = 0;
    self->unk9C = -2;
    self->unk98 = 0;
    self->unkB4 = arg2->unkC->unk0;
    S2698C8_arg2_C_4 *value = &arg2->unkC->unk4;
    arg2->unkC = (S2698C8_arg2_C *)value;
    self->unkB0 = value->unk0;
    arg2->unkC = (S2698C8_arg2_C *)((char *)arg2->unkC + 4);
    return self;
}

void func_0026994C(void *self) {
    func_0005811C(self);
    func_002296C8(D_00673188, self, 0);
}

struct S269B28 { PAD(0, 0x14); void *unk14; };
void func_00269B28(S269B28 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00694E78;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00269B84(void) {
    return 0;
}

void func_00269F5C(void *self) {
    func_000580C0(self);
}

s32 func_00269F78(void) {
    if (D_00672E68->unk78 != 0x11 && D_00672E68->unk78 != 0xF) {
        return 0;
    }
    return 1;
}

struct S269FAC { PAD(0, 0xB0); s32 unkB0; };
s32 func_00269FAC(S269FAC *self) {
    return self->unkB0;
}

f32 func_00269FB4(void) {
    return 0.0f;
}

s32 func_00269FBC(void) {
    return 1;
}

s32 func_00269FC4(void) {
    return 0;
}

void func_00269FCC(void) {}

void func_00269FD4(void) {}

void func_00269FDC(void) {}

void func_00269FE4(void) {}

struct S269FEC_A0 { PAD(0, 0x1A4); s32 unk1A4; };
struct S269FEC { PAD(0, 0xA0); S269FEC_A0 *unkA0; };
void *func_00269FEC(S269FEC *self) {
    void *result;
    if (self->unkA0->unk1A4) {
        result = (void *)(self->unkA0->unk1A4 + 0x490);
    } else {
        result = (void *)D_006EAC00;
    }
    return result;
}

struct S26A078_A0 { PAD(0, 0x168); f32 unk168; };
struct S26A078 { PAD(0, 0xA0); S26A078_A0 *unkA0; };
f32 func_0026A078(S26A078 *self) {
    return self->unkA0->unk168;
}

struct S26A084 { PAD(0, 0x38); void *unk38; };
void func_0026A084(S26A084 *self) {
    func_00469614(self->unk38);
}

struct S26A0F4 { PAD(0, 0xB8); u8 unkB8; };
void func_0026A0F4(S26A0F4 *self) {
    if (!self->unkB8) {
        func_00228FA0(D_00673188, self);
        func_00345D18(self);
        func_0045DCFC(self, 1.0f);
        self->unkB8 = 1;
    }
}

void func_0026A14C(void) {}

void func_0026A154(void) {}

s32 func_0026A210(void) {
    return 1;
}

struct S26A218 { PAD(0, 0x14); void *unk14; };
S26A218 *func_0026A218(S26A218 *self, void *arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, u8 arg6) {
    func_00269984(self, arg1, arg2, arg3, arg4, arg5, arg6);
    self->unk14 = D_006951E0;
    func_00111E34(D_006738D4->unkD4, self);
    return self;
}

struct S26A264 { PAD(0, 0x14); void *unk14; };
void func_0026A264(S26A264 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006951E0;
        func_00269B28((S269B28 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0026A2C0(void) {
    return 1;
}

struct S26A3F0 { PAD(0, 0xC); void *unkC; };
void func_0026A3F0(S26A3F0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S26A424 { PAD(0, 0x1C); s32 unk1C; };
s32 func_0026A424(S26A424 *self) {
    return self->unk1C;
}

struct S26A42C { PAD(0, 0x1C); s32 unk1C; };
s32 func_0026A42C(S26A42C *self) {
    return self->unk1C;
}

struct S26A434 { PAD(0, 0x1C); s32 unk1C; };
bool func_0026A434(S26A434 *self) {
    return 0 < self->unk1C;
}

struct S26A440_10_data { PAD(0, 0x14); };
struct S26A440_10 : Virtuals<S26A440_10_data, 283> { virtual s32 v284(s32); };
struct S26A440_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S26A440 { S26A440_0 *unk0; PAD(4, 0x10); S26A440_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_0026A440(S26A440 *self, s32 arg1) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg1) {
        self->unk1C = self->unk1C + arg1;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

struct S26A4F4_10_data { PAD(0, 0x14); };
struct S26A4F4_10 : Virtuals<S26A4F4_10_data, 283> { virtual s32 v284(s32); };
struct S26A4F4_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S26A4F4 { S26A4F4_0 *unk0; PAD(4, 0x10); S26A4F4_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_0026A4F4(S26A4F4 *self, s32 arg1, s32 arg2) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg2) {
        self->unk1C = arg2;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

s32 func_0026A5FC(void) {
    return 1;
}

s32 func_0026A604(void) {
    return 0;
}

s32 func_0026A60C(void) {
    return 1;
}

s32 func_0026A614(void) {
    return 0;
}

s32 func_0026A61C(void) {
    return 0;
}

struct S26A624 { PAD(0, 0x18); s8 unk18; };
void func_0026A624(S26A624 *self, u8 arg1) {
    self->unk18 = arg1;
}

struct S26A630 { PAD(0, 0x18); u8 unk18; };
u8 func_0026A630(S26A630 *self) {
    return self->unk18;
}

struct S26A638 { PAD(0, 0x20); f32 unk20; };
f32 func_0026A638(S26A638 *self) {
    return self->unk20;
}

f32 func_0026A640(void) {
    return 0.0f;
}

s32 func_0026A648(void) {
    return 1;
}

struct S26A650_10_A14 { PAD(0, 0x1C); s32 unk1C; };
struct S26A650_10 { PAD(0, 0xA14); S26A650_10_A14 *unkA14; };
struct S26A650_data { PAD(0, 0xC); };
struct S26A650_table1 : Virtuals<S26A650_data, 40> { virtual void v41(s32); };
struct S26A650_table2 : Virtuals<S26A650_table1, 26> { virtual void v68(s32); };
struct S26A650 : S26A650_table2 { S26A650_10 *unk10; };
void func_0026A650(S26A650 *self, u8 arg1) {
    func_00259558(self, arg1);
    if (self->unk10->unkA14->unk1C == 3) {
        self->v68(0);
        self->v41(1);
    }
}

struct S26A6C8_4 : Virtuals<void, 21> { virtual void v22(s32, s32); };
struct S26A6C8 { s32 unk0; S26A6C8_4 *unk4; PAD(8, 0x1C); s32 unk1C; };
void func_0026A6C8(S26A6C8 *self) {
    if (self->unk1C > 0) {
        self->unk4->v22(self->unk0, 0);
    }
}

struct S26A770_data { PAD(0, 0xC); };
struct S26A770_table : Virtuals<S26A770_data, 37> { virtual s32 v38(); };
struct S26A770 : S26A770_table { PAD(0x10, 0x1C); s32 unk1C; };
bool func_0026A770(S26A770 *self) {
    s32 value = self->v38();
    if (value > 0) {
        self->unk1C = self->unk1C + value;
    }
    return 0 < value;
}

struct S26A7C4 { void *unk0; };
void func_0026A7C4(S26A7C4 *self, s32 arg1) {
    void *value = func_0033FE08(D_006273A8);
    func_004ABAF8(arg1, value, func_0033FE08(self->unk0));
}

void func_0026B0B8(void) {
    D_0065FCD0 = 32.0f;
    D_00715910 = D_006273D0;
}

struct S26B3D8 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0026B3D8(S26B3D8 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0026B3F4(void) {
    return 1;
}

s32 func_0026B3FC(void) {
    return 1;
}

void func_0026B404(void) {}

struct S26B40C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0026B40C(S26B40C *self) {
    return self->unk2C & 1;
}

s32 func_0026B418(void) {
    return 0;
}

void func_0026B420(void) {}

s32 func_0026B428(void) {
    return 0;
}

s32 func_0026B430(void) {
    return 0;
}

s32 func_0026B438(void) {
    return 0;
}

s32 func_0026B440(void) {
    return 0;
}

void func_0026B448(void) {}

struct S26B450 { PAD(0, 0x2D); s8 unk2D; };
void func_0026B450(S26B450 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S26B4AC { PAD(0, 0x3C); s32 unk3C; };
void *func_0026B4AC(S26B4AC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S26B4CC_data { PAD(0, 0x14); };
struct S26B4CC : Virtuals<S26B4CC_data, 51> { virtual void v52(); };
void func_0026B4CC(S26B4CC *self) {
    self->v52();
}

struct S26B4F8_data { PAD(0, 0x14); };
struct S26B4F8 : Virtuals<S26B4F8_data, 55> { virtual void v56(s32, s32); };
void func_0026B4F8(S26B4F8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S26B528_data { PAD(0, 0x14); };
struct S26B528 : Virtuals<S26B528_data, 62> { virtual void v63(s32); };
void func_0026B528(S26B528 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0026B554(void) {
    return 0;
}

f32 func_0026B55C(void) {
    return 1.0f;
}

s32 func_0026B568(void) {
    return 0;
}

s32 func_0026B570(void) {
    return 1;
}

s32 func_0026B578(void) {
    return 0;
}

f32 func_0026B580(void) {
    return 0.0f;
}

void func_0026B588(void) {}

s32 func_0026B590(void) {
    return -1;
}

struct S26B598 { PAD(0, 0x20); f32 unk20; };
s32 func_0026B598(S26B598 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0026B5B8(void) {
    return 0.0f;
}

void func_0026B5C0(void) {}

s32 func_0026B5C8(void) {
    return 0;
}

void func_0026B5D0(void) {}

struct S26B9FC { PAD(0, 0x2C); s8 unk2C; };
void func_0026B9FC(S26B9FC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S26BA0C { PAD(0, 0x2C); s8 unk2C; };
void func_0026BA0C(S26BA0C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S26BA20_54_data { PAD(0, 0x14); };
struct S26BA20_54 : Virtuals<S26BA20_54_data, 53> { virtual s32 v54(); };
struct S26BA20 { PAD(0, 0x54); S26BA20_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0026BA20(S26BA20 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S26BA60 { PAD(0, 0x58); s32 unk58; };
void func_0026BA60(S26BA60 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S26BA68 { PAD(0, 0x86); s8 unk86; };
void func_0026BA68(S26BA68 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S26BA70 { PAD(0, 0x54); s32 unk54; };
s32 func_0026BA70(S26BA70 *self) {
    return self->unk54;
}

struct S26BA78 { PAD(0, 0x54); s32 unk54; };
s32 func_0026BA78(S26BA78 *self) {
    return self->unk54;
}

s32 func_0026BA80(void) {
    return 1;
}

s32 func_0026BA88(void) {
    return 0;
}

void func_0026BA90(void) {}

s32 func_0026BA98(void) {
    return 1;
}

s32 func_0026BAA0(void) {
    return 0;
}

void func_0026BAA8(void) {}

s32 func_0026BAB0(void) {
    return 0;
}

void func_0026BAB8(void) {}

s32 func_0026BAC0(void) {
    return 0;
}

s32 func_0026BAC8(void) {
    return 0;
}

void func_0026BAD0(void) {}

s32 func_0026BAD8(void) {
    return 1;
}

s32 func_0026BAE0(void) {
    return 0;
}

s32 func_0026BAE8(void) {
    return 0;
}

s32 func_0026BAF0(void) {
    return 0;
}

s32 func_0026BAF8(void) {
    return 0;
}

s32 func_0026BB00(void) {
    return 0;
}

s32 func_0026BB08(void) {
    return 0;
}

s32 func_0026BB10(void) {
    return 0;
}

s32 func_0026BB18(void) {
    return 0;
}

s32 func_0026BB20(void) {
    return 0;
}

s32 func_0026BB28(void) {
    return 0;
}

s32 func_0026BB30(void) {
    return 0;
}

s32 func_0026BB38(void) {
    return 0;
}

s32 func_0026BB40(void) {
    return 0;
}

void func_0026BB48(void) {}

s32 func_0026BB50(void) {
    return 0;
}

void func_0026BB58(void) {}

void func_0026BB60(void) {}

s32 func_0026BB68(void) {
    return 0;
}

void func_0026BB70(void) {}

void func_0026BB78(void) {}

s32 func_0026BB80(void) {
    return 0;
}

void func_0026BB88(void) {}

struct S26BB90_data { PAD(0, 0xC); };
struct S26BB90 : Virtuals<S26BB90_data, 55> { virtual void v56(s32); };
void func_0026BB90(S26BB90 *self, s32 arg1) {
    self->v56(arg1);
}

f32 func_0026BBBC(void) {
    return 0.0f;
}

void func_0026BBC4(void) {}

struct S26BF7C { PAD(0, 0xB0); s32 unkB0; };
s32 func_0026BF7C(S26BF7C *self) {
    return self->unkB0;
}

struct S26BF84_A0 { PAD(0, 0x168); f32 unk168; };
struct S26BF84 { PAD(0, 0xA0); S26BF84_A0 *unkA0; };
f32 func_0026BF84(S26BF84 *self) {
    return self->unkA0->unk168;
}

struct S26BF90 { PAD(0, 0x38); void *unk38; };
void func_0026BF90(S26BF90 *self) {
    func_00469614(self->unk38);
}

void func_0026BFAC(void) {}

s32 func_0026BFB4(void) {
    return 1;
}

struct S26BFBC { PAD(0, 0x1C); s32 unk1C; };
s32 func_0026BFBC(S26BFBC *self) {
    return self->unk1C;
}

struct S26BFC4 { PAD(0, 0x1C); s32 unk1C; };
s32 func_0026BFC4(S26BFC4 *self) {
    return self->unk1C;
}

struct S26BFCC { PAD(0, 0x1C); s32 unk1C; };
bool func_0026BFCC(S26BFCC *self) {
    return 0 < self->unk1C;
}

struct S26BFD8_10_data { PAD(0, 0x14); };
struct S26BFD8_10 : Virtuals<S26BFD8_10_data, 283> { virtual s32 v284(s32); };
struct S26BFD8_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S26BFD8 { S26BFD8_0 *unk0; PAD(4, 0x10); S26BFD8_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_0026BFD8(S26BFD8 *self, s32 arg1) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg1) {
        self->unk1C = self->unk1C + arg1;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

struct S26C08C_10_data { PAD(0, 0x14); };
struct S26C08C_10 : Virtuals<S26C08C_10_data, 283> { virtual s32 v284(s32); };
struct S26C08C_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S26C08C { S26C08C_0 *unk0; PAD(4, 0x10); S26C08C_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_0026C08C(S26C08C *self, s32 arg1, s32 arg2) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg2) {
        self->unk1C = arg2;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

s32 func_0026C194(void) {
    return 1;
}

s32 func_0026C19C(void) {
    return 0;
}

s32 func_0026C1A4(void) {
    return 1;
}

s32 func_0026C1AC(void) {
    return 0;
}

s32 func_0026C1B4(void) {
    return 0;
}

struct S26C1BC { PAD(0, 0x18); s8 unk18; };
void func_0026C1BC(S26C1BC *self, u8 arg1) {
    self->unk18 = arg1;
}

struct S26C1C8 { PAD(0, 0x18); u8 unk18; };
u8 func_0026C1C8(S26C1C8 *self) {
    return self->unk18;
}

struct S26C1D0 { PAD(0, 0x20); f32 unk20; };
f32 func_0026C1D0(S26C1D0 *self) {
    return self->unk20;
}

s32 func_0026C1D8(void) {
    return 1;
}

struct S26C280 { PAD(0, 0x14); void *unk14; };
void func_0026C280(S26C280 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006959EC;
        func_0026A264((S26A264 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0026C2DC(void) {
    return 2;
}

struct S26C2E4_arg1_data { PAD(0, 0x14); };
struct S26C2E4_arg1 : Virtuals<S26C2E4_arg1_data, 281> { virtual void v282(void *); };
void func_0026C2E4(s32 arg0, S26C2E4_arg1 *arg1) {
    arg1->v282(arg1);
}

f32 func_0026C3C8(void) {
    return D_0065FCEC;
}

struct S26CB64 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x18); s8 unk18; };
S26CB64 *func_0026CB64(S26CB64 *self, void *arg1, s32 arg2, s32 arg3) {
    func_0026A358(self, arg1, arg2, arg3);
    self->unkC = D_00695D54;
    self->unk18 = 0;
    return self;
}

struct S26CB9C { PAD(0, 0xC); void *unkC; };
void func_0026CB9C(S26CB9C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00695D54;
        func_0026A3F0((S26A3F0 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0026CBF8(void) {
    return 1;
}

s32 func_0026CC00(void) {
    return 0;
}

struct S26CCE4_10 { PAD(0, 8); u8 unk8; };
struct S26CCE4 { PAD(0, 0x10); S26CCE4_10 *unk10; PAD(0x14, 0x20); f32 unk20; };
s32 func_0026CCE4(S26CCE4 *self, f32 f0) {
    S26CCE4_10 *value = self->unk10;
    self->unk20 = self->unk20 + f0;
    if (value->unk8) {
        func_001614D0(D_006738DC, 0, 0.5f);
    }
    return 0;
}

struct S26CD2C { PAD(0, 0x18); s8 unk18; };
void func_0026CD2C(S26CD2C *self) {
    self->unk18 = 0;
}

f32 func_0026CD34(void) {
    return D_0065FCE8;
}

struct S26F6BC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0026F6BC(S26F6BC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0026F6D8(void) {
    return 1;
}

s32 func_0026F6E0(void) {
    return 1;
}

void func_0026F6E8(void) {}

struct S26F6F0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0026F6F0(S26F6F0 *self) {
    return self->unk2C & 1;
}

s32 func_0026F6FC(void) {
    return 0;
}

void func_0026F704(void) {}

s32 func_0026F70C(void) {
    return 0;
}

s32 func_0026F714(void) {
    return 0;
}

s32 func_0026F71C(void) {
    return 0;
}

s32 func_0026F724(void) {
    return 0;
}

void func_0026F72C(void) {}

struct S26F734 { PAD(0, 0x2D); s8 unk2D; };
void func_0026F734(S26F734 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

char *func_00604A94(s32 arg0) {
    return D_006049E0;
}

char *func_00604AA0(s32 arg0) {
    return D_00604A04;
}

char *func_00604AAC(s32 arg0) {
    return D_00604A2C;
}

char *func_00604AB8(s32 arg0) {
    return D_00604A50;
}

char *func_00604AC4(s32 arg0) {
    return D_00604A70;
}

}
