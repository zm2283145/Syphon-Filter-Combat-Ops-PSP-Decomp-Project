/* CosmosLib/hoglist.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_00672DE0;
extern char D_006C94C0[];
void func_003EAF08(void *);

struct S35A6F0 { void *unk0; };
void func_0035A6F0(S35A6F0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C94C0;
        D_00672DE0 = 0;
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

}
