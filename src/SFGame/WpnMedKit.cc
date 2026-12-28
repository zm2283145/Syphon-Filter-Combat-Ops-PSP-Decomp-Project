/* SFGame/WpnMedKit.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_00627158[];
extern char D_00627160[];
extern char D_00627190[];
extern char D_006271C4[];
extern s32 D_00661AF0;
extern s32 D_006787E4;
extern char D_00692C60[];
extern char D_006949A0[];
extern char D_00694BA8[];
extern char D_00694BE0[];
extern char D_006A66A8[];
extern s32 D_00715900;
extern char D_00715904[];
extern s32 D_00715908;
extern char D_0071590C[];
void func_001A2C88(s32, void *, s32, s32, s32, s32, s32, s32);
void func_00259558(void *, s32);
void func_00266CC8(void *);
void func_00267334(void *, void *, void *);
struct S2680E4;
void func_002680E4(S2680E4 *self, s32 arg1);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
s32 func_003EB3C0(s32);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);
void func_0045CC18(s32, s32, void *, ...);

struct S266780_0 { PAD(0, 0xB8); s32 unkB8; };
struct S266780 { S266780_0 *unk0; };
void func_00266780(S266780 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558(self, arg1);
    }
}

s32 func_002667B8(void) {
    return 0;
}

void func_002667C0(void) {}

s32 func_002667C8(void) {
    return 0;
}

s32 func_002667D0(void) {
    return 0;
}

s32 func_002667D8(void) {
    return 0;
}

void func_002667E0(void) {}

s32 func_002667E8(void) {
    return 1;
}

s32 func_002667F0(void) {
    return 1;
}

s32 func_002667F8(void) {
    return 0;
}

s32 func_00266800(void) {
    return 0;
}

s32 func_00266808(void) {
    return 0;
}

s32 func_00266810(void) {
    return 0;
}

s32 func_00266818(void) {
    return 0;
}

s32 func_00266820(void) {
    return 0;
}

s32 func_00266828(void) {
    return 0;
}

s32 func_00266830(void) {
    return 0;
}

s32 func_00266838(void) {
    return 0;
}

s32 func_00266840(void) {
    return 0;
}

s32 func_00266848(void) {
    return 0;
}

s32 func_00266850(void) {
    return 0;
}

void func_00266858(void) {}

s32 func_00266860(void) {
    return 0;
}

s32 func_00266868(void) {
    return 0;
}

s32 func_00266870(void) {
    return 0;
}

void func_00266878(void) {}

s32 func_00266880(void) {
    return 0;
}

void func_00266888(void) {}

s32 func_00266890(void) {
    return 0;
}

s32 func_00266898(void) {
    return 0;
}

void func_002668A0(void) {}

void func_002668A8(void) {}

s32 func_002668B0(void) {
    return 0;
}

s32 func_002668B8(void) {
    return 0;
}

void func_002668C0(void) {}

void func_002668C8(void) {}

s32 func_002668D0(void) {
    return 0;
}

s32 func_002668D8(void) {
    return 0;
}

void func_002668E0(void) {}

struct S2668E8_data { PAD(0, 0xC); };
struct S2668E8 : Virtuals<S2668E8_data, 55> { virtual void v56(s32); };
void func_002668E8(S2668E8 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_00266914(void) {
    return 0;
}

f32 func_0026691C(void) {
    return 0.0f;
}

void func_00266924(void) {}

char *func_0026692C(void) {
    return D_00627158;
}

struct S266938 { s32 unk0; };
S266938 *func_00266938(S266938 *self, s32 arg1) {
    self->unk0 = arg1;
    return self;
}

void func_00266944(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    func_001A2C88(D_006787E4, arg1, arg2, arg3, 0, 0, 0, 0);
}

struct S266C1C { PAD(0, 0xC); void *unkC; void *unk10; };
void func_00266C1C(S266C1C *self, s32 arg1) {
    if (self) {
        self->unkC = D_006949A0;
        func_003EAB58(D_00627160, 0xD9);
        if (self->unk10) {
            func_003EAF08(self->unk10);
        }
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S26720C { PAD(0, 0x14); f32 unk14; };
void func_0026720C(S26720C *self, f32 f0) {
    f32 value;
    if (!(self->unk14 <= 0.0f)) {
        value = self->unk14 - f0;
    } else {
        value = 0.0f;
    }
    self->unk14 = value;
    func_00266CC8(self);
}

struct S267248 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    void *unk38;
};
struct S267248_arg3 { s32 unk0; };
S267248 *func_00267248(S267248 *self, s32 arg1, s32 arg2, S267248_arg3 *arg3) {
    func_003EB70C(self, D_00715904);
    self->unk28 = D_00694BA8;
    self->unk2C = arg1;
    self->unk30 = arg2;
    if (arg3) {
        self->unk34 = ((u32)(arg3->unk0 & 0x7F000000) >> 0x18) - 1;
    }
    self->unk38 = arg3;
    self->unk1C = 0x40;
    return self;
}

struct S2672D8 { PAD(0, 0x28); void *unk28; };
void func_002672D8(S2672D8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00267B04(void) {
    return 1;
}

s32 func_00267B0C(void) {
    return 0;
}

s32 func_00267B14(void) {
    return 0;
}

struct S267B1C_10 { s32 unk0; };
struct S267B1C { PAD(0, 0x10); S267B1C_10 *unk10; };
s32 func_00267B1C(S267B1C *self) {
    return self->unk10->unk0;
}

struct S267B28_10 { s32 unk0; };
struct S267B28 { PAD(0, 0x10); S267B28_10 *unk10; };
void func_00267B28(S267B28 *self, s32 arg1) {
    self->unk10->unk0 = self->unk10->unk0 + arg1;
}

struct S267B3C_0 { PAD(0, 0x100); s32 unk100; };
struct S267B3C_data { S267B3C_0 *unk0; PAD(4, 0xC); };
struct S267B3C : Virtuals<S267B3C_data, 49> { virtual s32 v50(); };
void func_00267B3C(S267B3C *self, s32 arg1) {
    s32 value = self->v50();
    func_0045CC18(arg1, 0x18, D_00627190, (s32)((f32)value / (f32)self->unk0->unk100 * 100.0f));
}

struct S267BC4_10 { s32 unk0; };
struct S267BC4 { PAD(0, 0x10); S267BC4_10 *unk10; };
void func_00267BC4(S267BC4 *self, void *arg1) {
    func_003EB180(arg1, self->unk10->unk0);
}

struct S267BE8_10 { s32 unk0; };
struct S267BE8 { PAD(0, 0x10); S267BE8_10 *unk10; };
void func_00267BE8(S267BE8 *self, s32 arg1) {
    self->unk10->unk0 = func_003EB3C0(arg1);
}

struct S267C18 { PAD(0, 0x10); void *unk10; };
void func_00267C18(S267C18 *self, void *arg1, void *arg2) {
    func_00267334(self->unk10, arg1, arg2);
}

struct S267C34 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
S267C34 *func_00267C34(S267C34 *self) {
    func_003EB70C(self, D_00715904);
    self->unk28 = D_00694BA8;
    self->unk2C = 0;
    self->unk30 = -1;
    self->unk34 = -1;
    self->unk38 = 0;
    return self;
}

struct S267C84 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; void *unk38; };
void func_00267C84(S267C84 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    func_003F919C(self->unk38);
}

s32 func_00267EC0(void) {
    return D_00715900;
}

struct S267FA0 { PAD(0, 0x28); void *unk28; };
void func_00267FA0(S267FA0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S267FFC { PAD(0, 0x2C); void *unk2C; void *unk30; s32 unk34; };
void func_00267FFC(S267FFC *self) {
    func_003F919C(self->unk2C);
    func_003F919C(self->unk30);
    writeLong(self->unk34);
}

struct S2680E4 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x34); s32 unk34; };
void func_002680E4(S2680E4 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x2C);
    func_003F90E8((char *)self + 0x30);
    self->unk34 = readLong();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_002681BC(void) {
    return D_00715908;
}

struct S268294_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
void func_00268294(s32 arg0) {
    S268294_local local;
    func_003EB70C(&local, D_0071590C);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00694BE0;
    func_003F96C8(&local);
    func_002680E4((S2680E4 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

s32 func_002687A4(void) {
    return 0;
}

void func_002687AC(void) {}

s32 func_002687B4(void) {
    return 0;
}

s32 func_002687BC(void) {
    return 1;
}

s32 func_002687C4(void) {
    return 0;
}

void func_002687CC(void) {}

char *func_006049D4(s32 arg0) {
    return D_006271C4;
}

}
