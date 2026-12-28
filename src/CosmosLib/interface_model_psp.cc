/* CosmosLib/interface_model_psp.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

s32 func_003D4750(void *);
s32 func_003D8564(void *, s32);
s32 func_003D8694(void *, s32);
s32 func_003D876C(void *, void *);
s32 func_003D88AC(void *, void *);

struct S3DAA50_60 { s32 unk0; };
struct S3DAA50 { PAD(0, 0x18); u16 unk18; PAD(0x1A, 0x60); S3DAA50_60 unk60; };
s32 func_003DAA50(S3DAA50 *self) {
    S3DAA50_60 *value = &self->unk60;
    if (!(self->unk18 & 2)) {
        return -1;
    }
    return value->unk0;
}

struct S3DAD44 { PAD(0, 0x18); u16 unk18; };
s32 func_003DAD44(S3DAD44 *self, void *arg1) {
    s32 result;
    if (self->unk18 & 0x800) {
        result = func_003D876C(self, arg1);
    } else {
        s32 value = func_003D4750(arg1);
        result = func_003D8564(self, value);
    }
    return result;
}

struct S3DAD9C { PAD(0, 0x18); u16 unk18; };
s32 func_003DAD9C(S3DAD9C *self, void *arg1) {
    s32 result;
    if (self->unk18 & 0x800) {
        result = func_003D88AC(self, arg1);
    } else {
        s32 value = func_003D4750(arg1);
        result = func_003D8694(self, value);
    }
    return result;
}

}
