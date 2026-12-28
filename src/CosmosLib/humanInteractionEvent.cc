/* CosmosLib/humanInteractionEvent.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P6636A0_data { PAD(0, 0xC); };
struct P6636A0 : Virtuals<P6636A0_data, 0> { virtual void v1(s32); };

extern char D_00634178[];
extern P6636A0 *D_006636A0;
void func_003EAB58(void *, s32);

void func_003BD064(void) {
    if (D_006636A0) {
        func_003EAB58(D_00634178, 0x21);
        P6636A0 *value = D_006636A0;
        if (value) {
            value->v1(3);
        }
        D_006636A0 = 0;
    }
}

}
