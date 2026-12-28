/* CosmosLib/MovieSubtitles.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00635874[];
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
struct S3ED98C;
void func_003ED98C(S3ED98C *self);
void func_004ADF98(void *, s32, s32);

struct S3ED928 {
    PAD(0, 0x44);
    s32 unk44;
    PAD(0x48, 0x50);
    f32 unk50;
    f32 unk54;
    f32 unk58;
    f32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
};
S3ED928 *func_003ED928(S3ED928 *self) {
    self->unk44 = 0;
    self->unk50 = 1.0f;
    self->unk54 = 1.0f;
    self->unk58 = 1.0f;
    self->unk5C = 0.5f;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk68 = 0;
    func_004ADF98(self, 0, 0x40);
    return self;
}

struct S3ED98C { PAD(0, 0x60); s32 unk60; };
void func_003ED98C(S3ED98C *self) {
    if (self->unk60) {
        func_003EAB58(D_00635874, 270);
        func_003EABB4(self->unk60);
    }
}

void func_003ED9CC(void *self, s32 arg1) {
    if (self) {
        func_003ED98C((S3ED98C *)self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
