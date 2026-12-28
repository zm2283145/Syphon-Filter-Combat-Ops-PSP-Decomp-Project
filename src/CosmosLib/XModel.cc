/* CosmosLib/XModel.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct G6E4EF0 { PAD(0, 0x10C0); s32 unk10C0; s8 unk10C4; PAD(0x10C5, 0x1200); void *unk1200; };

extern char D_00639FF4[];
extern char D_0063A02C[];
extern char D_0063A030[];
extern s32 D_0066DCBC[];
extern char D_006A93C4[];
extern G6E4EF0 D_006E4EF0;
s32 func_0032E9F8(void *);
void func_0032EAA8(void *);
void func_0032EB14(void *, void *, s32);
void *func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(void *);
void func_003EAF08(void *);
void func_003EAF28(void *, void *, s32);
void func_00460EE4(void *, s32, s32);
void func_00471468(void *);
struct S471488;
void func_00471488(S471488 *self);
s32 func_004AE214(void *, void *, s32);

struct S471488_0 { s32 unk0[1]; };
struct S471488 { S471488_0 *unk0; s32 unk4; PAD(8, 0xC); s8 unkC; PAD(0xD, 0x10); s32 unk10; };
void func_00471488(S471488 *self) {
    if (self->unk0) {
        for (s32 i = 0; i < self->unk4; i++) {
            func_00460EE4(D_006E4EF0.unk1200, self->unk0->unk0[i], 0);
        }
        func_003EAB58(D_00639FF4, 0x6D);
        func_003EABB4(self->unk0);
        self->unk0 = 0;
    }
    self->unk4 = 0;
    self->unk10 = 0;
    self->unkC = 0;
}

void func_00471A38(s32 arg0, s32 arg1) {
    if (arg1) {
        D_006E4EF0.unk10C0 = D_006E4EF0.unk10C0 - 1;
        D_006E4EF0.unk10C4 = 1;
    }
}

struct S471A8C { PAD(0, 0x18); void *unk18; };
void func_00471A8C(S471A8C *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A93C4;
        func_00471488((S471488 *)self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S471AE4 { void *unk0; s32 unk4; s32 unk8; };
struct S471AE4_arg1 { void *unk0; };
S471AE4 *func_00471AE4(S471AE4 *self, S471AE4_arg1 *arg1) {
    if ((s32)self != (s32)arg1) {
        func_003EAF28(self, arg1, 0x1C);
        s32 value = self->unk4;
        if (value) {
            void *value2 = func_003EAB24(value << 2, 0, D_00639FF4, 0x4E);
            self->unk0 = value2;
            func_003EAF28(value2, arg1->unk0, self->unk4 << 2);
        } else {
            self->unk0 = 0;
        }
        self->unk8 = 0;
    }
    return self;
}

struct S471B70_data { PAD(0, 0x18); };
struct S471B70 : Virtuals<S471B70_data, 2> { virtual void v3(s32, s32); };
void func_00471B70(S471B70 *self, s32 arg1) {
    self->v3(arg1, arg1);
}

void func_00471BA0(void *self, void *arg1) {
    func_00471468(self);
    if (!func_0032E9F8(arg1)) {
        func_0032EB14(arg1, (char *)self + 0x10, 0);
        func_0032EAA8(arg1);
    }
}

void func_00471BF4(s32 self) {
    func_00471488((S471488 *)self);
}

void func_00471C10(void) {}

void func_00471C18(void) {}

void func_00471C20(void) {}

void func_00471C28(void) {}

s32 func_00471C30(void) {
    return 0;
}

s32 func_00471C38(void) {
    return 0;
}

s32 func_00471C40(void) {
    return 0;
}

s32 func_00471C48(void) {
    return 0;
}

s32 func_00471C50(void) {
    return 0;
}

s32 func_00471C58(void *self) {
    if (func_004AE214(self, D_0063A02C, 3)) {
        func_004AE214(self, D_0063A030, 3);
        return 1;
    }
    return 0;
}

s32 func_00471CAC(s32 arg0) {
    return D_0066DCBC[arg0];
}

}
