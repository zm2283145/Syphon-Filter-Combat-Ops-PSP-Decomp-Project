/* Part of an original object file of CosmosLib that starts at 0x349DF8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00631420[];
extern char D_00631504[];
extern char D_00661CC0[];
extern s32 D_00678F84;
extern char D_006A3708[];
extern char D_006A8FC4[];
s32 func_0034B03C(void *, s32);
void func_0034B0BC(void *, s32);
void func_0034B9C8(void *, void *);
void *func_0034BBCC(void *);
void func_0034BCB0(void *, void *);
void *func_0034BD3C(void *self, void *arg1);
void func_0034BE0C(void *, void *);
void func_0034BF3C(void *, void *, s32);
struct S34C024;
s32 func_0034C024(S34C024 *self);
s32 func_0034C114(void *);
s32 func_0034C5E8(void *, s32);
struct S34C640;
void func_0034C640(S34C640 *self);
struct S34C678;
void func_0034C678(S34C678 *self);
f32 func_0034C6DC(void *);
s32 func_0034C78C(void *, s32, f32);
void func_0034F588(void *);
s32 func_0034FC4C(void *);
void func_00355E04(void *, f32);
void func_003EAF08(void *);
void func_0045C354(void *, s32);
s32 func_0045CCBC(void *);
void func_0048216C(void *);

s32 func_0034B0A0(void *self) {
    return func_0034B03C(self, 0x12);
}

struct S34B3C0 { PAD(0, 0xC); u16 unkC; };
void func_0034B3C0(S34B3C0 *self) {
    if (notEqual(self->unkC & 4, 0)) {
        func_0034B0BC(self, D_00678F84);
    }
}

struct S34B600 : Virtuals<void, 32> { virtual void v33(s32, s32); virtual void v34(s32, s32); };
void func_0034B600(S34B600 *self, s32 arg1, s32 arg2) {
    if (arg1) {
        self->v34(arg1, -1);
    }
    if (arg2) {
        self->v33(arg2, 0);
    }
}

char *func_0034B838(void) {
    return D_00631420;
}

void func_0034BD20(void *self, void *arg1) {
    func_0034BCB0(self, arg1);
}

void *func_0034BD3C(void *self, void *arg1) {
    func_0034B9C8(self, func_0034BBCC(arg1));
    return self;
}

struct S34BD74 { s32 unk0; };
s32 func_0034BD74(S34BD74 *self, s32 arg1) {
    if (self->unk0) {
        return self->unk0 + arg1 * 2;
    }
    return (s32)D_00661CC0;
}

struct S34C024 { PAD(0, 8); s32 unk8; };
s32 func_0034C024(S34C024 *self) {
    return self->unk8;
}

s32 func_0034C10C(void) {
    return 0;
}

struct S34C640 { PAD(0, 0xB4); void *unkB4; PAD(0xB8, 0xC0); s8 unkC0; };
void func_0034C640(S34C640 *self) {
    func_0034BF3C((char *)self + 0x90, self->unkB4, -1);
    self->unkC0 = 1;
}

struct S34C678 { PAD(0, 0xB4); s32 unkB4; PAD(0xB8, 0xE4); s32 unkE4; };
void func_0034C678(S34C678 *self) {
    self->unkB4 = self->unkE4;
    func_0034C640((S34C640 *)self);
}

struct S34C698 { PAD(0, 0xC0); s8 unkC0; };
void func_0034C698(S34C698 *self, void *arg1) {
    func_0034C678((S34C678 *)self);
    func_0034BE0C((char *)self + 0x90, arg1);
    self->unkC0 = 1;
}

struct S34C8CC_90 { char unk0[1]; };
struct S34C8CC {
    PAD(0, 0x90);
    S34C8CC_90 unk90;
    PAD(0x91, 0xB4);
    s32 unkB4;
    PAD(0xB8, 0xC0);
    s8 unkC0;
    PAD(0xC1, 0xE4);
    s32 unkE4;
};
void func_0034C8CC(S34C8CC *self, void *arg1) {
    (void)func_0034BD3C((char *)self + 0x90, arg1);
    s32 value = func_0034C024((S34C024 *)((char *)self + 0x90));
    self->unkB4 = value;
    self->unkE4 = value;
    self->unkC0 = 1;
}

s32 func_0034CA4C(void *self) {
    return func_0034FC4C(self);
}

struct S34CA68 : Virtuals<void, 30> { virtual void v31(); };
void func_0034CA68(S34CA68 *self, f32 f0) {
    func_00355E04(self, f0);
    self->v31();
}

struct S34CC10 { PAD(0, 0xB4); s32 unkB4; };
s32 func_0034CC10(S34CC10 *self) {
    s32 value = func_0034C5E8(self, func_0034C114(self));
    if (value) {
        f32 value2 = func_0034C6DC(self);
        self->unkB4 = func_0034C78C(self, value - 1, value2);
        return 1;
    }
    return 0;
}

struct S34CC7C { PAD(0, 0xB4); s32 unkB4; };
s32 func_0034CC7C(S34CC7C *self) {
    s32 value = func_0034C114(self);
    s32 value2 = func_0034C5E8(self, value);
    if (value && value2 != value - 1) {
        f32 value3 = func_0034C6DC(self);
        self->unkB4 = func_0034C78C(self, value2 + 1, value3);
        return 1;
    }
    return 0;
}

char *func_0034CCFC(void) {
    return D_00631504;
}

struct S34D190_4 : Virtuals<void, 9> { virtual void v10(s32); };
struct S34D190 { PAD(0, 4); S34D190_4 *unk4; };
void func_0034D190(S34D190 *self, s32 arg1) {
    self->unk4->v10(arg1);
}

struct S34D1C0_4 : Virtuals<void, 11> { virtual void v12(); };
struct S34D1C0 { PAD(0, 4); S34D1C0_4 *unk4; };
void func_0034D1C0(S34D1C0 *self) {
    self->unk4->v12();
}

struct S34D1F0 { u16 unk0; };
bool func_0034D1F0(S34D1F0 *self, void *arg1) {
    u16 value = self->unk0;
    return value == (func_0045CCBC(arg1) & 0xFFFF);
}

struct S34D224 {
    void *unk0;
    PAD(4, 0x50);
    s32 unk50;
    s16 unk54;
    s16 unk56;
    f32 unk58;
    f32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s8 unk74;
};
S34D224 *func_0034D224(S34D224 *self) {
    func_0048216C(self);
    self->unk0 = D_006A3708;
    self->unk54 = 0;
    self->unk56 = 0;
    self->unk50 = 0;
    self->unk58 = 0.0f;
    self->unk5C = 0.0f;
    self->unk6C = 0;
    self->unk68 = -1;
    self->unk74 = 0;
    self->unk70 = 0;
    self->unk60 = 0;
    self->unk64 = 0;
    return self;
}

void func_0034F6B8(void *self, f32 f0) {
    func_0034F588(self);
}

s32 func_0034F998(void) {
    return 0;
}

struct S5D4720 { PAD(0, 4); void *unk4; };
void func_005D4720(S5D4720 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A8FC4;
        func_0045C354(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
