/* Part of an original object file of CosmosLib that starts at 0x4097DC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern s32 D_0066C284;
extern char D_0066C2B0[];
extern char D_0066C2E8[];
extern void *D_006787C8;
extern char D_006CA810[];
extern char D_006CA820[];
s32 func_0032AE8C(void);
void func_003EAF08(void *);
struct S40C16C;
S40C16C *func_0040C16C(S40C16C *self);
void *func_0049EC74(void *);
void func_004A96E0(void *);

struct S4097DC_0r_data { PAD(0, 8); };
struct S4097DC_0r : Virtuals<S4097DC_0r_data, 3> { virtual s32 v4(); };
s32 func_004097DC(void *self) {
    S4097DC_0r *value = (S4097DC_0r *)func_0049EC74(self);
    return value->v4() + 0x170;
}

s32 func_0040B178(void) {
    return 0;
}

struct S40B180 { PAD(0, 0xB0); s32 unkB0; };
s32 func_0040B180(S40B180 *self) {
    return self->unkB0;
}

struct S40B188 { PAD(0, 0xB4); s32 unkB4; };
void func_0040B188(S40B188 *self, s32 arg1, s32 arg2) {
    self->unkB4 = arg2;
}

struct S40B190 { PAD(0, 0x140); s32 unk140; };
void func_0040B190(S40B190 *self, u8 arg1, f32 f0, f32 f1, f32 f2) {
    self->unk140 = !arg1;
}

struct S40C130 { void *unk0; };
void func_0040C130(S40C130 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA810;
        D_006787C8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S40C16C {
    void *unk0;
    PAD(4, 0xC);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    PAD(0x18, 0x24);
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
};
S40C16C *func_0040C16C(S40C16C *self) {
    self->unk0 = D_006CA810;
    D_006787C8 = self;
    self->unk0 = D_006CA820;
    self->unk14 = 0;
    self->unk10 = 0;
    self->unkC = 0;
    self->unk30 = 0.0f;
    self->unk2C = 0.0f;
    self->unk28 = 0.0f;
    self->unk24 = 0.0f;
    return self;
}

struct S40D1A8 { PAD(0, 0x18); s32 unk18; s32 unk1C; s8 unk20; };
void func_0040D1A8(S40D1A8 *self, s32 arg1) {
    self->unk18 = arg1;
    if (!func_0032AE8C()) {
        D_0066C284 = -1;
    }
    self->unk1C = 0;
    self->unk20 = 0;
}

void func_0040D1E8(void) {
    (void)func_0040C16C((S40C16C *)D_0066C2B0);
    func_004A96E0(D_0066C2E8);
}

}
