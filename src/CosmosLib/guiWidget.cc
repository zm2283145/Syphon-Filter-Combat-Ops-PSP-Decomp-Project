/* CosmosLib/guiWidget.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00631C14[];
struct S35448C;
void func_0035448C(S35448C *self);
s32 func_00354AEC(void *, void *, s32, s32, s32);
struct S354CFC;
s32 func_00354CFC(S354CFC *self, s32 arg1, s32 arg2, s32 arg3);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
s32 func_0045CB50(void *);

struct S35448C { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
void func_0035448C(S35448C *self) {
    if (self->unk8 == 1) {
        if (self->unk10) {
            func_003EAB58(D_00631C14, 0x381);
            func_003EABB4(self->unk10);
        }
        self->unk10 = 0;
    }
    self->unk8 = 0;
    self->unk10 = 0;
}

struct S3544E4 { PAD(0, 0xC); s32 unkC; };
void func_003544E4(S3544E4 *self, s32 arg1) {
    if (self) {
        func_0035448C((S35448C *)self);
        if (self->unkC) {
            func_003EAB58(D_00631C14, 0x379);
            func_003EABB4(self->unkC);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3547AC { PAD(0, 4); s32 unk4; };
struct S3547AC_arg1 { s8 unk0; };
void func_003547AC(S3547AC *self, S3547AC_arg1 *arg1) {
    if (self->unk4) {
        func_003EAB58(D_00631C14, 0x9F);
        func_003EABB4(self->unk4);
        self->unk4 = 0;
    }
    if (arg1 && arg1->unk0) {
        self->unk4 = func_0045CB50(arg1);
    }
}

struct S354CFC { PAD(0, 0x14); s32 unk14; };
struct S354CFC_0p { PAD(0, 0x14); s32 unk14; };
s32 func_00354CFC(S354CFC *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 value2 = self->unk14;
    if (value2) {
        S354CFC_0p *value = (S354CFC_0p *)value2;
        for (; value; value = (S354CFC_0p *)value->unk14) {
            if (func_00354AEC(self, value, arg1, arg2, arg3)) {
                return 1;
            }
        }
    }
    return 0;
}

void func_00354D88(s32 self) {
    func_00354CFC((S354CFC *)self, 0, 0, 0);
}

void func_00354DAC(s32 self) {
    func_00354CFC((S354CFC *)self, 1, 0, 0);
}

s32 func_00354DD0(void) {
    return 0;
}

struct S354DD8 { PAD(0, 0xC); u16 unkC; };
void func_00354DD8(S354DD8 *self) {
    self->unkC = self->unkC | 4;
}

struct S354DE8 { PAD(0, 0xC); u16 unkC; };
void func_00354DE8(S354DE8 *self) {
    self->unkC = self->unkC & -5;
}

void func_00355DE0(s32 self) {
    func_00354CFC((S354CFC *)self, 2, 0, 0);
}

struct S355F7C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
S355F7C *func_00355F7C(S355F7C *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    return self;
}

}
