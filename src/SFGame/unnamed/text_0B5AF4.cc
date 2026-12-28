/* Part of an original object file of SFGame that starts at 0x0B5AF4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P673AA8 { PAD(0, 0x30); s32 unk30; };
struct P672E6C { PAD(0, 0xA); u8 unkA; s8 unkB; };

extern char D_00612990[];
extern char D_00612BCC[];
extern char D_00612C3C[];
extern char D_00612C4C[];
extern char D_00612C54[];
extern char D_00612C68[];
extern char D_00612CC8[];
extern char D_00612CEC[];
extern s32 D_0066DC0C;
extern P672E6C *D_00672E6C;
extern P673AA8 *D_00673AA8;
extern s32 D_00679014;
extern char D_00680420[];
extern char D_00680528[];
extern char D_00680740[];
extern char D_00680840[];
extern char D_00680878[];
extern char D_00680978[];
extern char D_006809B0[];
extern char D_00680AB0[];
extern void *D_00680B2C;
void func_00053C58(void *, void *);
void func_000B6C74(void *, s32);
struct SB7008;
SB7008 *func_000B7008(SB7008 *self);
void func_000C3A38(s32, s32);
void func_0017ADF4(s32);
void func_00217124(s32);
void func_00225EF0(void *, s32);
void func_002462B8(void *);
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, void *, s32);
s32 func_0034F774(void *, void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_00463A6C(void);
void func_004DCF44(void *, s32);

struct SB5AF4 { void *unk0; PAD(4, 0x4C); void *unk4C; };
SB5AF4 *func_000B5AF4(SB5AF4 *self) {
    func_003543E0(self);
    self->unk0 = D_00680420;
    self->unk4C = D_00680528;
    return self;
}

struct SB5B34 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_000B5B34(SB5B34 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00680420;
        self->unk4C = D_00680528;
        func_004DCF44((char *)self + 0x4C, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_000B62CC(void *self) {
    func_000C3A38(1, 1);
    func_00354C1C(self);
}

char *func_000B68A4(void) {
    return D_00612990;
}

s32 func_000B6C3C(void) {
    func_00463A6C();
    return D_0066DC0C;
}

s32 func_000B6C60(void) {
    return 0;
}

char *func_000B6C68(void) {
    return D_00612BCC;
}

struct SB6EB0 { PAD(0, 0x54); void *unk54; };
void func_000B6EB0(SB6EB0 *self) {
    func_00053C58(D_00672E6C, self->unk54);
    s32 value;
    if (!D_00673AA8->unk30) {
        void *value2 = func_00346A30();
        value = func_0034F774(value2, D_00612C3C, D_00612C4C);
    } else {
        void *value3 = func_00346A30();
        value = func_0034F774(value3, D_00612C54, D_00612C68);
    }
    func_00354AEC(self, func_00346A24(), 0x10, 4, 0);
    func_0034B600(func_00346A24(), self, value);
}

struct SB6F80 { PAD(0, 0x50); s32 unk50; };
struct SB6F80_arg1 { s16 unk0; };
void func_000B6F80(SB6F80 *self, SB6F80_arg1 *arg1) {
    if (arg1->unk0 > 0) {
        self->unk50 = 7;
        func_0017ADF4(D_00679014);
        func_002462B8(D_00680B2C);
    } else {
        func_00217124(1);
        P672E6C *value = D_00672E6C;
        if (value->unkA) {
            value->unkB = 1;
            self->unk50 = 7;
        } else {
            func_000B6C74(self, 1);
        }
    }
}

struct SB7008 { void *unk0; PAD(4, 0x4C); void *unk4C; s32 unk50; s32 unk54; };
SB7008 *func_000B7008(SB7008 *self) {
    func_003543E0(self);
    self->unk0 = D_00680740;
    self->unk4C = D_00680840;
    self->unk50 = -1;
    self->unk54 = -1;
    return self;
}

struct SB7758 { void *unk0; PAD(4, 0x4C); void *unk4C; PAD(0x50, 0x360); s32 unk360; };
SB7758 *func_000B7758(SB7758 *self) {
    (void)func_000B7008((SB7008 *)self);
    self->unk0 = D_00680878;
    self->unk4C = D_00680978;
    self->unk360 = 0;
    return self;
}

char *func_000B779C(void) {
    return D_00612CEC;
}

struct SB7D18 { void *unk0; PAD(4, 0x4C); void *unk4C; PAD(0x50, 0x360); s32 unk360; };
SB7D18 *func_000B7D18(SB7D18 *self) {
    (void)func_000B7008((SB7008 *)self);
    self->unk0 = D_006809B0;
    self->unk4C = D_00680AB0;
    self->unk360 = 0;
    return self;
}

char *func_000B7D5C(void) {
    return D_00612CC8;
}

struct S5C2604 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_005C2604(S5C2604 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00680740;
        self->unk4C = D_00680840;
        func_00225EF0((char *)self + 0x4C, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C2678 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_005C2678(S5C2678 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00680740;
        self->unk4C = D_00680840;
        func_00225EF0((char *)self + 0x4C, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C26EC { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_005C26EC(S5C26EC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00680740;
        self->unk4C = D_00680840;
        func_00225EF0((char *)self + 0x4C, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
