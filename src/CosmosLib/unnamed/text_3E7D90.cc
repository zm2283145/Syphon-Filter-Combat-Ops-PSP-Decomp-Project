/* Part of an original object file of CosmosLib that starts at 0x3E7D90 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006355E0[];
extern char D_00664600[];
extern char D_00664624[];
extern void *D_00672E74;
extern char D_006CA2D0[];
extern char D_006CA2E0[];
struct S3E8D68;
void func_003E8D68(S3E8D68 *self);
s32 func_003E8D9C(s32 arg0, s32 arg1);
struct S3E8E64;
S3E8E64 *func_003E8E64(S3E8E64 *self);
void func_003E8EEC(void *);
void func_003E95C0(void *);
void func_003EAF08(void *);
s32 func_00463AB4(void);
void func_004A96E0(void *);
void func_00605A30(s32, s32);
s32 func_00605BE0(void *, void *, s32);
void func_00605BE8(s32, s32);

void func_003E7D90(void) {
    func_00605BE8(0, 0x4000);
}

struct S3E84C8 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
struct S3E84C8_arg1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
};
S3E84C8 *func_003E84C8(S3E84C8 *self, S3E84C8_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    self->unk10 = arg1->unk10;
    self->unk14 = arg1->unk14;
    self->unk18 = arg1->unk18;
    self->unk20 = arg1->unk20;
    self->unk24 = arg1->unk24;
    self->unk28 = arg1->unk28;
    self->unkC = arg1->unkC;
    self->unk1C = arg1->unk1C;
    self->unk2C = arg1->unk2C;
    return self;
}

struct S3E8D68 { PAD(0, 0x14); f32 unk14; f32 unk18; s32 unk1C; };
void func_003E8D68(S3E8D68 *self) {
    self->unk14 = 0.0f;
    self->unk18 = 0.0f;
    self->unk1C = func_00463AB4();
}

s32 func_003E8D9C(s32 arg0, s32 arg1) {
    if (arg1 & 0x20000) {
        func_003E8D68((S3E8D68 *)D_00672E74);
    }
    return 0;
}

struct S3E8E28 { void *unk0; };
void func_003E8E28(S3E8E28 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA2D0;
        D_00672E74 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3E8E64 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    f32 unk14;
    f32 unk18;
};
S3E8E64 *func_003E8E64(S3E8E64 *self) {
    self->unk0 = D_006CA2D0;
    D_00672E74 = self;
    self->unk0 = D_006CA2E0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = -1;
    self->unk10 = -1;
    self->unk14 = 0.0f;
    self->unk18 = 0.0f;
    func_00605A30(-1, func_00605BE0(D_006355E0, (void *)func_003E8D9C, 0));
    return self;
}

struct S3E9914 { PAD(0, 4); s32 unk4; };
s32 func_003E9914(S3E9914 *self) {
    if (self->unk4 != 2) {
        return 4;
    }
    self->unk4 = 3;
    return 0;
}

s32 func_003E9E10(void *self) {
    func_003E8D68((S3E8D68 *)self);
    func_003E8EEC(self);
    return 0;
}

struct S3E9E40 { PAD(0, 0x14); f32 unk14; };
void func_003E9E40(S3E9E40 *self) {
    func_003E95C0(self);
    self->unk14 = 0.5f;
}

void func_003EAAF0(void) {
    (void)func_003E8E64((S3E8E64 *)D_00664600);
    func_004A96E0(D_00664624);
}

void func_003EAB1C(void) {}

struct S5D8824 { void *unk0; };
void func_005D8824(S5D8824 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA2D0;
        D_00672E74 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
