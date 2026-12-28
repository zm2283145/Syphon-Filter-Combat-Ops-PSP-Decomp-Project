/* Part of an original object file of SFGame that starts at 0x23E60C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G6E4EF0_1200_14_0_54 { PAD(0, 4); u16 unk4; u16 unk6; };
struct G6E4EF0_1200_14_0 { PAD(0, 0x54); G6E4EF0_1200_14_0_54 *unk54; };
struct G6E4EF0_1200_14 { G6E4EF0_1200_14_0 *unk0[1]; };
struct G6E4EF0_1200 { PAD(0, 0x14); G6E4EF0_1200_14 *unk14; };
struct G6E4EF0 { PAD(0, 0x1200); G6E4EF0_1200 *unk1200; PAD(0x1204, 0x53C0); f32 unk53C0; };

extern char D_006045A0[];
extern char D_006045C4[];
extern f32 D_0065EF10;
extern f32 D_0065F564;
extern s32 D_00673498;
extern s32 D_0067349C;
extern char D_006C2C18[];
extern char D_006C77FC[];
extern char D_006C780C[];
extern G6E4EF0 D_006E4EF0;
void func_0023F7FC(void *, void *);
void func_00241A2C(void *);
void func_00241BF0(void *);
void func_00241CFC(void *, s32, f32, f32, f32, f32);
void func_00242D04(void *, void *, s32);
void func_003EAF08(void *);
f32 func_00428820(f32);
void func_0045D2C8(void *, s32);
s32 func_0045D9F0(void *, void *);
void *func_0045DA64(void *);

f32 func_0023ED18(f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 result;
    if (f1 < 0.0f) {
        result = -f0;
    } else {
        f32 value = f0;
        if (f1 <= 0.0f) {
            value = 0.0f;
        }
        result = value;
    }
    return result;
}

struct S23F104 { f32 unk0; };
f32 func_0023F104(S23F104 *self) {
    return self->unk0;
}

struct S23F10C { PAD(0, 4); f32 unk4; };
f32 func_0023F10C(S23F10C *self, f32 f0) {
    return self->unk4;
}

void func_0023FE50(s32 arg0, void *arg1) {
    func_0023F7FC((void *)(arg0 + 0x40), arg1);
}

struct S2403B8 { PAD(0, 2); s8 unk2; };
void func_002403B8(S2403B8 *self) {
    self->unk2 = 1;
}

struct S2403C4 { PAD(0, 2); u8 unk2; u8 unk3; };
bool func_002403C4(S2403C4 *self) {
    return self->unk3 || self->unk2;
}

struct S2403E8 { f32 unk0; f32 unk4; };
void func_002403E8(S2403E8 *self, f32 f0, f32 f1) {
    self->unk0 = func_00428820(f0);
    self->unk4 = func_00428820(f1);
}

void func_00240768(void) {
    D_0065EF10 = 0.034906585f;
}

struct S240960 { PAD(0, 0x10); void *unk10; };
void func_00240960(S240960 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S240F5C { PAD(0, 0x10); void *unk10; };
void func_00240F5C(S240F5C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S240FB8 { PAD(0, 0x1C); s32 unk1C; f32 unk20; f32 unk24; PAD(0x28, 0x2C); s32 unk2C; };
void func_00240FB8(S240FB8 *self, s32 arg1) {
    self->unk1C = arg1;
    self->unk2C = 0;
    self->unk20 = (f32)D_006E4EF0.unk1200->unk14->unk0[arg1]->unk54->unk4;
    self->unk24 = (f32)D_006E4EF0.unk1200->unk14->unk0[arg1]->unk54->unk6;
}

struct S24176C { void *unk0; };
void func_0024176C(S24176C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C77FC;
        D_00673498 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S241CB8 { PAD(0, 0x3B0); void *unk3B0; void *unk3B4; };
void func_00241CB8(S241CB8 *self) {
    func_00241A2C(self);
    self->unk3B0 = (char *)&D_006E4EF0 + 0x53A0;
    self->unk3B4 = (char *)&D_006E4EF0 + 0x53D0;
    func_00241BF0(self);
}

void func_00241ECC(void *self) {
    func_00241BF0(self);
}

struct S242B4C { PAD(0, 0x30); u8 unk30; };
void func_00242B4C(S242B4C *self, u8 arg1, f32 f0) {
    if (self->unk30 != arg1) {
        self->unk30 = arg1;
        if (arg1) {
            func_00241CFC(self, 1, 0.0f, 0.1f, f0, 1.0f);
        } else {
            func_00241CFC(self, 0, 0.0f, 0.0f, -1.0f, 0.0f);
        }
    }
}

struct S2430A8 { PAD(0, 4); s32 unk4; };
void func_002430A8(S2430A8 *self, void *arg1) {
    if (self->unk4 == 1 || self->unk4 == 2 || self->unk4 == 5 || self->unk4 == 8) {
        func_00242D04(self, arg1, 1);
    }
}

s32 func_0024379C(s32 arg0) {
    if (!(D_006E4EF0.unk53C0 < D_0065F564)) {
        return 1;
    }
    return 0;
}

struct S243AB0 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    s32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    s8 unk30;
    s8 unk31;
    PAD(0x32, 0x34);
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
};
S243AB0 *func_00243AB0(S243AB0 *self) {
    self->unk0 = 0.2f;
    self->unk4 = 0.2f;
    self->unk8 = 0.2f;
    self->unkC = 0.0f;
    self->unk10 = 0.8f;
    self->unk14 = 0.8f;
    self->unk18 = 0.8f;
    self->unk1C = 0.8f;
    self->unk20 = -0x1000000;
    self->unk24 = 0.0f;
    self->unk28 = 0.0f;
    self->unk2C = 0.0f;
    self->unk30 = 0;
    self->unk31 = 0;
    self->unk34 = 0.98f;
    self->unk38 = 0.0f;
    self->unk3C = 1.5f;
    self->unk40 = 0.1f;
    return self;
}

struct S243B40 { void *unk0; };
void func_00243B40(S243B40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C780C;
        D_0067349C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S243B7C { void *unk0; };
void func_00243B7C(S243B7C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C780C;
        D_0067349C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00243E00(void) {}

void func_00243E08(void) {}

void *func_00243E10(void *self, void *arg1) {
    void *value = func_0045DA64(arg1);
    if (equal(func_0045D9F0(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S243E60_arg1_data { PAD(0, 4); };
struct S243E60_arg1 : Virtuals<S243E60_arg1_data, 1> { virtual void v2(s32); };
void func_00243E60(s32 arg0, S243E60_arg1 *arg1) {
    arg1->v2(arg0);
}

void func_00243E94(void) {}

void func_00243E9C(void) {}

struct S243EA4_arg1_data { PAD(0, 4); };
struct S243EA4_arg1 : Virtuals<S243EA4_arg1_data, 3> { virtual void v4(s32); };
void func_00243EA4(s32 arg0, S243EA4_arg1 *arg1) {
    arg1->v4(arg0);
}

struct S5CD468 { PAD(0, 0x10); void *unk10; };
void func_005CD468(S5CD468 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_006045E0(s32 arg0) {
    return D_006045A0;
}

char *func_006045EC(s32 arg0) {
    return D_006045C4;
}

}
