/* Part of an original object file of CosmosLib that starts at 0x2E55EC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R34F774 : Virtuals<void, 22> { virtual void v23(void *, s32); };
struct R356334 { PAD(0, 0xC); u16 unkC; };
struct P672E68 { PAD(0, 0x88); void *unk88; };

extern char D_0062E024[];
extern char D_0062E034[];
extern char D_0062E040[];
extern char D_0062E050[];
extern char D_0062E058[];
extern char D_0062E064[];
extern char D_0062E074[];
extern char D_0062E084[];
extern char D_0062E0EC[];
extern P672E68 *D_00672E68;
extern void *D_00672E80;
extern char D_0069BECC[];
extern char D_006A0264[];
void func_00183D38(void *);
void func_002AF318(void *);
struct S2E55EC;
void func_002E55EC(S2E55EC *self);
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, void *, void *);
R34F774 *func_0034F774(void *, void *, void *);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
R356334 *func_00356334(void *, void *);
void func_003EAF08(void *);
s32 func_004A9C3C(void *, void *, void *);

struct S2E55EC_58 { PAD(0, 0xC); u16 unkC; };
struct S2E55EC_50 { PAD(0, 0xC); u16 unkC; };
struct S2E55EC { PAD(0, 0x50); S2E55EC_50 *unk50; PAD(0x54, 0x58); S2E55EC_58 *unk58; };
void func_002E55EC(S2E55EC *self) {
    if (notEqual(self->unk50->unkC & 2, 0)) {
        R34F774 *value = func_0034F774(func_00346A30(), D_0062E024, D_0062E034);
        func_0034B600(func_00346A24(), self, value);
    } else {
        s32 value2 = 0;
        if (notEqual(self->unk58->unkC & 2, 0)) {
            value2 = 1;
        }
        R34F774 *value3 = func_0034F774(func_00346A30(), D_0062E040, D_0062E050);
        value3->v23(D_0062E058, value2);
        func_0034B600(func_00346A24(), self, value3);
    }
}

struct S2E56F4 { PAD(0, 0x4C); f32 unk4C; };
void func_002E56F4(S2E56F4 *self, f32 f0) {
    f32 value = self->unk4C;
    if (!(value <= 0.0f)) {
        self->unk4C = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_002E55EC((S2E55EC *)self);
        }
    }
    func_00355E04(self, f0);
}

struct S2E5764_64 { PAD(0, 0xC); u16 unkC; };
struct S2E5764_50 { PAD(0, 0xC); u16 unkC; };
struct S2E5764_54 { PAD(0, 0xC); u16 unkC; };
struct S2E5764_58 { PAD(0, 0xC); u16 unkC; };
struct S2E5764 {
    PAD(0, 0x4C);
    f32 unk4C;
    S2E5764_50 *unk50;
    S2E5764_54 *unk54;
    S2E5764_58 *unk58;
    void *unk5C;
    void *unk60;
    S2E5764_64 *unk64;
    u8 unk68;
};
void func_002E5764(S2E5764 *self) {
    self->unk4C = 0.0f;
    self->unk5C = func_00356334(self, D_0062E064);
    self->unk60 = func_00356334(self, D_0062E074);
    R356334 *value = func_00356334(self, D_0062E084);
    self->unk64 = (S2E5764_64 *)value;
    value->unkC = value->unkC | 2;
    S2E5764_64 *value2 = self->unk64;
    value2->unkC = value2->unkC | 4;
    if (self->unk68) {
        func_00183D38(D_00672E80);
        S2E5764_50 *value3 = self->unk50;
        value3->unkC = value3->unkC & -3;
        S2E5764_54 *value4 = self->unk54;
        value4->unkC = value4->unkC & -3;
        S2E5764_58 *value5 = self->unk58;
        value5->unkC = value5->unkC & -3;
        self->unk68 = 0;
    }
    P672E68 *value7 = D_00672E68;
    s32 value6 = 0;
    if (value7) {
        value6 = func_004A9C3C(value7, value7->unk88, D_0069BECC);
    }
    if (value6) {
        func_002AF318((void *)value6);
    }
    func_00354A68(self);
    func_00354AEC(self, func_00346A24(), 0x10, 0x10, 0);
}

struct S2E5890 { PAD(0, 0x4C); f32 unk4C; };
void func_002E5890(S2E5890 *self) {
    self->unk4C = 0.0f;
    func_00354C1C(self);
    func_00354AEC(self, func_00346A24(), 0x11, 0x10, 0);
}

char *func_002E5EB4(void) {
    return D_0062E0EC;
}

struct S5CF680 { void *unk0; };
void func_005CF680(S5CF680 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0264;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
