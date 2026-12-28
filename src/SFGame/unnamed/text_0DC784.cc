/* Part of an original object file of SFGame that starts at 0x0DC784 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R34F6D4 { PAD(0, 0xC); u16 unkC; };
struct R34F774 { PAD(0, 8); s32 unk8; };
struct R346A24 : Virtuals<void, 32> {
    virtual void v33(void *, s32);
    virtual void v34(void *, s32);
};
struct G6E4AF0 { PAD(0, 0xCA); u8 unkCA; };
struct P6738D4 { PAD(0, 0xF0); void *unkF0; };

extern char D_00616EF0[];
extern char D_0061780C[];
extern char D_00617870[];
extern char D_0061787C[];
extern char D_00617888[];
extern char D_00617898[];
extern char D_006178A8[];
extern char D_006178DC[];
extern char D_006178FC[];
extern char D_0061791C[];
extern char D_0061796C[];
extern char D_0065682C[];
extern s32 D_0066DC14;
extern P6738D4 *D_006738D4;
extern char D_00683A1C[];
extern char D_00683B44[];
extern char D_00683B64[];
extern char D_00683B94[];
extern char D_00683BCC[];
extern char D_00683BDC[];
extern char D_00683C68[];
extern char D_00683D60[];
extern char D_00683E58[];
extern char D_00683F80[];
extern char D_006916D8[];
extern char D_006A66A8[];
extern G6E4AF0 D_006E4AF0;
extern char D_006F8FD0[];
extern char D_006F8FE0[];
extern char D_006F9000[];
extern char D_006F9010[];
extern s32 D_006F9EF0;
extern s32 D_006F9EF8;
extern s32 D_006F9F14;
void func_000CDC0C(void *, void *, s32, s32, s32);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
void func_00346DD4(void *, s32, s32);
void func_00346E7C(void *, s32);
R34F6D4 *func_0034F6D4(void *, void *);
R34F774 *func_0034F774(void *, void *, void *);
void func_003500B8(void *, void *);
void func_00351658(void *, s32);
void func_0035181C(void *, void *);
void func_00351888(void *, s32);
void func_003518A4(void *, void *);
void func_00351904(void *, s32, s32, s32);
s32 func_003519E8(void *);
void func_00351B40(void *, s32, s32, void *);
void func_00353828(void *, void *, s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_00355B04(void *, s32, s32);
void func_003CFFD0(void *, s32);
void func_003EAF08(void *);
void func_003EB36C(void *, void *);
void func_003EB77C(void *, s32);
void func_003EF4D0(void *);
void func_00401CB4(void *);
void func_004F8520(void *);
void func_004F8534(void *);

s32 func_000DC784(void) {
    return D_0066DC14;
}

char *func_000DC790(void) {
    return D_00616EF0;
}

struct SDCD54 { PAD(0, 0x28); void *unk28; };
void func_000DCD54(SDCD54 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_000DD9B8(void) {
    return D_006F9EF0;
}

struct SDDB78 { PAD(0, 0x28); void *unk28; };
void func_000DDB78(SDDB78 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SDDC40 { PAD(0, 0x2C); u8 unk2C; PAD(0x2D, 0x2E); s16 unk2E; };
void func_000DDC40(SDDC40 *self) {
    writeByte(self->unk2C);
    writeLong(self->unk2E);
}

s32 func_000DE218(void) {
    return D_006F9EF8;
}

struct SDE2E8 {
    void *unk0;
    PAD(4, 0x58);
    void *unk58;
    void *unk5C;
    void *unk60;
    void *unk64;
    void *unk68;
    PAD(0x6C, 0xC8);
    s32 unkC8;
    PAD(0xCC, 0x104);
    s8 unk104;
    PAD(0x105, 0x110);
    s8 unk110;
    PAD(0x111, 0x113);
    s8 unk113;
    PAD(0x114, 0x124);
    s8 unk124;
    s8 unk125;
    PAD(0x126, 0x128);
    s32 unk128;
    s32 unk12C;
    s8 unk130;
};
SDE2E8 *func_000DE2E8(SDE2E8 *self) {
    func_003543E0(self);
    func_000CDC0C((char *)self + 0x4C, self, 5, 2, 0);
    func_004F8520((char *)self + 0x5C);
    self->unk60 = D_006916D8;
    func_003EF4D0((char *)self + 100);
    func_004F8534((char *)self + 0x68);
    self->unk0 = D_00683A1C;
    self->unk58 = D_00683B44;
    self->unk5C = D_00683B64;
    self->unk60 = D_00683B94;
    self->unk64 = D_00683BCC;
    self->unk68 = D_00683BDC;
    self->unkC8 = 0;
    func_00401CB4((char *)self + 0xD4);
    func_00401CB4((char *)self + 220);
    func_00401CB4((char *)self + 0xE4);
    func_00401CB4((char *)self + 0xEC);
    func_00401CB4((char *)self + 0xF4);
    self->unk104 = 1;
    func_00401CB4((char *)self + 0x108);
    self->unk110 = 1;
    self->unk113 = 0;
    func_00401CB4((char *)self + 280);
    self->unk125 = 1;
    self->unk128 = -1;
    self->unk12C = 0;
    func_00401CB4((char *)self + 380);
    func_00401CB4((char *)self + 0x184);
    func_00401CB4((char *)self + 0x18C);
    self->unk130 = 0;
    self->unk124 = 0;
    return self;
}

char *func_000E644C(void) {
    return D_0061780C;
}

struct SE6458 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; s8 unk38; s8 unk39; };
void func_000E6458(SE6458 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeByte(self->unk38);
    writeByte(self->unk39);
}

s32 func_000E6A34(void) {
    return D_006F9F14;
}

void func_000E6DF4(s32 arg0) {}

struct SE6DFC { PAD(0, 0x6C); void *unk6C; };
void func_000E6DFC(SE6DFC *self) {
    void *value2 = self->unk6C;
    if (value2) {
        void *value;
        if (D_006E4AF0.unkCA == 1) {
            value = (void *)D_00617870;
        } else {
            value = (void *)D_0061787C;
        }
        func_00353828(value2, value, 0);
    }
}

struct SE70A8 { PAD(0, 8); s32 unk8; };
void func_000E70A8(SE70A8 *self) {
    func_003CFFD0(D_006738D4->unkF0, 1);
    func_00354C1C(self);
    self->unk8 = -1;
    R34F6D4 *value = func_0034F6D4(func_00346A30(), D_00617888);
    if (value) {
        value->unkC = value->unkC | 2;
    }
}

struct SE7908 {
    void *unk0;
    PAD(4, 0xC);
    u16 unkC;
    PAD(0xE, 0x50);
    s32 unk50[1];
    PAD(0x54, 0x90);
    s32 unk90;
    s32 unk94;
};
SE7908 *func_000E7908(SE7908 *self) {
    func_003543E0(self);
    self->unk0 = D_00683C68;
    self->unk90 = -1;
    self->unk94 = -1;
    for (s32 i = 0; i < 7; i++) {
        self->unk50[i] = 0;
    }
    self->unkC = self->unkC & -0x21;
    return self;
}

struct SE7974 { PAD(0, 8); s32 unk8; PAD(0xC, 0xE); s16 unkE; };
void func_000E7974(SE7974 *self) {
    R34F774 *value = func_0034F774(func_00346A30(), D_00617898, D_006178A8);
    if (value) {
        value->unk8 = self->unk8;
        s16 value3 = self->unkE;
        R346A24 *value2 = func_00346A24();
        value2->v34(self, -1);
        R346A24 *value4 = func_00346A24();
        value4->v33(value, value3);
        func_00354AEC(value, func_00346A24(), 0x10, 4, 0);
    }
}

void func_000E7B10(void *self) {
    func_003EB36C(self, D_0065682C);
}

char *func_000E7B68(void) {
    return D_00617898;
}

struct SE8048 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); void *unk4C; };
void func_000E8048(SE8048 *self, s32 arg1, s32 arg2) {
    void *value2 = self->unk4C;
    if (value2) {
        void *value;
        if (notEqual(self->unkC & 4, 0)) {
            value = (void *)D_006F8FD0;
        } else {
            value = (void *)D_006F8FE0;
        }
        func_003500B8(value2, value);
    }
    func_00355B04(self, arg1, arg2);
}

char *func_000E80C8(void) {
    return D_006178FC;
}

struct SE813C : Virtuals<void, 30> { virtual void v31(s32, s32); };
s32 func_000E813C(SE813C *self) {
    if (!func_003519E8(self)) {
        return 0;
    }
    self->v31(2, 4);
    func_00346DD4(self, 0, 60);
    func_00346DD4(self, 1, 10);
    func_0035181C(self, D_006178DC);
    func_00351888(self, 0);
    for (s32 i = 0; (u32)i < 4u; i++) {
        func_00351904(self, 0, i, 1);
        func_00351904(self, 1, i, 2);
    }
    func_00346E7C(self, 0xF);
    return 1;
}

void func_000E8520(void *self, s32 arg1, s32 arg2, void *arg3) {
    void *value;
    if (!arg1) {
        value = (void *)D_006F9000;
    } else {
        value = (void *)D_006F9010;
    }
    func_003518A4(self, value);
    func_00351B40(self, arg1, arg2, arg3);
}

char *func_000E8718(void) {
    return D_0061791C;
}

char *func_000E9418(void) {
    return D_0061796C;
}

s32 func_000E9ACC(void) {
    return 0;
}

struct S5C3910 { PAD(0, 0x28); void *unk28; };
void func_005C3910(S5C3910 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C396C { void *unk0; };
void func_005C396C(S5C396C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683C68;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C39C8 { void *unk0; };
void func_005C39C8(S5C39C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683D60;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C3A24 { void *unk0; };
void func_005C3A24(S5C3A24 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683E58;
        func_00351658(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C3A80 { void *unk0; };
void func_005C3A80(S5C3A80 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683F80;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
