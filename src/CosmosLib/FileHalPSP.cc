/* CosmosLib/FileHalPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00630AC0[];
void func_0032D628(void);
void func_0032D850(void *);
s32 func_0032D88C(void *, s32, s32);
struct S32D9A4;
void func_0032D9A4(S32D9A4 *self);
struct S32DB70;
s32 func_0032DB70(S32DB70 *self);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_00605A80(void);

struct S32D9A4 {
    s32 unk0;
    PAD(4, 0xC);
    s32 unkC;
    u8 unk10;
    PAD(0x11, 0x94);
    s32 unk94;
    s32 unk98;
};
void func_0032D9A4(S32D9A4 *self) {
    S32D9A4 *object = self;
    if (object->unk0 >= 0) {
        func_00605A80();
        if (object->unk10 && object->unk94) {
            func_003EAB58(D_00630AC0, 0x34F);
            func_003EABB4(object->unk98);
            object->unkC = 0;
        }
        func_0032D850(object);
    }
}

void func_0032DB24(void *self, s32 arg1) {
    if (self) {
        func_0032D9A4((S32D9A4 *)self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S32DB70 { s32 unk0; };
s32 func_0032DB70(S32DB70 *self) {
    return self->unk0 < 0 ^ 1;
}

struct S32DB80 { PAD(0, 4); s32 unk4; };
s32 func_0032DB80(S32DB80 *self, s32 arg1, s32 arg2) {
    func_0032D628();
    s32 result;
    if (func_0032DB70((S32DB70 *)self)) {
        self->unk4 = arg2;
        result = 1;
    } else {
        result = func_0032D88C(self, arg1, arg2);
    }
    return result;
}

void func_0032DBE4(s32 self) {
    func_0032D9A4((S32D9A4 *)self);
}

}
