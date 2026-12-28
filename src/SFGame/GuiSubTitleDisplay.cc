/* SFGame/GuiSubTitleDisplay.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R346A24 : Virtuals<void, 33> { virtual void v34(s32, s32); };
struct P679004 { PAD(0, 0xA84); u8 unkA84; };

extern char D_00617BB0[];
extern char D_00617BE0[];
extern char D_00617CF8[];
extern P679004 *D_00679004;
extern char D_006841E4[];
extern char D_006842DC[];
extern s32 D_00684304;
extern char D_006C50B4[];
extern char D_006E4EF0[];
void func_000C3A0C(s32);
void func_000ED7FC(void *);
void func_000ED850(void *);
void func_000ED8A4(void *);
void func_00217F80(void *);
void func_0021867C(void *, s32);
void func_00218D84(void *);
R346A24 *func_00346A24(void);
void func_003545BC(void *, s32);
s32 func_00354960(void *);
void func_003549F0(void *);
void func_00354C1C(void *);
void func_00355B04(void *, s32, s32);
void func_00355E04(void *, f32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0046BA88(void *);

struct SE9AD4 { PAD(0, 0x54); s32 unk54; f32 unk58; };
void func_000E9AD4(SE9AD4 *self) {
    if (self->unk54) {
        func_003EAB58(D_00617BB0, 0x45);
        func_003EABB4(self->unk54);
        self->unk54 = 0;
    }
    self->unk58 = 0.0f;
}

struct SEAFF0 { PAD(0, 0x4C); void *unk4C; };
void func_000EAFF0(SEAFF0 *self) {
    func_00354C1C(self);
    func_003EAB58(D_00617BB0, 0x1AB);
    void *value = self->unk4C;
    if (value) {
        func_0045D2C8((char *)value + 20, 2);
        func_003EAF08(value);
    }
    self->unk4C = 0;
}

struct SEB04C { PAD(0, 0x58); f32 unk58; };
void func_000EB04C(SEB04C *self, f32 f0) {
    func_00355E04(self, f0);
    self->unk58 = self->unk58 + f0 / 30.0f;
}

char *func_000EB094(void) {
    return D_00617BE0;
}

struct SEB64C { void *unk0; };
void func_000EB64C(SEB64C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C50B4;
        D_00684304 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SEB688 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x55); s8 unk55; };
s32 func_000EB688(SEB688 *self) {
    if (func_00354960(self)) {
        self->unkC = self->unkC | 0x800;
        func_00217F80(D_00679004);
        self->unk55 = 1;
        return 1;
    }
    return 0;
}

void func_000EB6DC(void *self) {
    func_003549F0(self);
    func_00218D84(D_00679004);
}

struct SEB7A4 { PAD(0, 0x50); s32 unk50; };
void func_000EB7A4(SEB7A4 *self) {
    func_00354C1C(self);
    D_00679004->unkA84 = 0;
    func_000C3A0C(1);
    if (self->unk50) {
        R346A24 *value = func_00346A24();
        value->v34(self->unk50, -1);
    }
    self->unk50 = 0;
}

void func_000EB814(void *self, s32 arg1, s32 arg2) {
    func_00355B04(self, arg1, arg2);
    if (D_00679004->unkA84) {
        func_0046BA88((char *)D_006E4EF0 + 0x10);
        func_0021867C(D_00679004, 0);
    }
}

struct SEBAA8 { PAD(0, 0x50); void *unk50; };
void func_000EBAA8(SEBAA8 *self) {
    if (self->unk50) {
        func_000ED7FC(self->unk50);
    }
}

struct SEBAD0 { PAD(0, 0x50); void *unk50; };
void func_000EBAD0(SEBAD0 *self) {
    if (self->unk50) {
        func_000ED850(self->unk50);
    }
}

struct SEBAF8 { PAD(0, 0x50); void *unk50; };
void func_000EBAF8(SEBAF8 *self) {
    if (self->unk50) {
        func_000ED8A4(self->unk50);
    }
}

char *func_000EBB20(void) {
    return D_00617CF8;
}

struct S5C3ADC { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_005C3ADC(S5C3ADC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006841E4;
        self->unk4C = D_006842DC;
        if ((char *)self + 0x4C) {
            self->unk4C = D_006C50B4;
            D_00684304 = 0;
        }
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
