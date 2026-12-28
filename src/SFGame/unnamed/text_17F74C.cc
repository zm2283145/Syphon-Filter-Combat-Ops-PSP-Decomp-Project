/* Part of an original object file of SFGame that starts at 0x17F74C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_0061DBB8[];
extern char D_0061E19C[];
extern char D_0061E208[];
extern char D_0061E24C[];
extern char D_0061E320[];
extern char D_0061E350[];
extern char D_0061E45C[];
extern char D_0061E4F4[];
extern char D_00657958[];
extern char D_00657990[];
extern s32 D_006579B8;
extern void *D_00672E80;
extern char D_00688D0C[];
extern char D_00688D70[];
extern char D_00688D98[];
extern char D_00688E38[];
extern char D_00688EC8[];
extern char D_00688F18[];
extern char D_00688F50[];
extern char D_006A66A8[];
extern char D_006C5F3C[];
extern char D_006EA3FC[];
extern void *D_006FA264;
extern s32 D_006FA378;
extern char D_006FA37C[];
extern char D_006FA380[];
extern s32 D_00702548;
extern s32 D_00702568;
extern s32 D_0070256C;
extern char D_00702574[];
extern char D_00702578[];
extern s32 D_0070257C;
extern s32 D_00702580;
extern s32 D_00702584;
extern char D_00702588[];
extern s32 D_0070258C;
extern char D_00702590[];
extern s32 D_00702594;
extern char D_00702598[];
void func_0000CC78(void *);
void func_0017F758(void *);
struct S1801E4;
S1801E4 *func_001801E4(S1801E4 *self);
void func_00180258(void *, s32);
struct S1806F0;
S1806F0 *func_001806F0(S1806F0 *self);
struct S183EC0;
void func_00183EC0(S183EC0 *self);
void func_001843C4(void *, void *);
void func_00185A70(void);
void func_00185F58(void);
void func_00188CD8(void);
struct S18A3F0;
void func_0018A3F0(S18A3F0 *self);
void func_0018A73C(void *, void *);
struct S18AC78;
void func_0018AC78(S18AC78 *self);
void func_0018B3C0(void *, void *);
void func_0018B6C8(void *, void *);
s32 func_0033FE08(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
void func_003F94D0(s32, s32);
void func_003F9518(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);
void func_00473DEC(void *);
void func_00473E14(void *, void *, s32);
void func_00473E64(void *, void *);
void func_00473EA8(void *, void *);
void func_004A96E0(void *);
s32 func_00500F34(void *, void *, s32);

char *func_0017F74C(void) {
    return D_0061DBB8;
}

struct S17F988 { PAD(0, 0x1B8); s8 unk1B8; };
s32 func_0017F988(S17F988 *self) {
    return self->unk1B8 & 1;
}

struct S17F994 { PAD(0, 0x190); s32 unk190; };
s32 func_0017F994(S17F994 *self) {
    return self->unk190;
}

struct S17F99C { PAD(0, 0x72); u8 unk72; };
u8 func_0017F99C(S17F99C *self) {
    return self->unk72;
}

s32 func_0017FA2C(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_0017FA34(s32 arg0) {
    return arg0 + 0x40;
}

void func_0017FA3C(s32 arg0, void *arg1) {
    func_0045CA98((void *)(arg0 + 0x40), arg1, 0x20);
}

s32 func_0017FA5C(s32 arg0) {
    return arg0 + 0xC4;
}

void func_0017FB10(s32 arg0, s32 arg1, void *arg2) {
    if (!arg1) {
        func_0045CA98((void *)(arg0 + 0xE4), arg2, 0x1F);
    } else {
        if (arg1 == 1) {
            func_0045CA98((void *)(arg0 + 260), arg2, 0x1F);
        }
    }
}

void func_0017FB90(s32 arg0, s32 arg1, void *arg2) {
    if (!arg1) {
        func_0045CA98((void *)(arg0 + 0x124), arg2, 0x1F);
    } else {
        if (arg1 == 1) {
            func_0045CA98((void *)(arg0 + 0x144), arg2, 0x1F);
        }
    }
}

struct S17FBE4 { PAD(0, 0x1B0); s32 unk1B0; };
s32 func_0017FBE4(S17FBE4 *self) {
    return self->unk1B0;
}

struct S17FBEC { PAD(0, 0x1B4); s32 unk1B4; };
s32 func_0017FBEC(S17FBEC *self) {
    return self->unk1B4;
}

struct S17FBF4 { PAD(0, 0x1B0); s32 unk1B0; };
void func_0017FBF4(S17FBF4 *self, s32 arg1) {
    self->unk1B0 = arg1;
}

struct S17FBFC { PAD(0, 0x1B4); s32 unk1B4; };
void func_0017FBFC(S17FBFC *self, s32 arg1) {
    self->unk1B4 = arg1;
}

void func_0017FC04(s32 arg0, void *arg1) {
    func_0045CA98((void *)(arg0 + 0xC4), arg1, 0x10);
}

void func_0017FC24(s32 arg0, void *arg1) {
    func_0045CA98((void *)(arg0 + 0x60), arg1, 100);
}

void func_0017FC44(s32 arg0, void *arg1) {
    func_0045CA98((void *)(arg0 + 0xD4), arg1, 0x10);
}

struct S17FC64 { PAD(0, 0x188); s32 unk188; };
s32 func_0017FC64(S17FC64 *self) {
    return self->unk188;
}

struct S17FC6C { PAD(0, 0x18C); s32 unk18C; };
s32 func_0017FC6C(S17FC6C *self) {
    return self->unk18C;
}

struct S17FC74 { PAD(0, 0x194); s32 unk194; };
s32 func_0017FC74(S17FC74 *self) {
    s32 result = 0;
    if (self->unk194 >= 0 && self->unk194 < 0x10) {
        result = self->unk194;
    }
    return result;
}

struct S17FC98 { PAD(0, 0x1B8); s8 unk1B8; };
bool func_0017FC98(S17FC98 *self) {
    return (self->unk1B8 & 2) != 0;
}

struct S17FCA8 { PAD(0, 0x198); s32 unk198; };
s32 func_0017FCA8(S17FCA8 *self) {
    return self->unk198;
}

struct S17FCB0_arg0_19C { s32 unk0[1]; };
struct S17FCB0_arg0 { PAD(0, 0x19C); S17FCB0_arg0_19C unk19C; };
s32 func_0017FCB0(S17FCB0_arg0 *arg0, s32 arg1) {
    S17FCB0_arg0_19C *value = &arg0->unk19C;
    return value->unk0[arg1];
}

struct S17FCC4 { PAD(0, 0x19C); s32 unk19C; s32 unk1A0; };
void func_0017FCC4(S17FCC4 *self, s32 arg1, s32 arg2) {
    self->unk19C = arg1;
    self->unk1A0 = arg2;
}

struct S17FCD0 { PAD(0, 0x1A4); s32 unk1A4; };
s32 func_0017FCD0(S17FCD0 *self) {
    s32 result = 0;
    if (self->unk1A4 >= 0 && self->unk1A4 < 6) {
        result = self->unk1A4;
    }
    return result;
}

s32 func_0017FCF4(s32 arg0) {
    return func_0033FE08((void *)(arg0 + 0x10));
}

void func_0017FE34(s32 arg0, void *arg1) {
    func_0045CA98((void *)(arg0 + 0x20), arg1, 0x20);
}

struct S17FE54_local { char unk0[104]; };
void func_0017FE54(s32 arg0, void *arg1, s32 arg2) {
    S17FE54_local local;
    func_00473DEC(&local);
    func_00473E14(&local, arg1, arg2);
    func_00473E64(&local, 0);
    func_00473EA8(&local, (void *)(arg0 + 0x164));
}

struct S17FEBC {
    s8 unk0;
    PAD(1, 0x10);
    s8 unk10;
    PAD(0x11, 0x20);
    s8 unk20;
    PAD(0x21, 0x40);
    s8 unk40;
    PAD(0x41, 0x60);
    s32 unk60;
    s32 unk64;
    PAD(0x68, 0x6C);
    f32 unk6C;
    s8 unk70;
    s8 unk71;
    s8 unk72;
};
S17FEBC *func_0017FEBC(S17FEBC *self) {
    self->unk0 = 0;
    self->unk10 = 0;
    self->unk20 = 0;
    self->unk40 = 0;
    self->unk70 = 0;
    self->unk60 = 0;
    self->unk64 = -1;
    self->unk71 = 0;
    self->unk6C = 0.0f;
    self->unk72 = 0;
    return self;
}

struct S17FEF4 {
    PAD(0, 0x60);
    s32 unk60;
    s32 unk64;
    s32 unk68;
    f32 unk6C;
    s8 unk70;
    s8 unk71;
    s8 unk72;
};
S17FEF4 *func_0017FEF4(S17FEF4 *self, void *arg1, void *arg2, void *arg3, s32 arg4, void *arg5, s32 arg6, s32 arg7) {
    func_0045CA98(self, arg1, 0x10);
    func_0045CA98((char *)self + 0x10, arg2, 0x10);
    func_0045CA98((char *)self + 0x20, arg3, 0x20);
    func_0045CA98((char *)self + 0x40, arg5, 0x20);
    self->unk60 = arg4;
    self->unk68 = arg6;
    self->unk70 = 1;
    self->unk64 = -1;
    self->unk71 = 0;
    self->unk6C = 0.0f;
    self->unk72 = arg7 != 0;
    return self;
}

void *func_0017FFC4(void *self, u8 arg1) {
    void *result;
    if (arg1) {
        result = self;
    } else {
        result = (void *)func_0033FE08(self);
    }
    return result;
}

s32 func_0017FFF4(s32 arg0) {
    return arg0 + 0x20;
}

struct S17FFFC { PAD(0, 0x60); s32 unk60; };
s32 func_0017FFFC(S17FFFC *self) {
    return self->unk60;
}

struct S180004 { PAD(0, 0x64); s32 unk64; };
s32 func_00180004(S180004 *self) {
    return self->unk64;
}

struct S180150 { PAD(0, 0x64); s32 unk64; };
void func_00180150(S180150 *self) {
    self->unk64 = -1;
}

struct S18015C { PAD(0, 0x70); u8 unk70; };
u8 func_0018015C(S18015C *self) {
    return self->unk70;
}

struct S180164 { PAD(0, 0x71); u8 unk71; };
u8 func_00180164(S180164 *self) {
    return self->unk71;
}

struct S18016C { PAD(0, 0x6C); f32 unk6C; };
f32 func_0018016C(S18016C *self) {
    return self->unk6C;
}

struct S180174 { PAD(0, 0x71); s8 unk71; };
void func_00180174(S180174 *self, u8 arg1) {
    self->unk71 = arg1;
}

struct S180180 { PAD(0, 0x6C); f32 unk6C; };
void func_00180180(S180180 *self, f32 f0) {
    self->unk6C = f0;
}

struct S180188 { PAD(0, 0x28); void *unk28; };
void func_00180188(S180188 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1801E4 { PAD(0, 0x28); void *unk28; };
S1801E4 *func_001801E4(S1801E4 *self) {
    func_003EB70C(self, D_006FA37C);
    self->unk28 = D_00688D0C;
    return self;
}

struct S180220 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_00180220(S180220 *self) {
    func_003F94D0(self->unk2C, 0x1C8);
    func_003F94D0(self->unk30, 0x74);
}

s32 func_00180284(void) {
    return D_006FA378;
}

struct S180354_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_00180354(s32 arg0) {
    S180354_local local;
    (void)func_001801E4((S1801E4 *)&local);
    func_003F96C8(&local);
    func_00180258(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S1806B4 { void *unk0; };
void func_001806B4(S1806B4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5F3C;
        D_00672E80 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1806F0 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
S1806F0 *func_001806F0(S1806F0 *self) {
    self->unk0 = D_006C5F3C;
    D_00672E80 = self;
    self->unk0 = D_00688D70;
    self->unkC = 0;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk18 = 0;
    self->unk14 = 0;
    self->unk10 = 0;
    self->unk1C = (s32)0x80000000;
    D_00702548 = 0;
    self->unk20 = -1;
    return self;
}

void func_00183DD8(void) {
    (void)func_001806F0((S1806F0 *)D_00657958);
    func_004A96E0(D_00657990);
    func_0017F758(D_006FA380);
}

struct S183E10_arg1_40_data { PAD(0, 0x14); };
struct S183E10_arg1_40_table : Virtuals<S183E10_arg1_40_data, 35> { virtual s32 v36(); };
struct S183E10_arg1_40 : S183E10_arg1_40_table { PAD(0x18, 0x48); s32 unk48; };
struct S183E10_arg1 { PAD(0, 0x40); S183E10_arg1_40 *unk40; };
void func_00183E10(s32 arg0, S183E10_arg1 *arg1) {
    if (arg1->unk40) {
        if (arg1->unk40->v36() == 4) {
            arg1->unk40->unk48 = arg0;
        }
    }
}

char *func_00183EB4(void) {
    return D_0061E19C;
}

struct S183EC0 { f32 unk0; f32 unk4; f32 unk8; };
void func_00183EC0(S183EC0 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S1840F0 { PAD(0, 0x28); void *unk28; };
void func_001840F0(S1840F0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S18414C_30 { s32 unk0; };
struct S18414C_40 { char unk0[1]; };
struct S18414C {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x2C);
    s32 unk2C;
    S18414C_30 *unk30;
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x40);
    S18414C_40 unk40;
};
void func_0018414C(S18414C *self) {
    writeByte(self->unk2C);
    writeByte(self->unk34);
    writeLong(self->unk30->unk0);
    func_00183EC0((S183EC0 *)((char *)self + 0x40));
    s32 value2 = self->unk2C;
    s32 value;
    if (value2 != 3 && value2 != 2) {
        value = value2;
    } else {
        writeByte(self->unk38);
        value = self->unk2C;
    }
    if (value == 3 || !value) {
        func_0000CC78(self->unk30);
    }
    self->unk1C = 0x40;
}

s32 func_001842D8(void) {
    return D_00702568;
}

struct S184A7C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x50); };
void func_00184A7C(void *self) {
    S184A7C_local local;
    func_003EB70C(&local, D_006EA3FC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688D98;
    func_003F96C8(&local);
    func_001843C4(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

char *func_00184B3C(void) {
    return D_0061E208;
}

struct S184CA4 { PAD(0, 0x28); void *unk28; };
void func_00184CA4(S184CA4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S184D00 {
    PAD(0, 0x2C);
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 unk48;
};
void func_00184D00(S184D00 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeFloat(self->unk38);
    writeFloat(self->unk3C);
    writeLong(self->unk40);
    writeLong(self->unk44);
    writeByte(self->unk48);
}

s32 func_00185634(void) {
    return D_0070256C;
}

char *func_00185804(void) {
    return D_0061E24C;
}

struct S185810 { PAD(0, 0x28); void *unk28; };
void func_00185810(S185810 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_00688E38;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S18586C { PAD(0, 0x28); void *unk28; s32 unk2C; };
struct S18586C_arg1 { PAD(0, 8); s32 unk8; };
S18586C *func_0018586C(S18586C *self, S18586C_arg1 *arg1) {
    func_003EB70C(self, D_00702578);
    self->unk28 = D_00688E38;
    self->unk2C = arg1->unk8;
    return self;
}

s32 func_00185A2C(void) {
    s32 value = 0;
    if (!func_00500F34(D_00702574, (void *)func_00185A70, 0)) {
        value = 1;
    }
    return value;
}

struct S186154_local { s32 unk0; };
void func_00186154(void) {
    S186154_local local;
    if (!func_00500F34(&local, (void *)func_00185F58, 0)) {
        D_0070257C = local.unk0;
    }
}

char *func_00186190(void) {
    return D_0061E350;
}

struct S18619C { f32 unk0; f32 unk4; f32 unk8; };
void func_0018619C(S18619C *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S1863CC { PAD(0, 0x28); void *unk28; };
void func_001863CC(S1863CC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00186428(void) {
    return D_00702580;
}

void func_0018A394(void) {
    D_006579B8 = func_003F95A4((void *)func_00188CD8, &D_00702580, D_0061E320, 1);
    D_006FA264 = D_0061E320;
}

char *func_0018A3E4(void) {
    return D_0061E45C;
}

struct S18A3F0 { f32 unk0; f32 unk4; f32 unk8; };
void func_0018A3F0(S18A3F0 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S18A620 { PAD(0, 0x28); void *unk28; };
void func_0018A620(S18A620 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S18A67C_40 { char unk0[1]; };
struct S18A67C {
    PAD(0, 0x2C);
    s32 unk2C;
    void *unk30;
    u8 unk34;
    PAD(0x35, 0x40);
    S18A67C_40 unk40;
};
void func_0018A67C(S18A67C *self) {
    writeByte(self->unk2C);
    if (self->unk2C == 1) {
        func_003F919C(self->unk30);
    } else {
        if (!self->unk2C) {
            func_003F919C(self->unk30);
            func_0018A3F0((S18A3F0 *)((char *)self + 0x40));
            writeByte(self->unk34);
        } else {
            if (self->unk2C == 3) {
                func_003F9518((char *)self + 0x54);
            }
        }
    }
}

s32 func_0018AA90(void) {
    return D_00702584;
}

struct S18ABA0_local { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x70); };
void func_0018ABA0(void *self) {
    S18ABA0_local local;
    func_003EB70C(&local, D_00702588);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688EC8;
    local.unk2C = 2;
    local.unk30 = 0;
    func_003F96C8(&local);
    func_0018A73C(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

char *func_0018AC6C(void) {
    return D_0061E4F4;
}

struct S18AC78 { f32 unk0; f32 unk4; f32 unk8; };
void func_0018AC78(S18AC78 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S18AF64_30 { char unk0[1]; };
struct S18AF64 {
    PAD(0, 0x2C);
    s32 unk2C;
    S18AF64_30 unk30;
    PAD(0x31, 0x40);
    void *unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
};
void func_0018AF64(S18AF64 *self) {
    writeShort(self->unk2C);
    func_0018AC78((S18AC78 *)((char *)self + 0x30));
    func_003F919C(self->unk40);
    writeFloat(self->unk44);
    writeByte(self->unk4C);
    writeShort(self->unk48);
    writeShort(self->unk50);
}

s32 func_0018B190(void) {
    return D_0070258C;
}

struct S18B28C { PAD(0, 0x30); f32 unk30; f32 unk34; f32 unk38; };
void func_0018B28C(S18B28C *self) {
    writeShort((s32)self->unk30);
    writeShort((s32)self->unk34);
    writeShort((s32)self->unk38);
}

s32 func_0018B5FC(void) {
    return D_00702594;
}

struct S18BD78_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x60); };
void func_0018BD78(void *self) {
    S18BD78_local local;
    func_003EB70C(&local, D_00702590);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688F18;
    func_003F96C8(&local);
    func_0018B6C8(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S18BDE8_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
void func_0018BDE8(void *self) {
    S18BDE8_local local;
    func_003EB70C(&local, D_00702598);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688F50;
    func_003F96C8(&local);
    func_0018B3C0(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5C6920 { PAD(0, 0x28); void *unk28; };
void func_005C6920(S5C6920 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C697C { PAD(0, 0x28); void *unk28; };
void func_005C697C(S5C697C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
