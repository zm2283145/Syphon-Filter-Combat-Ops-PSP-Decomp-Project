/* Part of an original object file of SFGame that starts at 0x0A14D4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R346A24 : Virtuals<void, 33> { virtual void v34(void *, s32); };

extern char D_006103A0[];
extern char D_006103B8[];
extern char D_006103C0[];
extern char D_006103D4[];
extern char D_00653461[];
extern void *D_00672E6C;
extern s32 D_00673AB4;
extern char D_0067E654[];
void func_00052D94(void *, void *, s32, s32);
s32 func_0032AE8C(void);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
void func_0034E6A4(void *, void *, s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354AEC(void *, void *, s32, s32, s32);
s32 func_003D08DC(s32, void *);
s32 func_003D09B4(s32, void *, s32);
void func_003EAF08(void *);
void func_0045CC18(void *, s32, void *, ...);

struct SA14D4 { void *unk0; PAD(4, 0x4C); s32 unk4C; s8 unk50; };
SA14D4 *func_000A14D4(SA14D4 *self) {
    func_003543E0(self);
    self->unk0 = D_0067E654;
    self->unk4C = -1;
    self->unk50 = 0;
    return self;
}

struct SA1514 { PAD(0, 0x4C); s32 unk4C; };
void func_000A1514(SA1514 *self) {
    if (!self->unk4C) {
        self->unk4C = 1;
        func_00354AEC(self, func_00346A24(), 0x10, 4, 0);
        if (func_0032AE8C()) {
            R346A24 *value = func_00346A24();
            value->v34(self, -1);
            func_0034E6A4(func_00346A30(), self, 1);
        }
    }
}

struct SA1C60_local { char unk0[128]; };
struct SA1C60 { PAD(0, 0x50); u8 unk50; };
void func_000A1C60(SA1C60 *self) {
    SA1C60_local local;
    s32 value = func_003D09B4(D_00673AB4, D_006103A0, 1);
    self->unk50 = value == 1;
    if (self->unk50) {
        func_0045CC18(&local, 0x7F, D_006103B8, D_00653461, func_003D08DC(D_00673AB4, D_006103C0));
        func_00052D94(D_00672E6C, &local, 1, 1);
    }
}

char *func_000A1D3C(void) {
    return D_006103D4;
}

struct S5C1360 { void *unk0; };
void func_005C1360(S5C1360 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E654;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
