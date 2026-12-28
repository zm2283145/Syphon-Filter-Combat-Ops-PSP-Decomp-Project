/* CosmosLib/fstream.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00630D28[];
struct S33AA78;
s32 func_0033AA78(S33AA78 *self);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);

struct S33AA78 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; };
s32 func_0033AA78(S33AA78 *self) {
    if (self->unk0) {
        func_003EAB58(D_00630D28, 0x5F);
        func_003EABB4(self->unk0);
        self->unk0 = 0;
        self->unk8 = 0;
        self->unk4 = 0;
        self->unkC = 0;
        return 1;
    }
    return 0;
}

struct S33ADD0 { PAD(0, 4); s32 unk4; };
s32 func_0033ADD0(S33ADD0 *self) {
    self->unk4 = 5;
    return 1;
}

struct S33ADE0 { PAD(0, 4); s32 unk4; };
s32 func_0033ADE0(S33ADE0 *self) {
    self->unk4 = 2;
    return 1;
}

struct S33ADF0 { PAD(0, 4); s32 unk4; s32 unk8; };
s32 func_0033ADF0(S33ADF0 *self) {
    self->unk4 = 0;
    s32 value = 0;
    if (self->unk8) {
        s32 value2 = self->unk8 + 0x108;
        value = value2;
    }
    func_0033AA78((S33AA78 *)value);
    return 1;
}

struct S33AEC8 { PAD(0, 4); s32 unk4; };
s32 func_0033AEC8(S33AEC8 *self) {
    self->unk4 = 0;
    return 1;
}

}
