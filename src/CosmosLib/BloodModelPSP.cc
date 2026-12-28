/* CosmosLib/BloodModelPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P673490 { PAD(0, 0x1450); s32 unk1450; };

extern s32 D_0066DD0C;
extern P673490 *D_00673490;
extern char D_006CBCE8[];
void func_00476964(void *, void *);

struct S476A34 { s32 unk0; PAD(4, 0x18); void *unk18; };
S476A34 *func_00476A34(S476A34 *self, void *arg1) {
    self->unk18 = D_006CBCE8;
    self->unk0 = 0;
    func_00476964(self, arg1);
    return self;
}

void func_00477B1C(void) {}

void func_00477B8C(s32 arg0, s32 arg1) {
    if (!D_0066DD0C) {
        D_00673490->unk1450 = D_00673490->unk1450 - 1;
    }
}

}
