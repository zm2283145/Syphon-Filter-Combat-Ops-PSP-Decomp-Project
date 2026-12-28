/* Part of an original object file of SFGame that starts at 0x061E18 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_00672E70;
extern s32 D_00673AB4;
extern char D_006C32B8[];
extern char D_006C32C8[];
extern char D_006C32F8[];
extern char D_006C3308[];
extern char D_006C3318[];
extern char D_006C3348[];
void func_003D085C(void *, s32);
void func_003EAF08(void *);

struct S61E18 { void *unk0; };
void func_00061E18(S61E18 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C32B8;
        D_00673AB4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S61E54 { void *unk0; };
void func_00061E54(S61E54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C3308;
        D_00672E70 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S61FA4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00061FA4(S61FA4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00061FC0(void) {
    return 1;
}

void func_00061FC8(void) {}

void func_00061FD0(void) {}

s32 func_00061FD8(void) {
    return 1;
}

void func_00061FE0(void) {}

s32 func_00061FE8(void) {
    return 0;
}

s32 func_00061FF0(void) {
    return 0;
}

struct S61FF8 { PAD(0, 0x2C); s8 unk2C; };
void func_00061FF8(S61FF8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S62008 { PAD(0, 0x2C); s8 unk2C; };
void func_00062008(S62008 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S6201C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0006201C(S6201C *self) {
    return self->unk2C & 1;
}

s32 func_00062028(void) {
    return 0;
}

void func_00062030(void) {}

s32 func_00062038(void) {
    return 0;
}

s32 func_00062040(void) {
    return 0;
}

s32 func_00062048(void) {
    return 0;
}

s32 func_00062050(void) {
    return 0;
}

s32 func_00062058(void) {
    return 0;
}

s32 func_00062060(void) {
    return 0;
}

s32 func_00062068(void) {
    return 0;
}

void func_00062070(void) {}

struct S62078 { PAD(0, 0x2D); s8 unk2D; };
void func_00062078(S62078 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5BECDC { PAD(0, 0x70); void *unk70; void *unk74; };
void func_005BECDC(S5BECDC *self, s32 arg1) {
    if (self) {
        self->unk70 = D_006C32C8;
        self->unk74 = D_006C32F8;
        if ((char *)self + 0x74) {
            self->unk74 = D_006C32B8;
            D_00673AB4 = 0;
        }
        func_003D085C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BED64 { PAD(0, 0x70); void *unk70; void *unk74; };
void func_005BED64(S5BED64 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_006C3318;
        self->unk74 = D_006C3348;
        if ((char *)self + 0x74) {
            self->unk74 = D_006C3308;
            D_00672E70 = 0;
        }
        func_003D085C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
