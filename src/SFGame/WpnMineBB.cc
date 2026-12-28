/* SFGame/WpnMineBB.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00604AD0[];
extern char D_00604AF4[];
extern char D_00604B1C[];
extern char D_00604B40[];
extern char D_00604B60[];
extern char D_00604B84[];
extern char D_00604BA4[];
extern char D_00604BC4[];
extern char D_00604BE8[];
extern f32 D_0065FD78;
extern void *D_006738DC;
extern char D_00695FC8[];
extern char D_00696330[];
extern char D_006EA360[];
void func_001614D0(void *, s32, f32);
void func_0026A264(void *, s32);
void func_0026A358(void *, void *, s32, s32);
void func_0026A3F0(void *, s32);
void func_003EAF08(void *);
void func_00469614(void *);

struct S26F790 { PAD(0, 0x3C); s32 unk3C; };
void *func_0026F790(S26F790 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S26F7B0_data { PAD(0, 0x14); };
struct S26F7B0 : Virtuals<S26F7B0_data, 51> { virtual void v52(); };
void func_0026F7B0(S26F7B0 *self) {
    self->v52();
}

struct S26F7DC_data { PAD(0, 0x14); };
struct S26F7DC : Virtuals<S26F7DC_data, 55> { virtual void v56(s32, s32); };
void func_0026F7DC(S26F7DC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S26F80C_data { PAD(0, 0x14); };
struct S26F80C : Virtuals<S26F80C_data, 62> { virtual void v63(s32); };
void func_0026F80C(S26F80C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0026F838(void) {
    return 0;
}

f32 func_0026F840(void) {
    return 1.0f;
}

s32 func_0026F84C(void) {
    return 0;
}

s32 func_0026F854(void) {
    return 1;
}

s32 func_0026F85C(void) {
    return 0;
}

f32 func_0026F864(void) {
    return 0.0f;
}

void func_0026F86C(void) {}

s32 func_0026F874(void) {
    return -1;
}

struct S26F87C { PAD(0, 0x20); f32 unk20; };
s32 func_0026F87C(S26F87C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0026F89C(void) {
    return 0.0f;
}

void func_0026F8A4(void) {}

s32 func_0026F8AC(void) {
    return 0;
}

void func_0026F8B4(void) {}

struct S26FCE0 { PAD(0, 0x2C); s8 unk2C; };
void func_0026FCE0(S26FCE0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S26FCF0 { PAD(0, 0x2C); s8 unk2C; };
void func_0026FCF0(S26FCF0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S26FD04_54_data { PAD(0, 0x14); };
struct S26FD04_54 : Virtuals<S26FD04_54_data, 53> { virtual s32 v54(); };
struct S26FD04 { PAD(0, 0x54); S26FD04_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0026FD04(S26FD04 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S26FD44 { PAD(0, 0x58); s32 unk58; };
void func_0026FD44(S26FD44 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S26FD4C { PAD(0, 0x86); s8 unk86; };
void func_0026FD4C(S26FD4C *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S26FD54 { PAD(0, 0x54); s32 unk54; };
s32 func_0026FD54(S26FD54 *self) {
    return self->unk54;
}

struct S26FD5C { PAD(0, 0x54); s32 unk54; };
s32 func_0026FD5C(S26FD5C *self) {
    return self->unk54;
}

s32 func_0026FD64(void) {
    return 1;
}

s32 func_0026FD6C(void) {
    return 0;
}

void func_0026FD74(void) {}

s32 func_0026FD7C(void) {
    return 1;
}

s32 func_0026FD84(void) {
    return 0;
}

void func_0026FD8C(void) {}

s32 func_0026FD94(void) {
    return 0;
}

void func_0026FD9C(void) {}

s32 func_0026FDA4(void) {
    return 0;
}

s32 func_0026FDAC(void) {
    return 0;
}

void func_0026FDB4(void) {}

s32 func_0026FDBC(void) {
    return 1;
}

s32 func_0026FDC4(void) {
    return 0;
}

s32 func_0026FDCC(void) {
    return 0;
}

s32 func_0026FDD4(void) {
    return 0;
}

s32 func_0026FDDC(void) {
    return 0;
}

s32 func_0026FDE4(void) {
    return 0;
}

s32 func_0026FDEC(void) {
    return 0;
}

s32 func_0026FDF4(void) {
    return 0;
}

s32 func_0026FDFC(void) {
    return 0;
}

s32 func_0026FE04(void) {
    return 0;
}

s32 func_0026FE0C(void) {
    return 0;
}

s32 func_0026FE14(void) {
    return 0;
}

s32 func_0026FE1C(void) {
    return 0;
}

s32 func_0026FE24(void) {
    return 0;
}

void func_0026FE2C(void) {}

s32 func_0026FE34(void) {
    return 0;
}

void func_0026FE3C(void) {}

void func_0026FE44(void) {}

s32 func_0026FE4C(void) {
    return 0;
}

void func_0026FE54(void) {}

void func_0026FE5C(void) {}

s32 func_0026FE64(void) {
    return 0;
}

void func_0026FE6C(void) {}

struct S26FE74_data { PAD(0, 0xC); };
struct S26FE74 : Virtuals<S26FE74_data, 55> { virtual void v56(s32); };
void func_0026FE74(S26FE74 *self, s32 arg1) {
    self->v56(arg1);
}

f32 func_0026FEA0(void) {
    return 0.0f;
}

void func_0026FEA8(void) {}

struct S270260 { PAD(0, 0xB0); s32 unkB0; };
s32 func_00270260(S270260 *self) {
    return self->unkB0;
}

f32 func_00270268(void) {
    return 0.0f;
}

s32 func_00270270(void) {
    return 1;
}

s32 func_00270278(void) {
    return 0;
}

void func_00270280(void) {}

void func_00270288(void) {}

struct S270290_A0 { PAD(0, 0x168); f32 unk168; };
struct S270290 { PAD(0, 0xA0); S270290_A0 *unkA0; };
f32 func_00270290(S270290 *self) {
    return self->unkA0->unk168;
}

struct S27029C { PAD(0, 0x38); void *unk38; };
void func_0027029C(S27029C *self) {
    func_00469614(self->unk38);
}

s32 func_002702B8(void) {
    return 1;
}

struct S2702C0 { PAD(0, 0x1C); s32 unk1C; };
s32 func_002702C0(S2702C0 *self) {
    return self->unk1C;
}

struct S2702C8 { PAD(0, 0x1C); s32 unk1C; };
s32 func_002702C8(S2702C8 *self) {
    return self->unk1C;
}

struct S2702D0 { PAD(0, 0x1C); s32 unk1C; };
bool func_002702D0(S2702D0 *self) {
    return 0 < self->unk1C;
}

struct S2702DC_10_data { PAD(0, 0x14); };
struct S2702DC_10 : Virtuals<S2702DC_10_data, 283> { virtual s32 v284(s32); };
struct S2702DC_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S2702DC { S2702DC_0 *unk0; PAD(4, 0x10); S2702DC_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_002702DC(S2702DC *self, s32 arg1) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg1) {
        self->unk1C = self->unk1C + arg1;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

struct S270390_10_data { PAD(0, 0x14); };
struct S270390_10 : Virtuals<S270390_10_data, 283> { virtual s32 v284(s32); };
struct S270390_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S270390 { S270390_0 *unk0; PAD(4, 0x10); S270390_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_00270390(S270390 *self, s32 arg1, s32 arg2) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg2) {
        self->unk1C = arg2;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

s32 func_00270498(void) {
    return 1;
}

s32 func_002704A0(void) {
    return 0;
}

s32 func_002704A8(void) {
    return 1;
}

s32 func_002704B0(void) {
    return 0;
}

s32 func_002704B8(void) {
    return 0;
}

struct S2704C0 { PAD(0, 0x18); s8 unk18; };
void func_002704C0(S2704C0 *self, u8 arg1) {
    self->unk18 = arg1;
}

struct S2704CC { PAD(0, 0x18); u8 unk18; };
u8 func_002704CC(S2704CC *self) {
    return self->unk18;
}

struct S2704D4 { PAD(0, 0x20); f32 unk20; };
f32 func_002704D4(S2704D4 *self) {
    return self->unk20;
}

s32 func_002704DC(void) {
    return 1;
}

struct S270660 { PAD(0, 0x14); void *unk14; };
void func_00270660(S270660 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00695FC8;
        func_0026A264(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_002706BC(void) {
    return 8;
}

struct S2712E4 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x18); s8 unk18; };
S2712E4 *func_002712E4(S2712E4 *self, void *arg1, s32 arg2, s32 arg3) {
    func_0026A358(self, arg1, arg2, arg3);
    self->unkC = D_00696330;
    self->unk18 = 0;
    return self;
}

struct S27131C { PAD(0, 0xC); void *unkC; };
void func_0027131C(S27131C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00696330;
        func_0026A3F0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00271378(void) {
    return 1;
}

s32 func_00271380(void) {
    return 0;
}

struct S271464_10 { PAD(0, 8); u8 unk8; };
struct S271464 { PAD(0, 0x10); S271464_10 *unk10; PAD(0x14, 0x20); f32 unk20; };
s32 func_00271464(S271464 *self, f32 f0) {
    S271464_10 *value = self->unk10;
    self->unk20 = self->unk20 + f0;
    if (value->unk8) {
        func_001614D0(D_006738DC, 0, 0.5f);
    }
    return 0;
}

struct S2714AC { PAD(0, 0x18); s8 unk18; };
void func_002714AC(S2714AC *self) {
    self->unk18 = 0;
}

f32 func_002714B4(void) {
    return D_0065FD78;
}

struct S273180 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00273180(S273180 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0027319C(void) {
    return 1;
}

s32 func_002731A4(void) {
    return 1;
}

void func_002731AC(void) {}

struct S2731B4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002731B4(S2731B4 *self) {
    return self->unk2C & 1;
}

s32 func_002731C0(void) {
    return 0;
}

void func_002731C8(void) {}

s32 func_002731D0(void) {
    return 0;
}

s32 func_002731D8(void) {
    return 0;
}

s32 func_002731E0(void) {
    return 0;
}

s32 func_002731E8(void) {
    return 0;
}

void func_002731F0(void) {}

struct S2731F8 { PAD(0, 0x2D); s8 unk2D; };
void func_002731F8(S2731F8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

char *func_00604C0C(s32 arg0) {
    return D_00604AD0;
}

char *func_00604C18(s32 arg0) {
    return D_00604AF4;
}

char *func_00604C24(s32 arg0) {
    return D_00604B1C;
}

char *func_00604C30(s32 arg0) {
    return D_00604B40;
}

char *func_00604C3C(s32 arg0) {
    return D_00604B60;
}

char *func_00604C48(s32 arg0) {
    return D_00604B84;
}

char *func_00604C54(s32 arg0) {
    return D_00604BA4;
}

char *func_00604C60(s32 arg0) {
    return D_00604BC4;
}

char *func_00604C6C(s32 arg0) {
    return D_00604BE8;
}

}
