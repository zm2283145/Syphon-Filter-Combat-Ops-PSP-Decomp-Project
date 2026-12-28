/* CosmosLib/GuiMisModIGMissionReview.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct P672E68 { PAD(0, 0x78); s32 unk78; };
struct P6738D4_130 { void *unk0; };
struct P6738D4 { PAD(0, 0x130); P6738D4_130 *unk130; };

extern char D_0062BB34[];
extern char D_0062BB70[];
extern char D_0062BB80[];
extern char D_0062BB8C[];
extern char D_0062BB9C[];
extern char D_0062BBAC[];
extern char D_0062C07C[];
extern char D_0062C168[];
extern char D_0062C200[];
extern P672E68 *D_00672E68;
extern P6738D4 *D_006738D4;
extern void *D_00679010;
extern char D_0069EB84[];
extern char D_0069F104[];
extern char D_0069F22C[];
extern char D_0069F33C[];
extern char D_0069FADC[];
void func_0023E4D0(void *, void *, s32);
void func_002CA260(void *, void *, s32);
void func_002CADD0(void *, void *);
void *func_002D293C(void *self);
struct S2D2964;
void func_002D2964(S2D2964 *self);
void func_002D8460(void);
void func_002D8468(void *);
void func_002D8484(void *, s32, s32);
void *func_0033FE08(void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_0045D500(void *);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
s32 func_004A9C3C(void *, void *, void *);
void func_004AAFD4(void *, s32, s32, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005CEDEC(void);

void *func_002D293C(void *self) {
    func_0045D500(self);
    return self;
}

struct S2D2964 {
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
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
};
void func_002D2964(S2D2964 *self) {
    func_0045D654((char *)self + 0x4C, func_0033FE08(D_0062BB70));
    self->unk58 = 0x17;
    self->unk5C = (char *)self + 0xC4;
    self->unk60 = 4;
    func_0045D654((char *)self + 100, func_0033FE08(D_0062BB80));
    self->unk70 = 0x13;
    self->unk74 = (char *)self + 0xC4;
    self->unk78 = 4;
    func_0045D654((char *)self + 0x7C, func_0033FE08(D_0062BB8C));
    self->unk88 = 20;
    self->unk8C = (char *)self + 0xC4;
    self->unk90 = 4;
    func_0045D654((char *)self + 0x94, func_0033FE08(D_0062BB9C));
    self->unkA0 = 0x15;
    self->unkA4 = (char *)self + 0xC4;
    self->unkA8 = 4;
    func_0045D654((char *)self + 0xAC, func_0033FE08(D_0062BBAC));
    self->unkB8 = 0x16;
    self->unkBC = (char *)self + 0xC4;
    self->unkC0 = 4;
    self->unkC4 = 8;
    self->unkC8 = 0x13;
    self->unkCC = 9;
    self->unkD0 = 20;
    self->unkD4 = 10;
    self->unkD8 = 0x15;
    self->unkDC = 0xB;
    self->unkE0 = 0x16;
}

struct S2D2AC8 { void *unk0; };
S2D2AC8 *func_002D2AC8(S2D2AC8 *self) {
    func_003543E0(self);
    self->unk0 = D_0069F104;
    func_004AAFD4((char *)self + 0x4C, 5, 0x18, (void *)func_002D293C);
    func_002D2964((S2D2964 *)self);
    return self;
}

struct S2D2B1C { void *unk0; };
void func_002D2B1C(S2D2B1C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F104;
        func_004AB258((char *)self + 0x4C, 5, 0x18, (void *)func_005CEDEC, 0, 0);
        self->unk0 = D_0069FADC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002D2BA4(void *self) {
    func_002D8468(self);
}

void func_002D2BC0(void) {
    func_002D8460();
}

void func_002D2BDC(void *self, s32 arg1, s32 arg2) {
    func_002D8484(self, arg1, arg2);
}

struct S2D2BF8 { PAD(0, 0x58); s32 unk58; };
void func_002D2BF8(S2D2BF8 *self) {
    if (notEqual((s32)D_00672E68, 0)) {
        D_00672E68->unk78 = self->unk58;
    }
    s32 value = 0;
    if (D_006738D4->unk130) {
        value = func_004A9C3C(D_006738D4->unk130, D_006738D4->unk130->unk0, D_0069EB84);
    }
    if (value) {
        func_002CADD0((void *)value, func_0045DA64((char *)self + 0x4C));
        func_002CA260((void *)value, (char *)self + 0x4C, 5);
    }
}

s32 func_002D2C94(void) {
    return 0;
}

s32 func_002D2C9C(void) {
    return 1;
}

char *func_002D2CA4(void) {
    return D_0062BB34;
}

struct S2D2D44 { void *unk0; };
S2D2D44 *func_002D2D44(S2D2D44 *self) {
    func_003543E0(self);
    self->unk0 = D_0069F22C;
    return self;
}

struct S2D2D78 { void *unk0; };
void func_002D2D78(S2D2D78 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F22C;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002D35D4(void *self) {
    func_00354C1C(self);
}

char *func_002D383C(void) {
    return D_0062C07C;
}

void func_002D3908(void *self) {
    func_003549F0(self);
    func_0023E4D0(D_00679010, D_0062C168, 0);
}

s32 func_002D4038(void) {
    return 0;
}

char *func_002D4250(void) {
    return D_0062C200;
}

struct S5CF030 { void *unk0; };
void func_005CF030(S5CF030 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F33C;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
