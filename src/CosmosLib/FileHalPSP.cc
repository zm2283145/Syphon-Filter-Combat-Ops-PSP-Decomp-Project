/* CosmosLib/FileHalPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_0032D9A4(void *);
void func_003EAF08(void *);

void func_0032DB24(void *self, s32 arg1) {
    if (self) {
        func_0032D9A4(self);
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

struct S32DB70 { s32 unk0; };
s32 func_0032DB70(S32DB70 *self) {
    return self->unk0 < 0 ^ 1;
}

void func_0032DBE4(void *self) {
    func_0032D9A4(self);
}

}
