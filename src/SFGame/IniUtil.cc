/* SFGame/IniUtil.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_0015F844(void *, s32, void *, s32);
void func_0015F94C(void *, s32, void *);

struct S15EDB8 { s32 unk0; s16 unk4; s16 unk6; s32 unk8; };
S15EDB8 *func_0015EDB8(S15EDB8 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    self->unk8 = 0;
    return self;
}

struct S15EF1C { s32 unk0; PAD(4, 6); u16 unk6; };
s32 func_0015EF1C(S15EF1C *self, s32 arg1) {
    if ((u32)arg1 < (u32)self->unk6) {
        return self->unk0 + arg1 * 12;
    }
    return 0;
}

struct S15F918 { s32 unk0; s16 unk4; s16 unk6; };
S15F918 *func_0015F918(S15F918 *self, s32 arg1, void *arg2, s32 arg3) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    func_0015F844(self, arg1, arg2, arg3);
    return self;
}

struct S15F9C4 { s32 unk0; s16 unk4; s16 unk6; };
S15F9C4 *func_0015F9C4(S15F9C4 *self, s32 arg1, void *arg2) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    func_0015F94C(self, arg1, arg2);
    return self;
}

struct S15F9F8 { PAD(0, 6); u16 unk6; };
u16 func_0015F9F8(S15F9F8 *self) {
    return self->unk6;
}

struct S15FA00 { s32 unk0; PAD(4, 6); u16 unk6; };
s32 func_0015FA00(S15FA00 *self, s32 arg1) {
    if ((u32)arg1 < (u32)self->unk6) {
        return self->unk0 + arg1 * 12;
    }
    return 0;
}

s32 func_0015FA30(void) {
    return 1;
}

}
