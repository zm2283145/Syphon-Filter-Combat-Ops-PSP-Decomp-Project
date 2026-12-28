/* SFGame/GuiPattern.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct P678F84 { PAD(0, 0x5C); s32 unk5C; };

extern char D_00615590[];
extern char D_006155D4[];
extern char D_0061587C[];
extern char D_006158A8[];
extern s32 D_00661AF0;
extern s32 D_0066DC14;
extern P678F84 *D_00678F84;
extern void *D_00679010;
extern char D_00682BEC[];
extern char D_00682C24[];
extern char D_00682C5C[];
extern char D_00682D54[];
extern char D_00682DCC[];
extern char D_006A66A8[];
extern char D_006C4D6C[];
extern s32 D_006F9DF8;
extern char D_006F9DFC[];
extern s32 D_006F9E00;
extern char D_006F9E04[];
struct SCE428;
void func_000CE428(SCE428 *self, s32 arg1);
void func_000CE7A0(void *, void *, s32);
struct SCE88C;
SCE88C *func_000CE88C(SCE88C *self, void *arg1, s32 arg2, u8 arg3, s32 arg4, f32 f0);
struct SCE920;
SCE920 *func_000CE920(SCE920 *self, void *arg1, u8 arg2, s32 arg3, f32 f0);
void func_000CEBEC(void *, void *);
void func_000CF054(void *, void *, s32, s32, s32, s32, f32);
void func_000CF330(void *, void *);
void func_000CF6CC(void *);
void func_000CF848(void *);
void func_0023E4D0(void *, void *, s32);
void func_0023E540(void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354C1C(void *);
s32 func_00355E8C(void *, s32, s32, s32, s32);
void func_003D1A74(void *, s32);
void func_003D1AF0(void *, s32);
void func_003D1B34(void *);
void func_003DB668(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F9518(void *);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);

struct SCDC0C { s32 unk0; s32 unk4; s32 unk8; void *unkC; };
SCDC0C *func_000CDC0C(SCDC0C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    self->unkC = D_00682BEC;
    self->unk0 = arg2;
    self->unk4 = arg3;
    self->unk8 = arg1;
    return self;
}

struct SCDCCC_10_data { PAD(0, 0xC); };
struct SCDCCC_10 : Virtuals<SCDCCC_10_data, 0> { virtual void v1(s32, s32); };
struct SCDCCC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; SCDCCC_10 *unk10; };
struct SCDCCC_arg1_data { s32 unk0; s32 unk4; PAD(8, 0xC); };
struct SCDCCC_arg1 : Virtuals<SCDCCC_arg1_data, 2> { virtual void v3(void *); };
SCDCCC *func_000CDCCC(SCDCCC *self, SCDCCC_arg1 *arg1, s32 arg2) {
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = (SCDCCC_10 *)arg1;
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    arg1->v3(arg1);
    self->unk10->v1(self->unk8, self->unkC);
    return self;
}

void func_000CDF90(void) {}

s32 func_000CDF98(void) {
    return 0;
}

char *func_000CDFA0(void) {
    return D_00615590;
}

struct SCDFAC {
    PAD(0, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
};
SCDFAC *func_000CDFAC(SCDFAC *self, s32 arg1, s32 arg2, s32 arg3, f32 f0, f32 f1) {
    func_003EB70C(self, D_006F9DFC);
    self->unk28 = D_00682C24;
    self->unk2C = arg1;
    self->unk30 = arg2;
    self->unk34 = arg3;
    self->unk38 = f0;
    self->unk3C = f1;
    return self;
}

struct SCE038 { PAD(0, 0x28); void *unk28; };
void func_000CE038(SCE038 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SCE094 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; f32 unk38; f32 unk3C; };
void func_000CE094(SCE094 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeFloat(self->unk38);
    writeFloat(self->unk3C);
}

struct SCE428 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    f32 unk38;
    f32 unk3C;
};
void func_000CE428(SCE428 *self, s32 arg1) {
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk34 = readLong();
    self->unk38 = readFloat();
    self->unk3C = readFloat();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_000CE6B8(void) {
    return D_006F9DF8;
}

struct SCE88C {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x50);
    f32 unk50;
    s8 unk54;
    PAD(0x55, 0x58);
    s32 unk58;
};
SCE88C *func_000CE88C(SCE88C *self, void *arg1, s32 arg2, u8 arg3, s32 arg4, f32 f0) {
    func_003EB70C(self, D_006F9E04);
    self->unk28 = D_00682D54;
    self->unk50 = f0;
    self->unk54 = arg3;
    self->unk58 = arg4;
    func_000CE7A0((char *)self + 0x2C, arg1, arg2);
    return self;
}

struct SCE920 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x50);
    f32 unk50;
    s8 unk54;
    PAD(0x55, 0x58);
    s32 unk58;
};
SCE920 *func_000CE920(SCE920 *self, void *arg1, u8 arg2, s32 arg3, f32 f0) {
    func_003EB70C(self, D_006F9E04);
    self->unk28 = D_00682D54;
    self->unk50 = f0;
    self->unk54 = arg2;
    self->unk58 = arg3;
    func_0045CA98((char *)self + 0x2C, arg1, 0x20);
    return self;
}

struct SCE9A8 { PAD(0, 0x28); void *unk28; };
void func_000CE9A8(SCE9A8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SCEA04 { PAD(0, 0x50); f32 unk50; u8 unk54; PAD(0x55, 0x58); s32 unk58; };
void func_000CEA04(SCEA04 *self) {
    func_003F9518((char *)self + 0x2C);
    writeFloat(self->unk50);
    writeByte(self->unk54);
    writeLong(self->unk58);
}

struct SCF22C_local {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x5C);
};
struct SCF22C_arg1 { PAD(0, 8); u8 unk8; };
void func_000CF22C(void *self, SCF22C_arg1 *arg1, void *arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, f32 f0) {
    SCF22C_local local;
    if (!arg1 || arg1->unk8) {
        func_000CEBEC(self, arg2);
        func_000CF054(self, arg1, arg3, arg4, arg5, arg6, f0);
    } else {
        (void)func_000CE920((SCE920 *)&local, arg2, arg3, arg4, f0);
        local.unk20 = 8;
        local.unk1C = 0x40;
        ((void (*)(void *, void *, s32))D_00661AF0)(&local, arg1, 0);
        local.unk28 = D_006A66A8;
        func_003EB77C(&local, 0);
    }
}

s32 func_000CF4B4(void) {
    return D_006F9E00;
}

s32 func_000CF5B0(void) {
    return D_0066DC14;
}

struct SCF5BC { PAD(0, 8); void *unk8; };
void func_000CF5BC(SCF5BC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006C4D6C;
        func_003D1AF0(self, 1);
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SCF624_arg1 { s32 unk0; };
s32 func_000CF624(s32 arg0, SCF624_arg1 *arg1) {
    if (arg1->unk0 == 0x15) {
        D_00678F84->unk5C = 8;
        func_003DB668(D_00678F84);
        return 0;
    }
    return 1;
}

struct SCF720 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_000CF720(SCF720 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00682C5C;
        func_000CF6CC(self);
        if (self->unk4C) {
            func_003D1B34(self->unk4C);
            self->unk4C = 0;
        }
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SCFBD8_local {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x5C);
};
struct SCFBD8_arg1 { PAD(0, 8); u8 unk8; };
void func_000CFBD8(void *self, SCFBD8_arg1 *arg1, void *arg2, s32 arg3, u8 arg4, s32 arg5, s32 arg6, s32 arg7, f32 f0) {
    SCFBD8_local local;
    if (!arg1 || arg1->unk8) {
        func_000CE7A0((char *)self + 0x80, arg2, arg3);
        func_000CF054(self, arg1, arg4, arg5, arg6, arg7, f0);
    } else {
        (void)func_000CE88C((SCE88C *)&local, arg2, arg3, arg4, arg5, f0);
        local.unk20 = 8;
        local.unk1C = 0x40;
        ((void (*)(void *, void *, s32))D_00661AF0)(&local, arg1, 0);
        local.unk28 = D_006A66A8;
        func_003EB77C(&local, 0);
    }
}

void func_000CFCE0(void *self) {
    func_000CF848(self);
}

char *func_000CFCFC(void) {
    return D_006155D4;
}

struct SCFD64_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x5C); };
void func_000CFD64(void *self) {
    SCFD64_local local;
    func_003EB70C(&local, D_006F9E04);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00682D54;
    func_003F96C8(&local);
    func_000CF330(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct SCFDD4_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x44); };
void func_000CFDD4(s32 arg0) {
    SCFDD4_local local;
    func_003EB70C(&local, D_006F9DFC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00682C24;
    func_003F96C8(&local);
    func_000CE428((SCE428 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct SD0F3C {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    PAD(0x54, 0x58);
    s16 unk58;
    s16 unk5A;
    s16 unk5C;
    PAD(0x5E, 0x84);
    s32 unk84;
    PAD(0x88, 0x8C);
    s16 unk8C;
};
SD0F3C *func_000D0F3C(SD0F3C *self) {
    func_003543E0(self);
    self->unk0 = D_00682DCC;
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk58 = 0;
    self->unk5A = 0;
    self->unk5C = 0;
    self->unk84 = 0;
    self->unk8C = -1;
    return self;
}

void func_000D1230(void *self) {
    func_003549F0(self);
    func_0023E4D0(D_00679010, D_0061587C, 0);
}

void func_000D1D04(void *self) {
    func_00354C1C(self);
    func_0023E540(D_00679010, D_0061587C);
}

struct SD1E7C { PAD(0, 0x58); s16 unk58; };
s32 func_000D1E7C(SD1E7C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 result;
    if (arg2 == 0x1000) {
        self->unk58 = arg3;
        result = 1;
    } else {
        result = func_00355E8C(self, arg1, arg2, arg3, arg4);
    }
    return result;
}

char *func_000D1ED8(void) {
    return D_006158A8;
}

struct S5C3328 { void *unk0; };
void func_005C3328(S5C3328 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00682DCC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
