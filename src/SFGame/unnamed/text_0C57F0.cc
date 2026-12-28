/* Part of an original object file of SFGame that starts at 0x0C57F0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006141AC[];
extern char D_006141B8[];
extern char D_006141D8[];
extern char D_006141E8[];
extern char D_006141F8[];
extern char D_00614208[];
extern char D_00614218[];
extern void *D_00672DF0;
extern void *D_00672E6C;
extern s32 D_00673AA8;
extern char D_0067F8B8[];
extern char D_00681CE0[];
extern char D_00681DF0[];
extern char D_00681FF0[];
extern char D_006B6064[];
extern char D_006B644C[];
extern char D_006B64BC[];
extern char D_006B650C[];
extern char D_006B65A4[];
extern char D_006B664C[];
extern char D_006B668C[];
extern char D_006B66AC[];
extern char D_006B66DC[];
s32 func_00051FBC(void *, s32, void *, void *, s32, s32);
void func_00053C58(void *, void *);
void func_000B07F0(void *);
struct SC5848;
void func_000C5848(SC5848 *self);
void func_00225EF0(void *, s32);
void *func_0033FE08(void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_00356BA4(void *, void *, s32);
void func_003EAF08(void *);
void *func_0040404C(s32);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D418(void *, void *);
void *func_0045DA64(void *);
void func_004D6B14(void *, s32);
void func_004DCF44(void *, s32);
void func_004E9AA4(void *, void *, s32);
void func_004F9AAC(void *, void *, void *);

struct SC57F0 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; s32 unk54; s32 unk58; };
SC57F0 *func_000C57F0(SC57F0 *self) {
    func_003543E0(self);
    self->unk0 = D_00681CE0;
    self->unk4C = D_00681DF0;
    self->unk50 = D_00681FF0;
    self->unk54 = 0;
    self->unk58 = -1;
    return self;
}

struct SC5848_local_1 { char unk0[1]; };
struct SC5848_local_84 { char unk0[1]; };
struct SC5848_local_E4 { char unk0[1]; };
struct SC5848_local_D8 { char unk0[1]; };
struct SC5848_local {
    PAD(0, 1);
    SC5848_local_1 unk1;
    PAD(2, 0x84);
    SC5848_local_84 unk84;
    PAD(0x85, 0x8C);
    void *unk8C;
    void *unk90;
    void *unk94;
    void *unk98;
    void *unk9C;
    void *unkA0;
    void *unkA4;
    void *unkA8;
    void *unkAC;
    PAD(0xB0, 0xD8);
    SC5848_local_D8 unkD8;
    PAD(0xD9, 0xE4);
    SC5848_local_E4 unkE4;
    PAD(0xE5, 0xF4);
};
struct SC5848 { PAD(0, 0x54); void *unk54; s32 unk58; };
void func_000C5848(SC5848 *self) {
    SC5848_local local;
    func_00053C58(D_00672E6C, self->unk54);
    func_0045D418(&local, func_0033FE08(D_006141AC));
    self->unk54 = (void *)func_00051FBC(D_00672E6C, 0, D_006141B8, &local.unk1, 0, 0);
    func_004E9AA4(&local.unk84, func_0040404C(D_00673AA8), D_00673AA8 + 8);
    func_004F9AAC(D_00672DF0, &local.unk84, (char *)self + 0x4C);
    self->unk58 = 0;
    local.unk8C = D_006B6064;
    local.unk90 = D_006B644C;
    local.unk94 = D_006B64BC;
    local.unk98 = D_006B650C;
    local.unk9C = D_006B65A4;
    local.unkA0 = D_006B664C;
    local.unkA4 = D_006B668C;
    local.unkA8 = D_006B66AC;
    local.unkAC = D_006B66DC;
    func_0045D2C8(&local.unkE4, 2);
    func_0045D2C8(&local.unkD8, 2);
    func_004D6B14(&local.unk84, 0);
}

struct SC5A4C_local_84 { char unk0[1]; };
struct SC5A4C_local_1 { char unk0[1]; };
struct SC5A4C_local {
    PAD(0, 1);
    SC5A4C_local_1 unk1;
    PAD(2, 0x84);
    SC5A4C_local_84 unk84;
    PAD(0x85, 0x90);
};
struct SC5A4C { PAD(0, 0x54); void *unk54; };
void func_000C5A4C(SC5A4C *self, u8 arg1) {
    SC5A4C_local local;
    func_00053C58(D_00672E6C, self->unk54);
    func_000B07F0(D_006141D8);
    if (arg1) {
        func_0045D418(&local, func_0033FE08(D_006141E8));
        func_0045D248(&local.unk84, func_0033FE08(D_006141F8));
        void *value = D_00672E6C;
        func_00051FBC(value, 2, &local.unk1, func_0045DA64(&local.unk84), 0, 0);
        func_0045D2C8(&local.unk84, 2);
    }
}

struct SC5AFC { PAD(0, 0x58); s32 unk58; s32 unk5C; };
void func_000C5AFC(SC5AFC *self) {
    func_00354A68(self);
    func_00356BA4(self, D_00614208, 0);
    self->unk58 = -1;
    self->unk5C = 3;
    func_000C5848((SC5848 *)self);
}

struct SC5B4C { PAD(0, 0x54); void *unk54; s32 unk58; };
void func_000C5B4C(SC5B4C *self) {
    func_00354C1C(self);
    func_00053C58(D_00672E6C, self->unk54);
    self->unk58 = -1;
}

char *func_000C5CEC(void) {
    return D_00614218;
}

struct S5C2D70 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; };
void func_005C2D70(S5C2D70 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00681CE0;
        self->unk4C = D_00681DF0;
        self->unk50 = D_00681FF0;
        func_00225EF0((char *)self + 80, 0);
        func_004DCF44((char *)self + 0x4C, 0);
        self->unk0 = D_0067F8B8;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
