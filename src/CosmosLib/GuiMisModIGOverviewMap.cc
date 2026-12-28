/* CosmosLib/GuiMisModIGOverviewMap.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P672E68 { PAD(0, 0x88); void *unk88; };

extern char D_0062C434[];
extern char D_0062C474[];
extern char D_0062C484[];
extern char D_0062C494[];
extern char D_0062C4A4[];
extern char D_0062C4B4[];
extern char D_0062C4C4[];
extern char D_0062C4D4[];
extern char D_0062C4E4[];
extern char D_0062C4F0[];
extern char D_0062C6FC[];
extern char D_0062C800[];
extern char D_0062C89C[];
extern s32 D_00661AF0;
extern P672E68 *D_00672E68;
extern s32 D_006738CC;
extern char D_0067CB50[];
extern char D_0067CBB0[];
extern char D_0069BECC[];
extern char D_0069F44C[];
extern char D_0069F574[];
extern char D_0069F684[];
extern char D_0069FADC[];
extern char D_006A66A8[];
extern char D_006C87B0[];
void func_0007909C(void *, void *);
void func_0007A630(void *, void *, s32);
void func_0007B548(void *, s32, void *, void *, s32, s32, s32, s32);
void func_0007B83C(void *, s32);
void func_002B2058(void *, void *);
void *func_002B21D0(void *);
void func_002B2260(void *);
void *func_002B23B8(void *);
void func_002B2448(void *);
void *func_002D4758(void *self);
struct S2D4780;
void func_002D4780(S2D4780 *self);
void func_002D8460(void);
void func_002D8468(void *);
void func_002D8484(void *, s32, s32);
void *func_0033FE08(void *);
void func_00353828(void *, void *, s32);
void func_00353A84(void *, s32);
void func_00353AC0(void *, s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003D1A74(void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_0045D500(void *);
void func_0045D654(void *, void *);
s32 func_004A9C3C(void *, void *, void *);
void func_004AAFD4(void *, s32, s32, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005CEDEC(void);
void func_006058F8(s32, void *, s32);

void *func_002D4758(void *self) {
    func_0045D500(self);
    return self;
}

struct S2D4780 {
    PAD(0, 0x58);
    s32 unk58;
    void *unk5C;
    s32 unk60;
    PAD(0x64, 0x70);
    s32 unk70;
    void *unk74;
    s32 unk78;
    PAD(0x7C, 0x88);
    s32 unk88;
    void *unk8C;
    s32 unk90;
    PAD(0x94, 0xA0);
    s32 unkA0;
    void *unkA4;
    s32 unkA8;
    PAD(0xAC, 0xB8);
    s32 unkB8;
    void *unkBC;
    s32 unkC0;
    PAD(0xC4, 0xD0);
    s32 unkD0;
    void *unkD4;
    s32 unkD8;
    PAD(0xDC, 0xE8);
    s32 unkE8;
    void *unkEC;
    s32 unkF0;
    PAD(0xF4, 0x100);
    s32 unk100;
    void *unk104;
    s32 unk108;
    PAD(0x10C, 0x118);
    s32 unk118;
    void *unk11C;
    s32 unk120;
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134;
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    s32 unk148;
    s32 unk14C;
    s32 unk150;
    s32 unk154;
    s32 unk158;
    s32 unk15C;
    s32 unk160;
    s32 unk164;
    s32 unk168;
    s32 unk16C;
    s32 unk170;
    s32 unk174;
    s32 unk178;
    s32 unk17C;
    s32 unk180;
    s32 unk184;
    s32 unk188;
    s32 unk18C;
    s32 unk190;
    s32 unk194;
    s32 unk198;
    s32 unk19C;
    s32 unk1A0;
    s32 unk1A4;
    s32 unk1A8;
    s32 unk1AC;
    s32 unk1B0;
};
void func_002D4780(S2D4780 *self) {
    func_0045D654((char *)self + 0x4C, func_0033FE08(D_0062C474));
    self->unk58 = 3;
    self->unk5C = (char *)self + 0x124;
    self->unk60 = 2;
    func_0045D654((char *)self + 100, func_0033FE08(D_0062C484));
    self->unk70 = 4;
    self->unk74 = (char *)self + 0x134;
    self->unk78 = 3;
    func_0045D654((char *)self + 0x7C, func_0033FE08(D_0062C494));
    self->unk88 = 5;
    self->unk8C = (char *)self + 0x14C;
    self->unk90 = 3;
    func_0045D654((char *)self + 0x94, func_0033FE08(D_0062C4A4));
    self->unkA0 = 6;
    self->unkA4 = (char *)self + 0x164;
    self->unkA8 = 3;
    func_0045D654((char *)self + 0xAC, func_0033FE08(D_0062C4B4));
    self->unkB8 = 7;
    self->unkBC = (char *)self + 380;
    self->unkC0 = 3;
    func_0045D654((char *)self + 0xC4, func_0033FE08(D_0062C4C4));
    self->unkD0 = 8;
    self->unkD4 = (char *)self + 0x194;
    self->unkD8 = 1;
    func_0045D654((char *)self + 220, func_0033FE08(D_0062C4D4));
    self->unkE8 = 9;
    self->unkEC = (char *)self + 0x194;
    self->unkF0 = 0;
    func_0045D654((char *)self + 0xF4, func_0033FE08(D_0062C4E4));
    self->unk100 = 10;
    self->unk104 = (char *)self + 0x194;
    self->unk108 = 0;
    func_0045D654((char *)self + 0x10C, func_0033FE08(D_0062C4F0));
    self->unk118 = 0xB;
    self->unk11C = (char *)self + 0x19C;
    self->unk120 = 3;
    self->unk124 = 0;
    self->unk128 = -1;
    self->unk12C = 1;
    self->unk130 = -1;
    self->unk134 = 0;
    self->unk138 = -1;
    self->unk13C = 1;
    self->unk140 = -1;
    self->unk144 = 2;
    self->unk148 = -1;
    self->unk14C = 0;
    self->unk150 = -1;
    self->unk154 = 1;
    self->unk158 = -1;
    self->unk15C = 2;
    self->unk160 = -1;
    self->unk164 = 0;
    self->unk168 = -1;
    self->unk16C = 1;
    self->unk170 = -1;
    self->unk174 = 2;
    self->unk178 = -1;
    self->unk17C = 0;
    self->unk180 = -1;
    self->unk184 = 1;
    self->unk188 = -1;
    self->unk18C = 2;
    self->unk190 = -1;
    self->unk194 = 2;
    self->unk198 = -1;
    self->unk19C = 0;
    self->unk1A0 = -1;
    self->unk1A4 = 1;
    self->unk1A8 = -1;
    self->unk1AC = 2;
    self->unk1B0 = -1;
}

struct S2D4A0C { void *unk0; };
S2D4A0C *func_002D4A0C(S2D4A0C *self) {
    func_003543E0(self);
    self->unk0 = D_0069F44C;
    func_004AAFD4((char *)self + 0x4C, 9, 0x18, (void *)func_002D4758);
    func_002D4780((S2D4780 *)self);
    return self;
}

struct S2D4A60 { void *unk0; };
void func_002D4A60(S2D4A60 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F44C;
        func_004AB258((char *)self + 0x4C, 9, 0x18, (void *)func_005CEDEC, 0, 0);
        self->unk0 = D_0069FADC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002D4AE8(void *self) {
    func_002D8468(self);
}

void func_002D4B04(void) {
    func_002D8460();
}

void func_002D4B20(void *self, s32 arg1, s32 arg2) {
    func_002D8484(self, arg1, arg2);
}

struct S2D4B3C_58 { s32 unk0; PAD(4, 0x18); };
struct S2D4B3C { PAD(0, 0x58); S2D4B3C_58 unk58[1]; };
s32 func_002D4B3C(S2D4B3C *self, s32 arg1) {
    for (s32 i = 0; i < 9; i++) {
        if (self->unk58[i].unk0 == arg1) {
            return i;
        }
    }
    return 0;
}

s32 func_002D4CF4(void) {
    return 9;
}

char *func_002D4CFC(void) {
    return D_0062C434;
}

void func_002D4D9C(void) {}

s32 func_002D4DA4(void) {
    return 0;
}

struct S2D4DAC { void *unk0; PAD(4, 0x4C); s32 unk4C; s8 unk50; };
S2D4DAC *func_002D4DAC(S2D4DAC *self) {
    func_003543E0(self);
    self->unk0 = D_0069F574;
    self->unk4C = 0;
    self->unk50 = 0;
    return self;
}

struct S2D4DE8 { void *unk0; };
void func_002D4DE8(S2D4DE8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F574;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2D5198_local_2A0 { char unk0[1]; };
struct S2D5198_local_2D0 { char unk0[1]; };
struct S2D5198_local {
    PAD(0, 0x2A0);
    S2D5198_local_2A0 unk2A0;
    PAD(0x2A1, 0x2C0);
    s32 unk2C0;
    PAD(0x2C4, 0x2C8);
    void *unk2C8;
    PAD(0x2CC, 0x2D0);
    S2D5198_local_2D0 unk2D0;
    PAD(0x2D1, 0x590);
};
void func_002D5198(s32 arg0, void *arg1) {
    S2D5198_local local;
    func_0007B548(&local, 1, arg1, 0, 0, 0, 0, 1);
    func_0007909C(&local.unk2A0, &local);
    local.unk2C0 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local.unk2A0, D_006738CC, 1);
    local.unk2C8 = D_0067CB50;
    func_0007B83C(&local.unk2D0, 2);
    local.unk2C8 = D_006A66A8;
    func_003EB77C(&local.unk2A0, 0);
    func_0007B83C(&local, 2);
}

struct S2D5644_local_2A0 { char unk0[1]; };
struct S2D5644_local_2D0 { char unk0[1]; };
struct S2D5644_local {
    PAD(0, 0x2A0);
    S2D5644_local_2A0 unk2A0;
    PAD(0x2A1, 0x2C0);
    s32 unk2C0;
    PAD(0x2C4, 0x2C8);
    void *unk2C8;
    PAD(0x2CC, 0x2D0);
    S2D5644_local_2D0 unk2D0;
    PAD(0x2D1, 0x590);
};
void func_002D5644(s32 arg0, void *arg1) {
    S2D5644_local local;
    func_0007B548(&local, 1, arg1, 0, 0, 0, 0, 1);
    func_0007A630(&local.unk2A0, &local, 0);
    local.unk2C0 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local.unk2A0, D_006738CC, 1);
    local.unk2C8 = D_0067CBB0;
    func_0007B83C(&local.unk2D0, 2);
    local.unk2C8 = D_006A66A8;
    func_003EB77C(&local.unk2A0, 0);
    func_0007B83C(&local, 2);
}

char *func_002D5E0C(void) {
    return D_0062C6FC;
}

struct S2D5E74 { PAD(0, 8); void *unk8; };
void func_002D5E74(S2D5E74 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006C87B0;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2D66FC_local { PAD(0, 0xF); s8 unkF; PAD(0x10, 0x40); };
struct S2D66FC { PAD(0, 0x70); void *unk70; void *unk74; void *unk78; };
void func_002D66FC(S2D66FC *self) {
    S2D66FC_local local;
    func_006058F8(1, &local, 0x40);
    void *value = self->unk70;
    local.unkF = 0;
    func_00353828(value, &local, 0);
    func_00353AC0(self->unk70, 1);
    func_00353A84(self->unk70, 1);
    s32 value2 = 0;
    if (D_00672E68) {
        value2 = func_004A9C3C(D_00672E68, D_00672E68->unk88, D_0069BECC);
    }
    if (value2) {
        func_002B2058((void *)value2, &local);
        func_002B2260((void *)value2);
        func_002B2448((void *)value2);
        void *value3 = self->unk74;
        func_00353828(value3, func_002B23B8((void *)value2), 0);
        void *value4 = self->unk78;
        func_00353828(value4, func_002B21D0((void *)value2), 0);
    } else {
        func_00353828(self->unk74, D_0062C800, 0);
        func_00353828(self->unk78, D_0062C800, 0);
    }
}

char *func_002D709C(void) {
    return D_0062C89C;
}

struct S5CF08C { void *unk0; };
void func_005CF08C(S5CF08C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F684;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
