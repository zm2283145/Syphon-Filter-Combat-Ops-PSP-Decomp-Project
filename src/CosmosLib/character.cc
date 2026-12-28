/* CosmosLib/character.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P661308_data { PAD(0, 0x28); };
struct P661308 : Virtuals<P661308_data, 0> { virtual void v1(s32); };

extern char D_00630288[];
extern char D_006302B4[];
extern P661308 *D_00661308;
extern char D_006A14B0[];
extern char D_006A209C[];
extern char D_006EA360[];
extern s32 D_006FA180;
extern char D_0071775C[];
extern char D_00717760[];
extern char D_00717764[];
extern char D_00717768[];
extern char D_0071776C[];
extern char D_00717770[];
extern char D_00717774[];
extern char D_00717778[];
extern char D_0071777C[];
void func_003021D0(void *);
void func_00312BF4(void *, f32, f32, f32);
void func_0031405C(void);
void func_0031431C(void);
void func_003145F0(void);
void func_0031491C(void);
void func_00314C34(void);
void func_00314EFC(void);
void func_00315314(void);
void func_00315918(void);
void func_00315C60(void);
void func_00341774(void *, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
s32 func_00500F34(void *, void *, s32);

void func_00312CD0(s32 arg0, f32 f0, f32 f1) {
    func_00312BF4((void *)(arg0 + 0x4C), f0, 0.0f, f1);
}

void func_00312CF4(s32 arg0, f32 f0, f32 f1, f32 f2) {
    func_00312BF4((void *)(arg0 + 0x4C), f0, f1, f2);
}

struct S312DAC { PAD(0, 0xC); f32 unkC; };
f32 func_00312DAC(S312DAC *self) {
    return self->unkC;
}

s32 func_00312F84(s32 arg0) {
    return arg0 + 0xC0;
}

struct S312FD4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00312FD4(S312FD4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00312FF0(void) {
    return 1;
}

void func_00312FF8(void) {}

void func_00313000(void) {}

s32 func_00313008(void) {
    return 1;
}

void func_00313010(void) {}

s32 func_00313018(void) {
    return 0;
}

s32 func_00313020(void) {
    return 0;
}

struct S313028 { PAD(0, 0x2C); s8 unk2C; };
void func_00313028(S313028 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S313038 { PAD(0, 0x2C); s8 unk2C; };
void func_00313038(S313038 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S31304C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0031304C(S31304C *self) {
    return self->unk2C & 1;
}

s32 func_00313058(void) {
    return 0;
}

void func_00313060(void) {}

s32 func_00313068(void) {
    return 0;
}

s32 func_00313070(void) {
    return 0;
}

s32 func_00313078(void) {
    return 0;
}

s32 func_00313080(void) {
    return 0;
}

s32 func_00313088(void) {
    return 0;
}

s32 func_00313090(void) {
    return 0;
}

s32 func_00313098(void) {
    return 0;
}

void func_003130A0(void) {}

struct S3130A8 { PAD(0, 0x2D); s8 unk2D; };
void func_003130A8(S3130A8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S313104 { PAD(0, 0x3C); s32 unk3C; };
void *func_00313104(S313104 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S313124_data { PAD(0, 0x14); };
struct S313124 : Virtuals<S313124_data, 51> { virtual void v52(); };
void func_00313124(S313124 *self) {
    self->v52();
}

s32 func_00313150(void) {
    return 0;
}

struct S313158_data { PAD(0, 0x14); };
struct S313158 : Virtuals<S313158_data, 55> { virtual void v56(s32, s32); };
void func_00313158(S313158 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S313188_data { PAD(0, 0x14); };
struct S313188 : Virtuals<S313188_data, 62> { virtual void v63(s32); };
void func_00313188(S313188 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_003131B4(void) {
    return 0;
}

s32 func_003131BC(void) {
    return 0;
}

f32 func_003131C4(void) {
    return 1.0f;
}

s32 func_003131D0(void) {
    return 0;
}

s32 func_003131D8(void) {
    return 1;
}

s32 func_003131E0(void) {
    return 0;
}

f32 func_003131E8(void) {
    return 0.0f;
}

void func_003131F0(void) {}

s32 func_003131F8(void) {
    return -1;
}

s32 func_00313200(void) {
    return 1;
}

struct S313208 { PAD(0, 0x20); f32 unk20; };
s32 func_00313208(S313208 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00313228(void) {
    return 0.0f;
}

void func_00313230(void) {}

void func_00313238(void) {}

void func_00313240(void) {}

void func_00313248(void) {}

s32 func_00313250(void) {
    return 0;
}

void func_00313258(void) {}

void func_00313260(void) {}

void func_00313268(void) {}

void func_00313270(void) {}

f32 func_00313278(void) {
    return 0.0f;
}

f32 func_00313280(void) {
    return 0.0f;
}

s32 func_00313288(void) {
    return 1;
}

struct S313398 { PAD(0, 0x14); void *unk14; };
void func_00313398(S313398 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A14B0;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00313600(void *self) {
    func_003021D0(self);
}

struct S31361C { PAD(0, 0x74); f32 unk74; };
f32 func_0031361C(S31361C *self) {
    return self->unk74;
}

char *func_00313E88(void) {
    return D_00630288;
}

s32 func_00314018(void) {
    s32 value = 0;
    if (!func_00500F34(D_0071775C, (void *)func_0031405C, 0)) {
        value = 1;
    }
    return value;
}

s32 func_003142D8(void) {
    s32 value = 0;
    if (!func_00500F34(D_00717760, (void *)func_0031431C, 0)) {
        value = 1;
    }
    return value;
}

s32 func_003145AC(void) {
    s32 value = 0;
    if (!func_00500F34(D_00717764, (void *)func_003145F0, 0)) {
        value = 1;
    }
    return value;
}

s32 func_003148D8(void) {
    s32 value = 0;
    if (!func_00500F34(D_00717768, (void *)func_0031491C, 0)) {
        value = 1;
    }
    return value;
}

s32 func_00314BF0(void) {
    s32 value = 0;
    if (!func_00500F34(D_0071776C, (void *)func_00314C34, 0)) {
        value = 1;
    }
    return value;
}

s32 func_00314EB8(void) {
    s32 value = 0;
    if (!func_00500F34(D_00717770, (void *)func_00314EFC, 0)) {
        value = 1;
    }
    return value;
}

s32 func_003150F8(void) {
    return -1;
}

s32 func_003152D0(void) {
    s32 value = 0;
    if (!func_00500F34(D_00717774, (void *)func_00315314, 0)) {
        value = 1;
    }
    return value;
}

struct S31544C { vec4 unk0; PAD(0x10, 0x18); s8 unk18; s8 unk19; };
struct S31544C_arg1 { vec4 unk0; };
S31544C *func_0031544C(S31544C *self, S31544C_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk18 = 0;
    self->unk19 = 0;
    return self;
}

struct S315598 { PAD(0, 0x38); s32 unk38; s32 unk3C; };
bool func_00315598(S315598 *self) {
    return self && self->unk38 && notEqual(self->unk3C, 0);
}

s32 func_003158D4(void) {
    s32 value = 0;
    if (!func_00500F34(D_00717778, (void *)func_00315918, 0)) {
        value = 1;
    }
    return value;
}

void func_003159DC(void) {
    if (D_00661308) {
        func_003EAB58(D_006302B4, 0x4FA);
        P661308 *value = D_00661308;
        if (value) {
            value->v1(3);
        }
        D_00661308 = 0;
    }
}

s32 func_00315C1C(void) {
    s32 value = 0;
    if (!func_00500F34(D_0071777C, (void *)func_00315C60, 0)) {
        value = 1;
    }
    return value;
}

void func_00316620(void) {
    D_006FA180 = -1;
}

struct S5D16B8 { PAD(0, 0x28); void *unk28; };
void func_005D16B8(S5D16B8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D1714 { PAD(0, 0x28); void *unk28; };
void func_005D1714(S5D1714 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D1770 { PAD(0, 0x28); void *unk28; };
void func_005D1770(S5D1770 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
