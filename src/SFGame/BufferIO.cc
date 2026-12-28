/* SFGame/BufferIO.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00607CA8[];
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);

struct S15D9C { PAD(0, 8); s32 unk8; };
void func_00015D9C(S15D9C *self, s32 arg1) {
    if (self) {
        func_003EAB58(D_00607CA8, 0xF);
        func_003EABB4(self->unk8);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
