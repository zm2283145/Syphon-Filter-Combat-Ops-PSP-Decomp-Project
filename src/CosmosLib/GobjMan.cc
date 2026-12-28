/* CosmosLib/GobjMan.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00631100[];
extern void *D_00661BC8;
extern void *D_00661BCC;
extern void *D_00661BD0;
extern void *D_00718FF8;
extern s32 D_00719010;
void func_00344E28(void);
void func_003454A8(void *, void *);
void func_00345710(void *, void *);
struct S345CBC;
void func_00345CBC(S345CBC *self);

void func_00344770(void) {}

struct S344778_2C_data { PAD(0, 0x14); };
struct S344778_2C : Virtuals<S344778_2C_data, 78> { virtual s32 v79(); };
struct S344778 { PAD(0, 0x2C); S344778_2C *unk2C; };
s32 func_00344778(S344778 *self) {
    s32 result = 1;
    if (self->unk2C) {
        s32 value = self->unk2C->v79();
        result = !((value == 3 | value == 2) & 0xFF);
    }
    return result;
}

void func_003447CC(void) {}

void func_003447D4(void) {}

void func_003447DC(void) {}

s32 func_003447E4(void) {
    return 0;
}

s32 func_003447EC(void) {
    return 0;
}

struct S3448CC_20 { s32 unk0; s32 unk4; };
struct S3448CC { PAD(0, 0x20); S3448CC_20 *unk20; s32 unk24; };
S3448CC_20 *func_003448CC(S3448CC *self) {
    S3448CC_20 *result = 0;
    if (self->unk20 && !((self->unk20->unk4 ^ -0x41455022) | self->unk20->unk0 ^ self->unk24)) {
        result = self->unk20;
    }
    return result;
}

f32 func_0034490C(void) {
    return 0.5f;
}

f32 func_00344918(void) {
    return 3.0f;
}

f32 func_00344924(void) {
    return 1.0f;
}

s32 func_00344930(void) {
    return 1;
}

s32 func_00344938(void) {
    return -1;
}

s32 func_00344940(void) {
    return 0;
}

s32 func_00344948(void) {
    return 0;
}

s32 func_00344950(void) {
    return 0;
}

void func_003449B4(void) {}

void func_003449BC(void) {}

void func_003449C4(void) {}

void func_003449CC(void) {}

s32 func_003449D4(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_003449DC(void) {
    return 0;
}

struct S3449E4 { PAD(0, 0x2C); s32 unk2C; };
void func_003449E4(S3449E4 *self, s32 arg1) {
    self->unk2C = arg1;
}

s32 func_003449EC(void) {
    return 0;
}

s32 func_003449F4(void) {
    return 0;
}

void func_003449FC(void) {}

void func_00344A04(void) {}

s32 func_00344A0C(void) {
    return 0;
}

void func_00344A14(void) {}

void func_00344A1C(void) {
    D_00718FF8 = D_00631100;
}

struct S345C94 { PAD(0, 0xC); void *unkC; };
void func_00345C94(S345C94 *self) {
    void *value = D_00661BC8;
    self->unkC = value;
    func_003454A8(value, self);
}

struct S345CBC { PAD(0, 0xC); void *unkC; };
void func_00345CBC(S345CBC *self) {
    if (self && self->unkC) {
        func_00345710(self->unkC, self);
    }
}

struct S345CF0 { PAD(0, 0xC); void *unkC; };
void func_00345CF0(S345CF0 *self) {
    void *value = D_00661BD0;
    self->unkC = value;
    func_003454A8(value, self);
}

void func_00345D18(s32 self) {
    func_00345CBC((S345CBC *)self);
}

struct S345D34 { PAD(0, 0xC); void *unkC; };
void func_00345D34(S345D34 *self) {
    void *value = D_00661BCC;
    self->unkC = value;
    func_003454A8(value, self);
}

void func_00345D5C(s32 self) {
    func_00345CBC((S345CBC *)self);
}

void func_00345D78(void) {
    func_00344E28();
}

s32 func_003465AC(void) {
    return D_00719010;
}

}
