/* CosmosLib/GamePlayManagerFactory.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R6BB28_data { PAD(0, 0x88); };
struct R6BB28 : Virtuals<R6BB28_data, 0> { virtual void v1(s32); };

extern char D_00629924[];
void func_0006B46C(s32);
void func_0006B910(s32);
void func_0006B91C(s32);
void func_0006B968(s32);
void func_0006BB1C(s32);
R6BB28 *func_0006BB28(void);
void func_003EAB58(void *, s32);

void func_002B30DC(void) {
    R6BB28 *value = func_0006BB28();
    if (value) {
        func_003EAB58(D_00629924, 0x6F);
        value->v1(3);
        func_0006BB1C(0);
        func_0006B910(5);
        func_0006B91C(0xF);
        func_0006B968(3);
        func_0006B46C(1);
    }
}

}
