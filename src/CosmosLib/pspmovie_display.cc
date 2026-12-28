/* CosmosLib/pspmovie_display.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_00605C40(s32, s32);
void func_00605C58(s32, s32, s32);

struct S423220 { PAD(0, 0x1C); s32 unk1C; s32 unk20; };
s32 func_00423220(S423220 *self) {
    return self->unk20 - self->unk1C;
}

struct S423270_10 { s32 unk0[1]; };
struct S423270 { PAD(0, 0x10); S423270_10 *unk10; s32 unk14; };
s32 func_00423270(S423270 *self, s32 arg1) {
    self->unk10->unk0[self->unk14] = arg1;
    return 0;
}

struct S42328C_arg1 { s32 unk0; };
struct S42328C_10 { s32 unk0[1]; };
struct S42328C { PAD(0, 0x10); S42328C_10 *unk10; PAD(0x14, 0x18); s32 unk18; };
s32 func_0042328C(S42328C *self, S42328C_arg1 *arg1) {
    arg1->unk0 = self->unk10->unk0[self->unk18];
    return 0;
}

struct S4232AC {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x14);
    s32 unk14;
    PAD(0x18, 0x1C);
    s32 unk1C;
    s32 unk20;
};
s32 func_004232AC(S4232AC *self) {
    func_00605C58(self->unk4, 1, 0);
    s32 value2 = self->unk20;
    s32 value = self->unk14 + 1;
    s32 value3 = self->unk4;
    self->unk1C = self->unk1C + 1;
    self->unk14 = value % value2;
    func_00605C40(value3, 1);
    return 0;
}

struct S423314 { PAD(0, 0x1C); s32 unk1C; };
s32 func_00423314(S423314 *self) {
    return self->unk1C;
}

struct S42331C { PAD(0, 0x24); s32 unk24; };
s32 func_0042331C(S42331C *self) {
    return self->unk24;
}

}
