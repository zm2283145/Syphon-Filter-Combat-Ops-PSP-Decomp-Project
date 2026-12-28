/* Part of an original object file of CosmosLib that starts at 0x3CFB60 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_0066DC14;
void func_003D52C0(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005D77D4(void *self, s32 arg1);

void *func_003CFB60(void *self) {
    func_0045D500(self);
    return self;
}

void func_003CFC98(void *arg0, s32 arg1) {
    if (arg0) {
        func_004AB258(arg0, 8, 0x40, (void *)func_005D77D4, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S3CFFD0 { PAD(0, 0x208); void *unk208; };
void func_003CFFD0(S3CFFD0 *self, u8 arg1) {
    if (self->unk208) {
        func_003D52C0(self->unk208, arg1);
    }
}

struct S3D00BC_208 { PAD(0, 0x7C); s16 unk7C; };
struct S3D00BC { PAD(0, 0x208); S3D00BC_208 *unk208; };
void func_003D00BC(S3D00BC *self, u8 arg1) {
    if (self->unk208) {
        self->unk208->unk7C = (self->unk208->unk7C & -0x401) | (arg1 & 0xFF & 1) << 10;
    }
}

struct S3D00F0_local { vec4 unk0; };
struct S3D00F0_208_50 { vec4 unk0; };
struct S3D00F0_208 { PAD(0, 0x50); S3D00F0_208_50 unk50; };
struct S3D00F0 { PAD(0, 0x208); S3D00F0_208 *unk208; PAD(0x20C, 0x22C); f32 unk22C; f32 unk230; };
void func_003D00F0(S3D00F0 *self, u8 arg1) {
    S3D00F0_local local;
    S3D00F0_208_50 *value = &self->unk208->unk50;
    local.unk0 = value->unk0;
    f32 value2;
    if (arg1) {
        value2 = 25.0f;
    } else {
        value2 = 0.0f;
    }
    if (((f32 *)&local.unk0)[1] != value2 && self->unk22C != value2) {
        f32 value3;
        if (arg1) {
            value3 = 25.0f;
        } else {
            value3 = -25.0f;
        }
        self->unk230 = value3;
        self->unk22C = value2;
    }
}

struct S3D0170 { PAD(0, 0x200); s32 unk200; };
s32 func_003D0170(S3D0170 *self) {
    if (self->unk200) {
        return 1;
    }
    return 0;
}

s32 func_003D01E0(void) {
    return D_0066DC14;
}

void func_005D77D4(void *self, s32 arg1) {
    if (self) {
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D7824 { PAD(0, 8); s32 unk8; s32 unkC; };
void func_005D7824(S5D7824 *self) {
    self->unk8 = -1;
    self->unkC = 0;
}

}
