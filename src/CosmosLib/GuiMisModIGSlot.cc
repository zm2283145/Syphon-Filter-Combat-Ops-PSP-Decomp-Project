/* CosmosLib/GuiMisModIGSlot.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct R346A24 { PAD(0, 0xA4); s32 unkA4; };
struct P6738D4_130 { void *unk0; };
struct P6738D4 { PAD(0, 0x130); P6738D4_130 *unk130; };
struct P672E7C { PAD(0, 0x18); s8 unk18; };

extern char D_0062D294[];
extern char D_0062D2E8[];
extern char D_0062D2F8[];
extern char D_0062D32C[];
extern char D_0062D344[];
extern char D_0062D350[];
extern char D_0062D36C[];
extern char D_0062D378[];
extern void *D_00672E6C;
extern P672E7C *D_00672E7C;
extern P6738D4 *D_006738D4;
extern char D_0069EB84[];
extern char D_0069FD14[];
void func_00051710(void *, s32);
void func_00051FBC(void *, s32, void *, void *, void *, s32);
void func_00053C58(void *, void *);
void func_002DB388(void *, s32, s32, void *);
void func_002DBF9C(void *);
void *func_0033FE08(void *);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, s32, s32);
s32 func_0034F774(void *, void *, void *);
void func_003545BC(void *, s32);
void func_00354AEC(s32, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
s32 func_004A9C3C(void *, void *, void *);
void func_004AB258(s32, s32, s32, void *, s32, s32);
void func_005CF270(void *self, s32 arg1);

struct S2DB254 { PAD(0, 0x74); s32 unk74; };
void func_002DB254(S2DB254 *self) {
    if (self->unk74) {
        func_003EAB58(D_0062D294, 0xCC);
        func_004AB258(self->unk74, -1, 0x38, (void *)func_005CF270, 1, 0);
        self->unk74 = 0;
    }
}

struct S2DB2B0_74_34 { u8 unk0; PAD(1, 0x38); };
struct S2DB2B0_74 { PAD(0, 0x34); S2DB2B0_74_34 unk34[1]; };
struct S2DB2B0 { PAD(0, 0x74); S2DB2B0_74 *unk74; PAD(0x78, 0x7C); s32 unk7C[1]; };
u8 func_002DB2B0(S2DB2B0 *self, s32 arg1) {
    s32 value = self->unk7C[arg1];
    return self->unk74->unk34[value].unk0;
}

void func_002DBAB4(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_002DB388(arg3, arg0, arg1, arg2);
}

struct S2DC014_5C { PAD(0, 0xC); u16 unkC; };
struct S2DC014 { PAD(0, 0x5C); S2DC014_5C *unk5C; };
void func_002DC014(S2DC014 *self) {
    func_002DBF9C(self);
    self->unk5C->unkC = self->unk5C->unkC | 2;
}

struct S2DC384_50 { PAD(0, 0x94); s32 unk94; s32 unk98; };
struct S2DC384 { PAD(0, 0x50); S2DC384_50 *unk50; PAD(0x54, 0x70); void *unk70; s32 unk74; };
void func_002DC384(S2DC384 *self) {
    func_00051710(D_00672E6C, 0);
    R346A24 *value = func_00346A24();
    value->unkA4 = value->unkA4 & -0xF1;
    S2DC384_50 *value2 = self->unk50;
    value2->unk94 = 0;
    value2->unk98 = 0;
    func_00354C1C(self);
    if (self->unk70) {
        func_003EAB58(D_0062D294, 0x12A);
        void *value3 = self->unk70;
        if (value3) {
            func_0045D2C8((char *)value3 + 20, 2);
            func_003EAF08(value3);
        }
        self->unk70 = 0;
    }
    if (self->unk74) {
        func_003EAB58(D_0062D294, 0x12B);
        func_004AB258(self->unk74, -1, 0x38, (void *)func_005CF270, 1, 0);
        self->unk74 = 0;
    }
}

struct S2DC45C_0p_53C { PAD(0, 0xC); u16 unkC; };
struct S2DC45C_0p { PAD(0, 0x53C); S2DC45C_0p_53C *unk53C; };
void func_002DC45C(s32 arg0) {
    func_00354AEC(arg0, func_00346A24(), 0x10, 4, 0);
    P6738D4_130 *value2 = D_006738D4->unk130;
    S2DC45C_0p *value = 0;
    if (value2) {
        value = (S2DC45C_0p *)func_004A9C3C(value2, value2->unk0, D_0069EB84);
    }
    s32 value3;
    if (value && notEqual(value->unk53C->unkC & 4, 0)) {
        void *value4 = func_00346A30();
        value3 = func_0034F774(value4, D_0062D32C, D_0062D344);
    } else {
        void *value5 = func_00346A30();
        value3 = func_0034F774(value5, D_0062D350, D_0062D36C);
    }
    func_0034B600(func_00346A24(), arg0, value3);
}

struct S2DC9B4 { PAD(0, 0x20E); u8 unk20E; };
void func_002DC9B4(S2DC9B4 *self, f32 f0) {
    if (!self->unk20E) {
        if (!notEqual(D_00672E7C->unk18 & 2, 0)) {
            self->unk20E = 1;
            func_00053C58(D_00672E6C, (void *)-1);
            void *value = D_00672E6C;
            void *value2 = func_0033FE08(D_0062D2E8);
            func_00051FBC(value, 5, value2, func_0033FE08(D_0062D2F8), self, 2);
        }
    }
    func_00355E04(self, f0);
}

char *func_002DCB80(void) {
    return D_0062D378;
}

void *func_002DCB8C(void *self) {
    func_0045D500(self);
    func_0045D500((char *)self + 0xC);
    func_0045D500((char *)self + 0x18);
    func_0045D500((char *)self + 0x24);
    return self;
}

void func_002DD110(s32 arg0) {}

void func_005CF270(void *self, s32 arg1) {
    if (self) {
        func_0045D2C8((char *)self + 0x24, 2);
        func_0045D2C8((char *)self + 0x18, 2);
        func_0045D2C8((char *)self + 0xC, 2);
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CF2E4 { void *unk0; };
void func_005CF2E4(S5CF2E4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069FD14;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
