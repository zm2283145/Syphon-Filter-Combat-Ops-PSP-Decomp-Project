/* SFGame/WpnMineClay.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00604C78[];
extern char D_00604CA0[];
extern char D_00604CCC[];
extern char D_00604CF8[];
extern f32 D_0065FE78;
extern f32 D_0065FE7C;
extern void *D_006738DC;
extern char D_006965A4[];
extern char D_0069690C[];
extern char D_006EA360[];
void func_001614D0(void *, s32, f32);
void func_0026A264(void *, s32);
void func_0026A358(void *, void *, s32, s32);
void func_0026A3F0(void *, s32);
void func_003EAF08(void *);
void func_00469614(void *);

struct S273254 { PAD(0, 0x3C); s32 unk3C; };
void *func_00273254(S273254 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S273274_data { PAD(0, 0x14); };
struct S273274 : Virtuals<S273274_data, 51> { virtual void v52(); };
void func_00273274(S273274 *self) {
    self->v52();
}

struct S2732A0_data { PAD(0, 0x14); };
struct S2732A0 : Virtuals<S2732A0_data, 55> { virtual void v56(s32, s32); };
void func_002732A0(S2732A0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2732D0_data { PAD(0, 0x14); };
struct S2732D0 : Virtuals<S2732D0_data, 62> { virtual void v63(s32); };
void func_002732D0(S2732D0 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002732FC(void) {
    return 0;
}

f32 func_00273304(void) {
    return 1.0f;
}

s32 func_00273310(void) {
    return 0;
}

s32 func_00273318(void) {
    return 1;
}

s32 func_00273320(void) {
    return 0;
}

f32 func_00273328(void) {
    return 0.0f;
}

void func_00273330(void) {}

s32 func_00273338(void) {
    return -1;
}

struct S273340 { PAD(0, 0x20); f32 unk20; };
s32 func_00273340(S273340 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00273360(void) {
    return 0.0f;
}

void func_00273368(void) {}

s32 func_00273370(void) {
    return 0;
}

void func_00273378(void) {}

struct S273444 { PAD(0, 0x2C); s8 unk2C; };
void func_00273444(S273444 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S273454 { PAD(0, 0x2C); s8 unk2C; };
void func_00273454(S273454 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S273468_54_data { PAD(0, 0x14); };
struct S273468_54 : Virtuals<S273468_54_data, 53> { virtual s32 v54(); };
struct S273468 { PAD(0, 0x54); S273468_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00273468(S273468 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2734A8 { PAD(0, 0x58); s32 unk58; };
void func_002734A8(S2734A8 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2734B0 { PAD(0, 0x86); s8 unk86; };
void func_002734B0(S2734B0 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2734B8 { PAD(0, 0x54); s32 unk54; };
s32 func_002734B8(S2734B8 *self) {
    return self->unk54;
}

struct S2734C0 { PAD(0, 0x54); s32 unk54; };
s32 func_002734C0(S2734C0 *self) {
    return self->unk54;
}

s32 func_002734C8(void) {
    return 1;
}

s32 func_002734D0(void) {
    return 0;
}

void func_002734D8(void) {}

s32 func_002734E0(void) {
    return 1;
}

s32 func_002734E8(void) {
    return 0;
}

void func_002734F0(void) {}

s32 func_002734F8(void) {
    return 0;
}

void func_00273500(void) {}

s32 func_00273508(void) {
    return 0;
}

s32 func_00273510(void) {
    return 0;
}

void func_00273518(void) {}

s32 func_00273520(void) {
    return 1;
}

s32 func_00273528(void) {
    return 0;
}

s32 func_00273530(void) {
    return 0;
}

s32 func_00273538(void) {
    return 0;
}

s32 func_00273540(void) {
    return 0;
}

s32 func_00273548(void) {
    return 0;
}

s32 func_00273550(void) {
    return 0;
}

s32 func_00273558(void) {
    return 0;
}

s32 func_00273560(void) {
    return 0;
}

s32 func_00273568(void) {
    return 0;
}

s32 func_00273570(void) {
    return 0;
}

s32 func_00273578(void) {
    return 0;
}

s32 func_00273580(void) {
    return 0;
}

s32 func_00273588(void) {
    return 0;
}

void func_00273590(void) {}

s32 func_00273598(void) {
    return 0;
}

void func_002735A0(void) {}

void func_002735A8(void) {}

s32 func_002735B0(void) {
    return 0;
}

void func_002735B8(void) {}

void func_002735C0(void) {}

s32 func_002735C8(void) {
    return 0;
}

void func_002735D0(void) {}

struct S2735D8_data { PAD(0, 0xC); };
struct S2735D8 : Virtuals<S2735D8_data, 55> { virtual void v56(s32); };
void func_002735D8(S2735D8 *self, s32 arg1) {
    self->v56(arg1);
}

f32 func_00273604(void) {
    return 0.0f;
}

void func_0027360C(void) {}

struct S2739C4 { PAD(0, 0xB0); s32 unkB0; };
s32 func_002739C4(S2739C4 *self) {
    return self->unkB0;
}

struct S2739CC_A0 { PAD(0, 0x168); f32 unk168; };
struct S2739CC { PAD(0, 0xA0); S2739CC_A0 *unkA0; };
f32 func_002739CC(S2739CC *self) {
    return self->unkA0->unk168;
}

struct S2739D8 { PAD(0, 0x38); void *unk38; };
void func_002739D8(S2739D8 *self) {
    func_00469614(self->unk38);
}

void func_002739F4(void) {}

s32 func_002739FC(void) {
    return 1;
}

struct S273A04 { PAD(0, 0x1C); s32 unk1C; };
s32 func_00273A04(S273A04 *self) {
    return self->unk1C;
}

struct S273A0C { PAD(0, 0x1C); s32 unk1C; };
s32 func_00273A0C(S273A0C *self) {
    return self->unk1C;
}

struct S273A14 { PAD(0, 0x1C); s32 unk1C; };
bool func_00273A14(S273A14 *self) {
    return 0 < self->unk1C;
}

struct S273A20_10_data { PAD(0, 0x14); };
struct S273A20_10 : Virtuals<S273A20_10_data, 283> { virtual s32 v284(s32); };
struct S273A20_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S273A20 { S273A20_0 *unk0; PAD(4, 0x10); S273A20_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_00273A20(S273A20 *self, s32 arg1) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg1) {
        self->unk1C = self->unk1C + arg1;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

struct S273AD4_10_data { PAD(0, 0x14); };
struct S273AD4_10 : Virtuals<S273AD4_10_data, 283> { virtual s32 v284(s32); };
struct S273AD4_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S273AD4 { S273AD4_0 *unk0; PAD(4, 0x10); S273AD4_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_00273AD4(S273AD4 *self, s32 arg1, s32 arg2) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg2) {
        self->unk1C = arg2;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

s32 func_00273BDC(void) {
    return 1;
}

s32 func_00273BE4(void) {
    return 0;
}

s32 func_00273BEC(void) {
    return 1;
}

s32 func_00273BF4(void) {
    return 0;
}

s32 func_00273BFC(void) {
    return 0;
}

struct S273C04 { PAD(0, 0x18); s8 unk18; };
void func_00273C04(S273C04 *self, u8 arg1) {
    self->unk18 = arg1;
}

struct S273C10 { PAD(0, 0x18); u8 unk18; };
u8 func_00273C10(S273C10 *self) {
    return self->unk18;
}

struct S273C18 { PAD(0, 0x20); f32 unk20; };
f32 func_00273C18(S273C18 *self) {
    return self->unk20;
}

s32 func_00273C20(void) {
    return 1;
}

struct S273CC4 { PAD(0, 0x14); void *unk14; };
void func_00273CC4(S273CC4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006965A4;
        func_0026A264(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00273D20(void) {
    return 4;
}

s32 func_00273E14(void) {
    return 1;
}

f32 func_00273ED4(void) {
    return D_0065FE7C;
}

struct S274078 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x18); s8 unk18; };
S274078 *func_00274078(S274078 *self, void *arg1, s32 arg2, s32 arg3) {
    func_0026A358(self, arg1, arg2, arg3);
    self->unkC = D_0069690C;
    self->unk18 = 0;
    return self;
}

struct S2740B0 { PAD(0, 0xC); void *unkC; };
void func_002740B0(S2740B0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0069690C;
        func_0026A3F0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0027410C(void) {
    return 1;
}

s32 func_00274114(void) {
    return 0;
}

struct S2741F8_10 { PAD(0, 8); u8 unk8; };
struct S2741F8 { PAD(0, 0x10); S2741F8_10 *unk10; PAD(0x14, 0x20); f32 unk20; };
s32 func_002741F8(S2741F8 *self, f32 f0) {
    S2741F8_10 *value = self->unk10;
    self->unk20 = self->unk20 + f0;
    if (value->unk8) {
        func_001614D0(D_006738DC, 0, 0.5f);
    }
    return 0;
}

struct S274240 { PAD(0, 0x18); s8 unk18; };
void func_00274240(S274240 *self) {
    self->unk18 = 0;
}

f32 func_00274248(void) {
    return D_0065FE78;
}

struct S277150 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00277150(S277150 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0027716C(void) {
    return 1;
}

s32 func_00277174(void) {
    return 1;
}

void func_0027717C(void) {}

struct S277184 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00277184(S277184 *self) {
    return self->unk2C & 1;
}

s32 func_00277190(void) {
    return 0;
}

void func_00277198(void) {}

s32 func_002771A0(void) {
    return 0;
}

s32 func_002771A8(void) {
    return 0;
}

s32 func_002771B0(void) {
    return 0;
}

s32 func_002771B8(void) {
    return 0;
}

void func_002771C0(void) {}

struct S2771C8 { PAD(0, 0x2D); s8 unk2D; };
void func_002771C8(S2771C8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

char *func_00604D20(s32 arg0) {
    return D_00604C78;
}

char *func_00604D2C(s32 arg0) {
    return D_00604CA0;
}

char *func_00604D38(s32 arg0) {
    return D_00604CCC;
}

char *func_00604D44(s32 arg0) {
    return D_00604CF8;
}

}
