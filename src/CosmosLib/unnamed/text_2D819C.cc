/* Part of an original object file of CosmosLib that starts at 0x2D819C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct R2B24D0 { PAD(0, 0x1B8); s8 unk1B8; };
struct P672E68 { PAD(0, 0x88); void *unk88; };

extern char D_0062CDB0[];
extern char D_0062CDC4[];
extern P672E68 *D_00672E68;
extern void *D_00672E6C;
extern s32 D_00673AB4;
extern char D_0069BECC[];
extern char D_0069F9CC[];
void func_00054C18(void *, s32, s32);
R2B24D0 *func_002B24D0(s32);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_00354C1C(void *);
s32 func_003D09B4(s32, void *, s32);
void func_003EAF08(void *);
s32 func_004A9C3C(void *, void *, void *);

void func_002D81FC(void *self) {
    func_00354A68(self);
    if (func_003D09B4(D_00673AB4, D_0062CDB0, 0) == 1) {
        func_00054C18(D_00672E6C, 1, -1);
    }
    P672E68 *value2 = D_00672E68;
    s32 value = 0;
    if (value2) {
        value = func_004A9C3C(value2, value2->unk88, D_0069BECC);
    }
    if (value) {
        R2B24D0 *value3 = func_002B24D0(value);
        if (value3) {
            value3->unk1B8 = value3->unk1B8 | 8;
        }
    }
}

void func_002D82A0(void *self) {
    func_00354C1C(self);
}

s32 func_002D82BC(void) {
    return 0;
}

char *func_002D837C(void) {
    return D_0062CDC4;
}

struct S5CF144 { void *unk0; };
void func_005CF144(S5CF144 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F9CC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
