/* Part of an original object file of SFGame that starts at 0x0AC8FC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P673ABC { PAD(0, 0x5C0); u8 unk5C0; };
struct P672E6C { PAD(0, 0xA); u8 unkA; s8 unkB; };

extern char D_00611664[];
extern char D_006116B8[];
extern char D_00611748[];
extern P672E6C *D_00672E6C;
extern P673ABC *D_00673ABC;
extern void *D_00679010;
extern char D_0067F148[];
extern char D_0067F268[];
extern char D_0067F468[];
extern char D_0067F8B8[];
extern char D_006B59B4[];
extern char D_006B5D9C[];
extern char D_006B5E0C[];
extern char D_006B5E5C[];
extern char D_006B5EF4[];
extern char D_006B5F9C[];
extern char D_006B5FDC[];
extern char D_006B5FFC[];
extern char D_006B602C[];
extern char D_006B6064[];
extern char D_006B644C[];
extern char D_006B64BC[];
extern char D_006B650C[];
extern char D_006B65A4[];
extern char D_006B664C[];
extern char D_006B668C[];
extern char D_006B66AC[];
extern char D_006B66DC[];
void func_00053C58(void *, void *);
void func_00053EF0(void *, void *, void *, void *, s32, s32, s32, s32);
void func_00217124(s32);
void func_00225EF0(void *, s32);
void func_0023E4D0(void *, void *, s32);
void func_0023E540(void *, void *);
void *func_0033FE08(void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_0045CC18(void *, s32, void *, ...);
void func_0045D2C8(void *, s32);
void func_0045D418(void *, void *);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
void func_004D6B14(void *, s32);
void func_004DCF44(void *, s32);

struct SACD50_local_1 { char unk0[1]; };
struct SACD50_local { PAD(0, 1); SACD50_local_1 unk1; PAD(2, 0x84); };
struct SACD50 { PAD(0, 0x68); s32 unk68; PAD(0x6C, 0x8C); s32 unk8C; };
void func_000ACD50(SACD50 *self) {
    SACD50_local local;
    s32 value;
    if (D_00673ABC->unk5C0) {
        value = -0x3FFFFFF8;
    } else {
        value = 2;
    }
    func_0045D418(&local, func_0033FE08(D_00611664));
    void *value2 = D_00672E6C;
    func_00053EF0(value2, &local.unk1, func_0045DA64((void *)(self->unk68 + 0x4C)), self, self->unk8C, 3, value, 0);
}

void func_000AD298(void *self) {
    func_003549F0(self);
    func_0023E4D0(D_00679010, D_006116B8, 0);
}

struct SAD5D8 { PAD(0, 0x70); void *unk70; };
void func_000AD5D8(SAD5D8 *self) {
    func_00354C1C(self);
    func_00053C58(D_00672E6C, self->unk70);
    self->unk70 = 0;
    func_0023E540(D_00679010, D_006116B8);
}

struct SAD624_local { char unk0[256]; };
void func_000AD624(void *self, void *arg1, s32 arg2, s32 arg3) {
    SAD624_local local;
    func_0045CC18(&local, 0x100, arg1, arg2, arg3);
    func_0045D654(self, &local);
}

struct SAE778_arg1 { s16 unk0; };
struct SAE778 { PAD(0, 0x74); s32 unk74; };
void func_000AE778(SAE778 *self, SAE778_arg1 *arg1) {
    if (arg1->unk0 > 0 || D_00672E6C->unkA) {
        if (arg1->unk0 < 0) {
            D_00672E6C->unkB = 1;
            func_00217124(1);
        }
        self->unk74 = 0;
    }
}

struct SAE7D4 {
    void *unk0;
    PAD(4, 0x4C);
    void *unk4C;
    void *unk50;
    PAD(0x54, 0x70);
    s32 unk70;
    s32 unk74;
    PAD(0x78, 0x7C);
    s8 unk7C;
};
SAE7D4 *func_000AE7D4(SAE7D4 *self) {
    func_003543E0(self);
    self->unk0 = D_0067F148;
    self->unk4C = D_0067F268;
    self->unk50 = D_0067F468;
    self->unk70 = 0;
    self->unk74 = -1;
    self->unk7C = 0;
    return self;
}

char *func_000AE830(void) {
    return D_00611748;
}

void func_000AEFA4(void) {}

void func_000AEFAC(void) {}

s32 func_000AEFB4(void) {
    return 0;
}

void func_000AEFBC(void) {}

struct S5C1E68 { void *unk0; };
void func_005C1E68(S5C1E68 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067F8B8;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C1EC4 {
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
void func_005C1EC4(S5C1EC4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B6064;
        self->unkC = D_006B644C;
        self->unk10 = D_006B64BC;
        self->unk14 = D_006B650C;
        self->unk18 = D_006B65A4;
        self->unk1C = D_006B664C;
        self->unk20 = D_006B668C;
        self->unk24 = D_006B66AC;
        self->unk28 = D_006B66DC;
        func_0045D2C8((char *)self + 0x60, 2);
        func_0045D2C8((char *)self + 0x54, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C1F98 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; };
void func_005C1F98(S5C1F98 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067F148;
        self->unk4C = D_0067F268;
        self->unk50 = D_0067F468;
        func_00225EF0((char *)self + 80, 0);
        func_004DCF44((char *)self + 0x4C, 0);
        self->unk0 = D_0067F8B8;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C2030 {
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
void func_005C2030(S5C2030 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B59B4;
        self->unkC = D_006B5D9C;
        self->unk10 = D_006B5E0C;
        self->unk14 = D_006B5E5C;
        self->unk18 = D_006B5EF4;
        self->unk1C = D_006B5F9C;
        self->unk20 = D_006B5FDC;
        self->unk24 = D_006B5FFC;
        self->unk28 = D_006B602C;
        func_0045D2C8((char *)self + 0x60, 2);
        func_0045D2C8((char *)self + 0x54, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
