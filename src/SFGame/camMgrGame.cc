/* SFGame/camMgrGame.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct S22F14_10 { s32 unk0; };
struct S22F14 { PAD(0, 0x10); S22F14_10 *unk10; PAD(0x14, 0x18); s32 unk18; };
s32 func_00022F14(S22F14 *self) {
    s32 result = 0;
    if (self->unk18) {
        result = self->unk10->unk0;
    }
    return result;
}

struct S22F30_10 { s32 unk0; };
struct S22F30 { PAD(0, 0x10); S22F30_10 *unk10; PAD(0x14, 0x18); s32 unk18; };
s32 func_00022F30(S22F30 *self) {
    s32 result = 0;
    if (self->unk18) {
        result = self->unk10->unk0;
    }
    return result;
}

struct S22F4C { PAD(0, 4); s32 unk4; };
s32 func_00022F4C(S22F4C *self) {
    return self->unk4;
}

struct S22F54 { PAD(0, 4); s32 unk4; };
s32 func_00022F54(S22F54 *self) {
    return self->unk4;
}

struct S22F5C { PAD(0, 8); s32 unk8; };
s32 func_00022F5C(S22F5C *self) {
    return self->unk8;
}

struct S235C0_table : Virtuals<void, 13> { virtual void v14(s32, f32); };
struct S235C0 : S235C0_table { PAD(4, 0xC); s32 unkC; PAD(0x10, 0x28); s8 unk28; };
void func_000235C0(S235C0 *self) {
    if (self->unk28 & 1) {
        self->unk28 = self->unk28 & -2;
        self->v14(self->unkC, 0.0f);
    }
}

}
