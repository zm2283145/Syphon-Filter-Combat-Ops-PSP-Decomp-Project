/* SFGame/BonusSystemPvP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_005ED588[];
extern char D_005ED59C[];
extern char D_005ED5B0[];
extern char D_005ED5C4[];
extern char D_005ED5D8[];
extern char D_005ED5EC[];
extern char D_005ED600[];
extern char D_005ED614[];
extern char D_005ED628[];
extern char D_005ED63C[];
extern char D_005ED650[];
extern char D_005ED664[];
extern char D_005ED678[];
extern char D_005ED68C[];
extern char D_005ED6A0[];
extern char D_005ED6B4[];
extern char D_005ED6CC[];
extern char D_005ED6E4[];
extern char D_005ED6FC[];
extern char D_005ED714[];
extern char D_005ED72C[];
extern char D_005ED744[];
extern char D_005ED758[];
extern char D_005ED76C[];
extern char D_005ED780[];
extern char D_005ED794[];
extern char D_005ED7A8[];
extern char D_00607A04[];
extern char D_00607A08[];
extern char D_00607A4C[];
extern char D_00607A54[];
extern char D_00607A60[];
extern s32 D_00651A14[];
extern s32 D_0066C398;
extern void *D_00672E60;
extern char D_0068E4CC[];
extern char D_006A66A8[];
extern char D_006C1984[];
extern char D_006C1A34[];
extern s32 D_006EAC40;
extern char D_006EAC44[];
void func_000026A0(void *, void *, s32);
s32 func_00012F04(void *, s32);
void func_000131B0(void *);
void func_000133F0(s32 arg0, s32 arg1, s32 arg2);
struct S1442C;
S1442C *func_0001442C(S1442C *self);
void func_000CABC8(void *);
void func_00340FD8(void *, void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_004228B8(void *);
void func_00422924(void *, void *);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void *func_004A9C3C(void *, void *, void *);
void func_004AAFD4(void *, s32, s32, void *);

struct S12D20 { void *unk0; };
void func_00012D20(S12D20 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C1984;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00012D54(void) {}

void func_00012D5C(void) {}

void func_00012D64(void) {}

void func_00012D6C(void) {}

s32 func_00012D74(void) {
    return -1;
}

s32 func_00012D7C(void) {
    return 0;
}

char *func_00012D84(void) {
    return D_00607A04;
}

s32 func_00012D90(void) {
    return 0;
}

s32 func_00012D98(void) {
    return 1;
}

s32 func_00012DA0(void) {
    return 1;
}

s32 func_00012DA8(void) {
    return 1;
}

s32 func_00012DB0(void) {
    return 1;
}

s32 func_00012DB8(void) {
    return 1;
}

s32 func_00012DC0(void) {
    return 1;
}

s32 func_00012DC8(void) {
    return 0;
}

void func_00012DD0(void) {}

void func_00012DD8(void) {}

char *func_00012DE0(void) {
    return D_00607A08;
}

struct S12EFC { PAD(0, 8); s32 unk8; };
s32 func_00012EFC(S12EFC *self) {
    return self->unk8;
}

void func_000133F0(s32 arg0, s32 arg1, s32 arg2) {}

s32 func_00013650(s32 arg0, s32 arg1) {
    if ((s16)arg1 >= 0 && (u32)(s16)arg1 < 0xBu) {
        return D_00651A14[(s16)arg1];
    }
    return 0;
}

struct S13790 { PAD(0, 0x2B4); u8 unk2B4; };
u8 func_00013790(S13790 *self) {
    return self->unk2B4;
}

struct S13798 { PAD(0, 0x2B5); u8 unk2B5; };
u8 func_00013798(S13798 *self) {
    return self->unk2B5;
}

struct S14290 { PAD(0, 0x2A8); s32 unk2A8; };
s32 func_00014290(S14290 *self) {
    return self->unk2A8;
}

void func_00014424(s32 arg0) {}

struct S1442C { PAD(0, 4); s32 unk4; };
S1442C *func_0001442C(S1442C *self) {
    self->unk4 = -1;
    return self;
}

struct S1443C_local_4 { char unk0[1]; };
struct S1443C_local {
    s32 unk0;
    S1443C_local_4 unk4;
    PAD(5, 0x24);
    s32 unk24;
    s32 unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    PAD(0x34, 0x40);
    s32 unk40;
    s32 unk44;
};
struct S1443C { PAD(0, 0x2C); s32 unk2C; };
void func_0001443C(S1443C *self) {
    S1443C_local local;
    s32 value = func_00012F04(self, self->unk2C);
    func_0045CA98(&local.unk4, D_00607A54, 0x20);
    func_0045CC18(&local.unk4, 0x20, D_00607A4C, &local.unk4, D_00651A14[value]);
    func_004AAFD4(&local.unk28, 2, 0xC, (void *)func_0001442C);
    local.unk44 = -1;
    local.unk24 = 1;
    local.unk40 = 0;
    func_00340FD8(&local, &local.unk4);
    s32 value2 = local.unk0;
    local.unk28 = 2;
    local.unk44 = value2;
    local.unk30 = value;
    func_000CABC8(&local.unk24);
    func_000131B0(self);
    if (D_00672E60) {
        func_000026A0(D_00672E60, D_00607A60, value * 2);
    }
}

void func_0001453C(s32 arg0, s32 arg1) {
    func_000133F0(arg0, arg1, 1);
}

struct S14680 { PAD(0, 0x2C); s32 unk2C; };
void func_00014680(S14680 *self) {
    s32 value = self->unk2C;
    writeLong(value);
}

s32 func_0001473C(void) {
    return D_006EAC40;
}

struct S14890_data { PAD(0, 0xC); };
struct S14890_table : Virtuals<S14890_data, 5> { virtual void v6(void *); };
struct S14890 : S14890_table { void *unk10; };
void func_00014890(S14890 *self, void *arg1) {
    func_00422924(self->unk10, arg1);
    self->v6(self->unk10);
}

struct S148D4 { PAD(0, 0x10); void *unk10; };
void func_000148D4(S148D4 *self) {
    func_004228B8(self->unk10);
}

s32 func_000148F0(void) {
    return D_0066C398;
}

struct S148FC { PAD(0, 0x10); s32 unk10; };
s32 func_000148FC(S148FC *self) {
    return self->unk10;
}

struct S14904_local { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); void *unk28; s32 unk2C; };
struct S14904 { PAD(0, 0x14); void *unk14; };
struct S14904_0r_data { PAD(0, 0x14); };
struct S14904_0r : Virtuals<S14904_0r_data, 278> { virtual void v279(s32); };
void func_00014904(S14904 *self) {
    S14904_local local;
    func_003EB70C(&local, D_006EAC44);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C1A34;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    s32 value = readLong();
    local.unk2C = value;
    if (self) {
        S14904_0r *value2 = (S14904_0r *)func_004A9C3C(self, self->unk14, D_0068E4CC);
        if (value2) {
            value2->v279(D_00651A14[value]);
        }
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5BB344 { PAD(0, 0x28); void *unk28; };
void func_005BB344(S5BB344 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005ED7BC(s32 arg0) {
    return D_005ED588;
}

char *func_005ED7C8(s32 arg0) {
    return D_005ED59C;
}

char *func_005ED7D4(s32 arg0) {
    return D_005ED5B0;
}

char *func_005ED7E0(s32 arg0) {
    return D_005ED5C4;
}

char *func_005ED7EC(s32 arg0) {
    return D_005ED5D8;
}

char *func_005ED7F8(s32 arg0) {
    return D_005ED5EC;
}

char *func_005ED804(s32 arg0) {
    return D_005ED600;
}

char *func_005ED810(s32 arg0) {
    return D_005ED614;
}

char *func_005ED81C(s32 arg0) {
    return D_005ED628;
}

char *func_005ED828(s32 arg0) {
    return D_005ED63C;
}

char *func_005ED834(s32 arg0) {
    return D_005ED650;
}

char *func_005ED840(s32 arg0) {
    return D_005ED664;
}

char *func_005ED84C(s32 arg0) {
    return D_005ED678;
}

char *func_005ED858(s32 arg0) {
    return D_005ED68C;
}

char *func_005ED864(s32 arg0) {
    return D_005ED6A0;
}

char *func_005ED870(s32 arg0) {
    return D_005ED6B4;
}

char *func_005ED87C(s32 arg0) {
    return D_005ED6CC;
}

char *func_005ED888(s32 arg0) {
    return D_005ED6E4;
}

char *func_005ED894(s32 arg0) {
    return D_005ED6FC;
}

char *func_005ED8A0(s32 arg0) {
    return D_005ED714;
}

char *func_005ED8AC(s32 arg0) {
    return D_005ED72C;
}

char *func_005ED8B8(s32 arg0) {
    return D_005ED744;
}

char *func_005ED8C4(s32 arg0) {
    return D_005ED758;
}

char *func_005ED8D0(s32 arg0) {
    return D_005ED76C;
}

char *func_005ED8DC(s32 arg0) {
    return D_005ED780;
}

char *func_005ED8E8(s32 arg0) {
    return D_005ED794;
}

char *func_005ED8F4(s32 arg0) {
    return D_005ED7A8;
}

}
