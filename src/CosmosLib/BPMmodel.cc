/* CosmosLib/BPMmodel.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006A1410[];
void func_002FF380(void *);
void func_003EAF08(void *);
void func_00471A8C(void *, s32);

struct S2FF474 { PAD(0, 0x18); void *unk18; };
void func_002FF474(S2FF474 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A1410;
        func_002FF380(self);
        func_00471A8C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
