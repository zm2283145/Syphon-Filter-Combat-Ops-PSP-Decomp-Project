/* SFGame/SKATgame.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G6E4AF0_110 { PAD(0, 0x30); u8 unk30; };
struct G6E4AF0 { PAD(0, 0x110); G6E4AF0_110 *unk110; };
struct P6738D4 { PAD(0, 0xF0); void *unkF0; };

extern char D_006220D8[];
extern char D_006220E8[];
extern char D_00622134[];
extern char D_00622168[];
extern char D_00622200[];
extern char D_00622210[];
extern char D_006222BC[];
extern char D_006222C8[];
extern char D_006222D0[];
extern char D_00622378[];
extern s32 D_0065E0A0;
extern char D_0065E0A8[];
extern s32 D_0065E6C0;
extern char D_0065E6C4[];
extern s32 D_00661AF0;
extern s32 D_0066DC14;
extern P6738D4 *D_006738D4;
extern void *D_006787DC;
extern char D_0068F148[];
extern char D_0068F1A8[];
extern char D_0068F1E0[];
extern char D_0068F200[];
extern char D_006A66A8[];
extern char D_006C6E0C[];
extern char D_006C6E48[];
extern char D_006C6E58[];
extern G6E4AF0 D_006E4AF0;
extern s32 D_00711F88;
extern char D_00711F8C[];
extern char D_00711F90[];
extern void *D_00711F94;
extern s32 D_00711F98;
extern char D_00711F9C[];
struct S204698;
S204698 *func_00204698(S204698 *self);
struct S204BF0;
void func_00204BF0(S204BF0 *self, s32 arg1);
void func_00204F2C(s32 arg0);
void func_002052B0(void *);
void func_00205B18(void *, s32, s32);
void func_00205D0C(void *);
void func_00206CC0(void *, s32, s32);
struct S20731C;
void func_0020731C(S20731C *self, s32 arg1);
s32 func_00207504(void);
void func_00207510(s32 arg0);
void func_00207AEC(void *);
void func_003CFFF8(void *);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_004A96E0(void *);
void func_004C710C(s32, void *);
struct S5CBDAC_arg1;
void func_005CBDAC(s32 arg0, S5CBDAC_arg1 *arg1);
void func_005CBDF8(void *);
struct S5CBE80;
void func_005CBE80(S5CBE80 *self, s32 arg1);

char *func_0020468C(void) {
    return D_006220E8;
}

struct S204698 {
    PAD(0, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    f32 unk40;
};
S204698 *func_00204698(S204698 *self) {
    func_003EB70C(self, D_00711F8C);
    self->unk28 = D_0068F148;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk34 = 0;
    self->unk38 = 0;
    self->unk3C = 0;
    self->unk40 = 0.0f;
    return self;
}

struct S2046F0 {
    PAD(0, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    f32 unk40;
};
S2046F0 *func_002046F0(S2046F0 *self, s32 arg1, s32 arg2, s32 arg3, f32 f0) {
    func_003EB70C(self, D_00711F8C);
    self->unk28 = D_0068F148;
    self->unk2C = 1;
    self->unk30 = 0;
    self->unk34 = arg2;
    self->unk38 = arg1;
    self->unk3C = arg3;
    self->unk40 = f0;
    return self;
}

struct S204778 {
    PAD(0, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    f32 unk40;
};
S204778 *func_00204778(S204778 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_003EB70C(self, D_00711F8C);
    self->unk28 = D_0068F148;
    self->unk2C = 2;
    self->unk30 = arg2;
    self->unk34 = arg1;
    self->unk38 = 0;
    self->unk3C = arg3;
    self->unk40 = 0.0f;
    return self;
}

struct S2047F8 {
    PAD(0, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    f32 unk40;
};
S2047F8 *func_002047F8(S2047F8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003EB70C(self, D_00711F8C);
    self->unk28 = D_0068F148;
    self->unk2C = 3;
    self->unk30 = arg2;
    self->unk34 = arg1;
    self->unk38 = arg3;
    self->unk3C = arg4;
    self->unk40 = 0.0f;
    return self;
}

struct S204884 { PAD(0, 0x28); void *unk28; };
void func_00204884(S204884 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2048E0 {
    PAD(0, 0x2C);
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    void *unk38;
    void *unk3C;
    f32 unk40;
};
void func_002048E0(S2048E0 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    func_003F919C(self->unk38);
    func_003F919C(self->unk3C);
    writeFloat(self->unk40);
}

struct S204BF0 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    PAD(0x38, 0x40);
    f32 unk40;
};
void func_00204BF0(S204BF0 *self, s32 arg1) {
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk34 = readLong();
    func_003F90E8((char *)self + 0x38);
    func_003F90E8((char *)self + 60);
    self->unk40 = readFloat();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_00204E3C(void) {
    return D_00711F88;
}

struct S204F2C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x48); };
void func_00204F2C(s32 arg0) {
    S204F2C_local local;
    (void)func_00204698((S204698 *)&local);
    func_003F96C8(&local);
    func_00204BF0((S204BF0 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00204F80(void) {
    D_0065E0A0 = func_003F95A4((void *)func_00204F2C, &D_00711F88, D_006220D8, 1);
    *(s32 *)D_00711F8C = (s32)D_006220D8;
}

char *func_00204FD0(void) {
    return D_00622134;
}

struct S204FDC { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
S204FDC *func_00204FDC(S204FDC *self, s32 arg1, s32 arg2) {
    func_003EB70C(self, D_00711F90);
    self->unk28 = D_006C6E0C;
    self->unk2C = 1;
    self->unk30 = arg2;
    self->unk34 = arg1;
    self->unk38 = 0;
    return self;
}

struct S205044 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
S205044 *func_00205044(S205044 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_003EB70C(self, D_00711F90);
    self->unk28 = D_006C6E0C;
    self->unk2C = 2;
    self->unk30 = arg2;
    self->unk34 = arg1;
    self->unk38 = arg3;
    return self;
}

struct S2050B8 { PAD(0, 0x28); void *unk28; };
void func_002050B8(S2050B8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C6E0C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002051E8(void) {
    *(s32 *)D_00711F90 = (s32)D_00622168;
}

void func_002051FC(void) {}

void func_00205204(void) {}

s32 func_0020520C(void) {
    return 0;
}

void func_00205214(s32 arg0) {}

s32 func_0020521C(void) {
    return 0;
}

char *func_00205224(void) {
    return D_006222BC;
}

char *func_00205230(void) {
    return D_006222C8;
}

struct S20523C { void *unk0; };
void func_0020523C(S20523C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C6E48;
        D_006787DC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S205278 { PAD(0, 0x14); s32 unk14; s32 unk18; };
S205278 *func_00205278(S205278 *self) {
    func_0045D500((char *)self + 8);
    self->unk18 = -2;
    self->unk14 = 0;
    return self;
}

struct S2055E4 { PAD(0, 0xC); void *unkC; u8 unk10; PAD(0x11, 0x12); u8 unk12; };
void func_002055E4(S2055E4 *self) {
    if (self->unk10 && self->unk12 && self->unkC) {
        func_00207AEC(self->unkC);
    }
}

struct S205EB4_C_data { PAD(0, 0x224); };
struct S205EB4_C : Virtuals<S205EB4_C_data, 0> { virtual void v1(s32); };
struct S205EB4 { PAD(0, 0xC); S205EB4_C *unkC; };
void func_00205EB4(S205EB4 *self) {
    if (self->unkC) {
        func_003EAB58(D_006222D0, 0x133);
        S205EB4_C *value = self->unkC;
        if (value) {
            value->v1(3);
        }
        self->unkC = 0;
    }
}

void func_00205F18(void *self, s32 arg1) {
    func_00205D0C(self);
    func_00205B18(self, arg1, 1);
}

void func_002060E4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {}

void func_002060EC(s32 arg0) {}

struct S2060F4 { PAD(0, 0x28); void *unk28; };
void func_002060F4(S2060F4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S20622C { PAD(0, 0x60C); s32 unk60C; };
void func_0020622C(S20622C *self) {
    self->unk60C = func_00207504() + 250;
}

struct S206948 { PAD(0, 0x28); void *unk28; };
void func_00206948(S206948 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C6E58;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S206A44 { PAD(0, 0x5FC); s32 unk5FC; s32 unk600; };
void func_00206A44(S206A44 *self, u8 arg1) {
    if (arg1) {
        func_004C710C(0, (char *)self + 0x5E4);
    } else {
        s32 value = self->unk600;
        if ((u32)value < (u32)(func_00207504() - self->unk5FC)) {
            func_004C710C(0, 0);
        }
    }
}

struct S206AAC { PAD(0, 0x5FC); s32 unk5FC; };
void func_00206AAC(S206AAC *self) {
    self->unk5FC = func_00207504();
}

void func_00206AD4(s32 arg0, s32 arg1) {}

struct S206B78 { PAD(0, 0x11); s8 unk11; };
void func_00206B78(S206B78 *self) {
    self->unk11 = 1;
}

struct S206D1C { PAD(0, 4); s32 unk4; };
void func_00206D1C(S206D1C *self) {
    self->unk4 = func_00207504();
}

u8 func_00207074(s32 arg0) {
    return D_006E4AF0.unk110->unk30;
}

void func_00207088(s32 arg0, s32 arg1) {}

void func_00207090(s32 arg0, s32 arg1) {}

struct S207098 { PAD(0, 0x12); s8 unk12; };
void func_00207098(S207098 *self) {
    if (notEqual((s32)D_006738D4, 0)) {
        func_003CFFF8(D_006738D4->unkF0);
    }
    self->unk12 = 0;
}

struct S2070DC { PAD(0, 0x12); s8 unk12; };
void func_002070DC(S2070DC *self) {
    self->unk12 = 1;
}

struct S2071AC { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_002071AC(S2071AC *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

struct S20731C { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_0020731C(S20731C *self, s32 arg1) {
    self->unk2C = readLong();
    s32 value = readLong();
    self->unk30 = value;
    func_00206CC0(D_006787DC, self->unk2C, value);
}

s32 func_00207434(void) {
    return D_00711F98;
}

s32 func_00207504(void) {
    return D_0066DC14;
}

struct S207510_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_00207510(s32 arg0) {
    S207510_local local;
    func_003EB70C(&local, D_00711F9C);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068F1A8;
    func_003F96C8(&local);
    func_0020731C((S20731C *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00207580(void) {
    func_002052B0(D_0065E0A8);
    func_004A96E0(D_0065E6C4);
    D_00711F94 = D_00622200;
    D_0065E6C0 = func_003F95A4((void *)func_00207510, &D_00711F98, D_00622210, 1);
    *(s32 *)D_00711F9C = (s32)D_00622210;
}

void func_002075F8(void) {}

void func_00207600(void) {}

s32 func_00207608(void) {
    return 0;
}

void func_005CB980(void *arg0, s32 arg1) {
    if (arg0) {
        func_0045D2C8((char *)arg0 + 8, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S5CBA14 { PAD(0, 8); s32 unk8; s32 unkC; };
void func_005CBA14(S5CBA14 *self) {
    self->unk8 = -1;
    self->unkC = 0;
}

struct S5CBDAC_arg1 { s32 unk0; };
void func_005CBDAC(s32 arg0, S5CBDAC_arg1 *arg1) {
    if (arg1->unk0) {
        func_005CBDAC(arg0, (S5CBDAC_arg1 *)arg1->unk0);
    }
    func_003EAB58(D_00622378, 0x114);
    func_003EAF08(arg1);
}

struct S5CBE80 { PAD(0, 4); s32 unk4; PAD(8, 0x10); void *unk10; };
void func_005CBE80(S5CBE80 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068F1E0;
        func_005CBDF8(self);
        if (self->unk4) {
            func_003EAB58(D_00622378, 0x54);
            func_003EABB4(self->unk4);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CBFD0 { PAD(0, 0x10); void *unk10; };
void func_005CBFD0(S5CBFD0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068F200;
        func_005CBE80((S5CBE80 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
