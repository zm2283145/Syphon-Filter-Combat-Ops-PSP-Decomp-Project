/* Part of an original object file of CosmosLib that starts at 0x39033C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern s32 D_00632138[];
extern char D_00633088[];
extern s32 D_00661F20[];
extern char D_006C9A3C[];
void func_0036DD14(void *, s32, f32);
void func_0036DEDC(void *, s32);
void func_003AEF1C(void *, s32);
void func_003AF854(void *, void *);
s32 func_003AF954(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void *func_004509FC(void *, s32);
void *func_00469614(void *);

char *func_0039033C(void) {
    return D_00633088;
}

struct S39037C_data { PAD(0, 0x14); };
struct S39037C_table : Virtuals<S39037C_data, 138> { virtual s32 v139(); };
struct S39037C : S39037C_table { PAD(0x18, 0x2C); s32 unk2C; PAD(0x30, 0x38); void *unk38; };
struct S39037C_arg1 { vec4 unk0; };
struct S39037C_0r { vec4 unk0; };
struct S39037C_1r { vec4 unk0; };
void func_0039037C(S39037C *self, S39037C_arg1 *arg1, s32 arg2) {
    if (equal(self->unk2C & 7, 3)) {
        s32 value = D_00661F20[arg2 & 3];
        s32 value2 = self->v139();
        arg1->unk0 = ((S39037C_0r *)func_004509FC((void *)value2, D_00632138[value]))->unk0;
    } else {
        arg1->unk0 = ((S39037C_1r *)func_00469614(self->unk38))->unk0;
    }
}

struct S390478 { PAD(0, 0x54); u8 unk54; PAD(0x55, 0x5D4); void *unk5D4; };
s32 func_00390478(S390478 *self) {
    s32 result = 1;
    if (!self->unk54) {
        s32 value = 0;
        if (self->unk5D4) {
            value = func_003AF954(self->unk5D4);
        }
        result = value;
    }
    return result;
}

struct S390510 { PAD(0, 0x5D4); void *unk5D4; };
void func_00390510(S390510 *self, void *arg1) {
    if (self->unk5D4) {
        func_003AF854(self->unk5D4, arg1);
    }
}

struct S3905A4 { PAD(0, 0x664); f32 unk664; };
void func_003905A4(S3905A4 *self, u8 arg1, f32 f0) {
    if (f0 == 0.0f) {
        func_0036DEDC(self, 1);
        self->unk664 = 0.0f;
    } else {
        func_0036DD14(self, arg1, f0);
    }
}

struct S391B44 { PAD(0, 0x5D4); void *unk5D4; };
void func_00391B44(S391B44 *self) {
    if (self->unk5D4) {
        func_003AEF1C(self->unk5D4, 1);
    }
}

struct S5D5E14 { PAD(0, 0x28); void *unk28; };
void func_005D5E14(S5D5E14 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C9A3C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
