/* SFGame/gameFrontEnd.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R346A24 : Virtuals<void, 30> {
    virtual void v31();
    virtual void v32();
    virtual void v33(void *, s32);
    virtual void v34(void *, s32);
};
struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };
struct P672E60_84 { s8 unk0; };
struct P672E60 { PAD(0, 0x84); P672E60_84 unk84; };

extern char D_0060A6E0[];
extern char D_0060A844[];
extern char D_0060A864[];
extern char D_0060A89C[];
extern char D_0060A9E4[];
extern char D_0060AA30[];
extern char D_0060AAB4[];
extern s8 D_00652A4A;
extern s8 D_00652A4B;
extern s8 D_006538A8;
extern s8 D_006538DC;
extern s8 D_006538E0;
extern s8 D_006538EC;
extern s8 D_006538FC;
extern s8 D_00653944;
extern s8 D_006539A0;
extern s8 D_006539E8;
extern s8 D_00653A20;
extern s8 D_00653A21;
extern s8 D_00653AD8;
extern s8 D_00653B10;
extern s8 D_00653E00;
extern s8 D_006554D8;
extern s8 D_00655558;
extern s8 D_00655568;
extern s8 D_00655DB0;
extern s8 D_00655DC5;
extern s8 D_00655DF4;
extern s8 D_00655DF8;
extern s8 D_00655E00;
extern s8 D_00655E08;
extern s8 D_00655E74;
extern s8 D_00655E7C;
extern s8 D_00655E88;
extern s8 D_00655EB0;
extern s8 D_00655EDC;
extern s8 D_00655EDD;
extern s8 D_0065606C;
extern s8 D_00656110;
extern s8 D_00656190;
extern s8 D_0065619C;
extern s8 D_006561A4;
extern s8 D_006561BC;
extern s8 D_006561EC;
extern s8 D_0065623C;
extern s8 D_006562A0;
extern s8 D_006562B4;
extern s8 D_006562BC;
extern s8 D_006562C0;
extern s8 D_006563B0;
extern s8 D_0065641C;
extern s8 D_0065657C;
extern s8 D_006565A8;
extern s8 D_006565C8;
extern s8 D_00656768;
extern s8 D_006567A8;
extern s8 D_0065680C;
extern s8 D_0065686C;
extern s8 D_0065686D;
extern s8 D_0065686E;
extern s8 D_0065686F;
extern s8 D_00656870;
extern s8 D_00656878;
extern s8 D_006568D0;
extern s8 D_0065DF06;
extern s8 D_0065DF07;
extern s8 D_006609A0;
extern s8 D_006609A8;
extern s8 D_006609B0;
extern s8 D_006609B8;
extern s8 D_006609C0;
extern s8 D_006609CC;
extern s8 D_006609E8;
extern s8 D_006609F0;
extern s8 D_00660BA4;
extern s8 D_00660BA8;
extern s8 D_00660BC0;
extern s8 D_00660BC8;
extern s8 D_00660BD0;
extern s8 D_00660BD8;
extern s8 D_00660BE0;
extern s8 D_00660BF0;
extern s8 D_00660BF8;
extern s8 D_00660C10;
extern s8 D_00660C1C;
extern s8 D_00660C20;
extern s8 D_00660C28;
extern s8 D_00660C30;
extern s8 D_00660C80;
extern s8 D_00660CD4;
extern s8 D_00660D00;
extern s8 D_00660D80;
extern s8 D_00660E14;
extern s32 D_0066DC14;
extern P672E60 *D_00672E60;
extern void *D_00672E6C;
extern s32 D_00673AB4;
extern char D_00678FD4[];
extern void *D_00679010;
extern char D_006C2CEC[];
extern char D_006C2D14[];
extern char D_006C2D54[];
extern char D_006C2D7C[];
extern char D_006C2DA4[];
extern G6E4EF0 D_006E4EF0;
void func_000515F4(void *);
s32 func_00051910(void);
s32 func_00053470(void *);
void func_0005487C(s32, s32, f32);
void func_0009BF20(void *, s32);
void func_000ED850(void *);
void func_0023E238(void *, void *, void *);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
void *func_0034F6D4(void *, void *);
void func_00353788(void *, void *);
void func_00353828(void *, void *, s32);
void func_003545BC(void *, s32);
void func_00358F80(void *);
s32 func_003D09B4(s32, void *, s32);
void func_003D1A74(void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_00460EE4(void *, s32, s32);
void func_0046B5D4(void *);
void func_0046E5E8(void *, f32);
void func_0046EFD4(void *);
void func_004C6FA4(void *);
void func_004C7000(void *, s32);
void func_004C71E0(s32);
void func_004C71FC(s32);
void func_00605900(void);
void func_006059A8(void);
void func_006059B0(s32);

void func_0005158C(void) {}

s32 func_00051594(void) {
    return 0;
}

s32 func_0005159C(void) {
    return 1;
}

struct S515A4 { void *unk0; };
void func_000515A4(S515A4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C2D14;
        D_00672E6C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S515E0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_000515E0(S515E0 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
}

struct S51610 {
    void *unk0;
    s8 unk4;
    s8 unk5;
    PAD(6, 7);
    s8 unk7;
    s8 unk8;
    s8 unk9;
    s8 unkA;
    s8 unkB;
    s8 unkC;
    s8 unkD;
    s8 unkE;
    s8 unkF;
    s8 unk10;
    s8 unk11;
    PAD(0x12, 0x18);
    s32 unk18;
    s32 unk1C;
    s8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    PAD(0x34, 0x44);
    s32 unk44;
    PAD(0x48, 0x24A);
    s8 unk24A;
    PAD(0x24B, 0x24C);
    s32 unk24C;
    s32 unk250;
    s32 unk254;
    s8 unk258;
    PAD(0x259, 0x25C);
    s32 unk25C;
    s32 unk260;
    s32 unk264;
    s8 unk268;
    PAD(0x269, 0x26C);
    s32 unk26C;
    PAD(0x270, 0x48C);
    s32 unk48C;
    s8 unk490;
};
S51610 *func_00051610(S51610 *self) {
    self->unk0 = D_006C2D14;
    D_00672E6C = self;
    self->unk0 = D_00678FD4;
    self->unk4 = 0;
    self->unk5 = 0;
    self->unk7 = 0;
    self->unk8 = 0;
    self->unk9 = 0;
    self->unkA = 0;
    self->unkB = 0;
    self->unkC = 0;
    self->unkD = 0;
    self->unkE = 0;
    self->unkF = 0;
    self->unk10 = 0;
    self->unk11 = 0;
    self->unk18 = 4;
    self->unk1C = 9;
    self->unk20 = 0;
    self->unk2C = 0;
    self->unk28 = 0;
    self->unk24 = 0;
    self->unk30 = 1;
    func_000515F4((char *)self + 0x34);
    self->unk44 = 0;
    self->unk24A = 0;
    self->unk24C = 0;
    self->unk250 = -1;
    self->unk254 = 0;
    self->unk258 = 0;
    self->unk25C = 0;
    self->unk260 = 0;
    self->unk264 = 0;
    self->unk268 = 0;
    self->unk26C = 0;
    func_00358F80((char *)self + 0x2B0);
    self->unk48C = 0;
    self->unk490 = 0;
    func_0023E238(D_00679010, D_0060A6E0, 0);
    return self;
}

struct S517C4 { PAD(0, 0x268); u8 unk268; PAD(0x269, 0x26C); s32 unk26C; s32 unk270[1]; };
s32 func_000517C4(S517C4 *self) {
    if (!self->unk268) {
        return 0;
    }
    for (s32 i = 0; i < self->unk26C; i++) {
        func_00460EE4(D_006E4EF0.unk1200, self->unk270[i], 0);
        self->unk270[i] = -1;
    }
    self->unk268 = 0;
    self->unk26C = 0;
    return 1;
}

s32 func_00051910(void) {
    return 1;
}

s32 func_00051918(void) {
    s32 value = 0;
    if (!func_00051910()) {
        value = 500;
    }
    return (func_003D09B4(D_00673AB4, D_0060AAB4, 6000) + value) * 1024;
}

struct S51CC4 { PAD(0, 4); u8 unk4; PAD(5, 7); u8 unk7; };
void func_00051CC4(S51CC4 *self) {
    if (self->unk4 || self->unk7) {
        R346A24 *value = func_00346A24();
        value->v31();
        func_0046EFD4(&D_006E4EF0);
        func_0046E5E8(&D_006E4EF0, -1.0f);
        func_0046B5D4((char *)&D_006E4EF0 + 0x10);
    }
}

s32 func_00053950(void) {
    return 0;
}

struct S53BE4 { PAD(0, 0x20); u8 unk20; };
void func_00053BE4(S53BE4 *self) {
    if (self->unk20) {
        void *value = func_0034F6D4(func_00346A30(), D_0060A844);
        R346A24 *value2 = func_00346A24();
        value2->v34(value, -1);
        self->unk20 = 0;
    }
}

struct S53ED8 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_00053ED8(S53ED8 *self, s32 arg1, s32 arg2) {
    self->unk0 = 1;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unkC = arg2;
}

struct S5402C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_0005402C(S5402C *self, s32 arg1, s32 arg2) {
    self->unk0 = 2;
    self->unk4 = 0;
    self->unk8 = arg1;
    self->unkC = arg2;
}

struct S54534 { PAD(0, 0x44); s32 unk44; };
s32 func_00054534(S54534 *self) {
    if (func_00053470(self) && !self->unk44) {
        void *value = func_00346A30();
        void *value2 = func_0034F6D4(value, D_0060A864);
        if (value2) {
            func_0009BF20(value2, 0);
        }
    }
    return 0;
}

struct S546F8_local { char unk0[4]; };
struct S546F8 { PAD(0, 0x254); s32 unk254; };
void func_000546F8(S546F8 *self, u8 arg1) {
    S546F8_local local;
    if (self->unk254) {
        func_004C6FA4(&local);
        s32 value = self->unk254;
        if (arg1) {
            func_004C71E0(value);
        } else {
            func_004C71FC(value);
        }
        func_004C7000(&local, 2);
    }
}

void func_00054A94(s32 arg0, f32 f0) {
    void *value = func_0034F6D4(func_00346A30(), D_0060A89C);
    if (value) {
        func_000ED850(value);
        R346A24 *value2 = func_00346A24();
        value2->v33(value, 0x7D7);
    }
    func_0005487C(arg0, 0, f0);
}

struct S55190_arg0 { PAD(0, 0x47C); s32 unk47C[1]; };
s32 func_00055190(S55190_arg0 *arg0, s32 arg1) {
    return arg0->unk47C[arg1];
}

void func_00055474(void *self) {
    if (self) {
        P672E60_84 *value = &D_00672E60->unk84;
        if (value && value->unk0) {
            func_00353828(self, value, 0);
        } else {
            func_00353788(self, D_0060A9E4);
        }
    }
}

s32 func_00055818(void) {
    return D_0066DC14;
}

char *func_00055824(void) {
    return D_0060AA30;
}

void func_00055830(s32 arg0) {
    func_006059B0(arg0 + 4);
}

void func_00055868(void) {
    func_00605900();
}

void func_00055884(void) {
    func_006059A8();
}

struct S558A0 { PAD(0, 0x20); s32 unk20; };
s32 func_000558A0(S558A0 *self) {
    return self->unk20;
}

s32 func_000558A8(void) {
    return 0;
}

char *func_000558B0(void) {
    return D_0060A844;
}

void func_00055A8C(void) {
    D_0065686D = 1;
    D_006538E0 = 1;
    D_006538FC = 1;
    D_00653944 = 1;
    D_00655DC5 = 1;
    D_006539A0 = 1;
    D_0065686F = 1;
    D_006539E8 = 1;
    D_00652A4A = 1;
    D_00652A4B = 1;
    D_00653A20 = 1;
    D_00653B10 = 1;
    D_00653E00 = 1;
    D_006554D8 = 1;
    D_00655558 = 1;
    D_00655568 = 1;
    D_00655DB0 = 1;
    D_00655DF4 = 1;
    D_00655E08 = 1;
    D_006562C0 = 1;
    D_006565C8 = 1;
    D_00656768 = 1;
    D_006567A8 = 1;
    D_0065686C = 1;
    D_00656870 = 1;
    D_006568D0 = 1;
    D_0065686E = 1;
    D_00653AD8 = 1;
    D_0065DF06 = 1;
    D_0065DF07 = 1;
    D_006609A0 = 1;
    D_006609A8 = 1;
    D_006609B0 = 1;
    D_006609B8 = 1;
    D_006609C0 = 1;
    D_006609CC = 1;
    D_006609E8 = 1;
    D_006609F0 = 1;
    D_00660BA4 = 1;
    D_00660BA8 = 1;
    D_00660BC0 = 1;
    D_00660BC8 = 1;
    D_00660BF8 = 1;
    D_00660BD0 = 1;
    D_00660BD8 = 1;
    D_00660BE0 = 1;
    D_00660C10 = 1;
    D_00660BF0 = 1;
    D_00660C1C = 1;
    D_00660C20 = 1;
    D_006538A8 = 1;
    D_006538EC = 1;
    D_00660E14 = 1;
    D_00660C30 = 1;
    D_00660C28 = 1;
    D_00655EDC = 1;
    D_0065606C = 1;
    D_00656110 = 1;
    D_00660C80 = 1;
    D_00660D00 = 1;
    D_00660CD4 = 1;
    D_00656190 = 1;
    D_006561A4 = 1;
    D_0065619C = 1;
    D_00653A21 = 1;
    D_00660D80 = 1;
    D_006561BC = 1;
    D_006561EC = 1;
    D_0065623C = 1;
    D_006562BC = 1;
    D_006562A0 = 1;
    D_006562B4 = 1;
    D_00655EDD = 1;
    D_006563B0 = 1;
    D_0065641C = 1;
    D_0065657C = 1;
    D_006565A8 = 1;
    D_0065680C = 1;
    D_00655DF8 = 1;
    D_00655E00 = 1;
    D_00655E74 = 1;
    D_00655E7C = 1;
    D_00655E88 = 1;
    D_00655EB0 = 1;
    D_00656878 = 1;
    D_006538DC = 1;
}

struct S5BE79C { PAD(0, 8); void *unk8; };
void func_005BE79C(S5BE79C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006C2CEC;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BE7F8 { PAD(0, 0x28); void *unk28; };
void func_005BE7F8(S5BE7F8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C2D7C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BE854 { PAD(0, 0x28); void *unk28; };
void func_005BE854(S5BE854 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C2D54;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BEA74 { void *unk0; };
void func_005BEA74(S5BEA74 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C2DA4;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
