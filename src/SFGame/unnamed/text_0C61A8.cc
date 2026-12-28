/* Part of an original object file of SFGame that starts at 0x0C61A8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct R346A24 { PAD(0, 0x18); s32 unk18; PAD(0x1C, 0xA4); s32 unkA4; };

extern char D_00614378[];
extern char D_0061438C[];
extern char D_006143C0[];
extern char D_0067F8B8[];
extern char D_00682040[];
extern char D_00682150[];
extern char D_006B6714[];
extern char D_006B6AFC[];
extern char D_006B6B6C[];
extern char D_006B6BBC[];
extern char D_006B6C54[];
extern char D_006B6CFC[];
extern char D_006B6D3C[];
extern char D_006B6D5C[];
extern char D_006B6D8C[];
extern char D_006B6DC4[];
extern char D_006B71AC[];
extern char D_006B721C[];
extern char D_006B726C[];
extern char D_006B7304[];
extern char D_006B73AC[];
extern char D_006B73EC[];
extern char D_006B740C[];
extern char D_006B743C[];
void func_000C61A8(void *, s32);
void func_000C63AC(void *, s32);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
void func_0034ACA8(void *, void *);
void func_0034B600(void *, s32, s32);
s32 func_0034F774(void *, void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_004D6B14(void *, s32);
void func_004DCF44(void *, s32);

void func_000C6554(s32 arg0) {
    s32 value = func_0034F774(func_00346A30(), D_00614378, D_0061438C);
    func_0034B600(func_00346A24(), arg0, value);
}

struct SC65B0 { PAD(0, 0x5C); s32 unk5C; s32 unk60; };
void func_000C65B0(SC65B0 *self, u8 arg1) {
    R346A24 *value2 = func_00346A24();
    s32 value;
    if (func_00346A24()->unk18 == self->unk60) {
        value = self->unk5C;
    } else {
        value = self->unk60;
    }
    func_0034ACA8(value2, (void *)value);
    func_00354AEC(self, func_00346A24(), 0x10, !arg1, 0);
}

void func_000C6794(void *self) {
    func_00354A68(self);
    func_000C63AC(self, 0);
    func_000C61A8(self, 0);
    R346A24 *value = func_00346A24();
    value->unkA4 = value->unkA4 | 0x300;
}

void func_000C67E4(void *self) {
    func_00354C1C(self);
    R346A24 *value = func_00346A24();
    value->unkA4 = value->unkA4 & -0x301;
}

struct SC6D8C { void *unk0; PAD(4, 0x4C); void *unk4C; PAD(0x50, 0x64); s32 unk64; };
SC6D8C *func_000C6D8C(SC6D8C *self) {
    func_003543E0(self);
    self->unk0 = D_00682040;
    self->unk4C = D_00682150;
    self->unk64 = -1;
    return self;
}

char *func_000C6DD4(void) {
    return D_006143C0;
}

struct S5C2E08 {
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
void func_005C2E08(S5C2E08 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B6DC4;
        self->unkC = D_006B71AC;
        self->unk10 = D_006B721C;
        self->unk14 = D_006B726C;
        self->unk18 = D_006B7304;
        self->unk1C = D_006B73AC;
        self->unk20 = D_006B73EC;
        self->unk24 = D_006B740C;
        self->unk28 = D_006B743C;
        func_0045D2C8((char *)self + 0x54, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C2ED0 {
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
void func_005C2ED0(S5C2ED0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006B6714;
        self->unkC = D_006B6AFC;
        self->unk10 = D_006B6B6C;
        self->unk14 = D_006B6BBC;
        self->unk18 = D_006B6C54;
        self->unk1C = D_006B6CFC;
        self->unk20 = D_006B6D3C;
        self->unk24 = D_006B6D5C;
        self->unk28 = D_006B6D8C;
        func_0045D2C8((char *)self + 0x54, 2);
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C2F98 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_005C2F98(S5C2F98 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00682040;
        self->unk4C = D_00682150;
        func_004DCF44((char *)self + 0x4C, 0);
        self->unk0 = D_0067F8B8;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
