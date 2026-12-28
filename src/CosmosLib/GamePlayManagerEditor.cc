/* CosmosLib/GamePlayManagerEditor.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R182664 { PAD(0, 0x1B8); s8 unk1B8; };
struct P672E68_data { PAD(0, 0x88); };
struct P672E68 : Virtuals<P672E68_data, 127> { virtual s32 v128(); };
struct G6E4EF0 { PAD(0, 0x208); s8 unk208; };
struct P672E6C { PAD(0, 0x24A); u8 unk24A; };

extern char D_006295A8[];
extern char D_006295E4[];
extern char D_006295FC[];
extern char D_00629608[];
extern char D_0062971C[];
extern char D_00629728[];
extern char D_0062973C[];
extern char D_00629748[];
extern char D_00629764[];
extern char D_00629794[];
extern char D_006297A0[];
extern char D_006297EC[];
extern char D_00629838[];
extern char D_00629844[];
extern char D_00652F38[];
extern char D_00652F47[];
extern char D_00652F55[];
extern char D_00652F62[];
extern P672E68 *D_00672E68;
extern P672E6C *D_00672E6C;
extern void *D_00672E80;
extern void *D_00676E48;
extern void *D_00678674;
extern G6E4EF0 D_006E4EF0;
void func_0004130C(void *, s32);
void func_00053EF0(void *, void *, void *, s32, s32, s32, s32, s32);
s32 func_0017FAE4(void *, s32);
void func_0017FB10(void *, s32, void *);
void func_0017FB90(void *, s32, void *);
void func_0017FBE4(void *);
void func_0017FBEC(void *);
void func_0017FBF4(void *, s32);
void func_0017FBFC(void *, s32);
void func_0017FC04(void *, void *);
void func_0017FC24(void *, void *);
void func_0017FC44(void *, void *);
s32 func_0017FC74(void *);
R182664 *func_00182664(void *, void *);
void func_002AFB28(void *, void *, s32);
void func_002B0198(void *);
struct S2B054C;
void func_002B054C(S2B054C *self);
void func_002B05EC(void *);
void func_002B0630(void *);
void func_002B0AF4(void *);
void func_002B0C04(void *);
void func_002B15E8(void *, void *, s32, s32);
void func_002C29E0(void *);
void func_002C5B0C(void *, s32, s32, void *);
void func_0033F2CC(void);
void func_0033F4D4(void);
void func_0033F4F4(void);
void *func_0033FE08(void *);
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, s32, s32);
s32 func_0034F774(void *, void *, void *);
void func_00354AEC(void *, void *, s32, s32, s32);
s32 func_003D08DC(s32, void *);
s32 func_003D09B4(s32, void *, s32);
void func_003D0BA4(s32, void *);
void func_003D17DC(void *, void *, void *, s32);
void func_003D1868(void *, void *, s32, s32);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D5EC(void *, void *);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);

struct S2AF5F8_13C { s32 unk0; s32 unk4; PAD(8, 0x48); };
struct S2AF5F8 { PAD(0, 0x13C); S2AF5F8_13C unk13C[1]; PAD(0x184, 0x622); s8 unk622; s8 unk623; };
void func_002AF5F8(S2AF5F8 *self) {
    for (s32 i = 0; i < 3; i++) {
        self->unk13C[i].unk0 = -1;
        self->unk13C[i].unk4 = -1;
        func_0045CA98((char *)((char *)self + 0x144) + i * 0x48, D_006295A8, 1);
        func_0045CA98((char *)((char *)self + 0x164) + i * 0x48, D_006295A8, 1);
    }
    func_0033F2CC();
    func_0033F4D4();
    func_0033F4F4();
    self->unk623 = 0;
    self->unk622 = 0;
}

struct S2AFA34 { PAD(0, 0x6D); s8 unk6D; };
void func_002AFA34(S2AFA34 *self) {
    func_002C29E0(D_00676E48);
    self->unk6D = 1;
    if (D_00672E68->v128() == 4) {
        D_006E4EF0.unk208 = 1;
    }
}

void func_002AFB18(void) {}

void func_002AFB20(void) {}

void func_002AFBE4(void *self, void *arg1, s32 arg2) {
    func_002AFB28(self, arg1, arg2);
}

struct S2AFE28_local { char unk0[32]; };
struct S2AFE28 { PAD(0, 0x8C); void *unk8C; };
void func_002AFE28(S2AFE28 *self, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    S2AFE28_local local;
    func_0045CC18(&local, 0x1F, D_006295E4, arg1);
    func_003D17DC(self->unk8C, &local, arg2, 1);
    void *value = D_00672E80;
    void *value2 = func_0045DA64((char *)self + 0x9C);
    R182664 *value3 = func_00182664(value, value2);
    if (value3) {
        func_0017FB10(value3, arg1, arg2);
    }
}

struct S2AFEBC_local { char unk0[32]; };
struct S2AFEBC_arg0 { PAD(0, 0x8C); s32 unk8C; };
s32 func_002AFEBC(S2AFEBC_arg0 *arg0, s32 arg1) {
    S2AFEBC_local local;
    func_0045CC18(&local, 0x1F, D_006295E4, arg1);
    void *value = D_00672E80;
    R182664 *value2 = func_00182664(value, func_0045DA64((char *)arg0 + 0x9C));
    s32 result;
    if (value2) {
        result = func_0017FAE4(value2, arg1);
    } else {
        result = func_003D08DC(arg0->unk8C, &local);
    }
    return result;
}

struct S2AFF48_local { char unk0[32]; };
struct S2AFF48 { PAD(0, 0x8C); void *unk8C; };
void func_002AFF48(S2AFF48 *self, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    S2AFF48_local local;
    func_0045CC18(&local, 0x1F, D_006295FC, arg1);
    func_003D17DC(self->unk8C, &local, arg2, 1);
    void *value = D_00672E80;
    void *value2 = func_0045DA64((char *)self + 0x9C);
    R182664 *value3 = func_00182664(value, value2);
    if (value3) {
        func_0017FB90(value3, arg1, arg2);
    }
}

struct S2B054C_local { char unk0[32]; };
struct S2B054C { PAD(0, 0x8C); s32 unk8C; };
void func_002B054C(S2B054C *self) {
    S2B054C_local local;
    for (s32 i = 0; i < 6; i++) {
        for (s32 value = 0; value < 2; value++) {
            func_0045CC18(&local, 0x1F, D_0062971C, D_00629728, value, i);
            func_003D0BA4(self->unk8C, &local);
        }
    }
}

void func_002B0C54(void *self) {
    func_002B0198(self);
    func_002B054C((S2B054C *)self);
    func_002B05EC(self);
    func_002B0630(self);
    func_002B0AF4(self);
    func_002B0C04(self);
}

struct S2B0D38 { PAD(0, 0x5DF); s8 unk5DF; };
void func_002B0D38(S2B0D38 *self, u8 arg1) {
    self->unk5DF = arg1;
}

void func_002B1268(s32 arg0, void *arg1) {
    func_0045D654((void *)(arg0 + 0x9C), arg1);
}

struct S2B1284 { PAD(0, 0x8C); void *unk8C; };
void func_002B1284(S2B1284 *self, s32 arg1) {
    func_003D1868(self->unk8C, D_00652F38, arg1, 1);
}

struct S2B12B0 { PAD(0, 0x8C); void *unk8C; };
void func_002B12B0(S2B12B0 *self, s32 arg1) {
    func_003D1868(self->unk8C, D_00652F47, arg1, 1);
    void *value = D_00672E80;
    void *value2 = func_0045DA64((char *)self + 0x9C);
    R182664 *value3 = func_00182664(value, value2);
    if (value3) {
        func_0017FBF4(value3, arg1);
    }
}

struct S2B1324 { PAD(0, 0x8C); void *unk8C; };
void func_002B1324(S2B1324 *self, s32 arg1) {
    func_003D1868(self->unk8C, D_00652F55, arg1, 1);
    void *value = D_00672E80;
    void *value2 = func_0045DA64((char *)self + 0x9C);
    R182664 *value3 = func_00182664(value, value2);
    if (value3) {
        func_0017FBFC(value3, arg1);
    }
}

struct S2B1398 { PAD(0, 0x8C); s32 unk8C; };
void func_002B1398(S2B1398 *self) {
    func_003D09B4(self->unk8C, D_00652F38, 0);
}

struct S2B13C0 { PAD(0, 0x8C); s32 unk8C; };
void func_002B13C0(S2B13C0 *self) {
    void *value = D_00672E80;
    R182664 *value2 = func_00182664(value, func_0045DA64((char *)self + 0x9C));
    if (value2) {
        func_0017FBE4(value2);
    } else {
        func_003D09B4(self->unk8C, D_00652F47, 0);
    }
}

struct S2B1430 { PAD(0, 0x8C); s32 unk8C; };
void func_002B1430(S2B1430 *self) {
    void *value = D_00672E80;
    R182664 *value2 = func_00182664(value, func_0045DA64((char *)self + 0x9C));
    if (value2) {
        func_0017FBEC(value2);
    } else {
        func_003D09B4(self->unk8C, D_00652F55, 0);
    }
}

struct S2B1598 { PAD(0, 0x5DD); u8 unk5DD; s8 unk5DE; s8 unk5DF; };
void func_002B1598(S2B1598 *self, u8 arg1) {
    self->unk5DD = arg1;
    if (!self->unk5DD) {
        self->unk5DE = 1;
        self->unk5DF = 1;
    } else {
        self->unk5DE = 0;
        self->unk5DF = 0;
    }
}

struct S2B15C8 { PAD(0, 0x5DD); u8 unk5DD; };
u8 func_002B15C8(S2B15C8 *self) {
    return self->unk5DD;
}

struct S2B15D0 { PAD(0, 0x634); s32 unk634; };
void func_002B15D0(S2B15D0 *self, s32 arg1) {
    self->unk634 = arg1;
}

struct S2B15D8 { PAD(0, 0x634); s32 unk634; };
s32 func_002B15D8(S2B15D8 *self) {
    return self->unk634;
}

struct S2B15E0 { PAD(0, 0x5DF); u8 unk5DF; };
u8 func_002B15E0(S2B15E0 *self) {
    return self->unk5DF;
}

struct S2B16BC_local_C { char unk0[1]; };
struct S2B16BC_local {
    PAD(0, 0xC);
    S2B16BC_local_C unkC;
    PAD(0xD, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
};
void func_002B16BC(void *self) {
    S2B16BC_local local;
    void *value2 = D_00676E48;
    for (s32 i = 0; i < 6; i++) {
        for (s32 value = 0; value < 2; value++) {
            func_0045D248(&local.unkC, 0);
            func_002B15E8(self, &local, value, i);
            func_0045D5EC(&local.unkC, &local);
            func_0045D2C8(&local, 2);
            if (!equal(local.unk10, 0)) {
                func_002C5B0C(value2, value, i, func_0045DA64(&local.unkC));
            }
            func_0045D2C8(&local.unkC, 2);
        }
    }
}

struct S2B17A4_local { char unk0[64]; };
struct S2B17A4_13C { s32 unk0; s32 unk4; PAD(8, 0x48); };
struct S2B17A4 { PAD(0, 0x8C); void *unk8C; PAD(0x90, 0x13C); S2B17A4_13C unk13C[1]; };
s32 func_002B17A4(S2B17A4 *self, s32 arg1, s32 arg2, void *arg3, void *arg4, s32 arg5) {
    S2B17A4_local local;
    if (arg1 < 3) {
        self->unk13C[arg1].unk0 = arg2;
        self->unk13C[arg1].unk4 = arg5;
        func_0045CA98((char *)((char *)self + arg1 * 72) + 0x144, arg3, 0x1F);
        func_0045CA98((char *)((char *)self + arg1 * 72) + 0x164, arg4, 0x1F);
        func_0045CC18(&local, 0x3F, D_00629608, D_00652F62, arg1 + 1);
        func_003D1868(self->unk8C, &local, arg2, 1);
        return 1;
    }
    return 0;
}

s32 func_002B1878(s32 arg0, s32 arg1) {
    return arg0 + arg1 * 72 + 0x13C;
}

struct S2B1890_13C { s32 unk0; s32 unk4; PAD(8, 0x48); };
struct S2B1890 { PAD(0, 0x13C); S2B1890_13C unk13C[1]; };
void func_002B1890(S2B1890 *self) {
    for (s32 i = 0; i < 3; i++) {
        self->unk13C[i].unk0 = -1;
        self->unk13C[i].unk4 = -1;
    }
}

struct S2B18B8 { PAD(0, 0x8C); s32 unk8C; };
s32 func_002B18B8(S2B18B8 *self) {
    void *value = D_00672E80;
    R182664 *value2 = func_00182664(value, func_0045DA64((char *)self + 0x9C));
    s32 result;
    if (value2) {
        result = func_0017FC74(value2);
    } else {
        result = func_003D09B4(self->unk8C, D_0062973C, -1);
    }
    return result;
}

struct S2B1928 { PAD(0, 0x138); s32 unk138; };
s32 func_002B1928(S2B1928 *self) {
    return self->unk138;
}

struct S2B1930 { PAD(0, 0x138); s32 unk138; };
void func_002B1930(S2B1930 *self, s32 arg1) {
    self->unk138 = arg1;
}

void func_002B1CFC(s32 arg0, s32 arg1) {
    void *value = D_00672E6C;
    void *value2 = func_0033FE08(D_00629764);
    func_00053EF0(value, value2, func_0045DA64((void *)(arg0 + 0x90)), arg1, 0xE, 0x4A254B, 0x10, 0);
}

void func_002B1D80(s32 arg0, void *arg1) {
    func_0045D654((void *)(arg0 + 0x90), arg1);
}

void *func_002B1E4C(s32 arg0) {
    return func_0045DA64((void *)(arg0 + 0x90));
}

void func_002B1E68(s32 arg0) {
    func_0045DA64((void *)(arg0 + 0xA8));
}

void func_002B1E84(s32 arg0, void *arg1) {
    func_0045D654((void *)(arg0 + 0xA8), arg1);
}

struct S2B1ED8 { PAD(0, 0x8C); void *unk8C; };
void func_002B1ED8(S2B1ED8 *self, s32 arg1) {
    func_003D1868(self->unk8C, D_00629748, arg1, 1);
}

struct S2B2058 { PAD(0, 0x8C); void *unk8C; };
void func_002B2058(S2B2058 *self, void *arg1) {
    func_003D17DC(self->unk8C, D_00629794, arg1, 1);
    void *value = D_00672E80;
    R182664 *value2 = func_00182664(value, func_0045DA64((char *)self + 0x9C));
    if (value2) {
        func_0017FC04(value2, arg1);
        value2->unk1B8 = value2->unk1B8 | 8;
    }
}

struct S2B214C { PAD(0, 0x8C); void *unk8C; PAD(0x90, 0x622); s8 unk622; };
void func_002B214C(S2B214C *self, void *arg1, u8 arg2) {
    if (!arg2) {
        self->unk622 = 1;
    }
    func_003D17DC(self->unk8C, D_006297A0, arg1, 1);
    void *value = D_00672E80;
    void *value2 = func_0045DA64((char *)self + 0x9C);
    R182664 *value3 = func_00182664(value, value2);
    if (value3) {
        func_0017FC24(value3, arg1);
    }
}

struct S2B2334 { PAD(0, 0x8C); void *unk8C; PAD(0x90, 0x623); s8 unk623; };
void func_002B2334(S2B2334 *self, void *arg1, u8 arg2) {
    if (!arg2) {
        self->unk623 = 1;
    }
    func_003D17DC(self->unk8C, D_006297EC, arg1, 1);
    void *value = D_00672E80;
    void *value2 = func_0045DA64((char *)self + 0x9C);
    R182664 *value3 = func_00182664(value, value2);
    if (value3) {
        func_0017FC44(value3, arg1);
    }
}

R182664 *func_002B24D0(s32 arg0) {
    void *value = D_00672E80;
    void *value2 = func_0045DA64((void *)(arg0 + 0x9C));
    return func_00182664(value, value2);
}

void func_002B28F8(s32 arg0) {
    void *value = func_00346A24();
    func_00354AEC(value, func_00346A24(), 0x10, 4, 0);
    s32 value2 = func_0034F774(func_00346A30(), D_00629838, D_00629844);
    func_0034B600(func_00346A24(), arg0, value2);
    if (!D_00672E6C->unk24A) {
        func_0004130C(D_00678674, 0);
    }
}

s32 func_002B299C(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 0x5E0;
    } else {
        result = arg0 + 0x600;
    }
    return result;
}

struct S2B2CB8 { PAD(0, 0x8C); s32 unk8C; };
s32 func_002B2CB8(S2B2CB8 *self) {
    return self->unk8C;
}

}
