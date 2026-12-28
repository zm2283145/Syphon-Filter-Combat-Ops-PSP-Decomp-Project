/* CosmosLib/motionManager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P66C078 : Virtuals<void, 0> { virtual void v1(s32); };

extern char D_006356CC[];
extern P66C078 *D_0066C078;
extern s32 D_0069246C;
void func_003EAB58(void *, s32);
void func_0041ABD0(s32, void *);
void func_0041AF5C(s32, void *);

void func_003EBAE0(void) {
    if (D_0066C078) {
        func_003EAB58(D_006356CC, 0x60);
        P66C078 *value = D_0066C078;
        if (value) {
            value->v1(3);
        }
        D_0066C078 = 0;
    }
}

s32 func_003EBB44(void) {
    return D_0069246C;
}

void func_003EBEC8(s32 arg0, void *arg1) {
    func_0041ABD0(D_0069246C, arg1);
}

void func_003EBEE8(s32 arg0, void *arg1) {
    func_0041AF5C(D_0069246C, arg1);
}

}
