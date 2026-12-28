/* Part of an original object file of SFGame that starts at 0x063BAC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern void *D_00676E48;
extern char D_006C36BC[];
extern char D_006EA360[];
extern char D_006EA370[];
void func_00057EA0(void *, s32);
void func_000594E4(void *, s32, void *, void *, s32);
void func_001FC6B8(void *);
void func_002C6398(void *, s32, void *, void *, s32, s32, s32, void *);
void func_003EAF08(void *);

struct S63BAC { PAD(0, 0x3C); s32 unk3C; };
void *func_00063BAC(S63BAC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S63BCC_data { PAD(0, 0x14); };
struct S63BCC : Virtuals<S63BCC_data, 51> { virtual void v52(); };
void func_00063BCC(S63BCC *self) {
    self->v52();
}

struct S63BF8_data { PAD(0, 0x14); };
struct S63BF8 : Virtuals<S63BF8_data, 55> { virtual void v56(s32, s32); };
void func_00063BF8(S63BF8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S63C28_data { PAD(0, 0x14); };
struct S63C28 : Virtuals<S63C28_data, 62> { virtual void v63(s32); };
void func_00063C28(S63C28 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00063C54(void) {
    return 0;
}

f32 func_00063C5C(void) {
    return 1.0f;
}

s32 func_00063C68(void) {
    return 0;
}

s32 func_00063C70(void) {
    return 1;
}

s32 func_00063C78(void) {
    return 0;
}

f32 func_00063C80(void) {
    return 0.0f;
}

void func_00063C88(void) {}

s32 func_00063C90(void) {
    return -1;
}

struct S63C98 { PAD(0, 0x20); f32 unk20; };
s32 func_00063C98(S63C98 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00063CB8(void) {
    return 0.0f;
}

void func_00063CC0(void) {}

s32 func_00063CC8(void) {
    return 0;
}

void func_00063CD0(void) {}

struct S63CD8 { PAD(0, 0x2C); s8 unk2C; };
void func_00063CD8(S63CD8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S63CE8 { PAD(0, 0x2C); s8 unk2C; };
void func_00063CE8(S63CE8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S63CFC_54_50 { PAD(0, 0x10); s32 unk10; };
struct S63CFC_54_data { PAD(0, 0x14); };
struct S63CFC_54_table : Virtuals<S63CFC_54_data, 35> { virtual s32 v36(); };
struct S63CFC_54 : S63CFC_54_table { PAD(0x18, 0x50); S63CFC_54_50 *unk50; };
struct S63CFC { PAD(0, 0x54); S63CFC_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00063CFC(S63CFC *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S63D54_54_data { PAD(0, 0x14); };
struct S63D54_54 : Virtuals<S63D54_54_data, 53> { virtual s32 v54(); };
struct S63D54 { PAD(0, 0x54); S63D54_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00063D54(S63D54 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S63D94_data { PAD(0, 0x14); };
struct S63D94 : Virtuals<S63D94_data, 78> { virtual s32 v79(); };
bool func_00063D94(S63D94 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S63DD0 { PAD(0, 0x58); s32 unk58; };
void func_00063DD0(S63DD0 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S63DD8 { PAD(0, 0x86); s8 unk86; };
s8 func_00063DD8(S63DD8 *self) {
    return self->unk86;
}

struct S63DE0 { PAD(0, 0x86); s8 unk86; };
void func_00063DE0(S63DE0 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S63DE8 { PAD(0, 0x54); s32 unk54; };
s32 func_00063DE8(S63DE8 *self) {
    return self->unk54;
}

struct S63DF0 { PAD(0, 0x54); s32 unk54; };
s32 func_00063DF0(S63DF0 *self) {
    return self->unk54;
}

s32 func_00063DF8(void) {
    return 1;
}

struct S63E00 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x58);
    s32 unk58;
    PAD(0x5C, 0x86);
    s8 unk86;
    PAD(0x87, 0x8C);
    s32 unk8C;
    s8 unk90;
};
struct S63E00_arg2_C_4 { s8 unk0; };
struct S63E00_arg2_C { s32 unk0; S63E00_arg2_C_4 unk4; };
struct S63E00_arg2 { s32 unk0; PAD(4, 0xC); S63E00_arg2_C *unkC; };
S63E00 *func_00063E00(S63E00 *self, s32 arg1, S63E00_arg2 *arg2, void *arg3) {
    func_000594E4(self, arg1, arg2, arg3, 1);
    self->unk14 = D_006C36BC;
    self->unk90 = 0;
    if (arg2->unk0 >= 0x91) {
        self->unk8C = arg2->unkC->unk0;
        S63E00_arg2_C_4 *value = &arg2->unkC->unk4;
        arg2->unkC = (S63E00_arg2_C *)value;
        self->unk86 = value->unk0;
        arg2->unkC = (S63E00_arg2_C *)((char *)arg2->unkC + 1);
        func_001FC6B8(arg2);
    } else {
        self->unk8C = 0;
        self->unk86 = -1;
    }
    self->unk58 = 0;
    return self;
}

struct S63FCC_local { s32 unk0; };
struct S63FCC { PAD(0, 0x86); s8 unk86; PAD(0x87, 0x8C); s32 unk8C; };
void func_00063FCC(S63FCC *self) {
    S63FCC_local local;
    local.unk0 = 0x989680;
    func_002C6398(D_00676E48, self->unk8C, self, &local, self->unk86, -1, 0, D_006EA370);
}

struct S64018 { PAD(0, 0x90); u8 unk90; };
u8 func_00064018(S64018 *self) {
    return self->unk90;
}

struct S64020 { PAD(0, 0x90); s8 unk90; };
void func_00064020(S64020 *self) {
    self->unk90 = 1;
}

s32 func_0006402C(void) {
    return 0;
}

struct S5BEF0C { PAD(0, 0x14); void *unk14; };
void func_005BEF0C(S5BEF0C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C36BC;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
