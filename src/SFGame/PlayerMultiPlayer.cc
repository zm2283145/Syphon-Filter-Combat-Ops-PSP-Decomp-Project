/* SFGame/PlayerMultiPlayer.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_0062144C[];
extern char D_006E4AF0[];
void func_000449FC(void *, s32);
s32 func_00341CCC(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

struct S1F3138_0_data { PAD(0, 0x28); };
struct S1F3138_0 : Virtuals<S1F3138_0_data, 0> { virtual void v1(s32); };
struct S1F3138 { S1F3138_0 *unk0; };
void func_001F3138(S1F3138 *self, s32 arg1) {
    if (self) {
        if (self->unk0) {
            func_003EAB58(D_0062144C, 0x2C);
            S1F3138_0 *value = self->unk0;
            if (value) {
                value->v1(3);
            }
            self->unk0 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_001F36DC(void *self) {
    func_000449FC(D_006E4AF0, func_00341CCC(self));
}

struct S1F3758 { s32 unk0; };
s32 func_001F3758(S1F3758 *self) {
    return self->unk0;
}

struct S1F3760 { s32 unk0; };
s32 func_001F3760(S1F3760 *self) {
    return self->unk0;
}

struct S1F3A00 { s32 unk0; };
s32 func_001F3A00(S1F3A00 *self) {
    return self->unk0;
}

struct S1F3A50 { s32 unk0; };
s32 func_001F3A50(S1F3A50 *self) {
    return self->unk0;
}

struct S1F3ABC { s32 unk0; };
S1F3ABC *func_001F3ABC(S1F3ABC *self, s32 arg1, s32 arg2) {
    self->unk0 = 0;
    return self;
}

struct S1F3AC8_0_data { PAD(0, 0x28); };
struct S1F3AC8_0 : Virtuals<S1F3AC8_0_data, 0> { virtual void v1(s32); };
struct S1F3AC8 { S1F3AC8_0 *unk0; };
struct S1F3AC8_arg1_data { PAD(0, 0x28); };
struct S1F3AC8_arg1 : Virtuals<S1F3AC8_arg1_data, 2> { virtual s32 v3(); };
void func_001F3AC8(S1F3AC8 *self, S1F3AC8_arg1 *arg1) {
    if (self->unk0) {
        func_003EAB58(D_0062144C, 0x65);
        S1F3AC8_0 *value = self->unk0;
        if (value) {
            value->v1(3);
        }
        self->unk0 = 0;
    }
    s32 value2 = 0;
    if (arg1) {
        value2 = arg1->v3();
    }
    self->unk0 = (S1F3AC8_0 *)value2;
}

}
