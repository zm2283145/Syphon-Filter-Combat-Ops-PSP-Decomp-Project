/* Part of an original object file of SFGame that starts at 0x2257FC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P679004 { PAD(0, 0xA7C); s32 unkA7C; };

extern char D_006245D8[];
extern P679004 *D_00679004;
extern char D_00691598[];
extern char D_00691650[];
extern char D_006BDA98[];
void func_000C39B0(s32);
void func_00218DA8(void *, s32);
void func_003EAF08(void *);
s32 func_004AE458(void *, void *);
void func_0057C8FC(void *);
void *func_0057CA04(s32);

struct S2257FC {
    void *unk0;
    void *unk4;
    PAD(8, 0x114);
    s32 unk114;
    s32 unk118;
    s32 unk11C;
    void *unk120;
};
S2257FC *func_002257FC(S2257FC *self) {
    func_0057C8FC(self);
    self->unk0 = D_00691598;
    self->unk4 = D_00691650;
    self->unk114 = 0;
    self->unk118 = 0;
    self->unk11C = 0;
    self->unk120 = (char *)self + 4;
    return self;
}

struct S225850 { PAD(0, 0x114); s32 unk114; s32 unk118; s32 unk11C; };
void func_00225850(S225850 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk114 = arg1;
    self->unk118 = arg2;
    self->unk11C = arg3;
}

struct S225860_4 { char unk0[1]; };
struct S225860 { PAD(0, 4); S225860_4 unk4; PAD(5, 0x120); void *unk120; };
void func_00225860(S225860 *self, s32 arg1) {
    S225860_4 *value = (S225860_4 *)arg1;
    if (!arg1) {
        value = (S225860_4 *)((char *)self + 4);
    }
    self->unk120 = value;
}

struct S225870_0r { s32 unk0; };
void func_00225870(s32 arg0, s32 arg1) {
    S225870_0r *value2 = (S225870_0r *)func_0057CA04(arg1);
    s32 value = -1;
    if (value2) {
        value = value2->unk0;
    }
    func_00218DA8(D_00679004, value);
}

void func_00225A78(void) {}

void func_00225A80(void) {
    D_00679004->unkA7C = 1;
}

void func_00225B04(s32 arg0, void *arg1) {
    if (func_004AE458(arg1, D_006245D8)) {
        func_000C39B0(1);
    }
}

struct S225B3C { PAD(0, 0x114); s32 unk114; PAD(0x118, 0x11C); s32 unk11C; };
void func_00225B3C(S225B3C *self, s32 arg1, s32 arg2) {
    if (self->unk114) {
        ((void (*)(s32, s32, s32))self->unk114)(arg1, arg2, self->unk11C);
    }
}

struct S225B78 { PAD(0, 0x118); s32 unk118; s32 unk11C; };
void func_00225B78(S225B78 *self, s32 arg1) {
    if (self->unk118) {
        ((void (*)(s32, s32))self->unk118)(arg1, self->unk11C);
    }
}

s32 func_00225BA8(void) {
    return 1;
}

void func_00225BB0(void) {}

struct S225BB8_120 : Virtuals<void, 1> { virtual void v2(s32, s32, s32); };
struct S225BB8 { PAD(0, 0x120); S225BB8_120 *unk120; };
void func_00225BB8(S225BB8 *self, s32 arg1, s32 arg2, s32 arg3) {
    if (self->unk120) {
        self->unk120->v2(arg1, arg2, arg3);
    }
}

struct S225C14_120 : Virtuals<void, 2> { virtual s32 v3(s32); };
struct S225C14 { PAD(0, 0x120); S225C14_120 *unk120; };
s32 func_00225C14(S225C14 *self, s32 arg1) {
    s32 result = 0;
    if (self->unk120) {
        result = self->unk120->v3(arg1);
    }
    return result;
}

struct S225C5C_120 : Virtuals<void, 3> { virtual s32 v4(s32, s32, s32); };
struct S225C5C { PAD(0, 0x120); S225C5C_120 *unk120; };
s32 func_00225C5C(S225C5C *self, s32 arg1, s32 arg2, s32 arg3) {
    s32 result = 0;
    if (self->unk120) {
        result = self->unk120->v4(arg1, arg2, arg3);
    }
    return result;
}

struct S225CBC_120 : Virtuals<void, 0> { virtual void v1(s32, s32); };
struct S225CBC { PAD(0, 0x120); S225CBC_120 *unk120; };
void func_00225CBC(S225CBC *self, s32 arg1, s32 arg2) {
    if (self->unk120) {
        self->unk120->v1(arg1, arg2);
    }
}

struct S225D00_120 : Virtuals<void, 4> { virtual void v5(s32, s32); };
struct S225D00 { PAD(0, 0x120); S225D00_120 *unk120; };
void func_00225D00(S225D00 *self, s32 arg1, s32 arg2) {
    if (self->unk120) {
        self->unk120->v5(arg1, arg2);
    }
}

struct S5CCF40 { void *unk0; void *unk4; };
void func_005CCF40(S5CCF40 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00691650;
        self->unk0 = D_006BDA98;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
