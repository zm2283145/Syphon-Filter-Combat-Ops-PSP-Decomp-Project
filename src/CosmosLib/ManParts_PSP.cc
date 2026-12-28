/* CosmosLib/ManParts_PSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00635404[];
struct S3E3F74;
void func_003E3F74(S3E3F74 *self);
void func_003EAB58(void *, s32);

void func_003E3CD4(s32 arg0) {}

struct S3E3CDC_4 { PAD(0, 0x44); u8 unk44; };
struct S3E3CDC { PAD(0, 4); S3E3CDC_4 *unk4; };
bool func_003E3CDC(S3E3CDC *self) {
    return self->unk4 && self->unk4->unk44;
}

struct S3E3F74_4_data { PAD(0, 0x18); };
struct S3E3F74_4 : Virtuals<S3E3F74_4_data, 0> { virtual void v1(s32); };
struct S3E3F74_8_data { PAD(0, 0x18); };
struct S3E3F74_8 : Virtuals<S3E3F74_8_data, 0> { virtual void v1(s32); };
struct S3E3F74 { PAD(0, 4); S3E3F74_4 *unk4; S3E3F74_8 *unk8; };
void func_003E3F74(S3E3F74 *self) {
    if (self->unk4) {
        func_003EAB58(D_00635404, 0x1D);
        S3E3F74_4 *value = self->unk4;
        if (value) {
            value->v1(3);
        }
        self->unk4 = 0;
    }
    if (self->unk8) {
        func_003EAB58(D_00635404, 30);
        S3E3F74_8 *value2 = self->unk8;
        if (value2) {
            value2->v1(3);
        }
        self->unk8 = 0;
    }
}

void func_003E401C(s32 self) {
    func_003E3F74((S3E3F74 *)self);
}

}
