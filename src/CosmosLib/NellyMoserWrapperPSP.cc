/* CosmosLib/NellyMoserWrapperPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_003EE3E8(void *);
void func_004ADF98(void *, s32, s32);

void func_003EE3E0(s32 arg0) {}

struct S3EE558 { s32 unk0; PAD(4, 0x30); s32 unk30; };
S3EE558 *func_003EE558(S3EE558 *self, s32 arg1) {
    self->unk30 = arg1;
    self->unk0 = 0;
    func_004ADF98((char *)self + 4, 0, 0x18);
    func_003EE3E8(self);
    return self;
}

}
