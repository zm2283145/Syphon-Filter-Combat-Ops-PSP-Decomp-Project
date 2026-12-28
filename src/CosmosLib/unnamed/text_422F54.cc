/* Part of an original object file of CosmosLib that starts at 0x422F54 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G6EC440 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G6EC430 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G721D10 { s32 unk0; s16 unk4; s16 unk6; };

extern char D_00638208[];
extern char D_0066C3F8[];
extern s32 D_006A7884;
extern char D_006C2C18[];
extern s32 D_006D4234;
extern s32 D_006D4238;
extern G6EC430 D_006EC430;
extern G6EC440 D_006EC440;
extern G721D10 D_00721D10;
void *func_0042269C(s32, void *);
void func_00426328(void *, s32, void *);
void func_0045CF54(void *, void *);
void *func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_0045D5EC(void *, void *);
s32 func_0045D7DC(void *, void *);
void func_0045D918(void *, void *, s32, s32);
s32 func_0045D9F0(void *, void *);
void *func_0045DA64(void *);
void func_004A96E0(void *);
s32 func_00605A68(s32);
s32 func_00605AE0(s32, s32, s32, s32, s32);
void func_00605C78(s32, s32);

struct S422F54_arg1 { PAD(0, 0x44); s32 unk44; };
struct S422F54_0r_data { PAD(0, 0xC); };
struct S422F54_0r : Virtuals<S422F54_0r_data, 3> { virtual void v4(s32); };
void func_00422F54(s32 arg0, S422F54_arg1 *arg1) {
    s32 value = arg1->unk44;
    S422F54_0r *value2 = (S422F54_0r *)func_0042269C(D_006A7884, (char *)arg1 + 4);
    if (value2) {
        value2->v4(value);
    }
}

s32 func_00422FAC(void) {
    return 0;
}

struct S42309C { PAD(0, 0x24); s32 unk24; };
s32 func_0042309C(S42309C *self, s32 arg1) {
    self->unk24 = arg1;
    return 0;
}

struct S424650 {
    PAD(0, 4);
    s32 unk4;
    PAD(8, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x28);
    s32 unk28;
};
s32 func_00424650(S424650 *self) {
    D_006D4234 = 0;
    D_006D4238 = 0;
    func_00605C78(self->unk4, 0);
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk28 = 0;
    return 0;
}

s32 func_00424EB4(s32 arg0, s32 arg1) {
    return 1;
}

s32 func_00424F50(s32 arg0) {
    return 1;
}

struct S424FB8 { s32 unk0; };
s32 func_00424FB8(S424FB8 *self, s32 arg1, s32 arg2) {
    return func_00605A68(self->unk0);
}

struct S424FD4 { s32 unk0; };
s32 func_00424FD4(S424FD4 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return func_00605AE0(self->unk0, arg1, arg2, arg3, arg4);
}

struct S424FF0_local_C { char unk0[1]; };
struct S424FF0_local_18 { char unk0[1]; };
struct S424FF0_local_24 { char unk0[1]; };
struct S424FF0_local {
    PAD(0, 0xC);
    S424FF0_local_C unkC;
    PAD(0xD, 0x18);
    S424FF0_local_18 unk18;
    PAD(0x19, 0x24);
    S424FF0_local_24 unk24;
    PAD(0x25, 0x30);
};
void func_00424FF0(s32 arg0, void *arg1, void *arg2, s32 arg3) {
    S424FF0_local local;
    func_0045D500(&local.unkC);
    func_0045D500(&local.unk18);
    s32 value = func_0045D7DC(arg2, func_0045D248(&local, D_00638208));
    func_0045D2C8(&local, 2);
    if (value >= 0) {
        func_0045D918(arg2, &local.unk24, 0, value);
        func_0045D5EC(&local.unkC, &local.unk24);
        func_0045D2C8(&local.unk24, 2);
        func_0045D918(arg2, &local.unk24, value, -1);
        func_0045D5EC(&local.unk18, &local.unk24);
        func_0045D2C8(&local.unk24, 2);
    } else {
        func_0045D5EC(&local.unkC, arg2);
    }
    if (!arg3) {
        func_0045CF54(arg1, &local.unkC);
        func_0045D2C8(&local.unk18, 2);
        func_0045D2C8(&local.unkC, 2);
    } else {
        func_0045CF54(arg1, &local.unk18);
        func_0045D2C8(&local.unk18, 2);
        func_0045D2C8(&local.unkC, 2);
    }
}

void func_0042563C(void) {
    D_006EC440.unk0 = 0.0f;
    D_006EC440.unk4 = 0.0f;
    D_006EC440.unk8 = 0.0f;
    D_006EC440.unkC = 0.0f;
    D_006EC430.unk0 = 0.0f;
    D_006EC430.unk4 = 0.0f;
    D_006EC430.unk8 = 0.0f;
    D_006EC430.unkC = 1.0f;
}

void func_0042567C(void) {}

void func_00425684(void) {}

void *func_0042568C(void *self, void *arg1) {
    void *value = func_0045DA64(arg1);
    if (equal(func_0045D9F0(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S4256DC_arg1_data { PAD(0, 4); };
struct S4256DC_arg1 : Virtuals<S4256DC_arg1_data, 1> { virtual void v2(s32); };
void func_004256DC(s32 arg0, S4256DC_arg1 *arg1) {
    arg1->v2(arg0);
}

void func_00425710(void) {}

struct S425718 { PAD(0, 0xD); s8 unkD; PAD(0xE, 0x10); void *unk10; };
S425718 *func_00425718(S425718 *self) {
    self->unk10 = D_006C2C18;
    func_0045D500(self);
    self->unkD = self->unkD | 1;
    return self;
}

void func_0042575C(void) {}

s32 func_00425D0C(s32 arg0) {
    return arg0 + 0x1C;
}

s32 func_00425D14(s32 arg0) {
    return arg0 + 0x1C;
}

struct S426730_arg1_data { PAD(0, 4); };
struct S426730_arg1 : Virtuals<S426730_arg1_data, 5> { virtual void v6(s32); };
void func_00426730(s32 arg0, S426730_arg1 *arg1) {
    arg1->v6(arg0);
}

struct S4267B0 { PAD(0, 0xD); s8 unkD; };
void func_004267B0(S4267B0 *self, s32 arg1) {
    if (self->unkD & 1) {
        func_00426328(self, arg1, (char *)self + 0x1C);
    }
}

struct S426884_arg1_data { PAD(0, 4); };
struct S426884_arg1 : Virtuals<S426884_arg1_data, 6> { virtual void v7(s32); };
void func_00426884(s32 arg0, S426884_arg1 *arg1) {
    arg1->v7(arg0);
}

s32 func_004268B8(void) {
    return 0;
}

s32 func_00426E68(s32 arg0) {
    return arg0 + 20;
}

s32 func_00426E70(s32 arg0) {
    return arg0 + 20;
}

s32 func_00426E78(void) {
    return 0;
}

void func_00426FDC(void) {
    D_00721D10.unk4 = 0;
    D_00721D10.unk6 = 0;
    D_00721D10.unk0 = 0;
    func_004A96E0(D_0066C3F8);
}

}
