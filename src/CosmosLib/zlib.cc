/* CosmosLib/zlib.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0063A248[];
void func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);

void func_00474A50(s32 arg0) {
    func_003EAB24(arg0, 0, D_0063A248, 0xE);
}

void func_00474A78(s32 arg0) {
    func_003EAB58(D_0063A248, 0x13);
    func_003EABB4(arg0);
}

}
