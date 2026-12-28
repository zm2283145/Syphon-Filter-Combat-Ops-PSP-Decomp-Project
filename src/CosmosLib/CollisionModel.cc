/* CosmosLib/CollisionModel.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_002FE84C(void *, void *, void *, void *);

s32 func_00321198(void) {
    return 0x40;
}

struct S321248_arg1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
struct S321248 {
    PAD(0, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
    PAD(0x1C, 0x20);
    f32 unk20;
    f32 unk24;
    f32 unk28;
};
bool func_00321248(S321248 *self, S321248_arg1 *arg1) {
    return !(arg1->unk10 < self->unk10) && arg1->unk0 <= self->unk20 && !(arg1->unk14 < self->unk14) && arg1->unk4 <= self->unk24 && !(arg1->unk18 < self->unk18) && arg1->unk8 <= self->unk28;
}

struct S3212E4_arg1 { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; };
struct S3212E4 {
    PAD(0, 0x30);
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    s16 unk3A;
};
bool func_003212E4(S3212E4 *self, S3212E4_arg1 *arg1) {
    return arg1->unk6 >= self->unk30 && self->unk36 >= arg1->unk0 && arg1->unk8 >= self->unk32 && self->unk38 >= arg1->unk2 && arg1->unkA >= self->unk34 && self->unk3A >= arg1->unk4;
}

void func_00321368(s32 arg0, void *arg1, void *arg2, void *arg3) {
    func_002FE84C((void *)(arg0 + 0x10), arg1, arg2, arg3);
}

struct S3215F0 { s8 unk0; };
s32 func_003215F0(S3215F0 *self) {
    self->unk0 = 0;
    return 1;
}

s32 func_003215FC(void) {
    return 0x70;
}

struct S321CD8 { PAD(0, 8); s32 unk8; };
s32 func_00321CD8(S321CD8 *self) {
    return self->unk8;
}

}
