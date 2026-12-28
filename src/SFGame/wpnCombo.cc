/* SFGame/wpnCombo.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00626CFC[];
extern char D_00692E80[];
void func_00261BF0(void *, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

struct S259CB8 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x4C); void *unk4C; };
void func_00259CB8(S259CB8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692E80;
        func_003EAB58(D_00626CFC, 0x2A);
        func_003EAF08(self->unk4C);
        func_00261BF0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
