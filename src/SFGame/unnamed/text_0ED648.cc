/* Part of an original object file of SFGame that starts at 0x0ED648 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P674D0C { PAD(0, 0x20); s8 unk20; };

extern char D_00617E1C[];
extern char D_00617E90[];
extern char D_00617E98[];
extern P674D0C *D_00674D0C;
extern char D_00684424[];
extern char D_00684534[];
void func_003545BC(void *, s32);
s32 func_00354960(void *);
void func_00355E04(void *, f32);
void func_003569A0(void *, s32, void *, s32);
void func_003EAF08(void *);
void func_00462E98(void *);

struct SED648 { void *unk0; };
void func_000ED648(SED648 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00684424;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_000ED6A4(void) {
    D_00674D0C->unk20 = 1;
    func_00462E98(D_00674D0C);
    D_00674D0C->unk20 = 0;
}

struct SED6E0 { PAD(0, 0xC); u16 unkC; };
s32 func_000ED6E0(SED6E0 *self) {
    if (func_00354960(self)) {
        self->unkC = self->unkC | 0x800;
        return 1;
    }
    return 0;
}

char *func_000ED724(void) {
    return D_00617E1C;
}

s32 func_000ED730(void) {
    return 0;
}

struct SED738 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); s8 unk4C; };
s32 func_000ED738(SED738 *self) {
    if (func_00354960(self)) {
        self->unkC = self->unkC & -3;
        self->unkC = self->unkC & -0x21;
        u16 value = self->unkC;
        self->unk4C = 0;
        self->unkC = value | 0x800;
        return 1;
    }
    return 0;
}

struct SED7A0 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); u8 unk4C; };
void func_000ED7A0(SED7A0 *self, f32 f0) {
    func_00355E04(self, f0);
    if (self->unk4C == 2) {
        self->unkC = self->unkC & -3;
        self->unk4C = 1;
    } else {
        if (self->unk4C == 1) {
            self->unk4C = 0;
        }
    }
}

struct SED7FC { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); u8 unk4C; };
void func_000ED7FC(SED7FC *self) {
    if (!self->unk4C) {
        func_003569A0(self, 6, D_00617E90, 0);
    }
    self->unkC = self->unkC | 2;
    self->unk4C = 2;
}

struct SED850 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); u8 unk4C; };
void func_000ED850(SED850 *self) {
    if (!self->unk4C) {
        func_003569A0(self, 6, D_00617E90, 0);
    }
    self->unkC = self->unkC | 2;
    self->unk4C = 3;
}

char *func_000ED8C0(void) {
    return D_00617E98;
}

struct S5C3BCC { void *unk0; };
void func_005C3BCC(S5C3BCC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00684534;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
