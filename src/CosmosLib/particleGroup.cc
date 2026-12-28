/* CosmosLib/particleGroup.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_004A4240(void *, void *, s32, void *, void *, void *, f32);

struct S408804 { void *unk0; };
void func_00408804(S408804 *self, void *arg1, s32 arg2, void *arg3, void *arg4, void *arg5, f32 f0) {
    func_004A4240(self->unk0, arg1, arg2, arg3, arg4, arg5, f0);
}

struct S408950 { PAD(0, 0x78); s32 unk78; };
bool func_00408950(S408950 *self) {
    return self->unk78 != 0;
}

struct S408974_arg1 { vec4 unk0; };
struct S408974_50 { vec4 unk0; };
struct S408974 { PAD(0, 0x50); S408974_50 unk50; PAD(0x60, 0x78); s32 unk78; };
s32 func_00408974(S408974 *self, S408974_arg1 *arg1) {
    S408974_50 *value = &self->unk50;
    if (arg1) {
        arg1->unk0 = value->unk0;
    }
    return self->unk78;
}

}
