/* CosmosLib/encodedBuffer.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00630A10[];
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);

struct S32BAE8 { PAD(0, 4); s32 unk4; };
void func_0032BAE8(S32BAE8 *self, s32 arg1) {
    if (self) {
        if (self->unk4) {
            func_003EAB58(D_00630A10, 0x30);
            func_003EABB4(self->unk4);
            self->unk4 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
