/* CosmosLib/AdHocGameManager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P660E68 : Virtuals<void, 0> { virtual void v1(s32); };

extern char D_0062FB24[];
extern P660E68 *D_00660E68;
void func_003EAB58(void *, s32);

void func_002F8EE0(void) {
    if (D_00660E68) {
        func_003EAB58(D_0062FB24, 0x4F);
        P660E68 *value = D_00660E68;
        if (value) {
            value->v1(3);
        }
        D_00660E68 = 0;
    }
}

}
