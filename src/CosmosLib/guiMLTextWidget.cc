/* CosmosLib/guiMLTextWidget.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_0063174C[];
extern char D_00631768[];
extern char D_006317FC[];
extern s32 D_00661D00;
extern char D_006A38B8[];
void func_003508AC(void *, s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
s32 func_00354960(void *);
void func_003549F0(void *);
void func_00354A68(void *);
s32 func_00354AEC(void *, void *, s32, s32, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);

struct S34FD80 { PAD(0, 0x4C); void *unk4C; };
void func_0034FD80(S34FD80 *self) {
    func_003549F0(self);
    func_003EAB58(D_0063174C, 0x6A);
    void *value = self->unk4C;
    if (value) {
        func_0045D2C8((char *)value + 20, 2);
        func_003EAF08(value);
    }
    self->unk4C = 0;
}

struct S34FDDC : Virtuals<void, 30> { virtual void v31(); };
void func_0034FDDC(S34FDDC *self) {
    func_00354A68(self);
    self->v31();
}

struct S350664_table : Virtuals<void, 30> { virtual void v31(); };
struct S350664 : S350664_table { PAD(4, 0x78); s32 unk78; };
s32 func_00350664(S350664 *self) {
    if (self->unk78) {
        self->unk78 = 0;
        self->v31();
        return 1;
    }
    return 0;
}

struct S3506AC_table : Virtuals<void, 30> { virtual void v31(); };
struct S3506AC : S3506AC_table { PAD(4, 0x74); s32 unk74; s32 unk78; PAD(0x7C, 0x88); s32 unk88; };
s32 func_003506AC(S3506AC *self) {
    if (self->unk88 - self->unk74 > 0 && self->unk78 != self->unk88 - self->unk74) {
        self->unk78 = self->unk88 - self->unk74;
        self->v31();
        return 1;
    }
    return 0;
}

char *func_00350708(void) {
    return D_00631768;
}

s32 func_003507C8(void) {
    return 0;
}

struct S3507D0 {
    void *unk0;
    PAD(4, 0x4C);
    s8 unk4C;
    PAD(0x4D, 0x50);
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
};
S3507D0 *func_003507D0(S3507D0 *self) {
    func_003543E0(self);
    self->unk0 = D_006A38B8;
    self->unk58 = 0;
    self->unk5C = 0;
    self->unk60 = 0;
    self->unk64 = 10;
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk54 = 0;
    return self;
}

struct S350824_local_0 { PAD(0, 4); u16 unk4; u16 unk6; };
struct S350824_local { S350824_local_0 *unk0; };
struct S350824 { PAD(0, 0x4C); s8 unk4C; PAD(0x4D, 0x50); s32 unk50; s32 unk54; };
s32 func_00350824(S350824 *self) {
    S350824_local local;
    if (!func_00354960(self)) {
        return 0;
    }
    local.unk0 = 0;
    if (func_00354AEC(self, self, 4, D_00661D00, &local)) {
        S350824_local_0 *value = local.unk0;
        if (!value) {
            return 1;
        }
        self->unk4C = 1;
        self->unk50 = value->unk4;
        self->unk54 = value->unk6;
        return 1;
    }
    return 1;
}

void func_00350944(void *self) {
    func_00354A68(self);
    func_003508AC(self, 1);
}

char *func_003509E4(void) {
    return D_006317FC;
}

struct S5D4B40 { void *unk0; };
void func_005D4B40(S5D4B40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A38B8;
        func_003545BC(self, 0);
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

}
