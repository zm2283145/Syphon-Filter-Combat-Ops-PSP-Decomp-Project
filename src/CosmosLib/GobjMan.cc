/* CosmosLib/GobjMan.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern void *D_00661BC8;
extern void *D_00661BCC;
extern void *D_00661BD0;
extern s32 D_00719010;
void func_00344E28(void);
void func_003454A8(void *, void *, s32, s32, s32, s32, s32);
void func_00345710(void *, void *);
struct S345CBC;
void func_00345CBC(S345CBC *self);

void func_00344770(void) {}

void func_003447CC(void) {}

void func_003447D4(void) {}

void func_003447DC(void) {}

s32 func_003447E4(void) {
    return 0;
}

s32 func_003447EC(void) {
    return 0;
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

struct S345C94 { PAD(0, 0xC); void *unkC; };
void func_00345C94(S345C94 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *value = D_00661BC8;
    self->unkC = value;
    func_003454A8(value, self, arg2, arg3, arg4, arg5, arg6);
}

struct S345CBC { PAD(0, 0xC); void *unkC; };
void func_00345CBC(S345CBC *self) {
    if (self && self->unkC) {
        func_00345710(self->unkC, self);
    }
}

struct S345CF0 { PAD(0, 0xC); void *unkC; };
void func_00345CF0(S345CF0 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *value = D_00661BD0;
    self->unkC = value;
    func_003454A8(value, self, arg2, arg3, arg4, arg5, arg6);
}

void func_00345D18(s32 self) {
    func_00345CBC((S345CBC *)self);
}

struct S345D34 { PAD(0, 0xC); void *unkC; };
void func_00345D34(S345D34 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *value = D_00661BCC;
    self->unkC = value;
    func_003454A8(value, self, arg2, arg3, arg4, arg5, arg6);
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
