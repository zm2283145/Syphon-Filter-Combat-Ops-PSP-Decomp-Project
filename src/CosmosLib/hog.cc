/* CosmosLib/hog.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct S3593A8 { PAD(0, 0x1AC); s32 unk1AC; };
s32 func_003593A8(S3593A8 *self) {
    return self->unk1AC;
}

}
