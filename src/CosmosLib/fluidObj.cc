/* CosmosLib/fluidObj.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

void func_0032F528(void *);
void func_0032F608(void *);
void func_0032F65C(void *);
void func_0032F6B4(void *);
void func_0032F70C(void *, void *);
void func_00333BA8(void *, void *, f32);

void func_0032F520(s32 arg0) {}

struct S32F818 { PAD(0, 0x20); void *unk20; PAD(0x24, 0x30); s8 unk30; PAD(0x31, 0xF0); s8 unkF0; };
void func_0032F818(S32F818 *self, f32 f0) {
    if (self->unkF0 & 2) {
        func_0032F528(self);
        func_0032F608(self);
        func_0032F65C(self);
        func_0032F6B4(self);
        func_0032F70C(self, 0);
        if (self->unk20) {
            func_00333BA8(self->unk20, (char *)self + 0x30, f0);
        }
        self->unk30 = 0;
    } else {
        func_0032F65C(self);
    }
}

struct S32F8A0 { PAD(0, 0xF0); s8 unkF0; };
void func_0032F8A0(S32F8A0 *self) {
    if ((self->unkF0 & 1) && (self->unkF0 & 4)) {
        self->unkF0 = self->unkF0 | 0x20;
        self->unkF0 = self->unkF0 | 0x40;
    }
}

struct S33047C { PAD(0, 0xF0); s8 unkF0; };
bool func_0033047C(S33047C *self) {
    return (self->unkF0 & 2) != 0;
}

struct S33048C { PAD(0, 0xF0); s8 unkF0; };
bool func_0033048C(S33048C *self) {
    return (self->unkF0 & 1) && (self->unkF0 & 2) && (self->unkF0 & 4);
}

struct S3304BC { PAD(0, 0xF0); s8 unkF0; };
void func_003304BC(S3304BC *self, u8 arg1) {
    self->unkF0 = (self->unkF0 & -5) | (arg1 & 1) << 2;
}

struct S3304E0 { PAD(0, 0xF0); s8 unkF0; };
bool func_003304E0(S3304E0 *self) {
    return (self->unkF0 & 4) != 0;
}

struct S3305B8_18 : Virtuals<void, 6> { virtual void v7(); };
struct S3305B8 { PAD(0, 0x18); S3305B8_18 *unk18; };
void func_003305B8(S3305B8 *self) {
    self->unk18->v7();
}

s32 func_003305E8(s32 arg0) {
    return arg0 + 0xB0;
}

s32 func_003305F0(s32 arg0) {
    return arg0 + 0xD0;
}

void func_00330674(s32 arg0) {}

}
