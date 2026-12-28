/* SFGame/WpnRTL.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00604DD4[];
extern char D_00604DEC[];
extern char D_00604E00[];
extern char D_00604E18[];
extern char D_00604E30[];
extern char D_00604E4C[];
extern char D_00604E64[];
extern char D_00604E7C[];
extern char D_00604E90[];
extern char D_00604EA8[];
extern char D_00604EC4[];
extern char D_00627F70[];
extern char D_00697E90[];
extern char D_00698098[];
extern char D_006C56D8[];
void func_00259558(void *, s32);
void func_0028ABEC(void *);
void func_003D1A74(void *, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

struct S2884F0 { void *unk0; s32 unk4; s8 unk8; PAD(9, 0xC); void *unkC; s32 unk10; };
struct S2884F0_arg2 { PAD(0, 0x140); s32 unk140; };
S2884F0 *func_002884F0(S2884F0 *self, s32 arg1, S2884F0_arg2 *arg2) {
    self->unk0 = arg2;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unkC = D_006C56D8;
    self->unk10 = arg2->unk140;
    return self;
}

struct S288518 { PAD(0, 0x10); s32 unk10; };
s32 func_00288518(S288518 *self, s32 arg1) {
    s32 value = self->unk10 - arg1;
    if (self->unk10 > 0) {
        self->unk10 = value;
        if (value < 0) {
            self->unk10 = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 func_00288CD0(void) {
    return 0;
}

s32 func_00288CD8(void) {
    return 0;
}

s32 func_00288CE0(void) {
    return 1;
}

s32 func_00288CE8(void) {
    return 0;
}

s32 func_00288CF0(void) {
    return 0;
}

void func_00288CF8(void) {}

s32 func_00288D00(void) {
    return 0;
}

s32 func_00288D08(void) {
    return 0;
}

s32 func_00288D10(void) {
    return 0;
}

void func_00288D18(void) {}

s32 func_00288D20(void) {
    return 0;
}

s32 func_00288D28(void) {
    return 0;
}

s32 func_00288D30(void) {
    return 0;
}

s32 func_00288D38(void) {
    return 0;
}

s32 func_00288D40(void) {
    return 0;
}

s32 func_00288D48(void) {
    return 0;
}

s32 func_00288D50(void) {
    return 0;
}

s32 func_00288D58(void) {
    return 0;
}

s32 func_00288D60(void) {
    return 0;
}

s32 func_00288D68(void) {
    return 0;
}

s32 func_00288D70(void) {
    return 0;
}

s32 func_00288D78(void) {
    return 0;
}

void func_00288D80(void) {}

s32 func_00288D88(void) {
    return 0;
}

s32 func_00288D90(void) {
    return 0;
}

s32 func_00288D98(void) {
    return 0;
}

void func_00288DA0(void) {}

s32 func_00288DA8(void) {
    return 0;
}

void func_00288DB0(void) {}

void func_00288DB8(void) {}

s32 func_00288DC0(void) {
    return 0;
}

s32 func_00288DC8(void) {
    return 0;
}

void func_00288DD0(void) {}

void func_00288DD8(void) {}

s32 func_00288DE0(void) {
    return 0;
}

s32 func_00288DE8(void) {
    return 0;
}

s32 func_00288DF0(void) {
    return 0;
}

s32 func_00288DF8(void) {
    return 0;
}

void func_00288E00(void) {}

void func_00288E08(void) {}

s32 func_00288E10(void) {
    return 0;
}

s32 func_00288E18(void) {
    return 0;
}

void func_00288E20(void) {}

struct S288E28_arg1 { s8 unk0; };
void func_00288E28(s32 arg0, S288E28_arg1 *arg1) {
    arg1->unk0 = 0;
}

struct S288E30_data { PAD(0, 0xC); };
struct S288E30 : Virtuals<S288E30_data, 55> { virtual void v56(s32); };
void func_00288E30(S288E30 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_00288E5C(void) {
    return 0;
}

f32 func_00288E64(void) {
    return 0.0f;
}

void func_00288E6C(void) {}

s32 func_00288EA8(void) {
    return 0;
}

struct S289A88_data { PAD(0, 0x10); };
struct S289A88 : Virtuals<S289A88_data, 5> { virtual void v6(s32); };
void func_00289A88(S289A88 *self) {
    self->v6(0);
}

struct S28A6A8 {
    s32 unk0;
    void *unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10;
    s8 unk14;
    s8 unk15;
};
struct S28A6A8_arg1_A10 { PAD(0, 0x5C); s32 unk5C; };
struct S28A6A8_arg1_820 { char unk0[1]; };
struct S28A6A8_arg1 {
    PAD(0, 0x820);
    S28A6A8_arg1_820 unk820;
    PAD(0x821, 0xA10);
    S28A6A8_arg1_A10 *unkA10;
};
S28A6A8 *func_0028A6A8(S28A6A8 *self, S28A6A8_arg1 *arg1, s32 arg2) {
    S28A6A8_arg1_820 *value = 0;
    if (arg1) {
        value = (S28A6A8_arg1_820 *)((char *)arg1 + 2080);
    }
    self->unk0 = arg2;
    self->unk4 = value;
    self->unk8 = 0;
    self->unkC = D_00697E90;
    self->unk10 = 0;
    arg1->unkA10->unk5C = 0;
    self->unk14 = 0;
    self->unk15 = 0;
    return self;
}

s32 func_0028AA0C(void) {
    return 0;
}

void func_0028AA14(void) {}

void func_0028AAB8(void *self, u8 arg1) {
    func_00259558(self, arg1);
}

s32 func_0028AB50(void) {
    return 1;
}

s32 func_0028AB58(void) {
    return 0;
}

s32 func_0028AB60(void) {
    return 0;
}

s32 func_0028AB68(void) {
    return 0;
}

struct S28AB70_10_data { PAD(0, 0x10); };
struct S28AB70_10_table : Virtuals<S28AB70_10_data, 0> { virtual void v1(s32); };
struct S28AB70_10 : S28AB70_10_table { PAD(0x14, 0xE4); s8 unkE4; };
struct S28AB70 { PAD(0, 0x10); S28AB70_10 *unk10; };
void func_0028AB70(S28AB70 *self) {
    if (self->unk10 && !notEqual(self->unk10->unkE4 & 0x20, 0)) {
        func_003EAB58(D_00627F70, 0x54E);
        if (self->unk10) {
            self->unk10->v1(3);
        }
    }
    self->unk10 = 0;
}

void func_0028AC94(void *self) {
    func_0028ABEC(self);
}

struct S28DDE0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0028DDE0(S28DDE0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0028DDFC(void) {
    return 1;
}

s32 func_0028DE04(void) {
    return 1;
}

void func_0028DE0C(void) {}

struct S28DE14 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0028DE14(S28DE14 *self) {
    return self->unk2C & 1;
}

s32 func_0028DE20(void) {
    return 0;
}

void func_0028DE28(void) {}

s32 func_0028DE30(void) {
    return 0;
}

s32 func_0028DE38(void) {
    return 0;
}

s32 func_0028DE40(void) {
    return 0;
}

s32 func_0028DE48(void) {
    return 0;
}

void func_0028DE50(void) {}

struct S28DE58 { PAD(0, 0x2D); s8 unk2D; };
void func_0028DE58(S28DE58 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CDE18 { PAD(0, 8); void *unk8; };
void func_005CDE18(S5CDE18 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00698098;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDE74 { PAD(0, 8); void *unk8; };
void func_005CDE74(S5CDE74 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00698098;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00604EDC(s32 arg0) {
    return D_00604DD4;
}

char *func_00604EE8(s32 arg0) {
    return D_00604DEC;
}

char *func_00604EF4(s32 arg0) {
    return D_00604E00;
}

char *func_00604F00(s32 arg0) {
    return D_00604E18;
}

char *func_00604F0C(s32 arg0) {
    return D_00604E30;
}

char *func_00604F18(s32 arg0) {
    return D_00604E4C;
}

char *func_00604F24(s32 arg0) {
    return D_00604E64;
}

char *func_00604F30(s32 arg0) {
    return D_00604E7C;
}

char *func_00604F3C(s32 arg0) {
    return D_00604E90;
}

char *func_00604F48(s32 arg0) {
    return D_00604EA8;
}

char *func_00604F54(s32 arg0) {
    return D_00604EC4;
}

}
