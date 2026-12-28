/* SFGame/GuiLobbyState.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct T6555A4 { PAD(0, 4); s32 unk4; };
struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };
struct P672DF0 { PAD(0, 0x18); void *unk18; };

extern char D_00610904[];
extern char D_00610914[];
extern char D_00610964[];
extern char D_00610974[];
extern char D_00610984[];
extern char D_00610994[];
extern char D_00610A7C[];
extern char D_00610A8C[];
extern char D_00610B40[];
extern T6555A4 D_006555A4[];
extern char D_00655638[];
extern char D_00655CF4[];
extern s32 D_0066DC14;
extern P672DF0 *D_00672DF0;
extern void *D_00672E6C;
extern s32 D_00673ABC;
extern char D_006ABF20[];
extern char D_006AC308[];
extern char D_006AC378[];
extern char D_006AC3C8[];
extern char D_006AC460[];
extern char D_006AC508[];
extern char D_006AC548[];
extern char D_006AC568[];
extern char D_006AC598[];
extern char D_006AC5D0[];
extern char D_006AC9B8[];
extern char D_006ACA28[];
extern char D_006ACA78[];
extern char D_006ACB10[];
extern char D_006ACBB8[];
extern char D_006ACBF8[];
extern char D_006ACC18[];
extern char D_006ACC48[];
extern char D_006B01E4[];
extern char D_006B05CC[];
extern char D_006B063C[];
extern char D_006B068C[];
extern char D_006B0724[];
extern char D_006B07CC[];
extern char D_006B080C[];
extern char D_006B082C[];
extern char D_006B085C[];
extern char D_006B0894[];
extern char D_006B0C7C[];
extern char D_006B0CEC[];
extern char D_006B0D3C[];
extern char D_006B0DD4[];
extern char D_006B0E7C[];
extern char D_006B0EBC[];
extern char D_006B0EDC[];
extern char D_006B0F0C[];
extern char D_006B0F44[];
extern char D_006B132C[];
extern char D_006B139C[];
extern char D_006B13EC[];
extern char D_006B1484[];
extern char D_006B152C[];
extern char D_006B156C[];
extern char D_006B158C[];
extern char D_006B15BC[];
extern char D_006B15F4[];
extern char D_006B19DC[];
extern char D_006B1A4C[];
extern char D_006B1A9C[];
extern char D_006B1B34[];
extern char D_006B1BDC[];
extern char D_006B1C1C[];
extern char D_006B1C3C[];
extern char D_006B1C6C[];
extern char D_006B1CA4[];
extern char D_006B208C[];
extern char D_006B20FC[];
extern char D_006B214C[];
extern char D_006B21E4[];
extern char D_006B228C[];
extern char D_006B22CC[];
extern char D_006B22EC[];
extern char D_006B231C[];
extern char D_006B4BE8[];
extern char D_006B4FD0[];
extern char D_006B5040[];
extern char D_006B5090[];
extern char D_006B5128[];
extern char D_006B51D0[];
extern char D_006B5210[];
extern char D_006B5230[];
extern char D_006B5260[];
extern char D_006BB3B4[];
extern char D_006BB79C[];
extern char D_006BB80C[];
extern char D_006BB85C[];
extern char D_006BB8F4[];
extern char D_006BB99C[];
extern char D_006BB9DC[];
extern char D_006BB9FC[];
extern char D_006BBA2C[];
extern char D_006BBA64[];
extern char D_006BBE4C[];
extern char D_006BBEBC[];
extern char D_006BBF0C[];
extern char D_006BBFA4[];
extern char D_006BC04C[];
extern char D_006BC08C[];
extern char D_006BC0AC[];
extern char D_006BC0DC[];
extern char D_006C48F0[];
extern char D_006C4900[];
extern G6E4EF0 D_006E4EF0;
extern s32 D_006F9598;
extern char D_006F95A0[];
extern char D_006F9740[];
void func_00051FBC(void *, s32, void *, void *, s32, s32);
void func_000A2194(void *self);
s32 func_000A263C(void *);
void func_000A2D94(void *);
void func_000A2FC4(void *);
struct SA34C0;
void func_000A34C0(SA34C0 *self);
void func_000A3560(void *);
void func_000A3C64(void *, s32, s32);
void func_000A4928(void *arg0);
void func_000A4970(void *);
void func_000A4A14(void *arg0);
void func_000A4A5C(void *self);
void func_000A4C00(void *);
void func_000A4D70(void *);
void func_000A7734(s32 arg0, s32 arg1);
struct SA78D0;
void func_000A78D0(SA78D0 *self);
void *func_0033FE08(void *);
void func_00359750(void *);
void func_003D0830(void *);
void func_003D085C(void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_003EAF28(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
void func_00460EE4(void *, s32, s32);
void func_00461438(void *);
void func_0046E5E8(void *, f32);
void func_004A96E0(void *);
void func_004ADF98(void *, s32, s32);
s32 func_004AE118(void *, void *);
void func_004AE3BC(void *, void *, s32);
void func_004D2E6C(void *, void *);
void func_004D6B14(void *, s32);
s32 func_004D6EE4(void *);
void func_004DB4E4(void *);
void func_004DB588(void *, s32);
void func_004DC3F4(void *, s32);
void func_004DC778(void *, s32, s32);
void func_004E0678(void *);
void func_004E073C(void *, s32);
void func_004E0F50(void *, s32);
void func_004E17C4(void *, s32, s32);
void func_004E1B64(void *, s32, void *);
void func_004E2BB0(void *, s32);
void func_004E2C64(void *, s32);
void func_004F4A20(void *, s32);
void func_004F4DA4(void *, s32);
void func_004F5128(void *);
void func_004F51CC(void *, s32);
void func_004F7E98(s32, s32, s32);
void func_004F80C4(void *, s32, void *);
void func_004F9AAC(void *, void *, void *);

void func_000A2194(void *self) {
    func_004ADF98(self, 0, 0x80);
    func_004ADF98((char *)self + 0x80, 0, 0x20);
    func_004ADF98((char *)self + 160, 0, 0x10);
    func_004ADF98((char *)self + 0xB0, 0, 0x39);
}

void *func_000A2278(void *self) {
    func_000A2194(self);
    return self;
}

struct SA24C0 { PAD(0, 0xD2); s8 unkD2; };
void func_000A24C0(SA24C0 *self, u8 arg1) {
    self->unkD2 = arg1;
}

void func_000A24CC(s32 arg0, void *arg1) {
    func_004AE3BC((void *)(arg0 + 0x80), arg1, 0x20);
}

void func_000A24EC(s32 arg0, void *arg1) {
    func_004AE3BC((void *)(arg0 + 160), arg1, 0x10);
}

struct SA2604 { PAD(0, 0x44); s32 unk44; PAD(0x48, 0x4C); s32 unk4C; PAD(0x50, 0x52); u16 unk52; };
bool func_000A2604(SA2604 *self) {
    return self->unk44 == 1 && self->unk4C != self->unk52 && self->unk4C;
}

struct SA28C4_174_B0 { PAD(0, 0x10); s32 unk10; };
struct SA28C4_174 { PAD(0, 0xB0); SA28C4_174_B0 unkB0; };
struct SA28C4 { PAD(0, 0x174); SA28C4_174 unk174; };
struct SA28C4_arg1 { s32 unk0; };
bool func_000A28C4(SA28C4 *self, SA28C4_arg1 *arg1) {
    SA28C4_174 *value2 = &self->unk174;
    SA28C4_174_B0 *value = &value2->unkB0;
    if (arg1 && value->unk10 != arg1->unk0) {
        return 0;
    }
    return !func_000A263C(self);
}

s32 func_000A2A40(s32 arg0) {
    return D_006555A4[arg0].unk4;
}

struct SA2C00 { void *unk0; };
void func_000A2C00(SA2C00 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C48F0;
        D_00673ABC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SA34C0_local_70 { char unk0[1]; };
struct SA34C0_local { PAD(0, 0x70); SA34C0_local_70 unk70; PAD(0x71, 0xD8); };
struct SA34C0 { PAD(0, 0x2F4); s32 unk2F4; };
void func_000A34C0(SA34C0 *self) {
    SA34C0_local local;
    if (!notEqual(self->unk2F4 + 1, 0)) {
        func_004E0678(&local);
        func_004F9AAC(D_00672DF0, &local, self);
        func_004E073C(&local, 2);
    } else {
        func_004E2BB0(&local.unk70, self->unk2F4);
        func_004F9AAC(D_00672DF0, &local.unk70, self);
        func_004E2C64(&local.unk70, 2);
    }
}

struct SA398C { PAD(0, 0x408); s8 unk408; };
void func_000A398C(SA398C *self, void *arg1) {
    void *value = func_0045DA64((char *)self + 0x2E8);
    if (func_004AE118(value, arg1)) {
        self->unk408 = 1;
    }
    func_0045D654((char *)self + 0x2E8, arg1);
}

struct SA39F4 { PAD(0, 0x2E4); s32 unk2E4; };
void func_000A39F4(SA39F4 *self, s32 arg1) {
    self->unk2E4 = arg1;
}

struct SA3AAC { PAD(0, 0x2FC); s8 unk2FC; };
void func_000A3AAC(SA3AAC *self, u8 arg1) {
    self->unk2FC = arg1;
}

struct SA3AB8 { PAD(0, 0x2F4); s32 unk2F4; };
void func_000A3AB8(SA3AB8 *self, s32 arg1) {
    self->unk2F4 = arg1;
}

struct SA3D98_local_C { char unk0[1]; };
struct SA3D98_local_64 { char unk0[1]; };
struct SA3D98_local {
    PAD(0, 0xC);
    SA3D98_local_C unkC;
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
    PAD(0x38, 0x64);
    SA3D98_local_64 unk64;
    PAD(0x65, 0x70);
};
struct SA3D98 { PAD(0, 0x404); s32 unk404; };
void func_000A3D98(SA3D98 *self, s32 arg1) {
    SA3D98_local local;
    if (self->unk404 == 1) {
        func_0045D248(&local, func_0045DA64((char *)self + 0x2CC));
        func_004E1B64(&local.unkC, arg1, func_0045DA64(&local));
        func_004F9AAC(D_00672DF0, &local.unkC, self);
        local.unk14 = D_006B15F4;
        local.unk18 = D_006B19DC;
        local.unk1C = D_006B1A4C;
        local.unk20 = D_006B1A9C;
        local.unk24 = D_006B1B34;
        local.unk28 = D_006B1BDC;
        local.unk2C = D_006B1C1C;
        local.unk30 = D_006B1C3C;
        local.unk34 = D_006B1C6C;
        func_0045D2C8(&local.unk64, 2);
        func_004D6B14(&local.unkC, 0);
        func_0045D2C8(&local, 2);
    } else {
        func_000A3C64(self, 0, arg1);
    }
}

struct SA3EC4_local {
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
    PAD(0x2C, 0x5C);
};
struct SA3EC4 { PAD(0, 0x2F4); s32 unk2F4; PAD(0x2F8, 0x404); s32 unk404; };
void func_000A3EC4(SA3EC4 *self, s32 arg1) {
    SA3EC4_local local;
    if (self->unk404 == 1) {
        func_004E17C4(&local, arg1, self->unk2F4);
        func_004F9AAC(D_00672DF0, &local, self);
        local.unk8 = D_006B0F44;
        local.unkC = D_006B132C;
        local.unk10 = D_006B139C;
        local.unk14 = D_006B13EC;
        local.unk18 = D_006B1484;
        local.unk1C = D_006B152C;
        local.unk20 = D_006B156C;
        local.unk24 = D_006B158C;
        local.unk28 = D_006B15BC;
        func_004D6B14(&local, 0);
    } else {
        func_000A3C64(self, 1, arg1);
    }
}

struct SA3FA8_local {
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
    PAD(0x2C, 0x5C);
};
struct SA3FA8 { PAD(0, 0x404); s32 unk404; };
void func_000A3FA8(SA3FA8 *self, s32 arg1) {
    SA3FA8_local local;
    if (self->unk404 == 1) {
        func_004DC778(&local, arg1, 2);
        func_004F9AAC(D_00672DF0, &local, self);
        local.unk8 = D_006AC5D0;
        local.unkC = D_006AC9B8;
        local.unk10 = D_006ACA28;
        local.unk14 = D_006ACA78;
        local.unk18 = D_006ACB10;
        local.unk1C = D_006ACBB8;
        local.unk20 = D_006ACBF8;
        local.unk24 = D_006ACC18;
        local.unk28 = D_006ACC48;
        func_004D6B14(&local, 0);
    } else {
        func_000A3C64(self, 2, arg1);
    }
}

struct SA408C_local {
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
};
struct SA408C { PAD(0, 0x404); s32 unk404; };
void func_000A408C(SA408C *self, s32 arg1) {
    SA408C_local local;
    if (self->unk404 == 1) {
        func_004DC3F4(&local, arg1);
        func_004F9AAC(D_00672DF0, &local, self);
        local.unk8 = D_006ABF20;
        local.unkC = D_006AC308;
        local.unk10 = D_006AC378;
        local.unk14 = D_006AC3C8;
        local.unk18 = D_006AC460;
        local.unk1C = D_006AC508;
        local.unk20 = D_006AC548;
        local.unk24 = D_006AC568;
        local.unk28 = D_006AC598;
        func_004D6B14(&local, 0);
    } else {
        func_000A3C64(self, 3, arg1);
    }
}

struct SA416C_local {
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
};
struct SA416C { PAD(0, 0x404); s32 unk404; };
void func_000A416C(SA416C *self, s32 arg1) {
    SA416C_local local;
    if (self->unk404 == 1) {
        func_004F4DA4(&local, arg1);
        func_004F9AAC(D_00672DF0, &local, self);
        local.unk8 = D_006BBA64;
        local.unkC = D_006BBE4C;
        local.unk10 = D_006BBEBC;
        local.unk14 = D_006BBF0C;
        local.unk18 = D_006BBFA4;
        local.unk1C = D_006BC04C;
        local.unk20 = D_006BC08C;
        local.unk24 = D_006BC0AC;
        local.unk28 = D_006BC0DC;
        func_004D6B14(&local, 0);
    } else {
        func_000A3C64(self, 5, arg1);
    }
}

struct SA424C_local {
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
};
struct SA424C { PAD(0, 0x404); s32 unk404; };
void func_000A424C(SA424C *self, s32 arg1) {
    SA424C_local local;
    if (self->unk404 == 1) {
        func_004F4A20(&local, arg1);
        func_004F9AAC(D_00672DF0, &local, self);
        local.unk8 = D_006BB3B4;
        local.unkC = D_006BB79C;
        local.unk10 = D_006BB80C;
        local.unk14 = D_006BB85C;
        local.unk18 = D_006BB8F4;
        local.unk1C = D_006BB99C;
        local.unk20 = D_006BB9DC;
        local.unk24 = D_006BB9FC;
        local.unk28 = D_006BBA2C;
        func_004D6B14(&local, 0);
    } else {
        func_000A3C64(self, 4, arg1);
    }
}

struct SA432C_0p { s32 unk0; PAD(4, 0x34); };
SA432C_0p *func_000A432C(s32 arg0, s32 arg1) {
    if (arg1 != -1) {
        SA432C_0p *value = (SA432C_0p *)D_006F95A0;
        for (s32 i = 0; (u32)i < 8u; i++) {
            if (value->unk0 == arg1) {
                return value;
            }
            value++;
        }
        return 0;
    }
    return 0;
}

s32 func_000A453C(s32 arg0, s32 arg1) {
    return 1;
}

struct SA4544_308 { s32 unk0; PAD(4, 8); };
struct SA4544 { PAD(0, 0x300); s32 unk300; PAD(0x304, 0x308); SA4544_308 unk308[1]; };
void func_000A4544(SA4544 *self) {
    self->unk300 = 0;
    for (s32 i = 0; i < 0x20; i++) {
        self->unk308[i].unk0 = -1;
    }
}

struct SA4928_local { char unk0[100]; };
void func_000A4928(void *arg0) {
    SA4928_local local;
    func_004DB4E4(&local);
    func_004F9AAC(D_00672DF0, &local, arg0);
    func_004DB588(&local, 2);
}

struct SA4A14_local { char unk0[100]; };
void func_000A4A14(void *arg0) {
    SA4A14_local local;
    func_004F5128(&local);
    func_004F9AAC(D_00672DF0, &local, arg0);
    func_004F51CC(&local, 2);
}

void func_000A4A5C(void *self) {
    func_000A34C0((SA34C0 *)self);
    func_000A4928(self);
    func_000A4970(self);
    func_000A4A14(self);
}

void func_000A4EC4(void *self) {
    func_000A2D94(self);
    func_000A4A5C(self);
    func_000A4C00(self);
    func_000A4D70(self);
}

struct SA4F00 { PAD(0, 0xC); s32 unkC[1]; PAD(0x10, 0x2A0); s32 unk2A0; };
void func_000A4F00(SA4F00 *self) {
    if (notEqual(self->unk2A0, 0)) {
        for (s32 i = 0; (u32)i < 0x3Cu; i++) {
            if (self->unkC[i] != -1) {
                func_00460EE4(D_006E4EF0.unk1200, self->unkC[i], 1);
                self->unkC[i] = -1;
            }
        }
        func_0046E5E8(&D_006E4EF0, -1.0f);
        func_0046E5E8(&D_006E4EF0, -1.0f);
        func_00461438(D_006E4EF0.unk1200);
        func_00359750((char *)self + 0x100);
    }
}

struct SA4FC8 { PAD(0, 0x5C4); s32 unk5C4; };
void func_000A4FC8(SA4FC8 *self) {
    if (self->unk5C4) {
        func_004F7E98(0, 0, 0);
        if (self->unk5C4) {
            func_003EAB58(D_00610B40, 0x2FB);
            func_003EABB4(self->unk5C4);
            self->unk5C4 = 0;
        }
    }
}

struct SA5300_arg1 { s32 unk0; s32 unk4; PAD(8, 0xC); s8 unkC; };
struct SA5300 {
    PAD(0, 0xFC);
    s32 unkFC;
    PAD(0x100, 0x2F4);
    s32 unk2F4;
    PAD(0x2F8, 0x2FC);
    u8 unk2FC;
};
s32 func_000A5300(SA5300 *self, SA5300_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    if (arg1 && self->unk2F4 != -1 && self->unk2FC) {
        void *value = func_0045DA64((char *)self + 0x2D8);
        if (value) {
            arg1->unk0 = 0x434E464F;
            arg1->unk4 = self->unkFC;
            func_0045CC18((char *)arg1 + 8, 5, value);
            arg1->unkC = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct SA546C_local {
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
    PAD(0x2C, 0x1A8);
};
struct SA546C { PAD(0, 0x2F4); s32 unk2F4; };
void func_000A546C(SA546C *self) {
    SA546C_local local;
    if (notEqual(self->unk2F4 + 1, 0)) {
        func_004E0F50(&local, self->unk2F4);
        func_004F9AAC(D_00672DF0, &local, self);
        local.unk8 = D_006B01E4;
        local.unkC = D_006B05CC;
        local.unk10 = D_006B063C;
        local.unk14 = D_006B068C;
        local.unk18 = D_006B0724;
        local.unk1C = D_006B07CC;
        local.unk20 = D_006B080C;
        local.unk24 = D_006B082C;
        local.unk28 = D_006B085C;
        func_004D6B14(&local, 0);
    }
}

struct SA5740 { PAD(0, 0x415); u8 unk415; };
u8 func_000A5740(SA5740 *self) {
    u8 value = self->unk415;
    self->unk415 = 0;
    return value;
}

struct SA574C { PAD(0, 0x414); u8 unk414; };
u8 func_000A574C(SA574C *self) {
    u8 value = self->unk414;
    self->unk414 = 0;
    return value;
}

struct SA5758 { PAD(0, 0x416); u8 unk416; };
u8 func_000A5758(SA5758 *self) {
    u8 value = self->unk416;
    self->unk416 = 0;
    return value;
}

struct SA5764 { PAD(0, 0x417); u8 unk417; };
u8 func_000A5764(SA5764 *self) {
    u8 value = self->unk417;
    self->unk417 = 0;
    return value;
}

struct SA57C0 { PAD(0, 0xC); s32 unkC[1]; PAD(0x10, 0xFC); s32 unkFC; };
s32 func_000A57C0(SA57C0 *self) {
    return self->unkC[self->unkFC];
}

struct SA5CF8_local { char unk0[104]; };
struct SA5CF8 { PAD(0, 0x2F4); s32 unk2F4; };
void func_000A5CF8(SA5CF8 *self, void *arg1) {
    SA5CF8_local local;
    if (func_004D6EE4(arg1) == 100) {
        func_004E2BB0(&local, self->unk2F4);
        func_004F9AAC(D_00672DF0, &local, self);
        func_004E2C64(&local, 2);
    }
}

struct SA5E44_local { char unk0[100]; };
void func_000A5E44(void *arg0, void *arg1) {
    SA5E44_local local;
    if (func_004D6EE4(arg1) == 100) {
        func_004DB4E4(&local);
        func_004F9AAC(D_00672DF0, &local, arg0);
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_00610904);
        func_00051FBC(value, 2, value2, func_0033FE08(D_00610914), 0, 0);
        func_004DB588(&local, 2);
    }
}

struct SA6198_local { char unk0[100]; };
void func_000A6198(void *arg0, void *arg1) {
    SA6198_local local;
    if (func_004D6EE4(arg1) == 100) {
        func_004F5128(&local);
        func_004F9AAC(D_00672DF0, &local, arg0);
        func_004F51CC(&local, 2);
    } else {
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_00610964);
        func_00051FBC(value, 2, value2, func_0033FE08(D_00610974), 0, 0);
    }
}

struct SA6240_local { char unk0[100]; };
void func_000A6240(void *arg0, void *arg1) {
    SA6240_local local;
    if (func_004D6EE4(arg1) == 100) {
        func_004F5128(&local);
        func_004F9AAC(D_00672DF0, &local, arg0);
        func_004F51CC(&local, 2);
    } else {
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_00610984);
        func_00051FBC(value, 2, value2, func_0033FE08(D_00610994), 0, 0);
    }
}

struct SA6C3C { PAD(0, 0x5B8); s32 unk5B8; };
void func_000A6C3C(SA6C3C *self, void *arg1) {
    if ((s32)arg1 == self->unk5B8) {
        func_004D6EE4(arg1);
    }
}

void func_000A6DD0(s32 arg0, void *arg1) {
    if (func_004D6EE4(arg1) != 100) {
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_00610A7C);
        func_00051FBC(value, 2, value2, func_0033FE08(D_00610A8C), 0, 0);
    }
}

void func_000A76D0(s32 arg0, void *arg1, u8 arg2, s32 arg3) {
    if (!D_006F9598) {
        if (arg3) {
            D_006F9598 = arg3;
            func_004F80C4(arg1, arg2, (void *)func_000A7734);
        }
    } else {
        if (arg3) {
            ((void (*)(s32, void *, s32, s32))arg3)(-0x45, arg1, arg3, arg2);
        }
    }
}

void func_000A7734(s32 arg0, s32 arg1) {
    s32 value = D_006F9598;
    D_006F9598 = 0;
    if (value) {
        ((void (*)(s32, s32))value)(arg0, arg1);
    }
}

struct SA7774_local { char unk0[256]; };
void func_000A7774(s32 arg0) {
    SA7774_local local;
    func_003EAF28((void *)(arg0 + 0x468), (void *)(arg0 + 0x4D4), 0x6C);
    func_003EAF28(&local, (void *)(arg0 + 0x468), 0x6C);
    if (D_00672DF0->unk18) {
        func_004D2E6C(D_00672DF0->unk18, &local);
    }
}

struct SA783C_local { char unk0[256]; };
void func_000A783C(s32 arg0, void *arg1) {
    SA783C_local local;
    func_003EAF28((void *)(arg0 + 0x468), arg1, 0x6C);
    func_003EAF28(&local, (void *)(arg0 + 0x468), 0x6C);
    if (D_00672DF0->unk18) {
        func_004D2E6C(D_00672DF0->unk18, &local);
    }
}

struct SA7894 { PAD(0, 0x540); s8 unk540; };
void func_000A7894(SA7894 *self, void *arg1) {
    func_003EAF28((char *)self + 0x4D4, arg1, 0x6C);
    self->unk540 = 1;
    func_000A3560(self);
}

struct SA78D0 { s32 unk0; s8 unk4; s8 unk5; s8 unk6; s8 unk7; s32 unk8; };
void func_000A78D0(SA78D0 *self) {
    self->unk0 = -1;
    self->unk8 = -1;
    self->unk4 = 0;
    self->unk5 = 0;
    self->unk6 = 0;
    self->unk7 = 0;
}

void func_000A78F0(s32 arg0) {
    for (s32 i = 0; (u32)i < 8u; i++) {
        func_000A78D0((SA78D0 *)((char *)(0 + (s32)D_006F95A0) + i * 0x34));
    }
}

struct SA7AC8 { PAD(0, 0x5B8); s32 unk5B8; s32 unk5BC; };
void func_000A7AC8(SA7AC8 *self) {
    func_003D0830((char *)self + 0x544);
    self->unk5B8 = 0;
    func_004ADF98(D_006F9740, 0, 0x400);
    self->unk5BC = -1;
}

s32 func_000A7C64(void) {
    return D_0066DC14;
}

void func_000A7EA4(void) {
    func_000A2FC4(D_00655638);
    func_004A96E0(D_00655CF4);
}

struct S5C13BC { PAD(0, 0x70); void *unk70; };
void func_005C13BC(S5C13BC *self, s32 arg1) {
    if (self) {
        self->unk70 = D_006C4900;
        func_003D085C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C1418 {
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
void func_005C1418(S5C1418 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B15F4;
        self->unkC = D_006B19DC;
        self->unk10 = D_006B1A4C;
        self->unk14 = D_006B1A9C;
        self->unk18 = D_006B1B34;
        self->unk1C = D_006B1BDC;
        self->unk20 = D_006B1C1C;
        self->unk24 = D_006B1C3C;
        self->unk28 = D_006B1C6C;
        func_0045D2C8((char *)self + 0x58, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C14E0 {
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
void func_005C14E0(S5C14E0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B0F44;
        self->unkC = D_006B132C;
        self->unk10 = D_006B139C;
        self->unk14 = D_006B13EC;
        self->unk18 = D_006B1484;
        self->unk1C = D_006B152C;
        self->unk20 = D_006B156C;
        self->unk24 = D_006B158C;
        self->unk28 = D_006B15BC;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C159C {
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
void func_005C159C(S5C159C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006AC5D0;
        self->unkC = D_006AC9B8;
        self->unk10 = D_006ACA28;
        self->unk14 = D_006ACA78;
        self->unk18 = D_006ACB10;
        self->unk1C = D_006ACBB8;
        self->unk20 = D_006ACBF8;
        self->unk24 = D_006ACC18;
        self->unk28 = D_006ACC48;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C1658 {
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
void func_005C1658(S5C1658 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006ABF20;
        self->unkC = D_006AC308;
        self->unk10 = D_006AC378;
        self->unk14 = D_006AC3C8;
        self->unk18 = D_006AC460;
        self->unk1C = D_006AC508;
        self->unk20 = D_006AC548;
        self->unk24 = D_006AC568;
        self->unk28 = D_006AC598;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C1714 {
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
void func_005C1714(S5C1714 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006BBA64;
        self->unkC = D_006BBE4C;
        self->unk10 = D_006BBEBC;
        self->unk14 = D_006BBF0C;
        self->unk18 = D_006BBFA4;
        self->unk1C = D_006BC04C;
        self->unk20 = D_006BC08C;
        self->unk24 = D_006BC0AC;
        self->unk28 = D_006BC0DC;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C17D0 {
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
void func_005C17D0(S5C17D0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006BB3B4;
        self->unkC = D_006BB79C;
        self->unk10 = D_006BB80C;
        self->unk14 = D_006BB85C;
        self->unk18 = D_006BB8F4;
        self->unk1C = D_006BB99C;
        self->unk20 = D_006BB9DC;
        self->unk24 = D_006BB9FC;
        self->unk28 = D_006BBA2C;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C19FC {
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
void func_005C19FC(S5C19FC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B0894;
        self->unkC = D_006B0C7C;
        self->unk10 = D_006B0CEC;
        self->unk14 = D_006B0D3C;
        self->unk18 = D_006B0DD4;
        self->unk1C = D_006B0E7C;
        self->unk20 = D_006B0EBC;
        self->unk24 = D_006B0EDC;
        self->unk28 = D_006B0F0C;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C1AB8 {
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
void func_005C1AB8(S5C1AB8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B01E4;
        self->unkC = D_006B05CC;
        self->unk10 = D_006B063C;
        self->unk14 = D_006B068C;
        self->unk18 = D_006B0724;
        self->unk1C = D_006B07CC;
        self->unk20 = D_006B080C;
        self->unk24 = D_006B082C;
        self->unk28 = D_006B085C;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C1B74 {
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
void func_005C1B74(S5C1B74 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B1CA4;
        self->unkC = D_006B208C;
        self->unk10 = D_006B20FC;
        self->unk14 = D_006B214C;
        self->unk18 = D_006B21E4;
        self->unk1C = D_006B228C;
        self->unk20 = D_006B22CC;
        self->unk24 = D_006B22EC;
        self->unk28 = D_006B231C;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C1C30 {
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
void func_005C1C30(S5C1C30 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B4BE8;
        self->unkC = D_006B4FD0;
        self->unk10 = D_006B5040;
        self->unk14 = D_006B5090;
        self->unk18 = D_006B5128;
        self->unk1C = D_006B51D0;
        self->unk20 = D_006B5210;
        self->unk24 = D_006B5230;
        self->unk28 = D_006B5260;
        func_0045D2C8((char *)self + 0x54, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
