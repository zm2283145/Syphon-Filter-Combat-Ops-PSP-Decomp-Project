/* Part of an original object file of SFGame that starts at 0x135498 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern f32 D_00656D68;
extern char D_006C5580[];
extern char D_006C55A0[];
extern char D_006C55C0[];
extern char D_006C55D0[];
extern char D_006C55E0[];
extern char D_006C55F0[];
extern char D_006C5600[];
extern f32 D_006FA1B4;
void func_003EAF08(void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005C4948(void *arg0, s32 arg1);

struct S13553C { void *unk0; };
void func_0013553C(S13553C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5580;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00135570(void) {}

void func_00135578(void) {}

struct S135580 { PAD(0, 0xC); void *unkC; };
void func_00135580(S135580 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C5600;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1355B4 { PAD(0, 0x60); void *unk60; };
void func_001355B4(S1355B4 *self, s32 arg1) {
    if (self) {
        self->unk60 = D_006C55F0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1355E8 { PAD(0, 4); void *unk4; };
void func_001355E8(S1355E8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C55E0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S13561C { PAD(0, 4); void *unk4; };
void func_0013561C(S13561C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C55A0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S135650 { PAD(0, 0xBE0); void *unkBE0; };
void func_00135650(S135650 *self, s32 arg1) {
    if (self) {
        self->unkBE0 = D_006C55D0;
        func_004AB258(self, 0x13, 160, (void *)func_005C4948, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1356C0 { PAD(0, 0xC); void *unkC; };
void func_001356C0(S1356C0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C55C0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S135EC8 { PAD(0, 0x1070); s8 unk1070; };
void func_00135EC8(S135EC8 *self) {
    self->unk1070 = 0;
}

void func_00136670(void) {
    D_006FA1B4 = D_00656D68;
}

struct S5C4880 { void *unk0; };
void func_005C4880(S5C4880 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5580;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C48B4 { void *unk0; };
void func_005C48B4(S5C48B4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5580;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C48E8 { PAD(0, 4); void *unk4; };
void func_005C48E8(S5C48E8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C55A0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_005C491C(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

void func_005C4948(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

}
