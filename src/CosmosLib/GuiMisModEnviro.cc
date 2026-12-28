/* CosmosLib/GuiMisModEnviro.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062B058[];
extern char D_0062B184[];
extern char D_0062B188[];
void func_002CBE30(void *);
void func_002CC104(void *);
void func_002CD808(void *, s32, s32, void *, void *, s32, s32, s32);
void func_00353828(void *, void *, s32);
void func_003549F0(void *);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
void func_003EAB58(void *, s32);
void func_003EAF08(s32);
void func_0045D2C8(void *, s32);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);

void func_002CBD98(void *self) {
    func_003549F0(self);
}

struct S2CBDB4_70 { PAD(0, 0x94); s32 unk94; s32 unk98; };
struct S2CBDB4 { PAD(0, 0x6C); s32 unk6C; S2CBDB4_70 *unk70; PAD(0x74, 0x23C); f32 unk23C; };
void func_002CBDB4(S2CBDB4 *self) {
    S2CBDB4_70 *value = self->unk70;
    self->unk23C = 0.0f;
    value->unk94 = 0;
    value->unk98 = 0;
    func_00354C1C(self);
    if (self->unk6C) {
        func_003EAB58(D_0062B058, 0x109);
        s32 value2 = self->unk6C;
        if (value2) {
            func_0045D2C8((void *)(value2 + 20), 2);
            func_003EAF08(value2);
        }
        self->unk6C = 0;
    }
}

struct S2CC678 { PAD(0, 0x5C); s32 unk5C; PAD(0x60, 0x22C); s32 unk22C; s32 unk230; };
void func_002CC678(S2CC678 *self) {
    if (self->unk5C < 2) {
        if (self->unk5C > 0) {
            self->unk5C = 0;
            self->unk22C = -1;
            func_002CC104(self);
        }
    } else {
        if (self->unk5C < 3) {
            self->unk5C = 1;
            self->unk230 = -1;
            func_002CC104(self);
        }
    }
}

struct S2CC9C0_7C { s32 unk0; PAD(4, 0x14); };
struct S2CC9C0 {
    PAD(0, 0x5C);
    s32 unk5C;
    PAD(0x60, 0x7C);
    S2CC9C0_7C unk7C[1];
    PAD(0x90, 0x22C);
    s32 unk22C[1];
    PAD(0x230, 0x234);
    s32 unk234;
};
void func_002CC9C0(S2CC9C0 *self, s32 arg1) {
    self->unk22C[self->unk5C] = arg1;
    s32 value = self->unk7C[self->unk5C].unk0;
    func_00353828((void *)value, func_0045DA64((void *)(self->unk234 + arg1 * 24 + 0xC)), 0);
}

struct S2CCA2C { PAD(0, 0x5C); s32 unk5C; };
void func_002CCA2C(S2CCA2C *self) {
    if (self->unk5C <= 0) {
        if (self->unk5C >= 0) {
            self->unk5C = 1;
            func_002CC104(self);
        }
    } else {
        if (self->unk5C < 2) {
            self->unk5C = 2;
            func_002CC104(self);
        }
    }
}

struct S2CCA74 { PAD(0, 0x5C); s32 unk5C; PAD(0x60, 0x23C); f32 unk23C; };
void func_002CCA74(S2CCA74 *self) {
    f32 value;
    if (self->unk5C == 2) {
        value = 1.0f;
    } else {
        value = 0.0f;
    }
    self->unk23C = value;
}

struct S2CCBAC { PAD(0, 0x23C); f32 unk23C; };
void func_002CCBAC(S2CCBAC *self, f32 f0) {
    f32 value = self->unk23C;
    if (!(value <= 0.0f)) {
        self->unk23C = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_002CBE30(self);
        }
    }
    func_00355E04(self, f0);
}

struct S2CCD40_arg1 { s32 unk0; s32 unk4; s8 unk8; s8 unk9; s8 unkA; s8 unkB; };
void func_002CCD40(s32 arg0, S2CCD40_arg1 *arg1) {
    func_0045D654((char *)arg1 + 0xC, D_0062B184);
    arg1->unk4 = 0;
    arg1->unk0 = -1;
    arg1->unk8 = 0;
    arg1->unk9 = 0;
    arg1->unkA = 0;
    arg1->unkB = 0;
}

void func_002CD800(s32 arg0) {}

void func_002CDCF8(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_002CD808(arg3, arg0, arg1, arg2, arg2, arg5, arg6, arg7);
}

char *func_002CDD24(void) {
    return D_0062B188;
}

struct S2CDD30 { PAD(0, 0xC); f32 unkC; f32 unk10; };
S2CDD30 *func_002CDD30(S2CDD30 *self) {
    self->unkC = 0.0f;
    self->unk10 = 0.0f;
    return self;
}

}
