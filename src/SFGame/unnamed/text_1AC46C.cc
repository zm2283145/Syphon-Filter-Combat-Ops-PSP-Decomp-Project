/* Part of an original object file of SFGame that starts at 0x1AC46C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_005EF064[];
extern char D_005EF07C[];
extern char D_005EF098[];
extern char D_005EF0B4[];
extern char D_005EF0D0[];
extern char D_005EF0EC[];
extern char D_0061F590[];
extern char D_0061F5A8[];
extern char D_0061F5C0[];
extern char D_0061F5D0[];
extern char D_0061F5FC[];
extern char D_0061F62C[];
extern s32 D_00657B08;
extern s32 D_00657B0C;
extern s32 D_00657B10;
extern s32 D_00657B14;
extern s32 D_00661AF0;
extern char D_0068B98C[];
extern char D_0068B9C4[];
extern char D_0068B9FC[];
extern char D_006A66A8[];
extern char D_006C51C4[];
extern char D_006EA360[];
extern void *D_006EC408;
extern char D_006F9FD0[];
extern char D_006F9FD4[];
extern char D_006FA1A0[];
extern char D_007026A8[];
extern s32 D_007026B4;
extern s32 D_007026B8;
extern char D_007026BC[];
extern s32 D_007026C0;
extern f32 D_007026CC;
struct S1AC590;
void func_001AC590(S1AC590 *self, s32 arg1);
struct S1AC834;
void func_001AC834(S1AC834 *self, s32 arg1);
struct S1AC998;
void func_001AC998(S1AC998 *self, s32 arg1);
void func_001ACAB4(s32 arg0);
void func_001ACB24(s32 arg0);
void func_001ACB94(s32 arg0);
void func_001ACC08(s32 arg0);
void func_001ADC64(s32, s32, f32, f32);
void func_001AF9C0(void *, f32);
void func_003118D0(void *, void *);
void func_003119E4(s32, f32, f32);
void func_00311A00(s32, f32, f32);
void func_00311A1C(s32, f32, f32, f32);
void func_00341B2C(void *, f32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);

char *func_001AC46C(void) {
    return D_0061F5FC;
}

struct S1AC478 { PAD(0, 0x28); void *unk28; };
void func_001AC478(S1AC478 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1AC4D4 { PAD(0, 0x2C); s32 unk2C; };
void func_001AC4D4(S1AC4D4 *self) {
    writeLong(self->unk2C);
}

struct S1AC590 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s32 unk2C; };
void func_001AC590(S1AC590 *self, s32 arg1) {
    self->unk2C = readLong();
    self->unk20 = 1;
    if (arg1) {
        ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
    }
}

s32 func_001AC654(void) {
    return D_007026B4;
}

struct S1AC71C { PAD(0, 0x28); void *unk28; };
void func_001AC71C(S1AC71C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1AC778 { PAD(0, 0x2C); s32 unk2C; };
void func_001AC778(S1AC778 *self) {
    writeLong(self->unk2C);
}

struct S1AC834 { PAD(0, 0x2C); s32 unk2C; };
void func_001AC834(S1AC834 *self, s32 arg1) {
    self->unk2C = readLong();
}

s32 func_001AC8B4(void) {
    return D_007026B8;
}

struct S1AC97C { PAD(0, 0x2C); void *unk2C; };
void func_001AC97C(S1AC97C *self) {
    func_003F919C(self->unk2C);
}

struct S1AC998 { PAD(0, 0x20); s32 unk20; };
void func_001AC998(S1AC998 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x2C);
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_001AC9EC(void) {
    return D_007026C0;
}

struct S1ACAB4_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_001ACAB4(s32 arg0) {
    S1ACAB4_local local;
    func_003EB70C(&local, D_006FA1A0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068B98C;
    func_003F96C8(&local);
    func_001AC590((S1AC590 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S1ACB24_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_001ACB24(s32 arg0) {
    S1ACB24_local local;
    func_003EB70C(&local, D_007026BC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068B9C4;
    func_003F96C8(&local);
    func_001AC834((S1AC834 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S1ACB94_local { PAD(0, 0x28); void *unk28; s32 unk2C; };
void func_001ACB94(s32 arg0) {
    S1ACB94_local local;
    func_003EB70C(&local, D_007026A8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068B9FC;
    local.unk2C = 0;
    func_003F96C8(&local);
    func_001AC998((S1AC998 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S1ACC08_local { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_001ACC08(s32 arg0) {
    S1ACC08_local local;
    func_003EB70C(&local, D_006F9FD0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C51C4;
    func_003F96C8(&local);
    local.unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, arg0, 0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_001ACC8C(void) {
    D_006EC408 = D_0061F62C;
    D_00657B08 = func_003F95A4((void *)func_001ACAB4, &D_007026B4, D_0061F590, 1);
    *(s32 *)D_006FA1A0 = (s32)D_0061F590;
    D_00657B0C = func_003F95A4((void *)func_001ACB24, &D_007026B8, D_0061F5A8, 1);
    *(s32 *)D_007026BC = (s32)D_0061F5A8;
    D_00657B10 = func_003F95A4((void *)func_001ACB94, &D_007026C0, D_0061F5C0, 1);
    *(s32 *)D_007026A8 = (s32)D_0061F5C0;
    D_00657B14 = func_003F95A4((void *)func_001ACC08, D_006F9FD4, D_0061F5D0, 1);
    *(s32 *)D_006F9FD0 = (s32)D_0061F5D0;
}

struct S1ACD88 { s32 unk0; };
S1ACD88 *func_001ACD88(S1ACD88 *self) {
    self->unk0 = -1;
    return self;
}

struct S1ACD98 { s32 unk0; };
S1ACD98 *func_001ACD98(S1ACD98 *self) {
    self->unk0 = -1;
    return self;
}

struct S1ACDA8 { s32 unk0; };
S1ACDA8 *func_001ACDA8(S1ACDA8 *self) {
    self->unk0 = -1;
    return self;
}

struct S1ACDB8 { s32 unk0; };
S1ACDB8 *func_001ACDB8(S1ACDB8 *self) {
    self->unk0 = -1;
    return self;
}

struct S1ACDF4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001ACDF4(S1ACDF4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001ACE10(void) {
    return 1;
}

void func_001ACE18(void) {}

void func_001ACE20(void) {}

s32 func_001ACE28(void) {
    return 1;
}

void func_001ACE30(void) {}

s32 func_001ACE38(void) {
    return 0;
}

s32 func_001ACE40(void) {
    return 0;
}

struct S1ACE48 { PAD(0, 0x2C); s8 unk2C; };
void func_001ACE48(S1ACE48 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S1ACE58 { PAD(0, 0x2C); s8 unk2C; };
void func_001ACE58(S1ACE58 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S1ACE6C { PAD(0, 0x2C); s8 unk2C; };
s32 func_001ACE6C(S1ACE6C *self) {
    return self->unk2C & 1;
}

s32 func_001ACE78(void) {
    return 0;
}

void func_001ACE80(void) {}

s32 func_001ACE88(void) {
    return 0;
}

s32 func_001ACE90(void) {
    return 0;
}

s32 func_001ACE98(void) {
    return 0;
}

s32 func_001ACEA0(void) {
    return 0;
}

s32 func_001ACEA8(void) {
    return 0;
}

s32 func_001ACEB0(void) {
    return 0;
}

s32 func_001ACEB8(void) {
    return 0;
}

void func_001ACEC0(void) {}

struct S1ACEC8 { PAD(0, 0x2D); s8 unk2D; };
void func_001ACEC8(S1ACEC8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S1ACF24 { PAD(0, 0x3C); s32 unk3C; };
void *func_001ACF24(S1ACF24 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S1ACF44_data { PAD(0, 0x14); };
struct S1ACF44 : Virtuals<S1ACF44_data, 51> { virtual void v52(); };
void func_001ACF44(S1ACF44 *self) {
    self->v52();
}

s32 func_001ACF70(void) {
    return 0;
}

struct S1ACF78_data { PAD(0, 0x14); };
struct S1ACF78 : Virtuals<S1ACF78_data, 55> { virtual void v56(s32, s32); };
void func_001ACF78(S1ACF78 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S1ACFA8_data { PAD(0, 0x14); };
struct S1ACFA8 : Virtuals<S1ACFA8_data, 62> { virtual void v63(s32); };
void func_001ACFA8(S1ACFA8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_001ACFD4(void) {
    return 0;
}

s32 func_001ACFDC(void) {
    return 0;
}

f32 func_001ACFE4(void) {
    return 1.0f;
}

s32 func_001ACFF0(void) {
    return 0;
}

s32 func_001ACFF8(void) {
    return 1;
}

s32 func_001AD000(void) {
    return 0;
}

f32 func_001AD008(void) {
    return 0.0f;
}

void func_001AD010(void) {}

s32 func_001AD018(void) {
    return -1;
}

s32 func_001AD020(void) {
    return 1;
}

struct S1AD028 { PAD(0, 0x20); f32 unk20; };
s32 func_001AD028(S1AD028 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_001AD048(void) {
    return 0.0f;
}

void func_001AD050(void) {}

void func_001AD058(void) {}

void func_001AD060(void) {}

void func_001AD068(void) {}

s32 func_001AD070(void) {
    return 0;
}

void func_001AD078(void) {}

void func_001AD080(void) {}

void func_001AD088(void) {}

void func_001AD090(void) {}

f32 func_001AD098(void) {
    return 0.0f;
}

f32 func_001AD0A0(void) {
    return 0.0f;
}

s32 func_001AD0A8(void) {
    return 1;
}

void func_001AD0B0(void) {}

void func_001AD0B8(void) {}

void func_001AD0C0(void) {}

void func_001AD0C8(void) {}

void func_001AD0D0(void) {}

void func_001AD0D8(void) {}

void func_001AD0E0(void) {}

void func_001AD0E8(void) {}

void func_001AD0F0(void) {}

void func_001AD0F8(void) {}

struct S1AD9A8_data { PAD(0, 0x14); };
struct S1AD9A8_table : Virtuals<S1AD9A8_data, 15> { virtual void v16(); };
struct S1AD9A8 : S1AD9A8_table { PAD(0x18, 0x2C); s8 unk2C; };
void func_001AD9A8(S1AD9A8 *self) {
    if (!(self->unk2C & 2)) {
        self->v16();
    }
}

void func_001B0204(void *self, f32 f0) {
    func_001AF9C0(self, f0);
    func_00341B2C(self, f0);
}

void func_001B02EC(s32 arg0, u8 arg1, f32 f0) {
    func_001ADC64(arg0, arg1, f0, D_007026CC);
}

void func_001B04AC(s32 arg0, f32 f0, f32 f1) {
    func_003119E4(arg0 + 0x160, f0, f1);
}

void func_001B04C8(s32 arg0, f32 f0, f32 f1) {
    func_00311A00(arg0 + 0x160, f0, f1);
}

void func_001B04E4(s32 arg0, f32 f0, f32 f1, f32 f2) {
    func_00311A1C(arg0 + 0x160, f0, f1, f2);
}

struct S1B0500_data { PAD(0, 0x14); };
struct S1B0500 : Virtuals<S1B0500_data, 17> { virtual void v18(f32); };
void func_001B0500(S1B0500 *self) {
    func_003118D0((char *)self + 0x160, 0);
    self->v18(0.0333f);
    func_003118D0((char *)self + 0x160, 0);
}

f32 func_001B069C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 f0) {
    return f0 * 0.017453292f;
}

struct S1B071C { vec4 unk0; };
struct S1B071C_arg1 { vec4 unk0; };
S1B071C *func_001B071C(S1B071C *self, S1B071C_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

s32 func_001B072C(s32 arg0) {
    return arg0;
}

s32 func_001B0734(s32 arg0) {
    return arg0 + 4;
}

s32 func_001B073C(s32 arg0) {
    return arg0 + 8;
}

struct S1B0744 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
S1B0744 *func_001B0744(S1B0744 *self, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->unk0 = f0;
    self->unk4 = f1;
    self->unk8 = f2;
    self->unkC = f3;
    return self;
}

struct S1B075C { f32 unk0; f32 unk4; f32 unk8; };
S1B075C *func_001B075C(S1B075C *self, f32 f0, f32 f1, f32 f2) {
    self->unk0 = f0;
    self->unk4 = f1;
    self->unk8 = f2;
    return self;
}

struct S1B0770 { f32 unk0; f32 unk4; f32 unk8; };
struct S1B0770_arg1 { f32 unk0; f32 unk4; f32 unk8; };
S1B0770 *func_001B0770(S1B0770 *self, S1B0770_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    return self;
}

char *func_005EF108(s32 arg0) {
    return D_005EF064;
}

char *func_005EF114(s32 arg0) {
    return D_005EF07C;
}

char *func_005EF120(s32 arg0) {
    return D_005EF098;
}

char *func_005EF12C(s32 arg0) {
    return D_005EF0B4;
}

char *func_005EF138(s32 arg0) {
    return D_005EF0D0;
}

char *func_005EF144(s32 arg0) {
    return D_005EF0EC;
}

}
