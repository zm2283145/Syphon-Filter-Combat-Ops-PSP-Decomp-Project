/* Part of an original object file of SFGame that starts at 0x04B424 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_00609EF8[];
extern char D_00609F20[];
extern char D_00609F30[];
extern char D_00609F40[];
extern char D_00609F54[];
extern char D_0060A04C[];
extern s32 D_00652A30;
extern s32 D_00661AF0;
extern char D_00678B78[];
extern char D_006A66A8[];
extern char D_006C2A80[];
extern char D_006EA360[];
extern void *D_006EC3F4;
extern void *D_006EC40C;
extern void *D_006EC410;
extern void *D_006EC414;
extern s32 D_006EC418;
extern s32 D_006EC420;
extern char D_006EC424[];
extern vec4 D_006EC430;
extern vec4 D_006EC440;
void func_0004B824(void);
struct S4E2E0;
void func_0004E2E0(S4E2E0 *self, s32 arg1);
void func_00312B9C(void *, f32, f32);
void func_00312CD0(s32, f32, f32);
void func_00312CF4(s32, f32, f32, f32);
void func_00342440(void *, void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);

char *func_0004B424(void) {
    return D_00609EF8;
}

struct S4B430 { PAD(0, 0x28); void *unk28; };
void func_0004B430(S4B430 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4B48C { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_0004B48C(S4B48C *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

s32 func_0004B754(void) {
    return D_006EC418;
}

void func_0004B89C(void) {
    D_006EC40C = D_00609F20;
    D_006EC410 = D_00609F30;
    D_006EC414 = D_00609F40;
    D_00652A30 = func_003F95A4((void *)func_0004B824, &D_006EC418, D_00609F54, 1);
    D_006EC3F4 = D_00609F54;
}

struct S4BB14 { PAD(0, 4); void *unk4; };
void func_0004BB14(S4BB14 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C2A80;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0004BB48(void) {}

void func_0004BB50(void) {}

s32 func_0004BB58(void) {
    return 0;
}

void func_0004BB60(void) {}

struct S4BB68 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0004BB68(S4BB68 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0004BB84(void) {
    return 1;
}

void func_0004BB8C(void) {}

void func_0004BB94(void) {}

s32 func_0004BB9C(void) {
    return 1;
}

void func_0004BBA4(void) {}

s32 func_0004BBAC(void) {
    return 0;
}

s32 func_0004BBB4(void) {
    return 0;
}

struct S4BBBC { PAD(0, 0x2C); s8 unk2C; };
void func_0004BBBC(S4BBBC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S4BBCC { PAD(0, 0x2C); s8 unk2C; };
void func_0004BBCC(S4BBCC *self) {
    self->unk2C = self->unk2C & -2;
}

struct S4BBE0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0004BBE0(S4BBE0 *self) {
    return self->unk2C & 1;
}

s32 func_0004BBEC(void) {
    return 0;
}

void func_0004BBF4(void) {}

s32 func_0004BBFC(void) {
    return 0;
}

s32 func_0004BC04(void) {
    return 0;
}

s32 func_0004BC0C(void) {
    return 0;
}

s32 func_0004BC14(void) {
    return 0;
}

s32 func_0004BC1C(void) {
    return 0;
}

s32 func_0004BC24(void) {
    return 0;
}

s32 func_0004BC2C(void) {
    return 0;
}

void func_0004BC34(void) {}

struct S4BC3C { PAD(0, 0x2D); s8 unk2D; };
void func_0004BC3C(S4BC3C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S4BC98 { PAD(0, 0x3C); s32 unk3C; };
void *func_0004BC98(S4BC98 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S4BCB8_data { PAD(0, 0x14); };
struct S4BCB8 : Virtuals<S4BCB8_data, 51> { virtual void v52(); };
void func_0004BCB8(S4BCB8 *self) {
    self->v52();
}

s32 func_0004BCE4(void) {
    return 0;
}

struct S4BCEC_data { PAD(0, 0x14); };
struct S4BCEC : Virtuals<S4BCEC_data, 55> { virtual void v56(s32, s32); };
void func_0004BCEC(S4BCEC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S4BD1C_data { PAD(0, 0x14); };
struct S4BD1C : Virtuals<S4BD1C_data, 62> { virtual void v63(s32); };
void func_0004BD1C(S4BD1C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0004BD48(void) {
    return 0;
}

s32 func_0004BD50(void) {
    return 0;
}

f32 func_0004BD58(void) {
    return 1.0f;
}

s32 func_0004BD64(void) {
    return 0;
}

s32 func_0004BD6C(void) {
    return 1;
}

s32 func_0004BD74(void) {
    return 0;
}

f32 func_0004BD7C(void) {
    return 0.0f;
}

void func_0004BD84(void) {}

s32 func_0004BD8C(void) {
    return -1;
}

s32 func_0004BD94(void) {
    return 1;
}

struct S4BD9C { PAD(0, 0x20); f32 unk20; };
s32 func_0004BD9C(S4BD9C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0004BDBC(void) {
    return 0.0f;
}

void func_0004BDC4(void) {}

void func_0004BDCC(void) {}

void func_0004BDD4(void) {}

void func_0004BDDC(void) {}

s32 func_0004BDE4(void) {
    return 0;
}

void func_0004BDEC(void) {}

void func_0004BDF4(void) {}

void func_0004BEE0(void) {}

void func_0004BEE8(void) {}

struct S4BEF0 { PAD(0, 0x78); f32 unk78; };
f32 func_0004BEF0(S4BEF0 *self) {
    return self->unk78;
}

struct S4BEF8 { PAD(0, 0x7C); f32 unk7C; };
f32 func_0004BEF8(S4BEF8 *self) {
    return self->unk7C;
}

struct S4BF00 { PAD(0, 0x80); s8 unk80; };
bool func_0004BF00(S4BF00 *self) {
    return (self->unk80 & 2) != 0;
}

struct S4C460_arg1 { vec4 unk0; };
void func_0004C460(s32 arg0, S4C460_arg1 *arg1) {
    arg1->unk0 = D_006EC430;
}

struct S4C470_arg1 { vec4 unk0; };
void func_0004C470(s32 arg0, S4C470_arg1 *arg1) {
    arg1->unk0 = D_006EC440;
}

void func_0004CA34(void) {}

void func_0004CA3C(void) {}

struct S4CA44_arg1 { f32 unk0; };
struct S4CA44_arg3 { f32 unk0; };
struct S4CA44_arg2 { f32 unk0; };
void func_0004CA44(s32 arg0, S4CA44_arg1 *arg1, S4CA44_arg2 *arg2, S4CA44_arg3 *arg3, f32 f0) {
    arg1->unk0 = (arg3->unk0 - arg2->unk0) * f0;
}

f32 func_0004CA5C(void) {
    return 0.0f;
}

f32 func_0004CA64(void) {
    return 0.0f;
}

struct S4CA6C_arg1 { f32 unk0; };
bool func_0004CA6C(s32 arg0, S4CA6C_arg1 *arg1) {
    return arg1->unk0 == 0.0f;
}

struct S4CA90_arg1 { f32 unk0; };
void func_0004CA90(s32 arg0, S4CA90_arg1 *arg1, f32 f0) {
    if (arg1->unk0 < -f0) {
        arg1->unk0 = -f0;
    } else {
        if (!(arg1->unk0 <= f0)) {
            arg1->unk0 = f0;
        }
    }
}

char *func_0004CACC(void) {
    return D_0060A04C;
}

struct S4DBB0 { PAD(0, 0x28); void *unk28; };
void func_0004DBB0(S4DBB0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0004E218(void *self, void *arg1) {
    func_00342440(self, arg1);
}

struct S4E264 { PAD(0, 0x1F1); s8 unk1F1; };
void func_0004E264(S4E264 *self) {
    self->unk1F1 = 1;
}

void func_0004E270(s32 arg0, f32 f0, f32 f1) {
    func_00312B9C((void *)(arg0 + 0xDB0), f0, f1);
}

void func_0004E28C(s32 arg0, f32 f0, f32 f1) {
    func_00312CD0(arg0 + 0xDB0, f0, f1);
}

void func_0004E2A8(s32 arg0, f32 f0, f32 f1, f32 f2) {
    func_00312CF4(arg0 + 0xDB0, f0, f1, f2);
}

struct S4E2C4 { PAD(0, 0x2C); void *unk2C; };
void func_0004E2C4(S4E2C4 *self) {
    func_003F919C(self->unk2C);
}

struct S4E2E0 { PAD(0, 0x20); s32 unk20; };
void func_0004E2E0(S4E2E0 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x2C);
    self->unk20 = 1;
    if (arg1) {
        ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
    }
}

s32 func_0004E338(void) {
    return D_006EC420;
}

struct S4E400_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_0004E400(s32 arg0) {
    S4E400_local local;
    func_003EB70C(&local, D_006EC424);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00678B78;
    func_003F96C8(&local);
    func_0004E2E0((S4E2E0 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

}
