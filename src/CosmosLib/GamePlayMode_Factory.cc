/* CosmosLib/GamePlayMode_Factory.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00629A20[];
void func_003EAB58(void *, s32);

struct S2B44D0_0 : Virtuals<void, 0> { virtual void v1(s32); };
struct S2B44D0 { S2B44D0_0 *unk0; };
void func_002B44D0(S2B44D0 *self) {
    S2B44D0_0 *value = self->unk0;
    func_003EAB58(D_00629A20, 0x62);
    if (value) {
        value->v1(3);
    }
    self->unk0 = 0;
}

}
