/* CosmosLib/TexHalPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006A9130[];
void func_00463208(void *);

struct S45E240 { PAD(0, 0x58); void *unk58; PAD(0x5C, 0x60); s32 unk60; s32 unk64; s32 unk68; };
S45E240 *func_0045E240(S45E240 *self) {
    func_00463208(self);
    self->unk58 = D_006A9130;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    return self;
}

}
