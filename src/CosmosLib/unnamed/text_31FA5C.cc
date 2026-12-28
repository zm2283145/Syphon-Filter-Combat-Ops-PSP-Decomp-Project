/* Part of an original object file of CosmosLib that starts at 0x31FA5C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3220A8 { f32 unk0; PAD(4, 0xA); u8 unkA; };

extern char D_006A20DC[];
extern char D_0071805C[];
void func_0031FA5C(void *, void *, s32, void *, void *);
void func_0031FBE8(void *, void *);
void func_0031FBF8(void *self, void *arg1, s32 arg2, void *arg3, void *arg4, void *arg5);
struct S320A28;
S320A28 *func_00320A28(S320A28 *self);
R3220A8 *func_003220A8(void *, s32);
void *func_0032212C(void *, s32);
void func_003EAF08(void *);
void func_004AAFD4(void *, s32, s32, void *);
void func_005D23AC(void *, void *);

void func_0031FBF8(void *self, void *arg1, s32 arg2, void *arg3, void *arg4, void *arg5) {
    func_0031FA5C(self, arg1, arg2, arg3, arg4);
    func_0031FBE8(self, arg5);
}

struct S31FC34_arg1 { s32 unk0; void *unk4; };
void func_0031FC34(void *self, S31FC34_arg1 *arg1, void *arg2) {
    void *value = arg1->unk4;
    s32 value2 = arg1->unk0;
    R3220A8 *value3 = func_003220A8(value, value2);
    func_0031FBF8(self, value3, value2, func_0032212C(value, value3->unkA >> 1 & 0xFF), value, arg2);
}

struct S31FEF8 { PAD(0, 0x4C); f32 unk4C; };
f32 func_0031FEF8(S31FEF8 *self) {
    return self->unk4C;
}

struct S31FF9C { PAD(0, 0x60); s32 unk60; void *unk64; };
f32 func_0031FF9C(S31FF9C *self) {
    if (!(func_003220A8(self->unk64, self->unk60)->unk0 <= 0.0f)) {
        return 1.0f;
    }
    return -1.0f;
}

s32 func_00320080(s32 arg0) {
    return arg0 + 0x40;
}

struct S320120_8_data { s32 unk0; };
struct S320120_8 : Virtuals<S320120_8_data, 1> { virtual void v2(); };
struct S320120 { PAD(0, 8); S320120_8 *unk8; s32 unkC; };
void func_00320120(S320120 *self, s32 arg1) {
    if (self) {
        S320120_8 *value = self->unk8;
        if (value) {
            s32 value2 = value->unk0 - 1;
            value->unk0 = value2;
            if (value2 <= 0) {
                value->v2();
            }
        }
        self->unk8 = 0;
        self->unkC = 0;
        if ((char *)self + 8) {
            S320120_8 *value3 = self->unk8;
            if (value3) {
                s32 value4 = value3->unk0 - 1;
                value3->unk0 = value4;
                if (value4 <= 0) {
                    value3->v2();
                }
            }
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3201DC { PAD(0, 0xC); s32 unkC; u8 unk10; };
bool func_003201DC(S3201DC *self) {
    return notEqual(self->unkC, 0) || self->unk10;
}

struct S32075C { s32 unk0; s32 unk4; s32 unk8; };
S32075C *func_0032075C(S32075C *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    self->unk4 = 0;
    self->unk8 = arg2;
    return self;
}

void func_00320A04(void *self) {
    func_005D23AC(D_006A20DC, self);
}

struct S320A28 { s8 unk0; };
S320A28 *func_00320A28(S320A28 *self) {
    self->unk0 = 0;
    return self;
}

void func_00320A34(void) {
    func_004AAFD4(D_0071805C, 3, 1, (void *)func_00320A28);
}

struct S320A64_4_4_4 { s32 unk0; };
struct S320A64_4_4 { s32 unk0; S320A64_4_4_4 unk4; };
struct S320A64_4 { s32 unk0; S320A64_4_4 unk4; };
struct S320A64 { s32 unk0; S320A64_4 unk4; };
struct S320A64_arg1_4_4_4 { s32 unk0; };
struct S320A64_arg1_4_4 { s32 unk0; S320A64_arg1_4_4_4 unk4; };
struct S320A64_arg1_4 { s32 unk0; S320A64_arg1_4_4 unk4; };
struct S320A64_arg1 { s32 unk0; S320A64_arg1_4 unk4; };
S320A64 *func_00320A64(S320A64 *self, S320A64_arg1 *arg1) {
    S320A64_arg1_4 *value2 = &arg1->unk4;
    self->unk0 = arg1->unk0;
    S320A64_4 *value = &self->unk4;
    S320A64_arg1_4_4 *value4 = &value2->unk4;
    value->unk0 = value2->unk0;
    S320A64_4_4 *value3 = &value->unk4;
    S320A64_arg1_4_4_4 *value6 = &value4->unk4;
    value3->unk0 = value4->unk0;
    S320A64_4_4_4 *value5 = &value3->unk4;
    value5->unk0 = value6->unk0;
    return self;
}

struct S320AA4 { s32 unk0; s32 unk4; };
struct S320AA4_arg1 { s32 unk0; s32 unk4; };
S320AA4 *func_00320AA4(S320AA4 *self, S320AA4_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    return self;
}

struct S320ABC { PAD(0, 4); s32 unk4; };
s32 func_00320ABC(S320ABC *self) {
    s32 result = 0;
    if ((u32)(self->unk4 + 1) < 3u) {
        result = self->unk4 + 1;
    }
    return result;
}

struct S320ADC_arg1 { s32 unk0; };
struct S320ADC_arg2 { s32 unk0; };
struct S320ADC_arg3 { s32 unk0; };
struct S320ADC { PAD(0, 4); s32 unk4; };
void func_00320ADC(S320ADC *self, S320ADC_arg1 *arg1, S320ADC_arg2 *arg2, S320ADC_arg3 *arg3) {
    if (!self->unk4) {
        arg1->unk0 = 0;
        arg2->unk0 = 1;
        arg3->unk0 = 2;
    } else {
        if (self->unk4 == 1) {
            arg1->unk0 = 1;
            arg2->unk0 = 2;
            arg3->unk0 = 0;
        } else {
            arg1->unk0 = 2;
            arg2->unk0 = 0;
            arg3->unk0 = 1;
        }
    }
}

}
