/* CosmosLib/pspmovie_sound.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_00605BD0(s32, s32);
void func_00605C40(s32, s32);
void func_00605C58(s32, s32, s32);

struct S4247DC { PAD(0, 0x1C); s32 unk1C; s32 unk20; };
s32 func_004247DC(S4247DC *self) {
    return self->unk20 - self->unk1C;
}

struct S424868_arg1 { s32 unk0; };
struct S424868_10 { s32 unk0[1]; };
struct S424868 { PAD(0, 0x10); S424868_10 *unk10; PAD(0x14, 0x18); s32 unk18; };
s32 func_00424868(S424868 *self, S424868_arg1 *arg1) {
    arg1->unk0 = self->unk10->unk0[self->unk18];
    return 0;
}

struct S424888 { s32 unk0; PAD(4, 0x14); s32 unk14; PAD(0x18, 0x1C); s32 unk1C; s32 unk20; };
s32 func_00424888(S424888 *self) {
    func_00605C58(self->unk0, 1, 0);
    s32 value = self->unk0;
    self->unk1C = self->unk1C + 1;
    func_00605C40(value, 1);
    self->unk14 = (self->unk14 + 1) % self->unk20;
    return 0;
}

struct S4248F0 { PAD(0, 0x1C); s32 unk1C; };
s32 func_004248F0(S4248F0 *self) {
    return self->unk1C;
}

struct S4248F8 { PAD(0, 4); s32 unk4; };
s32 func_004248F8(S4248F8 *self) {
    func_00605BD0(self->unk4, 3);
    return 0;
}

struct S42498C { PAD(0, 4); s32 unk4; };
void func_0042498C(S42498C *self) {
    func_00605BD0(self->unk4, 1);
}

}
