/* SFGame/WpnZipline.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_006052F0[];
extern char D_00605308[];
extern char D_00699A2C[];
extern char D_00699C84[];
void func_001668E0(void *, void *);
void func_00259558(void *, s32);
void func_0029B834(void *, void *, void *);
void func_003D1A74(void *, s32);
void func_003EAF08(void *);

s32 func_0029B310(void) {
    return 0;
}

s32 func_0029B318(void) {
    return 0;
}

s32 func_0029B320(void) {
    return 1;
}

s32 func_0029B328(void) {
    return 0;
}

s32 func_0029B330(void) {
    return 0;
}

void func_0029B338(void) {}

s32 func_0029B340(void) {
    return 0;
}

s32 func_0029B348(void) {
    return 0;
}

s32 func_0029B350(void) {
    return 0;
}

void func_0029B358(void) {}

s32 func_0029B360(void) {
    return 0;
}

s32 func_0029B368(void) {
    return 0;
}

s32 func_0029B370(void) {
    return 0;
}

s32 func_0029B378(void) {
    return 0;
}

s32 func_0029B380(void) {
    return 0;
}

s32 func_0029B388(void) {
    return 0;
}

s32 func_0029B390(void) {
    return 0;
}

s32 func_0029B398(void) {
    return 0;
}

s32 func_0029B3A0(void) {
    return 0;
}

s32 func_0029B3A8(void) {
    return 0;
}

s32 func_0029B3B0(void) {
    return 0;
}

s32 func_0029B3B8(void) {
    return 0;
}

void func_0029B3C0(void) {}

s32 func_0029B3C8(void) {
    return 0;
}

s32 func_0029B3D0(void) {
    return 0;
}

s32 func_0029B3D8(void) {
    return 0;
}

void func_0029B3E0(void) {}

s32 func_0029B3E8(void) {
    return 0;
}

void func_0029B3F0(void) {}

void func_0029B3F8(void) {}

s32 func_0029B400(void) {
    return 0;
}

s32 func_0029B408(void) {
    return 0;
}

void func_0029B410(void) {}

void func_0029B418(void) {}

s32 func_0029B420(void) {
    return 0;
}

s32 func_0029B428(void) {
    return 0;
}

s32 func_0029B430(void) {
    return 0;
}

s32 func_0029B438(void) {
    return 0;
}

void func_0029B440(void) {}

void func_0029B448(void) {}

s32 func_0029B450(void) {
    return 0;
}

s32 func_0029B458(void) {
    return 0;
}

void func_0029B460(void) {}

struct S29B468_arg1 { s8 unk0; };
void func_0029B468(s32 arg0, S29B468_arg1 *arg1) {
    arg1->unk0 = 0;
}

struct S29B470_data { PAD(0, 0xC); };
struct S29B470 : Virtuals<S29B470_data, 55> { virtual void v56(s32); };
void func_0029B470(S29B470 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_0029B49C(void) {
    return 0;
}

f32 func_0029B4A4(void) {
    return 0.0f;
}

void func_0029B4AC(void) {}

struct S29B4B4_data { PAD(0, 0x10); };
struct S29B4B4 : Virtuals<S29B4B4_data, 4> { virtual void v5(); };
void func_0029B4B4(S29B4B4 *self) {
    self->v5();
}

void func_0029B4E0(void) {}

s32 func_0029B4E8(void) {
    return 0;
}

struct S29B4F0 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    void *unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    PAD(0x20, 0x84);
    f32 unk84;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
};
S29B4F0 *func_0029B4F0(S29B4F0 *self, void *arg1) {
    func_001668E0(self, arg1);
    self->unk10 = D_00699A2C;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk18 = 0;
    self->unk14 = 0;
    self->unk84 = 0.0f;
    self->unk8 = 0;
    self->unk8A = 0;
    self->unk88 = 0;
    self->unk89 = 0;
    return self;
}

struct S29BBE4_local_10 { char unk0[1]; };
struct S29BBE4_local { PAD(0, 0x10); S29BBE4_local_10 unk10; PAD(0x11, 0x20); };
struct S29BBE4 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    void *unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
    PAD(0x20, 0x84);
    f32 unk84;
    s8 unk88;
    s8 unk89;
    s8 unk8A;
};
struct S29BBE4_arg1_data { PAD(0, 0x14); };
struct S29BBE4_arg1 : Virtuals<S29BBE4_arg1_data, 62> { virtual void v63(void *); };
struct S29BBE4_arg2_data { PAD(0, 0x14); };
struct S29BBE4_arg2 : Virtuals<S29BBE4_arg2_data, 62> { virtual void v63(void *); };
S29BBE4 *func_0029BBE4(S29BBE4 *self, S29BBE4_arg1 *arg1, S29BBE4_arg2 *arg2) {
    S29BBE4_local local;
    func_001668E0(self, 0);
    self->unk10 = D_00699A2C;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk18 = 0;
    self->unk14 = 2;
    self->unk84 = 0.0f;
    self->unk8 = 0;
    self->unk8A = 1;
    self->unk88 = 0;
    self->unk89 = 0;
    arg1->v63(&local);
    arg2->v63(&local.unk10);
    func_0029B834(self, &local, &local.unk10);
    return self;
}

struct S29CA78 { PAD(0, 0x14); s32 unk14; };
s32 func_0029CA78(S29CA78 *self) {
    if (self->unk14 != 2) {
        self->unk14 = 0;
        return 1;
    }
    return 0;
}

struct S29D298_10_data { PAD(0, 0x10); };
struct S29D298_10_table : Virtuals<S29D298_10_data, 1> { virtual void v2(); };
struct S29D298_10 : S29D298_10_table { s32 unk14; };
struct S29D298 { PAD(0, 0x10); S29D298_10 *unk10; s8 unk14; };
void func_0029D298(S29D298 *self) {
    S29D298_10 *value = self->unk10;
    if (equal(value->unk14, 1)) {
        value->v2();
    } else {
        self->unk14 = 0;
    }
}

s32 func_0029D2E8(void) {
    return 0;
}

void func_0029D2F0(void) {}

struct S29D2F8_10_data { PAD(0, 0x10); };
struct S29D2F8_10 : Virtuals<S29D2F8_10_data, 4> { virtual void v5(); };
struct S29D2F8 { PAD(0, 0x10); S29D2F8_10 *unk10; };
void func_0029D2F8(S29D2F8 *self) {
    self->unk10->v5();
}

void func_0029D328(void *self, u8 arg1) {
    func_00259558(self, arg1);
}

struct S29D344_10 { PAD(0, 0x14); s32 unk14; };
struct S29D344 { PAD(0, 0x10); S29D344_10 *unk10; };
s32 func_0029D344(S29D344 *self) {
    s32 result = 0;
    if (self->unk10) {
        result = !self->unk10->unk14;
    }
    return result;
}

s32 func_0029D360(void) {
    return 1;
}

s32 func_0029D368(void) {
    return 0;
}

s32 func_0029D370(void) {
    return 0;
}

s32 func_0029D378(void) {
    return 0;
}

struct S29DC38 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0029DC38(S29DC38 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0029DC54(void) {
    return 1;
}

s32 func_0029DC5C(void) {
    return 1;
}

void func_0029DC64(void) {}

struct S29DC6C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0029DC6C(S29DC6C *self) {
    return self->unk2C & 1;
}

s32 func_0029DC78(void) {
    return 0;
}

void func_0029DC80(void) {}

s32 func_0029DC88(void) {
    return 0;
}

s32 func_0029DC90(void) {
    return 0;
}

s32 func_0029DC98(void) {
    return 0;
}

s32 func_0029DCA0(void) {
    return 0;
}

s32 func_0029DCA8(void) {
    return 0;
}

void func_0029DCB0(void) {}

struct S29DCB8 { PAD(0, 0x2D); s8 unk2D; };
void func_0029DCB8(S29DCB8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CE0CC { PAD(0, 8); void *unk8; };
void func_005CE0CC(S5CE0CC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00699C84;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00605320(s32 arg0) {
    return D_006052F0;
}

char *func_0060532C(s32 arg0) {
    return D_00605308;
}

}
