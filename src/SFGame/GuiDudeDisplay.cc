/* SFGame/GuiDudeDisplay.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct G653970 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct P672E6C { PAD(0, 0x10); u8 unk10; PAD(0x11, 0x24A); u8 unk24A; };

extern char D_0060DC70[];
extern char D_0060DCB8[];
extern char D_0060DCFC[];
extern vec4 D_00653960;
extern G653970 D_00653970;
extern P672E6C *D_00672E6C;
extern void *D_00678674;
extern void *D_00678678;
extern char D_0067D9F4[];
void func_000414B4(void *);
struct S8C058;
void func_0008C058(S8C058 *self);
void func_0008C0D8(void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
s32 func_00354960(void *);
void func_00354C1C(void *);
void *func_003E1808(void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

s32 func_0008BF60(void) {
    return 0;
}

struct S8BF68 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    PAD(0x54, 0x60);
    vec4 unk60;
    f32 unk70;
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
};
S8BF68 *func_0008BF68(S8BF68 *self) {
    func_003543E0(self);
    self->unk0 = D_0067D9F4;
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk60 = D_00653960;
    self->unk70 = D_00653970.unk0;
    self->unk74 = D_00653970.unk4;
    self->unk78 = D_00653970.unk8;
    f32 value = D_00653970.unkC;
    self->unk80 = 0.0f;
    self->unk7C = value;
    self->unk84 = 60.0f;
    self->unk88 = 1;
    self->unk89 = 1;
    self->unk8A = 1;
    return self;
}

struct S8BFFC { void *unk0; };
void func_0008BFFC(S8BFFC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D9F4;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S8C058_4C_data { PAD(0, 0x14); };
struct S8C058_4C_table1 : Virtuals<S8C058_4C_data, 0> { virtual void v1(s32); };
struct S8C058_4C : Virtuals<S8C058_4C_table1, 22> { virtual void v24(); };
struct S8C058 { PAD(0, 0x4C); S8C058_4C *unk4C; };
void func_0008C058(S8C058 *self) {
    if (self->unk4C) {
        self->unk4C->v24();
        func_003EAB58(D_0060DCB8, 0x142);
        S8C058_4C *value = self->unk4C;
        if (value) {
            value->v1(3);
        }
        self->unk4C = 0;
    }
}

void func_0008C298(void *self, void *arg1) {
    func_0008C0D8(self, func_003E1808(D_00678678, arg1));
}

s32 func_0008C650(void *self) {
    if (!func_00354960(self)) {
        return 0;
    }
    if (!D_00672E6C->unk10) {
        if (D_00672E6C->unk24A) {
            func_000414B4(D_00678674);
        }
    }
    return 1;
}

struct S8C808_50_data { PAD(0, 0xC); };
struct S8C808_50_table1 : Virtuals<S8C808_50_data, 0> { virtual void v1(s32); };
struct S8C808_50 : Virtuals<S8C808_50_table1, 14> { virtual void v16(); };
struct S8C808 { PAD(0, 0x50); S8C808_50 *unk50; };
void func_0008C808(S8C808 *self) {
    func_00354C1C(self);
    if (self->unk50) {
        self->unk50->v16();
        S8C808_50 *value = self->unk50;
        if (value) {
            value->v1(3);
        }
        self->unk50 = 0;
    }
    func_0008C058((S8C058 *)self);
}

char *func_0008C9F4(void) {
    return D_0060DCFC;
}

struct S5C073C { PAD(0, 8); void *unk8; };
void func_005C073C(S5C073C *self, s32 arg1) {
    if (self) {
        if (((char *)self + 8) && self->unk8) {
            func_003EAB58(D_0060DC70, 0x59B);
            func_003EAF08(self->unk8);
            self->unk8 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
