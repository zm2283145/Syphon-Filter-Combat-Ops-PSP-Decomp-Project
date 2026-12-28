/* SFGame/weaponSelect.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G6E4AF0_108 { PAD(0, 0x2C); s32 unk2C; };
struct G6E4AF0 { PAD(0, 0x108); G6E4AF0_108 *unk108; };
struct P6738D4 { PAD(0, 0xEC); void *unkEC; void *unkF0; };

extern f32 D_0065F948;
extern P6738D4 *D_006738D4;
extern char D_00692620[];
extern char D_006C2678[];
extern G6E4AF0 D_006E4AF0;
void func_000EE7A8(void *, s32, s32, f32);
void func_00162C64(void *, s32);
void func_003CFFD0(void *, s32);
void func_003EAF08(void *);

s32 func_00255A64(void) {
    if (D_006E4AF0.unk108) {
        return D_006E4AF0.unk108->unk2C;
    }
    return 0;
}

struct S255D9C { PAD(0, 0x10); u8 unk10; };
u8 func_00255D9C(S255D9C *self) {
    return self->unk10;
}

struct S255DA4_4_14 { PAD(0, 0xC); u16 unkC; };
struct S255DA4_4 { PAD(0, 0x14); S255DA4_4_14 *unk14; };
struct S255DA4 { PAD(0, 4); S255DA4_4 *unk4; };
void func_00255DA4(S255DA4 *self) {
    func_000EE7A8(self->unk4->unk14, -1, 1, 1.0f);
    self->unk4->unk14->unkC = self->unk4->unk14->unkC & -5;
    func_003CFFD0(D_006738D4->unkEC, 1);
    func_003CFFD0(D_006738D4->unkF0, 1);
}

void func_002570A8(void) {
    D_0065F948 = 32.0f;
}

struct S5CDAEC { PAD(0, 0x14); void *unk14; };
void func_005CDAEC(S5CDAEC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00692620;
        func_00162C64(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDB48 { PAD(0, 0xC); void *unkC; };
void func_005CDB48(S5CDB48 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C2678;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
