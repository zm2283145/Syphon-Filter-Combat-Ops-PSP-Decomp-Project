/* SFGame/WpnMine.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006273B4[];
extern char D_00692C60[];
extern char D_00695790[];
void func_000418EC(void *, s32);
void func_00259558(void *, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

struct S26A974 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x14); void *unk14; };
void func_0026A974(S26A974 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00695790;
        func_003EAB58(D_006273B4, 0x1A2);
        func_000418EC(self->unk14, 3);
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S26A9EC_14 { PAD(0, 0xC); s32 unkC; };
struct S26A9EC { PAD(0, 0x14); S26A9EC_14 *unk14; };
s32 func_0026A9EC(S26A9EC *self) {
    return self->unk14->unkC;
}

struct S26A9F8_14 { PAD(0, 0xC); s32 unkC; };
struct S26A9F8 { PAD(0, 0x14); S26A9F8_14 *unk14; };
s32 func_0026A9F8(S26A9F8 *self) {
    return self->unk14->unkC;
}

struct S26AA04_14 { PAD(0, 0xC); s32 unkC; };
struct S26AA04 { PAD(0, 0x14); S26AA04_14 *unk14; };
bool func_0026AA04(S26AA04 *self) {
    return 0 < self->unk14->unkC;
}

s32 func_0026AA14(void) {
    return 1;
}

s32 func_0026AA1C(void) {
    return 0;
}

s32 func_0026AA24(void) {
    return 1;
}

s32 func_0026AB4C(void) {
    return 0;
}

void func_0026AB54(void) {}

void func_0026AB5C(void *self, u8 arg1) {
    func_00259558(self, arg1);
}

}
