/* SFGame/WpnGun.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00604660[];
extern char D_0060467C[];
extern char D_00604694[];
extern char D_006046AC[];
extern char D_006046C8[];
extern char D_006046E8[];
extern char D_00604704[];
extern char D_00604724[];
extern char D_00604744[];
extern char D_0060476C[];
extern char D_0060478C[];
extern char D_006047AC[];
extern char D_006047D0[];
extern char D_006047F0[];
extern char D_00604810[];
extern char D_00604838[];
extern char D_00604860[];
extern char D_00604898[];
extern char D_006048CC[];
extern char D_00627028[];
extern f32 D_0065FA78;
extern char D_00692C60[];
extern char D_0069395C[];
extern char D_00693B9C[];
extern char D_00693DDC[];
extern char D_0069401C[];
extern char D_0069425C[];
extern char D_006945DC[];
void func_000162EC(void *, s32);
void func_00166AE0(void *, s32);
void func_00259558(void *, s32);
void func_0025981C(void *, void *);
void func_00259890(void *, s32);
void func_002619F8(void *, s32);
struct S261BF0;
void func_00261BF0(S261BF0 *self, s32 arg1);
void func_00262E20(void *, void *, void *);
void func_00263E14(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
s32 func_003EB3C0(s32);

struct S26174C_0 { PAD(0, 0xB8); s32 unkB8; };
struct S26174C { S26174C_0 *unk0; };
void func_0026174C(S26174C *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558(self, arg1);
    }
}

s32 func_00261784(void) {
    return 0;
}

s32 func_0026178C(void) {
    return 0;
}

void func_00261794(void) {}

s32 func_0026179C(void) {
    return 1;
}

s32 func_002617A4(void) {
    return 1;
}

s32 func_002617AC(void) {
    return 1;
}

s32 func_002617B4(void) {
    return 0;
}

s32 func_002617BC(void) {
    return 0;
}

s32 func_002617C4(void) {
    return 0;
}

s32 func_002617CC(void) {
    return 0;
}

s32 func_002617D4(void) {
    return 0;
}

s32 func_002617DC(void) {
    return 0;
}

s32 func_002617E4(void) {
    return 0;
}

s32 func_002617EC(void) {
    return 0;
}

s32 func_002617F4(void) {
    return 0;
}

s32 func_002617FC(void) {
    return 0;
}

s32 func_00261804(void) {
    return 0;
}

s32 func_0026180C(void) {
    return 0;
}

s32 func_00261814(void) {
    return 0;
}

void func_0026181C(void) {}

struct S261824_data { PAD(0, 0xC); };
struct S261824 : Virtuals<S261824_data, 55> { virtual void v56(s32); };
void func_00261824(S261824 *self, s32 arg1) {
    self->v56(arg1);
}

struct S261BF0_44_data { PAD(0, 0x10); };
struct S261BF0_44 : Virtuals<S261BF0_44_data, 0> { virtual void v1(s32); };
struct S261BF0 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x44); S261BF0_44 *unk44; };
void func_00261BF0(S261BF0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0069395C;
        func_002619F8(self, 0);
        if (self->unk44) {
            func_003EAB58(D_00627028, 0x100);
            if (self->unk44) {
                self->unk44->v1(3);
            }
        }
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S261EE8 { PAD(0, 0x18); s32 unk18; PAD(0x1C, 0x28); s8 unk28; };
void func_00261EE8(S261EE8 *self) {
    self->unk28 = self->unk28 & -2;
    s8 value = self->unk28;
    self->unk18 = 0;
    self->unk28 = value & -5;
}

struct S261F10 { PAD(0, 0x28); s8 unk28; };
bool func_00261F10(S261F10 *self) {
    return (self->unk28 & 0x20) != 0;
}

struct S261F20 { PAD(0, 0x28); s8 unk28; };
void func_00261F20(S261F20 *self) {
    self->unk28 = self->unk28 & -0x21;
}

struct S261F34 { PAD(0, 0x20); s32 unk20; };
bool func_00261F34(S261F34 *self) {
    return self->unk20 == 2;
}

struct S261F44 { PAD(0, 0x28); s8 unk28; };
bool func_00261F44(S261F44 *self) {
    return !(self->unk28 & 0x10);
}

struct S261FE8 { PAD(0, 0x1C); s32 unk1C; };
bool func_00261FE8(S261FE8 *self) {
    return 0 < self->unk1C;
}

struct S261FF4_0 { PAD(0, 0x188); s8 unk188; };
struct S261FF4 { S261FF4_0 *unk0; PAD(4, 0x28); s8 unk28; };
bool func_00261FF4(S261FF4 *self) {
    if (self->unk28 & 0x40) {
        return (self->unk0->unk188 & 0x10) != 0;
    }
    return (self->unk0->unk188 & 0x20) != 0;
}

void func_002622F0(void) {}

s32 func_0026238C(void) {
    return 1;
}

struct S262394 { PAD(0, 0x10); s32 unk10; };
s32 func_00262394(S262394 *self) {
    return self->unk10;
}

struct S26239C { PAD(0, 0x14); s32 unk14; };
s32 func_0026239C(S26239C *self) {
    return self->unk14;
}

struct S2623A4_0 { PAD(0, 0xB0); s32 unkB0; };
struct S2623A4 { S2623A4_0 *unk0; PAD(4, 0x14); s32 unk14; };
bool func_002623A4(S2623A4 *self, s32 arg1) {
    return arg1 >= 0 && self->unk0->unkB0 == arg1 && self->unk14 > 0;
}

struct S2623D4 { PAD(0, 0x14); s32 unk14; };
void func_002623D4(S2623D4 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S2624D4 { PAD(0, 0x10); s32 unk10; };
void func_002624D4(S2624D4 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S2624DC { PAD(0, 0x10); s32 unk10; s32 unk14; };
void func_002624DC(S2624DC *self, s32 arg1, s32 arg2) {
    self->unk10 = arg1;
    self->unk14 = arg2;
}

struct S2624E8 { PAD(0, 0x10); s32 unk10; };
void func_002624E8(S2624E8 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S2628E0 { PAD(0, 0x24); s32 unk24; };
s32 func_002628E0(S2628E0 *self) {
    return self->unk24 + 1;
}

struct S2628EC { PAD(0, 0x20); s32 unk20; };
s32 func_002628EC(S2628EC *self) {
    return self->unk20;
}

struct S2628F4 { PAD(0, 0x20); s32 unk20; s32 unk24; };
void func_002628F4(S2628F4 *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

f32 func_00262D00(void) {
    return D_0065FA78;
}

void func_00262D0C(void *self) {
    func_002619F8(self, 0);
}

struct S262D70 { PAD(0, 0x20); s32 unk20; };
void func_00262D70(S262D70 *self, void *arg1) {
    func_0025981C(self, arg1);
    func_003EB180(arg1, self->unk20);
}

struct S262DAC { PAD(0, 0x20); s32 unk20; };
void func_00262DAC(S262DAC *self, s32 arg1) {
    func_00259890(self, arg1);
    self->unk20 = func_003EB3C0(arg1);
}

struct S262DE8_0 { PAD(0, 0xF4); s32 unkF4; };
struct S262DE8 { S262DE8_0 *unk0; PAD(4, 0x20); s32 unk20; };
s32 func_00262DE8(S262DE8 *self) {
    if (self->unk20 == 1) {
        s32 result = 3;
        if (self->unk0->unkF4 >= 2) {
            result = self->unk0->unkF4;
        }
        return result;
    }
    return 1;
}

s32 func_0026306C(void) {
    return 1;
}

struct S263074 { void *unk0; };
s32 func_00263074(S263074 *self, void *arg1) {
    func_00262E20(self, arg1, self->unk0);
    return 1;
}

s32 func_00263094(void) {
    return 1;
}

s32 func_00263124(void) {
    return 1;
}

void func_0026349C(void) {}

s32 func_002634A4(void) {
    return 1;
}

s32 func_002634AC(void) {
    return 0;
}

s32 func_002634B4(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_002634BC(s32 arg0) {
    return arg0 + 0xE0;
}

struct S2634C4_data { PAD(0, 0x10); };
struct S2634C4 : Virtuals<S2634C4_data, 4> { virtual void v5(); };
void func_002634C4(S2634C4 *self) {
    self->v5();
}

void func_002634F0(void) {}

s32 func_002634F8(void) {
    return 1;
}

void func_00263500(void) {}

s32 func_0026409C(void *self) {
    func_00263E14(self);
    return 1;
}

s32 func_002640BC(void *self) {
    func_00263E14(self);
    return 1;
}

void func_002640DC(void *self) {
    func_00263E14(self);
}

s32 func_002640F8(void) {
    return 0;
}

s32 func_00266748(void) {
    return 0;
}

void func_00266750(void) {}

s32 func_00266758(void) {
    return 0;
}

s32 func_00266760(void) {
    return 1;
}

s32 func_00266768(void) {
    return 1;
}

s32 func_00266770(void) {
    return 0;
}

void func_00266778(void) {}

struct S5CDBD8 { PAD(0, 0xC); void *unkC; };
void func_005CDBD8(S5CDBD8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00693B9C;
        func_00261BF0((S261BF0 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDC34 { PAD(0, 0xC); void *unkC; };
void func_005CDC34(S5CDC34 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00693DDC;
        func_00261BF0((S261BF0 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDC90 { PAD(0, 0xC); void *unkC; };
void func_005CDC90(S5CDC90 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0069401C;
        func_00261BF0((S261BF0 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDCEC { PAD(0, 0x10); void *unk10; };
void func_005CDCEC(S5CDCEC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0069425C;
        func_00166AE0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDD48 { PAD(0, 0x14); void *unk14; };
void func_005CDD48(S5CDD48 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006945DC;
        func_000162EC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_006048F0(void) {
    return D_00604660;
}

char *func_006048FC(void) {
    return D_0060467C;
}

char *func_00604908(void) {
    return D_00604694;
}

char *func_00604914(s32 arg0) {
    return D_006046AC;
}

char *func_00604920(s32 arg0) {
    return D_006046C8;
}

char *func_0060492C(s32 arg0) {
    return D_006046E8;
}

char *func_00604938(s32 arg0) {
    return D_00604704;
}

char *func_00604944(s32 arg0) {
    return D_00604724;
}

char *func_00604950(s32 arg0) {
    return D_00604744;
}

char *func_0060495C(s32 arg0) {
    return D_0060476C;
}

char *func_00604968(s32 arg0) {
    return D_0060478C;
}

char *func_00604974(s32 arg0) {
    return D_006047AC;
}

char *func_00604980(s32 arg0) {
    return D_006047D0;
}

char *func_0060498C(s32 arg0) {
    return D_006047F0;
}

char *func_00604998(s32 arg0) {
    return D_00604810;
}

char *func_006049A4(void) {
    return D_00604838;
}

char *func_006049B0(void) {
    return D_00604860;
}

char *func_006049BC(void) {
    return D_00604898;
}

char *func_006049C8(void) {
    return D_006048CC;
}

}
