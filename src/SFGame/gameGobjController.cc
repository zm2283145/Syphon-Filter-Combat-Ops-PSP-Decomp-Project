/* SFGame/gameGobjController.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct P673AB0 : Virtuals<void, 21> { virtual void v22(s32); };

extern char D_005EE194[];
extern char D_005EE1B8[];
extern char D_005EE1D8[];
extern char D_005EE208[];
extern char D_005EE234[];
extern char D_005EE260[];
extern char D_005EE28C[];
extern char D_005EE2B8[];
extern char D_005EE2E8[];
extern char D_005EE318[];
extern char D_005EE348[];
extern char D_005EE374[];
extern char D_005EE3A0[];
extern char D_005EE3C4[];
extern char D_005EE3E8[];
extern char D_005EE40C[];
extern char D_005EE42C[];
extern char D_005EE44C[];
extern char D_0060B0C8[];
extern char D_0060B0E8[];
extern char D_0060B108[];
extern s32 D_00661AF0;
extern P673AB0 *D_00673AB0;
extern char D_0067ABCC[];
extern char D_0067AD74[];
extern char D_006A66A8[];
extern s32 D_006EEF7C;
extern s32 D_006EEF84;
extern char D_006EEF88[];
void func_00060CE0(void *, s32);
void func_00344690(void *);
void func_00344704(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);

struct S60268 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00060268(S60268 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00060284(void) {
    return 0;
}

s32 func_0006028C(void) {
    return 1;
}

void func_00060294(void) {}

void func_0006029C(void) {}

void func_000602A4(void) {}

void func_000602AC(void) {}

s32 func_000602B4(void) {
    return 1;
}

void func_000602BC(void) {}

void func_000602C4(void) {}

void func_000602CC(void) {}

void func_000602D4(void) {}

s32 func_000602DC(void) {
    return 0;
}

s32 func_000602E4(void) {
    return 0;
}

f32 func_000602EC(void) {
    return 0.5f;
}

f32 func_000602F8(void) {
    return 3.0f;
}

f32 func_00060304(void) {
    return 1.0f;
}

s32 func_00060310(void) {
    return 1;
}

s32 func_00060318(void) {
    return -1;
}

void func_00060320(void) {}

void func_00060328(void) {}

void func_00060330(void) {}

void func_00060338(void) {}

s32 func_00060348(void) {
    return 0;
}

s32 func_00060350(void) {
    return 0;
}

s32 func_00060358(void) {
    return 0;
}

void func_00060360(void) {}

void func_00060368(void) {}

s32 func_00060370(void) {
    return 0;
}

char *func_00060378(void) {
    return D_0060B108;
}

struct S60384 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x30); f32 unk30; s32 unk34; s32 unk38; };
S60384 *func_00060384(S60384 *self) {
    func_00344690(self);
    self->unk14 = D_0067ABCC;
    self->unk30 = 1.0f;
    self->unk34 = -1;
    self->unk38 = 0;
    return self;
}

struct S603D0 { PAD(0, 0x14); void *unk14; };
void func_000603D0(S603D0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067ABCC;
        func_00344704(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S6042C { PAD(0, 0x28); f32 unk28; };
void func_0006042C(S6042C *self, f32 f0) {
    f32 value = self->unk28;
    if (!(value <= 0.0f)) {
        self->unk28 = value - f0;
        if (value - f0 < 0.0f) {
            self->unk28 = 0.0f;
        }
    }
}

void func_000604EC(void) {}

struct S605DC_2C_data { PAD(0, 0x14); };
struct S605DC_2C : Virtuals<S605DC_2C_data, 88> { virtual void v89(s32); };
struct S605DC { PAD(0, 0x2C); S605DC_2C *unk2C; };
void func_000605DC(S605DC *self, s32 arg1) {
    self->unk2C->v89(arg1);
}

struct S6060C_2C_data { PAD(0, 0x14); };
struct S6060C_2C : Virtuals<S6060C_2C_data, 87> { virtual void v88(s32); };
struct S6060C { PAD(0, 0x2C); S6060C_2C *unk2C; };
void func_0006060C(S6060C *self, s32 arg1) {
    self->unk2C->v88(arg1);
}

struct S607A4 { PAD(0, 0x28); void *unk28; };
void func_000607A4(S607A4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S60800 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_00060800(S60800 *self) {
    writeLong(self->unk30);
    writeLong(self->unk2C);
}

s32 func_00060A90(void) {
    return D_006EEF7C;
}

struct S60B60 { PAD(0, 0x28); void *unk28; };
void func_00060B60(S60B60 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S60BBC { PAD(0, 0x2C); s32 unk2C; };
void func_00060BBC(S60BBC *self) {
    writeLong(self->unk2C);
}

void func_00060C78(s32 arg0, s32 arg1) {
    D_00673AB0->v22(arg0);
    ((void (*)(s32, s32, s32))D_00661AF0)(arg0, arg1, 0);
}

s32 func_00060DCC(void) {
    return D_006EEF84;
}

struct S60F2C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_00060F2C(s32 arg0) {
    S60F2C_local local;
    func_003EB70C(&local, D_006EEF88);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0067AD74;
    func_003F96C8(&local);
    func_00060CE0(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

char *func_005EE470(void) {
    return D_0060B0C8;
}

char *func_005EE47C(void) {
    return D_0060B0E8;
}

char *func_005EE488(s32 arg0) {
    return D_005EE194;
}

char *func_005EE494(s32 arg0) {
    return D_005EE1B8;
}

char *func_005EE4A0(s32 arg0) {
    return D_005EE1D8;
}

char *func_005EE4AC(s32 arg0) {
    return D_005EE208;
}

char *func_005EE4B8(s32 arg0) {
    return D_005EE234;
}

char *func_005EE4C4(s32 arg0) {
    return D_005EE260;
}

char *func_005EE4D0(s32 arg0) {
    return D_005EE28C;
}

char *func_005EE4DC(s32 arg0) {
    return D_005EE2B8;
}

char *func_005EE4E8(s32 arg0) {
    return D_005EE2E8;
}

char *func_005EE4F4(s32 arg0) {
    return D_005EE318;
}

char *func_005EE500(s32 arg0) {
    return D_005EE348;
}

char *func_005EE50C(s32 arg0) {
    return D_005EE374;
}

char *func_005EE518(s32 arg0) {
    return D_005EE3A0;
}

char *func_005EE524(s32 arg0) {
    return D_005EE3C4;
}

char *func_005EE530(s32 arg0) {
    return D_005EE3E8;
}

char *func_005EE53C(s32 arg0) {
    return D_005EE40C;
}

char *func_005EE548(s32 arg0) {
    return D_005EE42C;
}

char *func_005EE554(s32 arg0) {
    return D_005EE44C;
}

}
