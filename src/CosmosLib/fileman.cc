/* CosmosLib/fileman.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00630B30[];
void func_0032DB24(void *, s32);
struct S32E2F8;
s32 func_0032E2F8(S32E2F8 *self, void *arg1, s32 arg2, u8 arg3);
struct S32E430;
s32 func_0032E430(S32E430 *self, void *arg1, s32 arg2, u8 arg3);
void func_0033A9B0(void *);
s32 func_0035958C(void *, void *, s32);
s32 func_0035A534(void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045CA98(void *, void *, s32);
s32 func_004AE41C(void *, s32);

struct S32E2F8 { s32 unk0; PAD(4, 0x104); s16 unk104; PAD(0x106, 0x118); void *unk118; };
s32 func_0032E2F8(S32E2F8 *self, void *arg1, s32 arg2, u8 arg3) {
    if ((self->unk0 & 0x10) && self->unk118) {
        func_003EAB58(D_00630B30, 0x61);
        func_0032DB24(self->unk118, 3);
        self->unk118 = 0;
    }
    self->unk0 = 0;
    func_0045CA98((char *)self + 4, arg1, 0x100);
    s32 value = self->unk0;
    self->unk118 = (void *)arg2;
    self->unk0 = value | 2;
    if (arg3) {
        self->unk0 = self->unk0 | 4;
    }
    self->unk104 = func_0035958C(self->unk118, (char *)self + 4, 1);
    return 0;
}

struct S32E3C8 { s32 unk0; };
S32E3C8 *func_0032E3C8(S32E3C8 *self, void *arg1, s32 arg2, u8 arg3) {
    func_0033A9B0((char *)self + 0x108);
    self->unk0 = 0;
    func_0032E2F8((S32E2F8 *)self, arg1, arg2, arg3);
    return self;
}

struct S32E430 { s32 unk0; PAD(4, 0x118); void *unk118; };
s32 func_0032E430(S32E430 *self, void *arg1, s32 arg2, u8 arg3) {
    if ((self->unk0 & 0x10) && self->unk118) {
        func_003EAB58(D_00630B30, 0x8F);
        func_0032DB24(self->unk118, 3);
        self->unk118 = 0;
    }
    self->unk0 = 0;
    func_0045CA98((char *)self + 4, arg1, 0x100);
    s32 value = self->unk0;
    self->unk118 = (void *)arg2;
    self->unk0 = value | 1;
    if (arg3) {
        self->unk0 = self->unk0 | 4;
    }
    return 0;
}

struct S32E4E0 { s32 unk0; };
S32E4E0 *func_0032E4E0(S32E4E0 *self, void *arg1, s32 arg2, u8 arg3) {
    func_0033A9B0((char *)self + 0x108);
    self->unk0 = 0;
    func_0032E430((S32E430 *)self, arg1, arg2, arg3);
    return self;
}

struct S32E548 { s32 unk0; };
s32 func_0032E548(S32E548 *self) {
    s32 result = 2;
    if (!(self->unk0 & 2)) {
        s32 result2 = 0;
        if (self->unk0 & 1) {
            result2 = 1;
        }
        result = result2;
    }
    return result;
}

void func_0032E6D8(s32 self, void *arg1, void *arg2) {
    s32 value3 = func_0035A534(arg2, arg1);
    if (value3) {
        s32 value2 = func_004AE41C(arg1, 0x5C);
        void *value;
        if (value2) {
            value = (void *)(value2 + 1);
        } else {
            value = arg1;
        }
        func_0032E2F8((S32E2F8 *)self, value, value3, 0);
    } else {
        func_0032E430((S32E430 *)self, arg1, 0, 0);
    }
}

struct S32E7C4 { s32 unk0; PAD(4, 0x118); void *unk118; };
void func_0032E7C4(S32E7C4 *self, s32 arg1) {
    if (self) {
        if ((self->unk0 & 0x10) && self->unk118) {
            func_003EAB58(D_00630B30, 0x56);
            func_0032DB24(self->unk118, 3);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
