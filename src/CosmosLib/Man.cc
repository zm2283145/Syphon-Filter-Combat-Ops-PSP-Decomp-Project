/* CosmosLib/Man.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_003E4908(void *);

struct S3E48DC_arg0 { PAD(0, 0xB9C); s32 unkB9C[1]; };
void func_003E48DC(S3E48DC_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 value = arg0->unkB9C[arg1];
    if (value) {
        arg0->unkB9C[arg1] = arg0->unkB9C[arg2];
        arg0->unkB9C[arg2] = value;
    }
}

struct S3E4B1C { PAD(0, 0x30); s32 unk30; };
void func_003E4B1C(S3E4B1C *self, s32 arg1) {
    self->unk30 = arg1;
    func_003E4908(self);
}

struct S3E4E6C { s32 unk0; f32 unk4; f32 unk8; };
void func_003E4E6C(S3E4E6C *self) {
    self->unk0 = 0x19;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
}

struct S3E4F18 { s32 unk0; };
bool func_003E4F18(S3E4F18 *self) {
    return self->unk0 != 0x19;
}

struct S3E4F28 { s32 unk0; f32 unk4; f32 unk8; };
void func_003E4F28(S3E4F28 *self, s32 arg1, f32 f0, f32 f1) {
    self->unk0 = arg1;
    self->unk4 = f0;
    if (!(f1 < 0.0f)) {
        self->unk8 = f1;
    }
}

struct S3E516C_arg0 { PAD(0, 0xB9C); s32 unkB9C[1]; };
bool func_003E516C(S3E516C_arg0 *arg0, s32 arg1) {
    return arg0->unkB9C[arg1] != 0;
}

struct S3E53F4 { PAD(0, 0xC1A); s16 unkC1A; };
void func_003E53F4(S3E53F4 *self) {
    self->unkC1A = self->unkC1A - 2;
    if (self->unkC1A < 0) {
        self->unkC1A = 0;
    }
}

}
