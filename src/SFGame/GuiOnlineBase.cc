/* SFGame/GuiOnlineBase.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P67E9D8 { PAD(0, 0xC); u16 unkC; };
struct P673ABC { PAD(0, 0x40F); u8 unk40F; };

extern char D_00611BE8[];
extern char D_00611BF4[];
extern char D_00611C04[];
extern char D_00611C10[];
extern char D_00611DE0[];
extern char D_00611E20[];
extern char D_00611EEC[];
extern char D_00611EFC[];
extern char D_006120F4[];
extern char D_00612104[];
extern char D_00612114[];
extern char D_00612124[];
extern char D_00612138[];
extern char D_00612148[];
extern char D_00612158[];
extern char D_00612168[];
extern char D_00612178[];
extern char D_00612188[];
extern char D_00612228[];
extern char D_00612238[];
extern char D_00612248[];
extern void *D_00655E80;
extern void *D_00672DF0;
extern void *D_00672E6C;
extern P673ABC *D_00673ABC;
extern P67E9D8 *D_0067E9D8;
extern char D_0067FDD0[];
extern char D_0067FED0[];
extern char D_006AD5B4[];
extern char D_006AD99C[];
extern char D_006ADA0C[];
extern char D_006ADA5C[];
extern char D_006ADAF4[];
extern char D_006ADB9C[];
extern char D_006ADBDC[];
extern char D_006ADBFC[];
extern char D_006ADC2C[];
extern char D_006B4BE8[];
extern char D_006B4FD0[];
extern char D_006B5040[];
extern char D_006B5090[];
extern char D_006B5128[];
extern char D_006B51D0[];
extern char D_006B5210[];
extern char D_006B5230[];
extern char D_006B5260[];
extern char D_006F9BE0[];
extern char D_006F9BF0[];
void func_00051FBC(void *, s32, void *, void *, s32, s32);
void func_00053C58(void *, void *);
void func_00088BAC(void *, void *, void *, s32);
void func_000A2C3C(void *);
s32 func_000A57C0(void *);
void func_000A76D0(void *, void *, s32, void *);
void func_000B07F0(void *);
void func_000B0EE4(void *, s32);
void func_000B1238(void *, s32, s32);
struct SB2D88;
void func_000B2D88(SB2D88 *self);
void func_000B339C(s32 arg0, s32 arg1);
void func_000B8108(void *, void *, void *, void *);
s32 func_000BBE98(void *);
void *func_0033FE08(void *);
void *func_00346A24(void);
void *func_00346A30(void);
s32 func_003473A8(void *, s32);
void func_0034ACA8(void *, void *);
s32 func_0034F6D4(void *, void *);
void *func_003515B0(void *, s32, s32);
void func_00353828(void *, void *, s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_0045CC18(void *, s32, void *, ...);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D418(void *, void *);
void func_0045D500(void *);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
void func_004D6B14(void *, s32);
void func_004DCF44(void *, s32);
void func_004DF070(void *, void *);
void func_004E6AA0(void *, void *, s32);
void func_004F7E64(void *);
void func_004F9AAC(void *, void *, s32);

char *func_000B07E4(void) {
    return D_00611BE8;
}

void func_000B0A34(s32 arg0) {
    D_0067E9D8->unkC = D_0067E9D8->unkC & -3;
    func_000B07F0(D_00611BF4);
}

struct SB0A6C_local_1 { char unk0[1]; };
struct SB0A6C_local { PAD(0, 1); SB0A6C_local_1 unk1; PAD(2, 0x84); };
void func_000B0A6C(s32 arg0) {
    SB0A6C_local local;
    func_0045D418(&local, func_0033FE08(D_00611C04));
    func_00051FBC(D_00672E6C, 5, D_00611C10, &local.unk1, arg0, 1);
}

void func_000B0D40(void) {}

void func_000B0D48(void) {}

s32 func_000B0D50(void) {
    return 0;
}

void func_000B0D58(void) {}

struct SB1214_1E4 { PAD(0, 0x50); s32 unk50; };
struct SB1214 { PAD(0, 0x1E4); SB1214_1E4 *unk1E4; };
bool func_000B1214(SB1214 *self) {
    return self->unk1E4 && self->unk1E4->unk50;
}

struct SB1318 { PAD(0, 0x1EC); s32 unk1EC; };
void func_000B1318(SB1318 *self, s32 arg1) {
    func_000B1238(self, self->unk1EC, 0);
    func_000B1238(self, arg1, 1);
    self->unk1EC = arg1;
}

s32 func_000B1614(void *self) {
    if (func_000BBE98(self)) {
        return 1;
    }
    return 0;
}

struct SB22CC { PAD(0, 0x1E4); void *unk1E4; PAD(0x1E8, 0x200); s32 unk200; };
void func_000B22CC(SB22CC *self) {
    func_000B8108(self, self->unk1E4, (char *)((char *)self + (self->unk200 << 2)) + 0x204, (char *)((char *)self + (self->unk200 << 2)) + 0x20C);
    func_00354C1C(self);
}

struct SB2314_local_44 { char unk0[1]; };
struct SB2314_local_50 { char unk0[1]; };
struct SB2314_local_A4 { char unk0[1]; };
struct SB2314_local {
    PAD(0, 0x44);
    SB2314_local_44 unk44;
    PAD(0x45, 0x50);
    SB2314_local_50 unk50;
    PAD(0x51, 0x58);
    void *unk58;
    void *unk5C;
    void *unk60;
    void *unk64;
    void *unk68;
    void *unk6C;
    void *unk70;
    void *unk74;
    void *unk78;
    PAD(0x7C, 0xA4);
    SB2314_local_A4 unkA4;
    PAD(0xA5, 0xB4);
};
struct SB2314_1E4 { PAD(0, 0x58); s32 unk58; };
struct SB2314 { PAD(0, 0x78); void *unk78; PAD(0x7C, 0x1E4); SB2314_1E4 *unk1E4; };
struct SB2314_arg1 { s8 unk0; };
void func_000B2314(SB2314 *self, SB2314_arg1 *arg1) {
    SB2314_local local;
    if (arg1 && arg1->unk0) {
        s32 value = func_003473A8(self->unk1E4, self->unk1E4->unk58);
        func_004F7E64(arg1);
        func_0045CC18(&local, 0x40, D_00611EEC, arg1);
        func_0045D248(&local.unk44, &local);
        func_004E6AA0(&local.unk50, func_0045DA64(&local.unk44), value);
        func_004F9AAC(D_00672DF0, &local.unk50, 0);
        void *value2 = self->unk78;
        if (value2) {
            func_00088BAC(value2, func_003515B0(self->unk1E4, 0, self->unk1E4->unk58), arg1, 6);
        }
        local.unk58 = D_006B4BE8;
        local.unk5C = D_006B4FD0;
        local.unk60 = D_006B5040;
        local.unk64 = D_006B5090;
        local.unk68 = D_006B5128;
        local.unk6C = D_006B51D0;
        local.unk70 = D_006B5210;
        local.unk74 = D_006B5230;
        local.unk78 = D_006B5260;
        func_0045D2C8(&local.unkA4, 2);
        func_004D6B14(&local.unk50, 0);
        func_0045D2C8(&local.unk44, 2);
    }
}

struct SB2820 { PAD(0, 0x1F4); u8 unk1F4; };
void func_000B2820(SB2820 *self, void *arg1) {
    if (self->unk1F4) {
        func_0045D654(arg1, func_0033FE08(D_00611DE0));
    } else {
        func_0045D654(arg1, func_0033FE08(D_00611E20));
    }
}

void func_000B29E4(void *self, u8 arg1) {
    func_000B0EE4(self, arg1);
}

char *func_000B2A00(void) {
    return D_00611EFC;
}

struct SB2AA0 {
    void *unk0;
    PAD(4, 0x4C);
    void *unk4C;
    s32 unk50;
    s8 unk54;
    s8 unk55;
    s8 unk56;
    PAD(0x57, 0x70);
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    PAD(0x80, 0x84);
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
};
SB2AA0 *func_000B2AA0(SB2AA0 *self) {
    func_003543E0(self);
    self->unk0 = D_0067FDD0;
    self->unk4C = D_0067FED0;
    func_0045D500((char *)self + 0x58);
    func_0045D500((char *)self + 100);
    self->unk7C = 0;
    self->unk70 = 0;
    self->unk74 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk8C = 0;
    self->unk94 = 0;
    self->unk84 = 0;
    self->unk78 = 0;
    self->unk54 = 0;
    self->unk55 = 0;
    self->unk56 = 0;
    self->unk50 = 0;
    return self;
}

struct SB2B24 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_000B2B24(SB2B24 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067FDD0;
        self->unk4C = D_0067FED0;
        func_0045D2C8((char *)self + 100, 2);
        func_0045D2C8((char *)self + 0x58, 2);
        func_004DCF44((char *)self + 0x4C, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SB2D88 {
    PAD(0, 0x54);
    s8 unk54;
    s8 unk55;
    s8 unk56;
    PAD(0x57, 0x88);
    void *unk88;
    PAD(0x8C, 0x90);
    void *unk90;
    void *unk94;
};
void func_000B2D88(SB2D88 *self) {
    self->unk54 = 0;
    self->unk55 = 0;
    self->unk56 = 0;
    void *value = self->unk90;
    func_00353828(value, func_0033FE08(D_00612228), 0);
    void *value2 = self->unk88;
    func_00353828(value2, func_0033FE08(D_00612238), 0);
    void *value3 = self->unk94;
    func_00353828(value3, func_0033FE08(D_00612248), 0);
    D_00673ABC->unk40F = 0;
    func_000A2C3C(D_00673ABC);
}

struct SB2E30_70 { PAD(0, 0xC); u16 unkC; };
struct SB2E30_74 { PAD(0, 0xC); u16 unkC; };
struct SB2E30_78 { PAD(0, 0xC); u16 unkC; };
struct SB2E30_84 { PAD(0, 0x4C); s32 unk4C; };
struct SB2E30 {
    PAD(0, 0x70);
    SB2E30_70 *unk70;
    SB2E30_74 *unk74;
    SB2E30_78 *unk78;
    void *unk7C;
    void *unk80;
    SB2E30_84 *unk84;
    PAD(0x88, 0x8C);
    void *unk8C;
    void *unk90;
};
void func_000B2E30(SB2E30 *self) {
    self->unk70->unkC = self->unk70->unkC & -3;
    self->unk74->unkC = self->unk74->unkC & -3;
    void *value = self->unk7C;
    func_00353828(value, func_0033FE08(D_006120F4), 0);
    self->unk78->unkC = self->unk78->unkC & -3;
    void *value2 = self->unk8C;
    func_00353828(value2, func_0033FE08(D_00612104), 0);
    void *value3 = self->unk80;
    func_00353828(value3, func_0033FE08(D_00612114), 0);
    SB2E30_84 *value4 = self->unk84;
    value4->unk4C = func_000A57C0(D_00673ABC);
    if (D_00673ABC->unk40F) {
        func_000B2D88((SB2D88 *)self);
    }
    func_00354A68(self);
    func_0034ACA8(func_00346A24(), self->unk90);
}

struct SB2F3C_84 { PAD(0, 0x4C); s32 unk4C; };
struct SB2F3C { PAD(0, 0x84); SB2F3C_84 *unk84; };
void func_000B2F3C(SB2F3C *self) {
    self->unk84->unk4C = -1;
    func_00354C1C(self);
}

struct SB339C_local_58 { char unk0[1]; };
struct SB339C_local {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x58);
    SB339C_local_58 unk58;
    PAD(0x59, 0x64);
};
void func_000B339C(s32 arg0, s32 arg1) {
    SB339C_local local;
    if (arg1) {
        s32 value = func_0034F6D4(func_00346A30(), D_00612124);
        if (value) {
            func_004DF070(&local, func_0045DA64(D_006F9BF0));
            func_004F9AAC(D_00672DF0, &local, value + 0x4C);
            local.unk8 = D_006AD5B4;
            local.unkC = D_006AD99C;
            local.unk10 = D_006ADA0C;
            local.unk14 = D_006ADA5C;
            local.unk18 = D_006ADAF4;
            local.unk1C = D_006ADB9C;
            local.unk20 = D_006ADBDC;
            local.unk24 = D_006ADBFC;
            local.unk28 = D_006ADC2C;
            func_0045D2C8(&local.unk58, 2);
            func_004D6B14(&local, 0);
        } else {
            func_00053C58(D_00672E6C, D_00655E80);
            void *value2 = D_00672E6C;
            void *value3 = func_0033FE08(D_00612138);
            func_00051FBC(value2, 2, value3, func_0033FE08(D_00612148), 0, 0);
        }
    } else {
        func_00053C58(D_00672E6C, D_00655E80);
        void *value4 = D_00672E6C;
        void *value5 = func_0033FE08(D_00612158);
        func_00051FBC(value4, 2, value5, func_0033FE08(D_00612168), 0, 0);
    }
}

void func_000B3544(s32 arg0, s32 arg1) {
    if (arg1) {
        P673ABC *value = D_00673ABC;
        func_000A76D0(value, func_0045DA64(D_006F9BE0), 1, (void *)func_000B339C);
    } else {
        func_00053C58(D_00672E6C, D_00655E80);
        void *value2 = D_00672E6C;
        void *value3 = func_0033FE08(D_00612178);
        func_00051FBC(value2, 2, value3, func_0033FE08(D_00612188), 0, 0);
    }
}

char *func_000B3A9C(void) {
    return D_00612124;
}

struct S5C22F0 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
void func_005C22F0(S5C22F0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006AD5B4;
        self->unkC = D_006AD99C;
        self->unk10 = D_006ADA0C;
        self->unk14 = D_006ADA5C;
        self->unk18 = D_006ADAF4;
        self->unk1C = D_006ADB9C;
        self->unk20 = D_006ADBDC;
        self->unk24 = D_006ADBFC;
        self->unk28 = D_006ADC2C;
        func_0045D2C8((char *)self + 0x58, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
