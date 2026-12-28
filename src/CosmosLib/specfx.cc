/* CosmosLib/specfx.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006395C4[];
extern char D_006A8DF0[];
extern char D_006A8E10[];
s32 func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_0045B3AC(void *, void *, f32);
void func_0045B5C8(void *, void *);
struct S45B6E0;
S45B6E0 *func_0045B6E0(S45B6E0 *self);
void func_0045B70C(void *, s32);
void func_0045B8B0(void *);
void func_0045B97C(s32 arg0);

s32 func_0045B34C(s32 arg0) {
    return func_003EAB24(arg0, 0, D_006395C4, 0x13);
}

void func_0045B374(s32 arg0) {
    func_003EAB58(D_006395C4, 0x19);
    func_003EABB4(arg0);
}

struct S45B6E0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    PAD(0xD, 0x10);
    f32 unk10;
    void *unk14;
};
S45B6E0 *func_0045B6E0(S45B6E0 *self) {
    self->unk14 = D_006A8DF0;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unk10 = 0.0f;
    return self;
}

struct S45B7E8 { PAD(0, 8); s32 unk8; s8 unkC; PAD(0xD, 0x10); f32 unk10; };
void func_0045B7E8(S45B7E8 *self, f32 f0) {
    self->unk10 = self->unk10 + f0;
    func_0045B3AC(self, self, f0);
    if (!self->unk8) {
        self->unkC = 1;
    }
}

struct S45B894 { s32 unk0; f32 unk4; f32 unk8; s8 unkC; };
S45B894 *func_0045B894(S45B894 *self) {
    self->unk0 = 0;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    self->unkC = 0;
    return self;
}

struct S45B940 { PAD(0, 0x14); void *unk14; };
S45B940 *func_0045B940(S45B940 *self) {
    (void)func_0045B6E0((S45B6E0 *)self);
    self->unk14 = D_006A8E10;
    func_0045B8B0(self);
    return self;
}

void func_0045B97C(s32 arg0) {
    func_003EAB58(D_006395C4, 0x116);
    func_003EABB4(arg0);
}

struct S45B9B4 { PAD(0, 0x14); void *unk14; };
void func_0045B9B4(S45B9B4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A8E10;
        func_0045B5C8(self, self);
        func_0045B70C(self, 0);
        if (arg1 & 1) {
            func_0045B97C((s32)self);
        }
    }
}

s32 func_0045BA1C(s32 arg0) {
    return func_003EAB24(arg0, 0, D_006395C4, 0x110);
}

}
