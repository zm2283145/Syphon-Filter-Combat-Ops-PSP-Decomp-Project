/* Part of an original object file of SFGame that starts at 0x0AA88C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R346A24 : Virtuals<void, 33> { virtual void v34(s32, s32); };

extern char D_006111DC[];
extern char D_006112B0[];
extern char D_006113E4[];
extern char D_0067EE18[];
extern char D_0067EF28[];
extern char D_0067F038[];
extern char D_006E4AF0[];
void func_000466B4(void *, s32);
void func_000AB8A4(void *);
void func_000AB9C0(void *);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
s32 func_0034F6D4(void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
s32 func_00354960(void *);
void func_00355E04(void *, f32);
void func_003EAF08(void *);
void func_00401C78(void *);
void func_00401CB4(void *);
void func_00401CEC(void *, s32);

struct SAA88C { void *unk0; };
SAA88C *func_000AA88C(SAA88C *self) {
    func_003543E0(self);
    self->unk0 = D_0067EE18;
    return self;
}

struct SAA8C0 { void *unk0; };
void func_000AA8C0(SAA8C0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EE18;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_000AA91C(s32 arg0) {
    s32 value = func_0034F6D4(func_00346A30(), D_006111DC);
    if (value) {
        R346A24 *value2 = func_00346A24();
        value2->v34(value, -1);
    }
    func_000466B4(D_006E4AF0, 2);
}

s32 func_000AAA2C(void) {
    return 0;
}

struct SAAC34 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x54); f32 unk54; };
s32 func_000AAC34(SAAC34 *self) {
    if (func_00354960(self)) {
        self->unkC = self->unkC & -0x21;
        self->unk54 = 4.0f;
        return 1;
    }
    return 0;
}

char *func_000AAEB4(void) {
    return D_006111DC;
}

struct SAAF54 { void *unk0; };
SAAF54 *func_000AAF54(SAAF54 *self) {
    func_003543E0(self);
    self->unk0 = D_0067EF28;
    func_00401CB4((char *)self + 0x54);
    return self;
}

struct SAAF90 { void *unk0; };
void func_000AAF90(SAAF90 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EF28;
        func_00401CEC((char *)self + 0x54, 2);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_000AB12C(void) {
    return 0;
}

struct SAB38C { PAD(0, 0xC); u16 unkC; };
s32 func_000AB38C(SAB38C *self) {
    if (func_00354960(self)) {
        self->unkC = self->unkC & -0x21;
        func_00401C78((char *)self + 0x54);
        return 1;
    }
    return 0;
}

char *func_000AB5BC(void) {
    return D_006112B0;
}

struct SAB954 {
    void *unk0;
    PAD(4, 0x5C);
    s32 unk5C;
    s32 unk60;
    PAD(0x64, 0x7C);
    s32 unk7C;
    s32 unk80;
    PAD(0x84, 0x88);
    s32 unk88;
    s8 unk8C;
    s8 unk8D;
};
SAB954 *func_000AB954(SAB954 *self, u8 arg1, u8 arg2) {
    func_003543E0(self);
    self->unk0 = D_0067F038;
    self->unk60 = -1;
    self->unk5C = 0;
    self->unk7C = 0;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk8C = arg1;
    self->unk8D = arg2;
    return self;
}

void func_000AC138(void *self, f32 f0) {
    func_00355E04(self, f0);
    func_000AB9C0(self);
    func_000AB8A4(self);
}

char *func_000AC3C4(void) {
    return D_006113E4;
}

struct S5C1E0C { void *unk0; };
void func_005C1E0C(S5C1E0C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067F038;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
