/* CosmosLib/string.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00639670[];
void *func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
s32 func_004AE14C(void *, void *);
s32 func_004AE190(void *);

s32 func_0045CB50(void *self) {
    s32 value = func_004AE190(self);
    void *value2 = func_003EAB24(value + 1, 0, D_00639670, 0x71);
    return func_004AE14C(value2, self);
}

void func_0045CFC0(s32 arg0) {
    if (arg0) {
        func_003EAB58(D_00639670, 0x268);
        func_003EABB4(arg0);
    }
}

}
