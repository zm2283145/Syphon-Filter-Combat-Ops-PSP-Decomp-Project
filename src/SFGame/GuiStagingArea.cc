/* SFGame/GuiStagingArea.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00616FA8[];
extern char D_00616FD0[];
extern char D_006170EC[];
extern void *D_00672E6C;
extern char D_00683BEC[];
void func_00053EF0(void *, void *, void *, s32, s32, s32, s32, s32);
void func_00088BAC(void *, void *, void *, s32);
void func_000CDC0C(void *, s32, s32, s32, s32);
s32 func_000E00AC(s32);
void *func_0033FE08(void *);
void *func_00346A24(void);
void func_0034ACA8(void *, void *);
void func_00353828(void *, void *, s32);
s32 func_003F2028(void);
void *func_003F47F4(void *);
void func_003F5FEC(s32, s32);
void func_003F67B4(s32, void *);
void func_0045CA98(void *, void *, s32);

struct SDEB5C { PAD(0, 0x114); u8 unk114; };
void func_000DEB5C(SDEB5C *self, s32 arg1) {
    if (!self->unk114) {
        func_003F5FEC(func_003F2028(), arg1);
    }
}

struct SDEB98 { PAD(0, 0xC0); void *unkC0; };
struct SDEB98_arg1 { s8 unk0; s8 unk1; s8 unk2; s8 unk3; };
void func_000DEB98(SDEB98 *self, SDEB98_arg1 *arg1) {
    if (arg1->unk0 != 0x67 || arg1->unk1 != 0x69 || arg1->unk2 != 100 || arg1->unk3 != 0x3D) {
        void *value = self->unkC0;
        func_003F2028();
        func_00088BAC(value, func_003F47F4(0), arg1, 4);
    }
    func_003F67B4(func_003F2028(), arg1);
}

struct SDF560 { PAD(0, 0xC0); void *unkC0; };
void func_000DF560(SDF560 *self, s32 arg1, void *arg2, void *arg3) {
    if (self->unkC0) {
        func_00088BAC(self->unkC0, arg2, arg3, 1);
    }
}

struct SDFB24_local { char unk0[128]; };
struct SDFB24 { PAD(0, 0x110); u8 unk110; };
void func_000DFB24(SDFB24 *self, void *arg1, void *arg2, void *arg3, void *arg4) {
    SDFB24_local local;
    if (self->unk110) {
        if (arg1) {
            func_0045CA98(&local, arg3, 0x80);
            func_00353828(arg1, &local, 0);
        }
        if (arg2) {
            func_0045CA98(&local, arg4, 0x80);
            func_00353828(arg2, &local, 0);
        }
    } else {
        if (arg1) {
            func_00353828(arg1, arg3, 0);
        }
        if (arg2) {
            func_00353828(arg2, arg4, 0);
        }
    }
}

void func_000DFBE0(s32 arg0) {
    void *value = D_00672E6C;
    func_00053EF0(value, func_0033FE08(D_006170EC), D_00616FA8, arg0, 0x40, 1, 0, 0);
}

char *func_000DFCC8(void) {
    return D_00616FD0;
}

struct SDFCD4 { PAD(0, 0xC); void *unkC; s32 unk10; };
SDFCD4 *func_000DFCD4(SDFCD4 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_000CDC0C(self, arg1, 1, 2, 0);
    self->unkC = D_00683BEC;
    self->unk10 = arg1;
    return self;
}

struct SDFD24_10_A0_8C { PAD(0, 0xC); u16 unkC; };
struct SDFD24_10_A0 { PAD(0, 0x8C); SDFD24_10_A0_8C *unk8C; };
struct SDFD24_10_19C { PAD(0, 8); s32 unk8; s32 unkC; };
struct SDFD24_10_table : Virtuals<void, 34> { virtual void v35(s32, s32); };
struct SDFD24_10 : SDFD24_10_table {
    PAD(4, 0xA0);
    SDFD24_10_A0 *unkA0;
    PAD(0xA4, 0x19C);
    SDFD24_10_19C *unk19C;
};
struct SDFD24 { PAD(0, 0x10); SDFD24_10 *unk10; };
void func_000DFD24(SDFD24 *self, s32 arg1, s32 arg2) {
    SDFD24_10 *value = self->unk10;
    if (arg2 == 1) {
        if (value->unkA0) {
            if (value->unkA0->unk8C) {
                value->unkA0->unk8C->unkC = value->unkA0->unk8C->unkC | 2;
            }
            func_0034ACA8(func_00346A24(), self->unk10->unkA0);
        }
    } else {
        value->v35(value->unk19C->unk8, value->unk19C->unkC);
        func_0034ACA8(func_00346A24(), self->unk10);
    }
}

struct SDFDD0_10_A0_8C { PAD(0, 0xC); u16 unkC; };
struct SDFDD0_10_A0 { PAD(0, 0x8C); SDFDD0_10_A0_8C *unk8C; };
struct SDFDD0_10_19C { PAD(0, 8); s32 unk8; s32 unkC; };
struct SDFDD0_10_table : Virtuals<void, 35> { virtual void v36(s32, s32); };
struct SDFDD0_10 : SDFDD0_10_table {
    PAD(4, 0xA0);
    SDFDD0_10_A0 *unkA0;
    PAD(0xA4, 0x19C);
    SDFDD0_10_19C *unk19C;
};
struct SDFDD0 { PAD(0, 0x10); SDFDD0_10 *unk10; };
void func_000DFDD0(SDFDD0 *self, s32 arg1, s32 arg2) {
    SDFDD0_10 *value = self->unk10;
    if (arg2 == 1) {
        if (value->unkA0 && value->unkA0->unk8C) {
            value->unkA0->unk8C->unkC = value->unkA0->unk8C->unkC & -3;
        }
    } else {
        value->v36(value->unk19C->unk8, value->unk19C->unkC);
    }
}

s32 func_000E0140(void) {
    s32 value = 0;
    for (s32 i = 0; i < 8; i++) {
        value = value + func_000E00AC(i);
    }
    return value;
}

}
