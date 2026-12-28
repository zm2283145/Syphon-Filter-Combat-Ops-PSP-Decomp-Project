/* CosmosLib/texman.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

s32 func_00460514(void *, s32, s32, s32, s32, s32, s32, s32);

s32 func_00460834(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    return func_00460514(self, arg1, arg2, arg3, arg4, 0, 0, arg5);
}

}
