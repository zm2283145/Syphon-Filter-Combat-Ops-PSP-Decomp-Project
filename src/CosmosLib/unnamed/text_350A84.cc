/* Part of an original object file of CosmosLib that starts at 0x350A84 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006318A4[];
extern char D_006A39C8[];
void func_00350BD4(void *, s32);
struct S350F38;
void func_00350F38(S350F38 *self, s32 arg1);
void func_003545BC(void *, s32);
void func_00354D88(void *);
void func_00354DAC(void *);
void func_003EAF08(void *);

struct S350CB4 { PAD(0, 0x68); s32 unk68; s32 unk6C; s32 unk70; };
void func_00350CB4(S350CB4 *self, s32 arg1) {
    s32 value2 = self->unk6C;
    s32 value;
    if (arg1 < value2) {
        value = value2;
    } else {
        s32 value4 = self->unk70;
        s32 value3 = arg1;
        if (value4 < arg1) {
            value3 = value4;
        }
        value = value3;
    }
    self->unk68 = value;
    func_00350BD4(self, 1);
}

struct S350F38 { PAD(0, 0x4C); s32 unk4C; };
void func_00350F38(S350F38 *self, s32 arg1) {
    self->unk4C = arg1;
    func_00350BD4(self, 0);
}

void func_00350F58(void *self) {
    func_00354D88(self);
    func_00350F38((S350F38 *)self, 0);
}

void func_00350F88(void *self) {
    func_00354DAC(self);
    func_00350F38((S350F38 *)self, 1);
}

struct S350FB8 { PAD(0, 0x64); s32 unk64; s32 unk68; s32 unk6C; s32 unk70; s32 unk74; };
void func_00350FB8(S350FB8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    self->unk64 = arg1;
    self->unk68 = arg2;
    self->unk6C = arg3;
    self->unk70 = arg4;
    self->unk74 = arg5;
    func_00350BD4(self, 0);
}

char *func_00350FE8(void) {
    return D_006318A4;
}

struct S5D4B9C { void *unk0; };
void func_005D4B9C(S5D4B9C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A39C8;
        func_003545BC(self, 0);
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

}
