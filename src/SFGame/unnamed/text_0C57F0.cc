/* Part of an original object file of SFGame that starts at 0x0C57F0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00614208[];
extern char D_00614218[];
extern void *D_00672E6C;
extern char D_0067F8B8[];
extern char D_00681CE0[];
extern char D_00681DF0[];
extern char D_00681FF0[];
void func_00053C58(void *, void *);
void func_000C5848(void *);
void func_00225EF0(void *, s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_00356BA4(void *, void *, s32);
void func_003EAF08(void *);
void func_004DCF44(void *, s32);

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

struct SC5AFC { PAD(0, 0x58); s32 unk58; s32 unk5C; };
void func_000C5AFC(SC5AFC *self) {
    func_00354A68(self);
    func_00356BA4(self, D_00614208, 0);
    self->unk58 = -1;
    self->unk5C = 3;
    func_000C5848(self);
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
