/* Part of an original object file of CosmosLib that starts at 0x2A6854 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct G6605A0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G6605B0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G6605C0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G6605D0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G6E4AF0_108 { PAD(0, 0x2C); s32 unk2C; };
struct G6E4AF0 { PAD(0, 0x108); G6E4AF0_108 *unk108; };

extern char D_00628F88[];
extern char D_00628FC4[];
extern f32 D_00660588;
extern f32 D_00660590;
extern G6605A0 D_006605A0;
extern G6605B0 D_006605B0;
extern G6605C0 D_006605C0;
extern G6605D0 D_006605D0;
extern f32 D_006605E0;
extern s32 D_006605E4;
extern void *D_00672DFC;
extern void *D_00676E48;
extern void *D_006787D8;
extern char D_0069B4FC[];
extern char D_0069B81C[];
extern char D_0069B86C[];
extern char D_0069B8BC[];
extern char D_006C16BC[];
extern G6E4AF0 D_006E4AF0;
extern char D_006EA360[];
void func_000F35E8(void *, s32);
void func_000F71EC(void *);
void func_000F7F14(void *);
struct S2ACA98;
S2ACA98 *func_002ACA98(S2ACA98 *self);
struct S2ACAB8;
void func_002ACAB8(S2ACAB8 *self, s32 arg1);
void func_002ACB38(void *, void *, s32);
void func_002C4C4C(void *, void *);
s32 func_00328F60(void *, void *);
void func_00342EA0(void *);
void func_00342EE4(void *);
void func_003D1A50(void *);
void func_003D2F90(void *, void *);
void func_003EAF08(void *);

void func_002A6854(void) {
    D_00660588 = 32.0f;
}

struct S2A6898 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002A6898(S2A6898 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002A68B4(void) {
    return 1;
}

void func_002A68BC(void) {}

s32 func_002A68C4(void) {
    return 0;
}

s32 func_002A68CC(void) {
    return 0;
}

struct S2A68D4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002A68D4(S2A68D4 *self) {
    return self->unk2C & 1;
}

s32 func_002A68E0(void) {
    return 0;
}

void func_002A68E8(void) {}

s32 func_002A68F0(void) {
    return 0;
}

s32 func_002A68F8(void) {
    return 0;
}

s32 func_002A6900(void) {
    return 0;
}

s32 func_002A6908(void) {
    return 0;
}

s32 func_002A6910(void) {
    return 0;
}

s32 func_002A6918(void) {
    return 0;
}

void func_002A6920(void) {}

struct S2A6928 { PAD(0, 0x2D); s8 unk2D; };
void func_002A6928(S2A6928 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2A694C { PAD(0, 0x3C); s32 unk3C; };
void *func_002A694C(S2A694C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2A696C_data { PAD(0, 0x14); };
struct S2A696C : Virtuals<S2A696C_data, 51> { virtual void v52(); };
void func_002A696C(S2A696C *self) {
    self->v52();
}

s32 func_002A6998(void) {
    return 0;
}

struct S2A69A0_data { PAD(0, 0x14); };
struct S2A69A0 : Virtuals<S2A69A0_data, 55> { virtual void v56(s32, s32); };
void func_002A69A0(S2A69A0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2A69D0_data { PAD(0, 0x14); };
struct S2A69D0 : Virtuals<S2A69D0_data, 62> { virtual void v63(s32); };
void func_002A69D0(S2A69D0 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002A69FC(void) {
    return 0;
}

s32 func_002A6A04(void) {
    return 0;
}

f32 func_002A6A0C(void) {
    return 1.0f;
}

s32 func_002A6A18(void) {
    return 0;
}

s32 func_002A6A20(void) {
    return 1;
}

s32 func_002A6A28(void) {
    return 0;
}

f32 func_002A6A30(void) {
    return 0.0f;
}

void func_002A6A38(void) {}

s32 func_002A6A40(void) {
    return -1;
}

struct S2A6A48 { PAD(0, 0x20); f32 unk20; };
s32 func_002A6A48(S2A6A48 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002A6A68(void) {
    return 0.0f;
}

void func_002A6A70(void) {}

void func_002A6A78(void) {}

void func_002A6A80(void) {}

void func_002A6A88(void) {}

s32 func_002A6A90(void) {
    return 0;
}

void func_002A6A98(void) {}

void func_002A6AA0(void) {}

void func_002A6B20(void) {}

void func_002A6B28(void) {}

s32 func_002A6B30(s32 arg0) {
    return arg0 + 80;
}

struct S2A6C58 { PAD(0, 0x2C); s8 unk2C; };
void func_002A6C58(S2A6C58 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2A6C68 { PAD(0, 0x2C); s8 unk2C; };
void func_002A6C68(S2A6C68 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2A6C7C { PAD(0, 0x2C); s8 unk2C; };
void func_002A6C7C(S2A6C7C *self) {
    self->unk2C = self->unk2C | 1;
    func_00342EA0(self);
}

struct S2A6CA0 { PAD(0, 0x2C); s8 unk2C; };
void func_002A6CA0(S2A6CA0 *self) {
    self->unk2C = self->unk2C & -2;
    func_00342EE4(self);
}

s32 func_002A6CC8(void) {
    return 1;
}

struct S2A6F74 { PAD(0, 0x14); void *unk14; };
void func_002A6F74(S2A6F74 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069B4FC;
        func_002C4C4C(D_00676E48, self);
        func_000F35E8(self, 2);
        func_000F35E8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002A7C58(void) {
    D_006605E0 = 0.0f;
    D_006605E4 = 0;
}

s32 func_002A7C70(void) {
    return D_006605E4;
}

void func_002A7F48(void *self) {
    func_000F71EC(self);
}

void func_002A7F64(void *self) {
    func_000F7F14(self);
}

void func_002AAE0C(void) {
    D_006605A0.unk0 = 0.0f;
    D_006605A0.unk4 = 0.0f;
    D_006605A0.unk8 = 1.0f;
    D_006605A0.unkC = 1.0f;
    D_006605B0.unk0 = 1.0f;
    D_006605B0.unk4 = 1.0f;
    D_006605B0.unk8 = 0.0f;
    D_006605B0.unkC = 1.0f;
    D_006605C0.unk0 = 0.0f;
    D_006605C0.unk4 = 1.0f;
    D_006605C0.unk8 = 0.0f;
    D_006605C0.unkC = 0.1f;
    D_006605D0.unk0 = 1.0f;
    D_006605D0.unk4 = 0.0f;
    D_006605D0.unk8 = 0.0f;
    D_006605D0.unkC = 1.0f;
    D_00660590 = 32.0f;
}

s32 func_002AAFAC(void) {
    return 0;
}

struct S2AAFB4 {
    s32 unk0;
    PAD(4, 8);
    void *unk8;
    s8 unkC;
    s8 unkD;
    PAD(0xE, 0x60);
    s8 unk60;
    s8 unk61;
    PAD(0x62, 0x68);
    s32 unk68;
    s8 unk6C;
    PAD(0x6D, 0x70);
    f32 unk70;
    s8 unk74;
    PAD(0x75, 0x78);
    s32 unk78;
};
S2AAFB4 *func_002AAFB4(S2AAFB4 *self) {
    func_003D1A50(self);
    self->unk8 = D_0069B81C;
    self->unk0 = 0xC;
    func_003D2F90(D_00672DFC, self);
    self->unkC = 0;
    self->unkD = 0;
    self->unk60 = 0;
    self->unk61 = 0;
    self->unk68 = 0;
    self->unk6C = 0;
    self->unk70 = 0.0f;
    self->unk74 = 0;
    self->unk78 = 0;
    return self;
}

void func_002AC5DC(void) {}

void func_002AC5E4(void) {}

struct S2AC5EC { PAD(0, 8); void *unk8; };
S2AC5EC *func_002AC5EC(S2AC5EC *self) {
    (void)func_002ACA98((S2ACA98 *)self);
    self->unk8 = D_0069B86C;
    return self;
}

struct S2AC620 { PAD(0, 8); void *unk8; };
void func_002AC620(S2AC620 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0069B86C;
        func_002ACAB8((S2ACAB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2ACA98 { s32 unk0; s32 unk4; void *unk8; };
S2ACA98 *func_002ACA98(S2ACA98 *self) {
    self->unk8 = D_0069B8BC;
    self->unk0 = -1;
    self->unk4 = 0;
    return self;
}

struct S2ACAB8 { PAD(0, 4); s32 unk4; void *unk8; };
void func_002ACAB8(S2ACAB8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0069B8BC;
        self->unk4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002ACAF0(void) {}

struct S2ACAF8 { s32 unk0; s32 unk4; };
void func_002ACAF8(S2ACAF8 *self) {
    self->unk0 = -1;
    self->unk4 = func_00328F60(D_006787D8, D_00628F88);
}

void func_002ACE0C(void *self, s32 arg1) {
    if (arg1 == D_006E4AF0.unk108->unk2C) {
        func_002ACB38(self, D_00628FC4, 0);
    }
}

void func_002ACE44(void) {}

s32 func_002ACE4C(void) {
    return 0;
}

void func_002AD4B8(void) {}

void func_002AD4C0(void) {}

struct S5CE3B8 { PAD(0, 0xC); void *unkC; };
void func_005CE3B8(S5CE3B8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
