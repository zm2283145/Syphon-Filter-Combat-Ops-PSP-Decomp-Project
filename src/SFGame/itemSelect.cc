/* SFGame/itemSelect.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P672E68 { PAD(0, 0x78); s32 unk78; };

extern f32 D_00657380;
extern void *D_00657388;
extern char D_00657398[];
extern char D_00657710[];
extern P672E68 *D_00672E68;
extern void *D_00679008;
extern char D_00687D6C[];
extern char D_00687DAC[];
extern char D_006C2678[];
extern char D_006C5C24[];
extern char D_006C5C34[];
extern char D_006EA360[];
void func_00057EA0(void *, s32);
void func_000594E4(void *, s32, void *, void *, s32);
s32 func_0015EB48(void *);
s32 func_0015EB80(void *, s32, s32);
struct S1635F8;
S1635F8 *func_001635F8(S1635F8 *self);
void func_00340FD8(void *, void *);
void func_00358F80(void *);
void func_00358FD0(void *, s32);
void func_003EAF08(void *);
void func_004A96E0(void *);
void func_004ABAF8(void *, void *, ...);

struct S162B24 {
    s8 unk0;
    PAD(1, 4);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    void *unk14;
};
S162B24 *func_00162B24(S162B24 *self, s32 arg1) {
    self->unk14 = D_00687D6C;
    self->unk0 = 0;
    self->unk4 = arg1;
    self->unk10 = 0;
    self->unkC = 0;
    self->unk8 = 0;
    return self;
}

void func_00162F1C(void) {}

void func_00162F24(void) {}

void func_00162F2C(void) {}

struct S162FD8 { s32 unk0; s32 unk4; s32 unk8; void *unkC; };
S162FD8 *func_00162FD8(S162FD8 *self) {
    self->unkC = D_006C2678;
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = -1;
    return self;
}

struct S162FFC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00162FFC(S162FFC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00163018(void) {
    return 1;
}

s32 func_00163020(void) {
    return 1;
}

void func_00163028(void) {}

struct S163030 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00163030(S163030 *self) {
    return self->unk2C & 1;
}

s32 func_0016303C(void) {
    return 0;
}

void func_00163044(void) {}

s32 func_0016304C(void) {
    return 0;
}

s32 func_00163054(void) {
    return 0;
}

s32 func_0016305C(void) {
    return 0;
}

s32 func_00163064(void) {
    return 0;
}

void func_0016306C(void) {}

struct S163074 { PAD(0, 0x2D); s8 unk2D; };
void func_00163074(S163074 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S1630D0 { PAD(0, 0x3C); s32 unk3C; };
void *func_001630D0(S1630D0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S1630F0_data { PAD(0, 0x14); };
struct S1630F0 : Virtuals<S1630F0_data, 51> { virtual void v52(); };
void func_001630F0(S1630F0 *self) {
    self->v52();
}

struct S16311C_data { PAD(0, 0x14); };
struct S16311C : Virtuals<S16311C_data, 55> { virtual void v56(s32, s32); };
void func_0016311C(S16311C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S16314C_data { PAD(0, 0x14); };
struct S16314C : Virtuals<S16314C_data, 62> { virtual void v63(s32); };
void func_0016314C(S16314C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00163178(void) {
    return 0;
}

f32 func_00163180(void) {
    return 1.0f;
}

s32 func_0016318C(void) {
    return 0;
}

s32 func_00163194(void) {
    return 1;
}

s32 func_0016319C(void) {
    return 0;
}

f32 func_001631A4(void) {
    return 0.0f;
}

void func_001631AC(void) {}

s32 func_001631B4(void) {
    return -1;
}

struct S1631BC { PAD(0, 0x20); f32 unk20; };
s32 func_001631BC(S1631BC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_001631DC(void) {
    return 0.0f;
}

void func_001631E4(void) {}

s32 func_001631EC(void) {
    return 0;
}

void func_001631F4(void) {}

struct S1631FC { PAD(0, 0x2C); s8 unk2C; };
void func_001631FC(S1631FC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S16320C { PAD(0, 0x2C); s8 unk2C; };
void func_0016320C(S16320C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S163220_54_50 { PAD(0, 0x10); s32 unk10; };
struct S163220_54_data { PAD(0, 0x14); };
struct S163220_54_table : Virtuals<S163220_54_data, 35> { virtual s32 v36(); };
struct S163220_54 : S163220_54_table { PAD(0x18, 0x50); S163220_54_50 *unk50; };
struct S163220 { PAD(0, 0x54); S163220_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00163220(S163220 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S163278_54_data { PAD(0, 0x14); };
struct S163278_54 : Virtuals<S163278_54_data, 53> { virtual s32 v54(); };
struct S163278 { PAD(0, 0x54); S163278_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00163278(S163278 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S1632B8_data { PAD(0, 0x14); };
struct S1632B8 : Virtuals<S1632B8_data, 78> { virtual s32 v79(); };
bool func_001632B8(S1632B8 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S1632F4 { PAD(0, 0x58); s32 unk58; };
void func_001632F4(S1632F4 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S1632FC { PAD(0, 0x86); s8 unk86; };
s8 func_001632FC(S1632FC *self) {
    return self->unk86;
}

struct S163304 { PAD(0, 0x86); s8 unk86; };
void func_00163304(S163304 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S16330C { PAD(0, 0x54); s32 unk54; };
s32 func_0016330C(S16330C *self) {
    return self->unk54;
}

struct S163314 { PAD(0, 0x54); s32 unk54; };
s32 func_00163314(S163314 *self) {
    return self->unk54;
}

s32 func_0016331C(void) {
    return 1;
}

struct S163324 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x84); s16 unk84; };
S163324 *func_00163324(S163324 *self, s32 arg1, void *arg2, void *arg3) {
    func_000594E4(self, arg1, arg2, arg3, 1);
    self->unk14 = D_00687DAC;
    self->unk84 = 0x12;
    return self;
}

struct S163364 { PAD(0, 0x14); void *unk14; };
void func_00163364(S163364 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00687DAC;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00163574(void) {
    if (D_00672E68->unk78 != 0x17 && D_00672E68->unk78 != 0x15) {
        return 0;
    }
    return 1;
}

void func_001635A8(void) {
    D_00657380 = 16.0f;
}

struct S1635BC { void *unk0; };
void func_001635BC(S1635BC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5C24;
        D_00679008 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1635F8 { void *unk0; s8 unk4; PAD(5, 0x374); s32 unk374; };
S1635F8 *func_001635F8(S1635F8 *self) {
    self->unk0 = D_006C5C24;
    D_00679008 = self;
    self->unk0 = D_006C5C34;
    self->unk4 = 0;
    func_00358F80((char *)self + 0x1A8);
    self->unk374 = -1;
    return self;
}

s32 func_00163650(void *self, s32 arg1) {
    if (self) {
        if (func_0015EB48(self)) {
            s32 value = func_0015EB48(self);
            for (s32 i = 0; i < value; i++) {
                if (func_0015EB80(self, i, 0) == arg1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

struct S163990_local { char unk0[16]; };
struct S163990_arg1 { s32 unk0; };
struct S163990 { PAD(0, 4); u8 unk4; };
void func_00163990(S163990 *self, S163990_arg1 *arg1, u8 arg2) {
    S163990_local local;
    if (arg2 >= self->unk4) {
        arg1->unk0 = -1;
    } else {
        func_004ABAF8(&local, D_00657388, arg2 + 1);
        func_00340FD8(arg1, &local);
    }
}

void func_001639EC(void) {
    (void)func_001635F8((S1635F8 *)D_00657398);
    func_004A96E0(D_00657710);
}

struct S5C5114 { void *unk0; };
void func_005C5114(S5C5114 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5C34;
        func_00358FD0((char *)self + 0x1A8, 2);
        self->unk0 = D_006C5C24;
        D_00679008 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
