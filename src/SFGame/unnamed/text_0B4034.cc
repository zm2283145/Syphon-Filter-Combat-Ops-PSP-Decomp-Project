/* Part of an original object file of SFGame that starts at 0x0B4034 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P673ABC { PAD(0, 0x2E4); s32 unk2E4; };

extern char D_006125D4[];
extern char D_006125E4[];
extern char D_006125F4[];
extern char D_00612604[];
extern char D_00612614[];
extern char D_00612624[];
extern char D_00612634[];
extern char D_00612644[];
extern char D_00612654[];
extern char D_00612664[];
extern char D_00612674[];
extern char D_00612684[];
extern char D_00612694[];
extern char D_006126A4[];
extern char D_006126D4[];
extern s8 D_00655EA8;
extern void *D_00672DF0;
extern void *D_00672E6C;
extern P673ABC *D_00673ABC;
extern char D_006800E8[];
extern char D_00680208[];
extern char D_006ADC64[];
extern char D_006AE04C[];
extern char D_006AE0BC[];
extern char D_006AE10C[];
extern char D_006AE1A4[];
extern char D_006AE24C[];
extern char D_006AE28C[];
extern char D_006AE2AC[];
extern char D_006AE2DC[];
extern char D_006AE314[];
extern char D_006AE6FC[];
extern char D_006AE76C[];
extern char D_006AE7BC[];
extern char D_006AE854[];
extern char D_006AE8FC[];
extern char D_006AE93C[];
extern char D_006AE95C[];
extern char D_006AE98C[];
extern char D_006AE9C4[];
extern char D_006AEDAC[];
extern char D_006AEE1C[];
extern char D_006AEE6C[];
extern char D_006AEF04[];
extern char D_006AEFAC[];
extern char D_006AEFEC[];
extern char D_006AF00C[];
extern char D_006AF03C[];
void func_00051FBC(void *, s32, void *, void *, void *, s32);
void func_00053C58(void *, void *);
void func_000A467C(void *);
void func_000A47D8(void *);
void func_000A4A98(void *);
void *func_0033FE08(void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void *func_0045DA64(void *);
void func_004D6B14(void *, s32);
s32 func_004D6EE4(void *);
void func_004DCF44(void *, s32);
void func_004DF8E0(void *, void *);
void func_004DFCA0(void *, s32, void *);
void func_004F9AAC(void *, void *, s32);

struct SB4034 {
    void *unk0;
    PAD(4, 0x4C);
    void *unk4C;
    s32 unk50;
    s32 unk54;
    s8 unk58;
    s8 unk59;
    s8 unk5A;
    PAD(0x5B, 0x70);
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
};
SB4034 *func_000B4034(SB4034 *self) {
    func_003543E0(self);
    self->unk0 = D_006800E8;
    self->unk4C = D_00680208;
    func_0045D500((char *)self + 100);
    self->unk5A = 0;
    self->unk54 = 0;
    self->unk59 = 0;
    self->unk58 = 0;
    D_00655EA8 = 0;
    self->unk50 = 0;
    self->unk70 = 0;
    self->unk74 = 0;
    self->unk78 = 0;
    self->unk7C = 0;
    self->unk80 = 0;
    self->unk84 = 0;
    self->unk88 = 0;
    self->unk8C = 0;
    self->unk90 = 0;
    self->unk94 = 0;
    self->unk98 = 0;
    self->unk9C = 0;
    return self;
}

struct SB40C8 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_000B40C8(SB40C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006800E8;
        self->unk4C = D_00680208;
        func_0045D2C8((char *)self + 100, 2);
        func_004DCF44((char *)self + 0x4C, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SB4784_88 { PAD(0, 0x4C); s32 unk4C; };
struct SB4784 { PAD(0, 0x88); SB4784_88 *unk88; };
void func_000B4784(SB4784 *self) {
    self->unk88->unk4C = -1;
    func_00354C1C(self);
}

void func_000B4BE8(s32 arg0, s32 arg1) {
    if (arg1) {
        D_00655EA8 = 1;
    } else {
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_006125D4);
        func_00051FBC(value, 2, value2, func_0033FE08(D_006125E4), 0, 0);
    }
}

struct SB4C60 { PAD(0, 0x50); void *unk50; };
void func_000B4C60(SB4C60 *self, void *arg1) {
    func_00053C58(D_00672E6C, self->unk50);
    if (func_004D6EE4(arg1) == 100) {
        func_000A4A98(D_00673ABC);
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_006125F4);
        func_00051FBC(value, 2, value2, func_0033FE08(D_00612604), self, 3);
    } else {
        void *value3 = D_00672E6C;
        void *value4 = func_0033FE08(D_00612614);
        func_00051FBC(value3, 2, value4, func_0033FE08(D_00612624), 0, 0);
    }
}

struct SB4E10 { PAD(0, 0x50); void *unk50; };
void func_000B4E10(SB4E10 *self, void *arg1) {
    func_00053C58(D_00672E6C, self->unk50);
    if (func_004D6EE4(arg1) == 100) {
        func_000A467C(D_00673ABC);
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_00612634);
        func_00051FBC(value, 2, value2, func_0033FE08(D_00612644), self, 7);
    } else {
        void *value3 = D_00672E6C;
        void *value4 = func_0033FE08(D_00612654);
        func_00051FBC(value3, 2, value4, func_0033FE08(D_00612664), 0, 0);
    }
}

struct SB4EF0 { PAD(0, 0x50); void *unk50; };
void func_000B4EF0(SB4EF0 *self, void *arg1) {
    func_00053C58(D_00672E6C, self->unk50);
    if (func_004D6EE4(arg1) == 100) {
        func_000A47D8(D_00673ABC);
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_00612674);
        func_00051FBC(value, 2, value2, func_0033FE08(D_00612684), self, 7);
    } else {
        void *value3 = D_00672E6C;
        void *value4 = func_0033FE08(D_00612694);
        func_00051FBC(value3, 2, value4, func_0033FE08(D_006126A4), 0, 0);
    }
}

struct SB50A8_local_C { char unk0[1]; };
struct SB50A8_local_60 { char unk0[1]; };
struct SB50A8_local_70 { char unk0[1]; };
struct SB50A8_local_C4 { char unk0[1]; };
struct SB50A8_local {
    PAD(0, 0xC);
    SB50A8_local_C unkC;
    PAD(0xD, 0x14);
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    void *unk2C;
    void *unk30;
    void *unk34;
    PAD(0x38, 0x60);
    SB50A8_local_60 unk60;
    PAD(0x61, 0x70);
    SB50A8_local_70 unk70;
    PAD(0x71, 0x78);
    void *unk78;
    void *unk7C;
    void *unk80;
    void *unk84;
    void *unk88;
    void *unk8C;
    void *unk90;
    void *unk94;
    void *unk98;
    PAD(0x9C, 0xC4);
    SB50A8_local_C4 unkC4;
    PAD(0xC5, 0xD0);
};
void func_000B50A8(s32 arg0) {
    SB50A8_local local;
    s32 value = D_00673ABC->unk2E4;
    func_0045D248(&local, func_0045DA64((char *)D_00673ABC + 0x2E8));
    if (value >= 0) {
        func_004DFCA0(&local.unkC, value, func_0045DA64(&local));
        func_004F9AAC(D_00672DF0, &local.unkC, arg0 + 0x4C);
        local.unk14 = D_006AE9C4;
        local.unk18 = D_006AEDAC;
        local.unk1C = D_006AEE1C;
        local.unk20 = D_006AEE6C;
        local.unk24 = D_006AEF04;
        local.unk28 = D_006AEFAC;
        local.unk2C = D_006AEFEC;
        local.unk30 = D_006AF00C;
        local.unk34 = D_006AF03C;
        func_0045D2C8(&local.unk60, 2);
        func_004D6B14(&local.unkC, 0);
    } else {
        func_004DF8E0(&local.unk70, func_0045DA64(&local));
        func_004F9AAC(D_00672DF0, &local.unk70, arg0 + 0x4C);
        local.unk78 = D_006AE314;
        local.unk7C = D_006AE6FC;
        local.unk80 = D_006AE76C;
        local.unk84 = D_006AE7BC;
        local.unk88 = D_006AE854;
        local.unk8C = D_006AE8FC;
        local.unk90 = D_006AE93C;
        local.unk94 = D_006AE95C;
        local.unk98 = D_006AE98C;
        func_0045D2C8(&local.unkC4, 2);
        func_004D6B14(&local.unk70, 0);
    }
    func_0045D2C8(&local, 2);
}

char *func_000B527C(void) {
    return D_006126D4;
}

struct S5C23B8 {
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
void func_005C23B8(S5C23B8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006AE314;
        self->unkC = D_006AE6FC;
        self->unk10 = D_006AE76C;
        self->unk14 = D_006AE7BC;
        self->unk18 = D_006AE854;
        self->unk1C = D_006AE8FC;
        self->unk20 = D_006AE93C;
        self->unk24 = D_006AE95C;
        self->unk28 = D_006AE98C;
        func_0045D2C8((char *)self + 0x54, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C2480 {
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
void func_005C2480(S5C2480 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006AE9C4;
        self->unkC = D_006AEDAC;
        self->unk10 = D_006AEE1C;
        self->unk14 = D_006AEE6C;
        self->unk18 = D_006AEF04;
        self->unk1C = D_006AEFAC;
        self->unk20 = D_006AEFEC;
        self->unk24 = D_006AF00C;
        self->unk28 = D_006AF03C;
        func_0045D2C8((char *)self + 0x54, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C2548 {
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
void func_005C2548(S5C2548 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006ADC64;
        self->unkC = D_006AE04C;
        self->unk10 = D_006AE0BC;
        self->unk14 = D_006AE10C;
        self->unk18 = D_006AE1A4;
        self->unk1C = D_006AE24C;
        self->unk20 = D_006AE28C;
        self->unk24 = D_006AE2AC;
        self->unk28 = D_006AE2DC;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
