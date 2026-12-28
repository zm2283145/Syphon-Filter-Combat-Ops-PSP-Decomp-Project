/* CosmosLib/particleSphere.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00636DE4[];
void func_003EAB58(void *, s32);
void func_003EABB4(s32);

struct S4099C0 { PAD(0, 0xB8); s32 unkB8; };
void func_004099C0(S4099C0 *self) {
    if (self->unkB8) {
        func_003EAB58(D_00636DE4, 0xF7);
        func_003EABB4(self->unkB8);
        self->unkB8 = 0;
    }
}

}
