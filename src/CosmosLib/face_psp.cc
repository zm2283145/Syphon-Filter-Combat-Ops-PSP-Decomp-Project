/* CosmosLib/face_psp.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00630A68[];
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);

struct S32C7F4 { s32 unk0; void *unk4; void *unk8; u8 unkC; };
void func_0032C7F4(S32C7F4 *self, s32 arg1) {
    if (self) {
        if (self->unkC) {
            func_003EAB58(D_00630A68, 0x48);
            func_003EAF08(self->unk4);
        } else {
            func_003EAB58(D_00630A68, 0x4A);
            func_003EAF08(self->unk8);
        }
        func_003EAB58(D_00630A68, 0x4B);
        func_003EABB4(self->unk0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
