/* CosmosLib/materialProperties.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern void *D_00672DE4;
extern char D_006A5B90[];
extern char D_006CA264[];
void func_003E6AE0(void *);
void func_003EAF08(void *);

struct S3E6AAC { void *unk0; s32 unk4; s32 unk8; s8 unkC; };
S3E6AAC *func_003E6AAC(S3E6AAC *self) {
    self->unk0 = D_006CA264;
    D_00672DE4 = self;
    self->unk0 = D_006A5B90;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    return self;
}

struct S3E6C94 { void *unk0; };
void func_003E6C94(S3E6C94 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A5B90;
        func_003E6AE0(self);
        self->unk0 = D_006CA264;
        D_00672DE4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
