/* Part of an original object file of CosmosLib that starts at 0x316630 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_006A1E70[];
extern char D_006A1EE0[];
extern char D_006A1F68[];
extern char D_006A1FAC[];
extern char D_006C8F0C[];
extern char D_006C8F24[];
extern char D_006C8F9C[];
extern f32 D_006F9FB0;
void func_00316BA4(s32, void *, void *);
void func_00317944(void *, void *);
void func_003179E4(void *self);
void func_00317A00(void *);
void func_00317A30(void *, s32);
void func_00317A90(void *self, u8 arg1);
void func_00317ED4(void *);
void func_003183C0(void *, s32);
void func_0031A138(void *, void *);
void func_0031A150(void *, void *);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
void func_0040FCB4(void *, s32);
void func_00411178(void *);
void func_0041602C(s32, void *);
void func_00416094(void *, void *);

struct S316DD0_4 { s32 unk0; };
struct S316DD0 { void *unk0; S316DD0_4 *unk4; };
struct S316DD0_arg1 { PAD(0, 0x3C); s32 unk3C; };
void func_00316DD0(S316DD0 *self, S316DD0_arg1 *arg1) {
    func_00316BA4(self->unk4->unk0 + arg1->unk3C * 44, self->unk0, arg1);
}

void func_0031757C(void) {
    D_006F9FB0 = 0.5f;
}

struct S3177A4 { void *unk0; };
void func_003177A4(S3177A4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C8F0C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003177D8(void) {}

struct S3177E0 { void *unk0; };
void func_003177E0(S3177E0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C8F24;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S317814 { void *unk0; };
void func_00317814(S317814 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A1E70;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00317848(void) {
    return 0;
}

void func_00317850(void) {}

void func_00317858(void) {}

void func_00317860(void) {}

f32 func_00317868(void) {
    return -3.4028235e38f;
}

f32 func_00317878(void) {
    return 0.0f;
}

f32 func_00317880(void) {
    return 0.0f;
}

void func_00317888(void) {}

struct S31789C { s8 unk0; PAD(1, 4); f32 unk4; f32 unk8; f32 unkC; f32 unk10; };
S31789C *func_0031789C(S31789C *self) {
    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    self->unkC = 0.0f;
    self->unk10 = 0.0f;
    return self;
}

struct S3178BC { s8 unk0; PAD(1, 4); f32 unk4; f32 unk8; f32 unkC; f32 unk10; };
void func_003178BC(S3178BC *self, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->unk0 = 1;
    self->unk4 = f0;
    self->unk8 = f2;
    self->unkC = f1 - f2;
    self->unk10 = f3;
}

struct S3178DC { PAD(0, 4); f32 unk4; f32 unk8; };
void func_003178DC(S3178DC *self, f32 f0) {
    self->unk4 = self->unk4 + (f0 - self->unk8);
}

struct S3178F4 { u8 unk0; };
u8 func_003178F4(S3178F4 *self) {
    return self->unk0;
}

struct S3178FC { PAD(0, 4); f32 unk4; };
f32 func_003178FC(S3178FC *self) {
    return self->unk4;
}

struct S317904 { PAD(0, 0xC); f32 unkC; };
f32 func_00317904(S317904 *self) {
    return self->unkC;
}

struct S31790C { PAD(0, 0x10); f32 unk10; };
f32 func_0031790C(S31790C *self) {
    return self->unk10;
}

struct S317914 { s8 unk0; };
void func_00317914(S317914 *self, s32 arg1, s32 arg2) {
    self->unk0 = 0;
}

struct S31791C { s32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; };
S31791C *func_0031791C(S31791C *self) {
    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    self->unkC = 0.0f;
    self->unk10 = 0.0f;
    return self;
}

void func_0031793C(s32 arg0, s32 arg1) {}

void func_003179E4(void *self) {
    func_00317944(self, 0);
}

void func_00317A90(void *self, u8 arg1) {
    func_00317A00(self);
    func_00411178((char *)self + 0x10);
    func_00317A30(self, arg1);
}

void func_00317AD4(void *self) {
    func_003179E4(self);
    func_00317A90(self, 1);
}

struct S317CEC { PAD(0, 0xC8); void *unkC8; };
void func_00317CEC(S317CEC *self, s32 arg1) {
    if (self) {
        self->unkC8 = D_006C8F9C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S317D20 {
    void *unk0;
    void *unk4;
    PAD(8, 0x1C);
    void *unk1C;
    PAD(0x20, 0x2B0);
    void *unk2B0;
};
void func_00317D20(S317D20 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A1EE0;
        self->unk4 = D_006A1F68;
        if ((char *)self + 0x1E8) {
            self->unk2B0 = D_006C8F9C;
        }
        if ((char *)self + 0x10) {
            self->unk1C = D_006A1FAC;
            func_0040FCB4((char *)self + 0x10, 0);
        }
        if ((char *)self + 4) {
            self->unk4 = D_006C8F0C;
        }
        self->unk0 = D_006C8F24;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S317DD0 { PAD(0, 0x114); s8 unk114; };
void func_00317DD0(S317DD0 *self) {
    if (!(self->unk114 & 1)) {
        self->unk114 = self->unk114 | 1;
    }
}

struct S317E08 { PAD(0, 0x114); s8 unk114; };
void func_00317E08(S317E08 *self) {
    if (self->unk114 & 1) {
        self->unk114 = self->unk114 & -2;
    }
}

void func_00317E44(s32 arg0, s32 arg1) {
    func_0041602C(arg1, (void *)(arg0 + 0x10));
}

void func_00317E68(s32 arg0, void *arg1) {
    func_00416094(arg1, (void *)(arg0 + 0x10));
}

struct S317F04 { PAD(0, 0x2C); f32 unk2C; };
f32 func_00317F04(S317F04 *self) {
    return self->unk2C;
}

s32 func_00317F0C(s32 arg0) {
    return arg0 + 0x40;
}

s32 func_00317F14(s32 arg0) {
    return arg0 + 80;
}

struct S318210 { PAD(0, 0xEC); s32 unkEC; };
s32 func_00318210(S318210 *self) {
    return self->unkEC;
}

s32 func_00318218(s32 arg0, s32 arg1, s32 arg2) {
    return 1;
}

struct S318220 { PAD(0, 0x1E4); s32 unk1E4; };
s32 func_00318220(S318220 *self) {
    return self->unk1E4;
}

struct S318228 { PAD(0, 0x114); s8 unk114; };
void func_00318228(S318228 *self, void *arg1) {
    func_003EB180(arg1, self->unk114 & 1 & 0xFF);
}

struct S3182AC_1C0 { vec4 unk0; };
struct S3182AC { PAD(0, 0x114); s8 unk114; PAD(0x115, 0x1C0); S3182AC_1C0 unk1C0; };
struct S3182AC_arg1 { vec4 unk0; };
void func_003182AC(S3182AC *self, S3182AC_arg1 *arg1) {
    S3182AC_1C0 *value = &self->unk1C0;
    self->unk114 = self->unk114 | 8;
    value->unk0 = arg1->unk0;
}

struct S3182E4 { PAD(0, 0x114); s8 unk114; };
bool func_003182E4(S3182E4 *self) {
    return (self->unk114 & 8) != 0;
}

void func_003182F4(s32 arg0, void *arg1) {
    func_0031A138((void *)(arg0 + 0x10), arg1);
}

void func_00318360(s32 arg0, void *arg1) {
    func_0031A150((void *)(arg0 + 0x10), arg1);
}

void func_003183EC(void *self) {
    func_003179E4(self);
    func_003183C0(self, 1);
}

struct S31841C { PAD(0, 0x114); s8 unk114; };
void func_0031841C(S31841C *self) {
    self->unk114 = self->unk114 | 0x10;
}

struct S31842C { PAD(0, 0x118); f32 unk118; };
f32 func_0031842C(S31842C *self) {
    return self->unk118;
}

struct S318434 { PAD(0, 0x120); f32 unk120; };
f32 func_00318434(S318434 *self) {
    return self->unk120;
}

struct S31843C_arg1 { vec4 unk0; };
struct S31843C_arg0_150 { vec4 unk0; };
struct S31843C_arg0 { PAD(0, 0x150); S31843C_arg0_150 unk150; };
void func_0031843C(S31843C_arg0 *arg0, S31843C_arg1 *arg1) {
    S31843C_arg0_150 *value = &arg0->unk150;
    arg1->unk0 = value->unk0;
}

struct S318B10 { PAD(0, 0x114); s8 unk114; };
void func_00318B10(S318B10 *self) {
    self->unk114 = self->unk114 | 0x20;
    self->unk114 = self->unk114 & -0x41;
}

s32 func_00318B30(s32 arg0) {
    return arg0 + 400;
}

struct S318F18 { PAD(0, 0x100); f32 unk100; };
f32 func_00318F18(S318F18 *self) {
    return self->unk100;
}

struct S318F20 { PAD(0, 0x104); f32 unk104; };
f32 func_00318F20(S318F20 *self) {
    return self->unk104;
}

struct S318F28 { PAD(0, 0x108); f32 unk108; };
f32 func_00318F28(S318F28 *self) {
    return self->unk108;
}

struct S318F30 { PAD(0, 0x10C); f32 unk10C; };
f32 func_00318F30(S318F30 *self) {
    return self->unk10C;
}

struct S318F38 { PAD(0, 0x110); f32 unk110; };
f32 func_00318F38(S318F38 *self) {
    return self->unk110;
}

struct S318F40_8 : Virtuals<void, 9> { virtual void v10(s32); };
struct S318F40 { PAD(0, 8); S318F40_8 *unk8; };
void func_00318F40(S318F40 *self, s32 arg1) {
    self->unk8->v10(arg1);
}

struct S319090_arg1 { f32 unk0; };
struct S319090_190 { vec4 unk0; };
struct S319090 { PAD(0, 0x11C); f32 unk11C; PAD(0x120, 0x190); S319090_190 unk190; };
struct S319090_arg2 { vec4 unk0; };
void func_00319090(S319090 *self, S319090_arg1 *arg1, S319090_arg2 *arg2) {
    S319090_190 *value = &self->unk190;
    arg1->unk0 = self->unk11C;
    arg2->unk0 = value->unk0;
}

struct S3190A8_8 : Virtuals<void, 10> { virtual void v11(); };
struct S3190A8 { PAD(0, 8); S3190A8_8 *unk8; };
void func_003190A8(S3190A8 *self) {
    self->unk8->v11();
}

struct S3190D8_8 : Virtuals<void, 11> { virtual void v12(s32, s32); };
struct S3190D8 { PAD(0, 8); S3190D8_8 *unk8; };
void func_003190D8(S3190D8 *self, s32 arg1, s32 arg2) {
    self->unk8->v12(arg1, arg2);
}

void func_00319108(void *self) {
    func_00317ED4(self);
}

struct S5D17CC { PAD(0, 0xC); void *unkC; };
void func_005D17CC(S5D17CC *self, s32 arg1) {
    if (self) {
        self->unkC = D_006A1FAC;
        func_0040FCB4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
