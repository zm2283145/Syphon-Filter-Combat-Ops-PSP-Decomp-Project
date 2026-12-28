/* CosmosLib/humanCollision.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_0063342C[];
extern char D_006334C4[];
extern s32 D_00661AF0;
extern s8 D_00661F58;
extern s8 D_00661F59;
extern f32 D_00662040;
extern char D_006A4D58[];
extern char D_006A66A8[];
extern char D_006C9A78[];
extern char D_006C9A9C[];
extern char D_006C9ABC[];
extern char D_006C9AE4[];
extern char D_006C9B1C[];
extern char D_006D28E0[];
extern char D_006D2FC0[];
extern char D_006EA360[];
extern char D_006EC430[];
extern char D_006FA18C[];
extern s32 D_007193D8;
extern char D_007193DC[];
s32 func_002FACC4(void *);
void func_00317A90(void *, s32);
void func_00317E44(s32, s32);
void func_00317E68(s32, void *);
void func_00317ED4(void *);
s32 func_00317F0C(s32);
s32 func_003180D4(void *);
void func_00318104(s32, void *, f32);
void func_00318168(void *, void *, f32);
void func_00318210(void *);
void func_003182AC(void *, void *);
void func_003182C8(void *);
f32 func_00318434(void *);
void *func_00320080(s32);
void func_00320120(void *, s32);
void *func_00320684(void *);
void func_00324480(void *, void *, void *, s32, s32);
void func_00324600(void *, s32, s32);
void func_00324C24(void *, void *);
void func_00392124(void *arg0, s32 arg1);
void func_0039259C(void *, void *, void *);
s32 func_00392FD8(void *, s32);
struct S3930AC;
s32 func_003930AC(S3930AC *self, s32 arg1);
s32 func_00393210(void *, s32, void *, void *, s32, s32, s32, s32, f32);
void func_003942D4(void *, void *);
struct S394368;
void func_00394368(S394368 *self, u8 arg1);
s32 func_00399814(void *, void *, s32, s32);
void func_0039A028(void *, s32);
void func_0039F0A4(void *, void *, void *, s32, f32, f32, f32, f32, f32, f32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_0043BE4C(void *, void *, f32);
s32 func_004509FC(void *, s32);
void func_00466B70(void *, void *);
void func_0046985C(void *, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005D5E70(void *arg0, s32 arg1);
void func_005D5E9C(void *arg0, s32 arg1);

struct S391C28 { PAD(0, 4); void *unk4; };
void func_00391C28(S391C28 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C9A78;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

f32 func_00391E24(f32 f0) {
    return f0 * f0;
}

f32 func_00391FD8(f32 f0, f32 f1, f32 f2) {
    return f0 + (f1 - f0) * f2;
}

void func_00392124(void *arg0, s32 arg1) {
    if (arg0) {
        func_00320120((char *)arg0 + 0x30, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

void func_00392174(void) {
    func_004AB258(D_006D28E0, 0xB, 160, (void *)func_00392124, 0, 0);
}

void func_003921AC(void) {
    func_004AB258(D_006D2FC0, 6, 0xC, (void *)func_005D5E70, 0, 0);
}

struct S3922A8 { vec4 unk0; };
struct S3922A8_arg1 { vec4 unk0; };
S3922A8 *func_003922A8(S3922A8 *self, S3922A8_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S3922B8 { vec4 unk0; };
struct S3922B8_arg1 { vec4 unk0; };
S3922B8 *func_003922B8(S3922B8 *self, S3922B8_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S39233C { f32 unk0; };
f32 func_0039233C(S39233C *self) {
    return self->unk0;
}

s32 func_00392344(s32 arg0) {
    return arg0;
}

struct S39234C { PAD(0, 4); f32 unk4; };
f32 func_0039234C(S39234C *self, f32 f0) {
    return self->unk4;
}

s32 func_00392354(s32 arg0, f32 f0) {
    return arg0 + 4;
}

struct S39235C { PAD(0, 8); f32 unk8; };
f32 func_0039235C(S39235C *self) {
    return self->unk8;
}

s32 func_00392364(s32 arg0) {
    return arg0 + 8;
}

struct S39236C { PAD(0, 0xC); f32 unkC; };
S39236C *func_0039236C(S39236C *self) {
    self->unkC = 1.0f;
    return self;
}

struct S392380 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
S392380 *func_00392380(S392380 *self, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->unk0 = f0;
    self->unk4 = f1;
    self->unk8 = f2;
    self->unkC = f3;
    return self;
}

struct S392398 { PAD(0, 4); f32 unk4; };
S392398 *func_00392398(S392398 *self, f32 f0) {
    self->unk4 = f0;
    return self;
}

struct S3923A4 { PAD(0, 8); f32 unk8; };
S3923A4 *func_003923A4(S3923A4 *self, f32 f0) {
    self->unk8 = f0;
    return self;
}

struct S3923B0_local { vec4 unk0; };
struct S3923B0 { vec4 unk0; };
struct S3923B0_arg1 { vec4 unk0; };
void func_003923B0(S3923B0 *self, S3923B0_arg1 *arg1, f32 f0) {
    S3923B0_local local;
    local.unk0 = self->unk0;
    ((f32 *)&local.unk0)[2] = f0;
    arg1->unk0 = local.unk0;
}

s32 func_0039267C(s32 arg0) {
    return arg0 + 0x10;
}

void func_00392684(void *self, void *arg1) {
    func_0039259C(self, arg1, (char *)arg1 + 0x10);
}

char *func_00392990(void) {
    return D_006EC430;
}

s32 func_00392A7C(s32 arg0) {
    return arg0;
}

s32 func_00392A84(s32 arg0) {
    return arg0;
}

struct S392A8C { vec4 unk0; vec4 unk10; };
struct S392A8C_arg1 { vec4 unk0; };
struct S392A8C_arg2 { vec4 unk0; };
S392A8C *func_00392A8C(S392A8C *self, S392A8C_arg1 *arg1, S392A8C_arg2 *arg2) {
    self->unk0 = arg1->unk0;
    self->unk10 = arg2->unk0;
    return self;
}

struct S392C00_local { vec4 unk0; };
struct S392C00 { vec4 unk0; };
struct S392C00_arg1 { vec4 unk0; };
void func_00392C00(S392C00 *self, S392C00_arg1 *arg1, f32 f0, f32 f1) {
    S392C00_local local;
    local.unk0 = self->unk0;
    ((f32 *)&local.unk0)[3] = 0.0f;
    arg1->unk0 = local.unk0;
}

char *func_00392D40(void) {
    return D_0063342C;
}

s32 func_00392D4C(s32 arg0) {
    return arg0 + 0xC;
}

struct S392DB8 { PAD(0, 4); f32 unk4; };
void func_00392DB8(S392DB8 *self, f32 f0) {
    self->unk4 = f0;
}

struct S392F54 { PAD(0, 0x9C); f32 unk9C; };
f32 func_00392F54(S392F54 *self) {
    return self->unk9C;
}

s32 func_00392F5C(s32 arg0) {
    return arg0 + 0x2A0;
}

struct S392F64 { PAD(0, 0x70); s32 unk70; };
bool func_00392F64(S392F64 *self) {
    return self->unk70 != 0;
}

void func_00392FC8(void) {}

s32 func_00392FD0(s32 arg0) {
    return arg0 + 0x90;
}

struct S3930AC { PAD(0, 4); s32 unk4; };
s32 func_003930AC(S3930AC *self, s32 arg1) {
    s32 value = self->unk4;
    s32 result;
    if (value) {
        result = func_003930AC((S3930AC *)value, arg1);
    } else {
        result = func_00392FD8(self, arg1);
    }
    return result;
}

s32 func_003930F8(s32 arg0) {
    return arg0;
}

s32 func_00393100(s32 arg0) {
    return arg0 + 0x10;
}

s32 func_00393108(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg0 + 0x10;
}

void func_00393110(void) {}

struct S393118 { PAD(0, 0x2C); void *unk2C; };
void func_00393118(S393118 *self, void *arg1) {
    func_0046985C(self->unk2C, arg1);
}

struct S393200 { PAD(0, 0x280); s32 unk280; };
bool func_00393200(S393200 *self) {
    return self->unk280 == 3;
}

struct S394120 { PAD(0, 8); s32 unk8; };
s32 func_00394120(S394120 *self, s32 arg1, void *arg2, void *arg3, s32 arg4, u8 arg5, s32 arg6, s32 arg7, f32 f0) {
    s32 value = self->unk8;
    if (arg5) {
        return func_00393210((char *)self + 4, arg1, arg2, arg3, arg4, value, arg6, arg7, f0);
    }
    return func_00393210(self, arg1, arg2, arg3, arg4, value, arg6, arg7, f0);
}

struct S3942C8 { PAD(0, 4); s8 unk4; };
void func_003942C8(S3942C8 *self, u8 arg1) {
    self->unk4 = arg1;
}

struct S394338 { PAD(0, 4); u8 unk4; };
void func_00394338(S394338 *self, void *arg1) {
    if (self->unk4) {
        func_00466B70(arg1, (char *)self + 0x10);
    }
}

struct S394368 { PAD(0, 4); s8 unk4; };
void func_00394368(S394368 *self, u8 arg1) {
    self->unk4 = arg1;
}

struct S394384 { void *unk0; };
void func_00394384(S394384 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A4D58;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3943B8_arg1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
void func_003943B8(s32 arg0, S3943B8_arg1 *arg1) {
    arg1->unk0 = 0.0f;
    arg1->unk4 = 1.0f;
    arg1->unk8 = 0.0f;
    arg1->unkC = 0.0f;
}

s32 func_003943D8(void) {
    return 0;
}

void func_00398088(u8 arg0) {
    D_00661F58 = arg0;
}

void func_00398098(u8 arg0) {
    D_00661F59 = arg0;
}

struct S3981C8_arg0_34 { s32 unk0; };
struct S3981C8_arg0 { PAD(0, 0x34); S3981C8_arg0_34 unk34; };
void func_003981C8(S3981C8_arg0 *arg0, s32 arg1) {
    S3981C8_arg0_34 *value2 = &arg0->unk34;
    void *value;
    if ((u32)value2->unk0 >> 1 & 1) {
        value = (void *)D_006EA360;
    } else {
        value = (void *)arg1;
    }
    func_003942D4((char *)arg0 + 0x1020, value);
}

struct S398208 { PAD(0, 0x348); void *unk348; };
void func_00398208(S398208 *self) {
    func_00318210(self->unk348);
}

void func_00398224(void) {}

struct S39822C { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x348); s32 unk348; s32 unk34C; };
void func_0039822C(S39822C *self) {
    if (!self->unk34C) {
        func_00317E44(self->unk348, self->unk10 + 0x1C8);
    }
    self->unk34C = self->unk34C + 1;
}

struct S398270 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x348); s32 unk348; s32 unk34C; };
void func_00398270(S398270 *self) {
    s32 value = self->unk34C - 1;
    self->unk34C = value;
    if (!value) {
        func_00317E68(self->unk348, (void *)(self->unk10 + 0x1C8));
    }
}

f32 func_003982FC(f32 f0) {
    return f0;
}

struct S398304 { PAD(0, 0x348); s32 unk348; };
s32 func_00398304(S398304 *self) {
    return func_00317F0C(self->unk348);
}

struct S398320 { PAD(0, 0x348); s32 unk348; };
void func_00398320(S398320 *self, void *arg1, f32 f0) {
    func_00318104(self->unk348, arg1, f0);
}

struct S39857C { PAD(0, 0x30); s32 unk30; };
bool func_0039857C(S39857C *self, s32 arg1) {
    return self->unk30 == arg1;
}

struct S3988E4_local { PAD(0, 0x28); void *unk28; s32 unk2C; f32 unk30; s32 unk34; };
void func_003988E4(s32 arg0, s32 arg1) {
    S3988E4_local local;
    if (func_002FACC4((void *)(arg0 + 0x120))) {
        func_003EB70C(&local, D_006FA18C);
        local.unk28 = D_006C9ABC;
        local.unk2C = 5;
        local.unk30 = 0.0f;
        local.unk34 = 0;
        ((void (*)(void *, s32, s32))D_00661AF0)(&local, arg1, 1);
        local.unk28 = D_006C9ABC;
        func_003EB77C(&local, 0);
    }
}

struct S398970 { PAD(0, 0x10); s32 unk10; };
s32 func_00398970(S398970 *self) {
    return self->unk10;
}

struct S3989B4 { PAD(0, 0x100); s8 unk100; };
bool func_003989B4(S3989B4 *self) {
    return (self->unk100 & 2) != 0;
}

struct S3989C4 { PAD(0, 0x174); u8 unk174; };
struct S3989C4_0r { PAD(0, 0x2C); s8 unk2C; };
char *func_003989C4(S3989C4 *self) {
    if (self->unk174) {
        S3989C4_0r *value = (S3989C4_0r *)func_00320684((char *)self + 400);
        if (value && notEqual(value->unk2C & 2, 0)) {
            return (char *)self + 400;
        }
        return 0;
    }
    return 0;
}

struct S398B84 { PAD(0, 0x10C); f32 unk10C; };
f32 func_00398B84(S398B84 *self) {
    return self->unk10C;
}

struct S398B8C { PAD(0, 0x348); void *unk348; };
f32 func_00398B8C(S398B8C *self) {
    return func_00318434(self->unk348);
}

struct S399060 { PAD(0, 0x350); f32 unk350; f32 unk354; };
void func_00399060(S399060 *self, f32 f0) {
    if (f0 < self->unk350) {
        self->unk354 = f0;
        self->unk350 = f0;
    } else {
        self->unk354 = f0;
    }
}

f32 func_00399088(f32 f0) {
    return f0;
}

struct S3991E4_arg0_3D0_1 { u8 unk0; PAD(1, 2); };
struct S3991E4_arg0_3D0 { PAD(0, 1); S3991E4_arg0_3D0_1 unk1[1]; };
struct S3991E4_arg0 { PAD(0, 0x3D0); S3991E4_arg0_3D0 unk3D0; };
u8 func_003991E4(S3991E4_arg0 *arg0, s32 arg1) {
    S3991E4_arg0_3D0 *value = &arg0->unk3D0;
    return value->unk1[arg1].unk0;
}

struct S3995B0_arg0_3E0_570 { s32 unk0; };
struct S3995B0_arg0_3E0 { PAD(0, 0x570); S3995B0_arg0_3E0_570 unk570; };
struct S3995B0_arg0 { PAD(0, 0x3E0); S3995B0_arg0_3E0 unk3E0; };
s32 func_003995B0(S3995B0_arg0 *arg0) {
    S3995B0_arg0_3E0 *value2 = &arg0->unk3E0;
    S3995B0_arg0_3E0_570 *value = &value2->unk570;
    return (u32)value->unk0 >> 0xD & 1;
}

struct S3995C8_arg0_3E0_610 { s32 unk0; };
struct S3995C8_arg0_3E0 { PAD(0, 0x610); S3995C8_arg0_3E0_610 unk610; };
struct S3995C8_arg0 { PAD(0, 0x3E0); S3995C8_arg0_3E0 unk3E0; };
s32 func_003995C8(S3995C8_arg0 *arg0) {
    S3995C8_arg0_3E0 *value2 = &arg0->unk3E0;
    S3995C8_arg0_3E0_610 *value = &value2->unk610;
    return (u32)value->unk0 >> 0xE & 1;
}

struct S3995E0_arg0_3E0_6B0 { s32 unk0; };
struct S3995E0_arg0_3E0 { PAD(0, 0x6B0); S3995E0_arg0_3E0_6B0 unk6B0; };
struct S3995E0_arg0 { PAD(0, 0x3E0); S3995E0_arg0_3E0 unk3E0; };
s32 func_003995E0(S3995E0_arg0 *arg0) {
    S3995E0_arg0_3E0 *value2 = &arg0->unk3E0;
    S3995E0_arg0_3E0_6B0 *value = &value2->unk6B0;
    return (u32)value->unk0 >> 0xF & 1;
}

s32 func_00399AE4(void *self, void *arg1) {
    return func_00399814(self, arg1, 0xD, 0x12);
}

s32 func_00399B04(void *self, void *arg1) {
    return func_00399814(self, arg1, 0xC, 0x11);
}

s32 func_00399B24(void *self, void *arg1) {
    return func_00399814(self, arg1, 0xB, 0x10);
}

s32 func_00399B44(void *self, void *arg1) {
    return func_00399814(self, arg1, 0xE, 0x13);
}

struct S399DA4_arg0_3E0_1B0 { s32 unk0; };
struct S399DA4_arg0_3E0 { PAD(0, 0x1B0); S399DA4_arg0_3E0_1B0 unk1B0; };
struct S399DA4_arg0 { PAD(0, 0x3E0); S399DA4_arg0_3E0 unk3E0; };
s32 func_00399DA4(S399DA4_arg0 *arg0) {
    S399DA4_arg0_3E0 *value2 = &arg0->unk3E0;
    S399DA4_arg0_3E0_1B0 *value = &value2->unk1B0;
    return (u32)value->unk0 >> 3 & 1;
}

struct S399E78 { PAD(0, 0x348); void *unk348; };
void func_00399E78(S399E78 *self, void *arg1) {
    func_003182AC(self->unk348, arg1);
}

struct S399E94 { PAD(0, 0x348); void *unk348; };
void func_00399E94(S399E94 *self) {
    func_003182C8(self->unk348);
}

struct S399F0C_8 : Virtuals<void, 2> { virtual void v3(s32); };
struct S399F0C { PAD(0, 8); S399F0C_8 *unk8; PAD(0xC, 0x100); s8 unk100; };
void func_00399F0C(S399F0C *self, u8 arg1, u8 arg2) {
    if (!arg1 && (self->unk100 & 2)) {
        self->unk8->v3(8);
    } else {
        if (arg1 && !(self->unk100 & 2)) {
            self->unk8->v3(9);
        }
    }
    if (!arg2 && (self->unk100 & 4)) {
        self->unk8->v3(10);
    } else {
        if (arg2 && !(self->unk100 & 4)) {
            self->unk8->v3(0xB);
        }
    }
}

struct S39A274 { PAD(0, 0x19); s8 unk19; };
void func_0039A274(S39A274 *self, u8 arg1) {
    self->unk19 = 1;
    func_0039A028(self, arg1);
}

struct S39A298 { PAD(0, 0x348); void *unk348; };
void func_0039A298(S39A298 *self) {
    func_00317ED4(self->unk348);
}

struct S39A2B4 { PAD(0, 0x348); void *unk348; };
s32 func_0039A2B4(S39A2B4 *self) {
    return func_003180D4(self->unk348);
}

struct S39A2D0 { PAD(0, 0x348); void *unk348; };
void func_0039A2D0(S39A2D0 *self, void *arg1, f32 f0) {
    func_00318168(self->unk348, arg1, f0);
}

struct S39A2EC { PAD(0, 0x348); void *unk348; };
void func_0039A2EC(S39A2EC *self) {
    func_00317A90(self->unk348, 1);
}

struct S39A618 { PAD(0, 0x101); s8 unk101; };
s32 func_0039A618(S39A618 *self, s32 arg1) {
    return self->unk101 & 1;
}

struct S39AAFC { PAD(0, 0x10); void *unk10; };
s32 func_0039AAFC(S39AAFC *self) {
    return func_004509FC(self->unk10, 0xE);
}

struct S39BF9C { PAD(0, 0x108); s32 unk108; };
void func_0039BF9C(S39BF9C *self, void *arg1, void *arg2, void *arg3, void *arg4) {
    func_00324480(arg1, arg3, arg4, 0, 0);
    func_00324600(arg1, 0, self->unk108);
    func_00324C24(arg1, arg2);
}

struct S39C008 { PAD(0, 0x158); s32 unk158; };
void func_0039C008(S39C008 *self, s32 arg1) {
    self->unk158 = (self->unk158 & -0x10) | (arg1 & 0xF);
}

struct S39C024 { PAD(0, 0x140); f32 unk140; f32 unk144; f32 unk148; f32 unk14C; };
void func_0039C024(S39C024 *self, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->unk140 = f0;
    self->unk144 = f1;
    self->unk148 = f2;
    self->unk14C = f3;
}

struct S39C220 { s32 unk0; };
bool func_0039C220(S39C220 *self) {
    return self->unk0 != 0;
}

struct S39CB90_arg1 { PAD(0, 0x9C); f32 unk9C; };
struct S39CB90_34 { s32 unk0; };
struct S39CB90 { PAD(0, 0x14); s32 unk14; PAD(0x18, 0x34); S39CB90_34 unk34; };
void func_0039CB90(S39CB90 *self, S39CB90_arg1 *arg1) {
    if (arg1->unk9C == 0.0f) {
        S39CB90_34 *value = &self->unk34;
        if (((u32)value->unk0 >> 0xB & 1) || ((u32)value->unk0 >> 0xD & 1) || ((u32)value->unk0 >> 0x15 & 1)) {
            func_0043BE4C(arg1, (void *)(self->unk14 + 0x90), 0.0f);
        }
    }
}

struct S39CDF8_arg0_34 { s32 unk0; };
struct S39CDF8_arg0_1040 { char unk0[1]; };
struct S39CDF8_arg0 {
    PAD(0, 0x34);
    S39CDF8_arg0_34 unk34;
    PAD(0x38, 0x1040);
    S39CDF8_arg0_1040 unk1040;
};
void func_0039CDF8(S39CDF8_arg0 *arg0) {
    S39CDF8_arg0_34 *value = &arg0->unk34;
    if (((u32)value->unk0 >> 0xB & 1) || ((u32)value->unk0 >> 0x13 & 1)) {
        func_00394368((S394368 *)((char *)arg0 + 4160), 1);
    } else {
        func_00394368((S394368 *)((char *)arg0 + 4160), 0);
    }
}

struct S39D258 { PAD(0, 0x101); s8 unk101; };
bool func_0039D258(S39D258 *self) {
    return !notEqual(self->unk101 & 2, 0);
}

struct S39DB5C { PAD(0, 2); s8 unk2; PAD(3, 0x70); s32 unk70[1]; };
void func_0039DB5C(S39DB5C *self) {
    self->unk2 = 0;
    for (s32 i = 0; i < 1; i++) {
        self->unk70[i] = 0;
    }
}

struct S39DB80 { s8 unk0; s8 unk1; };
S39DB80 *func_0039DB80(S39DB80 *self) {
    self->unk0 = 0;
    self->unk1 = 0;
    return self;
}

s32 func_0039DB90(s32 arg0) {
    return arg0 + 80;
}

struct S39DEA4 { PAD(0, 0x1440); void *unk1440; };
void func_0039DEA4(S39DEA4 *self, s32 arg1) {
    if (self) {
        self->unk1440 = D_006C9A9C;
        func_004AB258((char *)self + 0x10, 0x13, 0x110, (void *)func_005D5E9C, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_0039E3EC(void) {
    return D_006334C4;
}

struct S39E580 { PAD(0, 0x158); s8 unk158; };
void func_0039E580(S39E580 *self, u8 arg1) {
    self->unk158 = (self->unk158 & -0x11) | (arg1 & 1) << 4;
}

struct S39E5A4 { PAD(0, 0x158); s8 unk158; };
void func_0039E5A4(S39E5A4 *self, u8 arg1) {
    self->unk158 = (self->unk158 & -0x81) | (arg1 & 1) << 7;
}

s32 func_0039E5C8(s32 arg0) {
    return arg0 + 0x30;
}

s32 func_0039E5D0(s32 arg0) {
    return arg0 + 0xC0;
}

s32 func_0039E5D8(s32 arg0) {
    return arg0 + 0x70;
}

struct S39E5E0 { PAD(0, 0x159); s8 unk159; };
s32 func_0039E5E0(S39E5E0 *self) {
    return self->unk159 & 1;
}

struct S39E5EC { PAD(0, 0x2C); s32 unk2C; u8 unk30; };
void func_0039E5EC(S39E5EC *self) {
    writeLong(self->unk2C);
    writeByte(self->unk30);
}

s32 func_0039E78C(void) {
    return D_007193D8;
}

struct S39E85C_0r { PAD(0, 8); f32 unk8; };
s32 func_0039E85C(s32 arg0, s32 arg1, s32 arg2) {
    s32 value = 1;
    if (((S39E85C_0r *)func_00320080(arg2))->unk8 < D_00662040) {
        value = 0;
    }
    return value;
}

struct S39F124_local { char unk0[4]; };
void func_0039F124(void *self, void *arg1, u8 arg2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    S39F124_local local;
    func_0039F0A4(self, arg1, &local, arg2, f0, f1, f2, f3, f4, f5);
}

struct S39F144_local_4 { char unk0[1]; };
struct S39F144_local { PAD(0, 4); S39F144_local_4 unk4; PAD(5, 8); f32 unk8; };
f32 func_0039F144(u8 arg0, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    S39F144_local local;
    func_0039F0A4(&local, &local.unk4, &local.unk8, arg0, f0, f1, f2, f3, f4, f5);
    return local.unk8;
}

struct S39F2FC_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    s8 unk30;
    PAD(0x31, 0x34);
};
void func_0039F2FC(s32 arg0) {
    S39F2FC_local local;
    func_003EB70C(&local, D_007193DC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C9B1C;
    local.unk2C = -1;
    local.unk30 = 0;
    func_003F96C8(&local);
    local.unk2C = readLong();
    s8 value2 = readByte();
    s32 value = value2 != 0;
    local.unk20 = 1;
    local.unk30 = value;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, arg0, 0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_005D5E70(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

void func_005D5E9C(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

void func_005D5EC8(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

struct S5D5EF4 { PAD(0, 0x28); void *unk28; };
void func_005D5EF4(S5D5EF4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C9ABC;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D5F50 { PAD(0, 0x28); void *unk28; };
void func_005D5F50(S5D5F50 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D5FAC { PAD(0, 0x1440); void *unk1440; };
void func_005D5FAC(S5D5FAC *self, s32 arg1) {
    if (self) {
        self->unk1440 = D_006C9A9C;
        func_004AB258((char *)self + 0x10, 0x13, 0x110, (void *)func_005D5E9C, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D601C { PAD(0, 0x28); void *unk28; };
void func_005D601C(S5D601C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C9AE4;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
