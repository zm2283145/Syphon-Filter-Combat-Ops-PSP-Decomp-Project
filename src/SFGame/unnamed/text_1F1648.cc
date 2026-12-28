/* Part of an original object file of SFGame that starts at 0x1F1648 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G632138 { PAD(0, 0xC); s32 unkC; };

extern char D_00621448[];
extern char D_006214E4[];
extern char D_006214FC[];
extern char D_00621510[];
extern char D_006215B0[];
extern G632138 D_00632138;
extern f32 D_0065DDD8;
extern f32 D_0065DDE0;
extern s32 D_0065DDEC;
extern s32 D_0065DDF0;
extern s32 D_0065DDF4;
extern char D_006A66A8[];
extern char D_006EA360[];
extern char D_00711B30[];
extern void *D_00711B34;
extern char D_00711B38[];
extern void *D_00711B3C;
extern char D_00711B40[];
extern void *D_00711B44;
void func_001A8594(void *);
void func_001F31C4(void *);
void func_001F3AC8(void *, void *);
void func_001F3E3C(void *);
void func_001F8374(void);
void func_001F849C(void);
void func_001F85C4(void);
s32 func_0032AE70(void);
s32 func_00341CCC(void *);
s32 func_0039A2B4(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void *func_003F2028(void);
void *func_003F45F0(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void *func_003FF67C(void *, s32);
void func_00417ABC(void *, void *);
void *func_004509FC(void *, s32);
void func_00451B54(void *, s32, f32);
void func_00455D68(void *);

void func_001F18B8(void) {}

struct S1F18C0_data { PAD(0, 0x14); };
struct S1F18C0 : Virtuals<S1F18C0_data, 138> { virtual s32 v139(); };
s32 func_001F18C0(S1F18C0 *self) {
    return self->v139() + 0x40;
}

void func_001F1B60(void) {}

struct S1F216C_arg1 { vec4 unk0; };
struct S1F216C_5D0_180 { vec4 unk0; };
struct S1F216C_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x180); S1F216C_5D0_180 unk180; };
struct S1F216C { PAD(0, 0x5D0); S1F216C_5D0 *unk5D0; };
s32 func_001F216C(S1F216C *self, S1F216C_arg1 *arg1) {
    if (self->unk5D0) {
        S1F216C_5D0_180 *value = &self->unk5D0->unk180;
        if (self->unk5D0->unk174) {
            arg1->unk0 = value->unk0;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S1F21A0_5D0_190 { char unk0[1]; };
struct S1F21A0_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x190); S1F21A0_5D0_190 unk190; };
struct S1F21A0 { PAD(0, 0x5D0); S1F21A0_5D0 *unk5D0; };
S1F21A0_5D0_190 *func_001F21A0(S1F21A0 *self) {
    S1F21A0_5D0_190 *result = 0;
    if (self->unk5D0 && self->unk5D0->unk174) {
        result = (S1F21A0_5D0_190 *)((char *)self->unk5D0 + 400);
    }
    return result;
}

struct S1F21F4_local { vec4 unk0; };
struct S1F21F4_data { PAD(0, 0x14); };
struct S1F21F4_table1 : Virtuals<S1F21F4_data, 63> { virtual void v64(void *); };
struct S1F21F4_table2 : Virtuals<S1F21F4_table1, 74> { virtual s32 v139(); };
struct S1F21F4 : S1F21F4_table2 { PAD(0x18, 0x2C); s32 unk2C; PAD(0x30, 0x5A0); s8 unk5A0; };
struct S1F21F4_arg1 { vec4 unk0; };
struct S1F21F4_0r { vec4 unk0; };
void func_001F21F4(S1F21F4 *self, S1F21F4_arg1 *arg1) {
    S1F21F4_local local;
    if (equal(self->unk2C & 7, 3)) {
        s32 value = self->v139();
        arg1->unk0 = ((S1F21F4_0r *)func_004509FC((void *)value, D_00632138.unkC))->unk0;
        if (notEqual(self->unk5A0 & 4, 0)) {
            ((f32 *)&arg1->unk0)[2] = ((f32 *)&arg1->unk0)[2] + 0.75f;
        }
    } else {
        self->v64(&local);
        arg1->unk0 = local.unk0;
    }
}

s32 func_001F2318(void) {
    return 1;
}

struct S1F2320 { PAD(0, 0x59E); s8 unk59E; };
bool func_001F2320(S1F2320 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S1F2330 { PAD(0, 0x59E); s8 unk59E; };
void func_001F2330(S1F2330 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x11) | (arg1 & 1) << 4;
}

struct S1F2354 { PAD(0, 0x59E); s8 unk59E; };
bool func_001F2354(S1F2354 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S1F2364 { PAD(0, 0x59E); s8 unk59E; };
void func_001F2364(S1F2364 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x21) | (arg1 & 1) << 5;
}

struct S1F2388 { PAD(0, 0x664); f32 unk664; };
void func_001F2388(S1F2388 *self, f32 f0) {
    self->unk664 = f0;
}

struct S1F2428 { PAD(0, 0x5D0); void *unk5D0; };
void *func_001F2428(S1F2428 *self) {
    void *result;
    if (self->unk5D0) {
        result = (void *)func_0039A2B4(self->unk5D0);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

s32 func_001F245C(s32 arg0) {
    return arg0 + 0x800;
}

struct S1F2464_arg0_5C4 { s32 unk0; };
struct S1F2464_arg0 { PAD(0, 0x5C4); S1F2464_arg0_5C4 unk5C4; };
s32 func_001F2464(S1F2464_arg0 *arg0) {
    S1F2464_arg0_5C4 *value = &arg0->unk5C4;
    return value->unk0;
}

struct S1F2470 { PAD(0, 0x5C4); s32 unk5C4; };
s32 func_001F2470(S1F2470 *self) {
    return self->unk5C4;
}

struct S1F2478_data { PAD(0, 0x14); };
struct S1F2478 : Virtuals<S1F2478_data, 139> { virtual s32 v140(); };
void func_001F2478(S1F2478 *self, void *arg1) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
    func_00417ABC((void *)(self->v140() + 0x270), arg1);
}

struct S1F24F0_data { PAD(0, 0x14); };
struct S1F24F0 : Virtuals<S1F24F0_data, 139> { virtual s32 v140(); };
void func_001F24F0(S1F24F0 *self) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
}

s32 func_001F2758(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_001F2760(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_001F2768(s32 arg0) {
    return arg0;
}

s32 func_001F2770(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_001F2778(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_001F2780(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_001F2788(s32 arg0) {
    return arg0 + 0x60;
}

struct S1F2790 { PAD(0, 0x594); s32 unk594; };
s32 func_001F2790(S1F2790 *self) {
    return self->unk594;
}

struct S1F2798 { PAD(0, 0x594); s32 unk594; };
s32 func_001F2798(S1F2798 *self) {
    return self->unk594;
}

void func_001F27A0(void *self) {
    func_00455D68(self);
}

struct S1F2AEC { PAD(0, 0x3E4); s32 unk3E4; };
bool func_001F2AEC(S1F2AEC *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S1F2CFC { PAD(0, 8); u8 unk8; };
u8 func_001F2CFC(S1F2CFC *self) {
    return self->unk8;
}

struct S1F2D04_data { PAD(0, 0x14); };
struct S1F2D04 : Virtuals<S1F2D04_data, 78> { virtual s32 v79(); };
s32 func_001F2D04(S1F2D04 *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

struct S1F2F7C_5D0 { PAD(0, 0x100); s8 unk100; };
struct S1F2F7C { PAD(0, 0x5D0); S1F2F7C_5D0 *unk5D0; };
bool func_001F2F7C(S1F2F7C *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 8, 0);
}

struct S1F2FAC { PAD(0, 0x8CC); f32 unk8CC; };
void func_001F2FAC(S1F2FAC *self, f32 f0) {
    self->unk8CC = f0;
}

s32 func_001F2FB4(void) {
    return 0;
}

s32 func_001F2FBC(void) {
    return 0;
}

s32 func_001F2FC4(void) {
    return 0;
}

s32 func_001F2FCC(void) {
    return 0;
}

s32 func_001F2FD4(void) {
    return 0;
}

s32 func_001F2FDC(void) {
    return 0;
}

s32 func_001F2FE4(void) {
    return 0;
}

s32 func_001F2FEC(void) {
    return 0;
}

void func_001F2FF4(void) {}

void func_001F2FFC(void) {}

void func_001F3004(void) {}

void func_001F300C(void) {}

void func_001F3014(void) {}

void func_001F301C(void) {}

void func_001F3024(void) {}

void func_001F302C(void) {}

char *func_001F3034(void) {
    return D_00621448;
}

void func_001F3040(void) {}

void func_001F3048(void) {}

s32 func_001F3050(void) {
    return 1;
}

s32 func_001F3058(s32 arg0) {
    return arg0;
}

struct S1F3060 { PAD(0, 0x32); u16 unk32; };
bool func_001F3060(S1F3060 *self) {
    return (self->unk32 ^ 0x80) != 0;
}

struct S1F3070 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_001F3070(S1F3070 *self) {
    return self->unk3E4 == 3;
}

struct S1F3080 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_001F3080(S1F3080 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S1F3090 { PAD(0, 0x8C5); s8 unk8C5; };
bool func_001F3090(S1F3090 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S1F30A0 { PAD(0, 0x8E0); s32 unk8E0; };
bool func_001F30A0(S1F30A0 *self) {
    return self->unk8E0 != 0;
}

s32 func_001F30E0(void) {
    return 1;
}

struct S1F30E8 { PAD(0, 0x5A0); s8 unk5A0; };
bool func_001F30E8(S1F30E8 *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct S1F30F8 { PAD(0, 0xA1C); s32 unkA1C; };
void func_001F30F8(S1F30F8 *self, s32 arg1) {
    self->unkA1C = arg1;
}

struct S1F3128 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_001F3128(S1F3128 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S1F3B60 { s32 unk0; };
struct S1F3B60_arg1 { void *unk0; };
S1F3B60 *func_001F3B60(S1F3B60 *self, S1F3B60_arg1 *arg1) {
    self->unk0 = 0;
    func_001F3AC8(self, arg1->unk0);
    return self;
}

void func_001F4134(void *self) {
    func_001A8594(self);
    func_001F31C4(self);
    func_001F3E3C(self);
}

struct S1F4168_0r { PAD(0, 0x24); s32 unk24; };
s32 func_001F4168(void *self) {
    if (func_0032AE70()) {
        s32 value2 = func_00341CCC(self);
        void *value = func_003F2028();
        void *value3 = func_003F45F0(value);
        S1F4168_0r *value4 = (S1F4168_0r *)func_003FF67C(value3, value2);
        if (value4) {
            return value4->unk24;
        }
        return 0;
    }
    return 0;
}

struct S1F41D0_data { PAD(0, 0x14); };
struct S1F41D0 : Virtuals<S1F41D0_data, 317> { virtual void v318(s32, s32); };
void func_001F41D0(S1F41D0 *self, s32 arg1, u8 arg2) {
    self->v318(arg1, arg2);
}

void func_001F4B8C(void) {
    D_0065DDD8 = 36.0f;
}

s32 func_001F4C14(void) {
    return 1;
}

void func_001F4C1C(void) {}

s32 func_001F4C24(void) {
    return 0;
}

s32 func_001F4C2C(void) {
    return 0;
}

struct S1F4C34 { PAD(0, 0x2C); s8 unk2C; };
void func_001F4C34(S1F4C34 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S1F4C44 { PAD(0, 0x2C); s8 unk2C; };
void func_001F4C44(S1F4C44 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S1F4C58 { PAD(0, 0x2C); s8 unk2C; };
s32 func_001F4C58(S1F4C58 *self) {
    return self->unk2C & 1;
}

s32 func_001F4C64(void) {
    return 0;
}

s32 func_001F4C6C(void) {
    return 0;
}

s32 func_001F4C74(void) {
    return 0;
}

s32 func_001F4C7C(void) {
    return 0;
}

void func_001F4C84(void) {}

struct S1F4C8C { PAD(0, 0x2D); s8 unk2D; };
void func_001F4C8C(S1F4C8C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_001F4CE8(void) {
    return 0;
}

s32 func_001F4CF0(void) {
    return -1;
}

s32 func_001F4CF8(void) {
    return 0;
}

char *func_001F4D00(void) {
    return D_006215B0;
}

void func_001F4F7C(void) {}

struct S1F4F84_data { PAD(0, 0x14); };
struct S1F4F84 : Virtuals<S1F4F84_data, 138> { virtual s32 v139(); };
s32 func_001F4F84(S1F4F84 *self) {
    return self->v139() + 0x40;
}

void func_001F5224(void) {}

struct S1F5830_arg1 { vec4 unk0; };
struct S1F5830_5D0_180 { vec4 unk0; };
struct S1F5830_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x180); S1F5830_5D0_180 unk180; };
struct S1F5830 { PAD(0, 0x5D0); S1F5830_5D0 *unk5D0; };
s32 func_001F5830(S1F5830 *self, S1F5830_arg1 *arg1) {
    if (self->unk5D0) {
        S1F5830_5D0_180 *value = &self->unk5D0->unk180;
        if (self->unk5D0->unk174) {
            arg1->unk0 = value->unk0;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S1F5864_5D0_190 { char unk0[1]; };
struct S1F5864_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x190); S1F5864_5D0_190 unk190; };
struct S1F5864 { PAD(0, 0x5D0); S1F5864_5D0 *unk5D0; };
S1F5864_5D0_190 *func_001F5864(S1F5864 *self) {
    S1F5864_5D0_190 *result = 0;
    if (self->unk5D0 && self->unk5D0->unk174) {
        result = (S1F5864_5D0_190 *)((char *)self->unk5D0 + 400);
    }
    return result;
}

struct S1F58B8_local { vec4 unk0; };
struct S1F58B8_data { PAD(0, 0x14); };
struct S1F58B8_table1 : Virtuals<S1F58B8_data, 63> { virtual void v64(void *); };
struct S1F58B8_table2 : Virtuals<S1F58B8_table1, 74> { virtual s32 v139(); };
struct S1F58B8 : S1F58B8_table2 { PAD(0x18, 0x2C); s32 unk2C; PAD(0x30, 0x5A0); s8 unk5A0; };
struct S1F58B8_arg1 { vec4 unk0; };
struct S1F58B8_0r { vec4 unk0; };
void func_001F58B8(S1F58B8 *self, S1F58B8_arg1 *arg1) {
    S1F58B8_local local;
    if (equal(self->unk2C & 7, 3)) {
        s32 value = self->v139();
        arg1->unk0 = ((S1F58B8_0r *)func_004509FC((void *)value, D_00632138.unkC))->unk0;
        if (notEqual(self->unk5A0 & 4, 0)) {
            ((f32 *)&arg1->unk0)[2] = ((f32 *)&arg1->unk0)[2] + 0.75f;
        }
    } else {
        self->v64(&local);
        arg1->unk0 = local.unk0;
    }
}

s32 func_001F59DC(void) {
    return 1;
}

struct S1F59E4 { PAD(0, 0x59E); s8 unk59E; };
bool func_001F59E4(S1F59E4 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S1F59F4 { PAD(0, 0x59E); s8 unk59E; };
bool func_001F59F4(S1F59F4 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S1F5A04 { PAD(0, 0x59E); s8 unk59E; };
void func_001F5A04(S1F5A04 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x21) | (arg1 & 1) << 5;
}

struct S1F5A28 { PAD(0, 0x664); f32 unk664; };
void func_001F5A28(S1F5A28 *self, f32 f0) {
    self->unk664 = f0;
}

struct S1F5AC8 { PAD(0, 0x5D0); void *unk5D0; };
void *func_001F5AC8(S1F5AC8 *self) {
    void *result;
    if (self->unk5D0) {
        result = (void *)func_0039A2B4(self->unk5D0);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

s32 func_001F5AFC(s32 arg0) {
    return arg0 + 0x800;
}

struct S1F5B04_arg0_5C4 { s32 unk0; };
struct S1F5B04_arg0 { PAD(0, 0x5C4); S1F5B04_arg0_5C4 unk5C4; };
s32 func_001F5B04(S1F5B04_arg0 *arg0) {
    S1F5B04_arg0_5C4 *value = &arg0->unk5C4;
    return value->unk0;
}

struct S1F5B10 { PAD(0, 0x5C4); s32 unk5C4; };
s32 func_001F5B10(S1F5B10 *self) {
    return self->unk5C4;
}

struct S1F5B18_data { PAD(0, 0x14); };
struct S1F5B18 : Virtuals<S1F5B18_data, 139> { virtual s32 v140(); };
void func_001F5B18(S1F5B18 *self, void *arg1) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
    func_00417ABC((void *)(self->v140() + 0x270), arg1);
}

struct S1F5B90_data { PAD(0, 0x14); };
struct S1F5B90 : Virtuals<S1F5B90_data, 139> { virtual s32 v140(); };
void func_001F5B90(S1F5B90 *self) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
}

s32 func_001F5DF8(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_001F5E00(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_001F5E08(s32 arg0) {
    return arg0;
}

s32 func_001F5E10(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_001F5E18(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_001F5E20(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_001F5E28(s32 arg0) {
    return arg0 + 0x60;
}

struct S1F5E30 { PAD(0, 0x594); s32 unk594; };
s32 func_001F5E30(S1F5E30 *self) {
    return self->unk594;
}

struct S1F5E38 { PAD(0, 0x594); s32 unk594; };
s32 func_001F5E38(S1F5E38 *self) {
    return self->unk594;
}

void func_001F5E40(void *self) {
    func_00455D68(self);
}

struct S1F618C { PAD(0, 0x3E4); s32 unk3E4; };
bool func_001F618C(S1F618C *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S1F639C { PAD(0, 8); u8 unk8; };
u8 func_001F639C(S1F639C *self) {
    return self->unk8;
}

struct S1F63A4_data { PAD(0, 0x14); };
struct S1F63A4 : Virtuals<S1F63A4_data, 78> { virtual s32 v79(); };
s32 func_001F63A4(S1F63A4 *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

struct S1F661C_5D0 { PAD(0, 0x100); s8 unk100; };
struct S1F661C { PAD(0, 0x5D0); S1F661C_5D0 *unk5D0; };
bool func_001F661C(S1F661C *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 8, 0);
}

struct S1F664C { PAD(0, 0x8CC); f32 unk8CC; };
void func_001F664C(S1F664C *self, f32 f0) {
    self->unk8CC = f0;
}

s32 func_001F6654(void) {
    return 1;
}

s32 func_001F665C(s32 arg0) {
    return arg0;
}

struct S1F6664 { PAD(0, 0x32); u16 unk32; };
bool func_001F6664(S1F6664 *self) {
    return (self->unk32 ^ 0x80) != 0;
}

struct S1F6674 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_001F6674(S1F6674 *self) {
    return self->unk3E4 == 3;
}

struct S1F6684 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_001F6684(S1F6684 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S1F6694 { PAD(0, 0x8C5); s8 unk8C5; };
bool func_001F6694(S1F6694 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S1F66A4 { PAD(0, 0x8E0); s32 unk8E0; };
bool func_001F66A4(S1F66A4 *self) {
    return self->unk8E0 != 0;
}

s32 func_001F66E4(void) {
    return 1;
}

struct S1F66EC { PAD(0, 0x5A0); s8 unk5A0; };
bool func_001F66EC(S1F66EC *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct S1F66FC { PAD(0, 0xA1C); s32 unkA1C; };
void func_001F66FC(S1F66FC *self, s32 arg1) {
    self->unkA1C = arg1;
}

void func_001F957C(void) {
    D_0065DDE0 = 32.0f;
    D_0065DDEC = func_003F95A4((void *)func_001F8374, D_00711B38, D_006214FC, 1);
    D_00711B3C = D_006214FC;
    D_0065DDF0 = func_003F95A4((void *)func_001F849C, D_00711B40, D_00621510, 1);
    D_00711B44 = D_00621510;
    D_0065DDF4 = func_003F95A4((void *)func_001F85C4, D_00711B30, D_006214E4, 1);
    D_00711B34 = D_006214E4;
}

struct S1F9644 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001F9644(S1F9644 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001F9660(void) {
    return 1;
}

void func_001F9668(void) {}

void func_001F9670(void) {}

s32 func_001F9678(void) {
    return 1;
}

void func_001F9680(void) {}

s32 func_001F9688(void) {
    return 0;
}

s32 func_001F9690(void) {
    return 0;
}

struct S1F9698 { PAD(0, 0x2C); s8 unk2C; };
void func_001F9698(S1F9698 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S1F96A8 { PAD(0, 0x2C); s8 unk2C; };
void func_001F96A8(S1F96A8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S1F96BC { PAD(0, 0x2C); s8 unk2C; };
s32 func_001F96BC(S1F96BC *self) {
    return self->unk2C & 1;
}

s32 func_001F96C8(void) {
    return 0;
}

void func_001F96D0(void) {}

s32 func_001F96D8(void) {
    return 0;
}

s32 func_001F96E0(void) {
    return 0;
}

s32 func_001F96E8(void) {
    return 0;
}

s32 func_001F96F0(void) {
    return 0;
}

s32 func_001F96F8(void) {
    return 0;
}

s32 func_001F9700(void) {
    return 0;
}

s32 func_001F9708(void) {
    return 0;
}

void func_001F9710(void) {}

struct S1F9718 { PAD(0, 0x2D); s8 unk2D; };
void func_001F9718(S1F9718 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CAA3C { PAD(0, 0x28); void *unk28; };
void func_005CAA3C(S5CAA3C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CAA98 { PAD(0, 0x28); void *unk28; };
void func_005CAA98(S5CAA98 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
