/* SFGame/PlayerControlsListeners.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P6738D4_38 { s8 unk0; };
struct P6738D4 { PAD(0, 0x34); void *unk34; P6738D4_38 *unk38; PAD(0x3C, 0x130); void *unk130; };

extern char D_00604310[];
extern char D_00604334[];
extern f32 D_0065D998;
extern f32 D_0065D99C;
extern f32 D_0065DD48;
extern P6738D4 *D_006738D4;
extern char D_0068C1CC[];
extern char D_0068C26C[];
extern char D_0068C2BC[];
extern char D_0068C30C[];
extern char D_0068C354[];
extern char D_0068C3A4[];
extern char D_0068C3EC[];
extern char D_0068C47C[];
extern char D_0068C4C4[];
extern char D_0068C514[];
extern char D_006A209C[];
extern char D_006C6758[];
void func_00065F94(s32);
void func_00065FE4(s32);
s32 func_00096600(void *);
void func_000F9A58(void *);
s32 func_001DB030(s32, s32);
s32 func_001DB964(void *);
void func_001E625C(void *, s32, s32, s32);
void *func_001E6354(void *);
s32 func_001E637C(void *);
void func_001E7560(void *, s32);
void func_001E8034(void *);
void func_001E8274(void *, f32);
void func_001E8850(void *, f32);
void func_001E935C(void *, s32, f32, f32);
void func_001E9C50(void *, s32, s32);
struct S1E9FB8;
S1E9FB8 *func_001E9FB8(S1E9FB8 *self, s32 arg1, s32 arg2);
struct S1E9FF8;
void func_001E9FF8(S1E9FF8 *self);
void func_001EA010(void *self, f32 f0);
struct S1EA03C;
void func_001EA03C(S1EA03C *self);
void func_001EA2D4(void *, s32, s32);
void func_001EA3C0(void *, s32);
void func_001EB13C(void *, s32, s32);
void func_001EB728(void *, s32, void *, s32);
void func_001EC9B0(void *, s32, s32);
void func_001ECAF8(void *, s32);
void func_001EDC10(void *, s32, s32);
void func_001EDCEC(void *, s32);
void func_001EE584(void *, s32, s32);
void func_001EE660(void *, s32);
struct S1EED14;
S1EED14 *func_001EED14(S1EED14 *self, s32 arg1, s32 arg2);
s32 func_001EF318(void *, void *, f32);
void func_003D1AF0(void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);

struct S1E750C { PAD(0, 4); void *unk4; };
void func_001E750C(S1E750C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_001E7540(void) {
    return 0;
}

void func_001E7548(void) {}

void func_001E7550(void) {}

void func_001E7558(void) {}

struct S1E7670_10_360_70 { f32 unk0; f32 unk4; };
struct S1E7670_10_360 { PAD(0, 0x70); S1E7670_10_360_70 unk70; };
struct S1E7670_10 { PAD(0, 0x360); S1E7670_10_360 unk360; };
struct S1E7670 { PAD(0, 0x10); S1E7670_10 *unk10; };
bool func_001E7670(S1E7670 *self) {
    S1E7670_10_360 *value3 = &self->unk10->unk360;
    S1E7670_10_360_70 *value2 = &value3->unk70;
    return value2->unk0 == 0.0f && !(value2->unk4 <= 0.0f);
}

void func_001E8BEC(void *self) {
    func_001E6354(self);
}

struct S1E8C08 { PAD(0, 0xE0); s8 unkE0; PAD(0xE1, 0xE4); f32 unkE4; };
void func_001E8C08(S1E8C08 *self) {
    self->unkE0 = 1;
    self->unkE4 = 0.0f;
}

struct S1E8C1C { PAD(0, 0xE0); s8 unkE0; PAD(0xE1, 0xE4); f32 unkE4; };
void func_001E8C1C(S1E8C1C *self) {
    self->unkE0 = 0;
    self->unkE4 = 0.0f;
}

struct S1E8C2C { PAD(0, 0xE1); s8 unkE1; };
void func_001E8C2C(S1E8C2C *self) {
    self->unkE1 = 1;
}

struct S1E8C38 { PAD(0, 0xE1); s8 unkE1; };
void func_001E8C38(S1E8C38 *self) {
    self->unkE1 = 0;
}

struct S1E8C40_F4 { s32 unk0; };
struct S1E8C40 { PAD(0, 0xEC); s8 unkEC; PAD(0xED, 0xF0); s32 unkF0; S1E8C40_F4 unkF4; };
struct S1E8C40_arg2 { s32 unk0; };
void func_001E8C40(S1E8C40 *self, s32 arg1, S1E8C40_arg2 *arg2) {
    self->unkEC = 1;
    self->unkF0 = arg1;
    S1E8C40_F4 *value = &self->unkF4;
    value->unk0 = arg2->unk0;
}

struct S1E8C5C { PAD(0, 0xEC); s8 unkEC; };
void func_001E8C5C(S1E8C5C *self) {
    self->unkEC = 0;
}

f32 func_001E8DDC(s32 arg0) {
    return D_0065DD48;
}

void func_001E8DE8(s32 arg0, f32 f0, f32 f1) {
    D_0065D998 = f0;
    D_0065D99C = f1;
}

struct S1E8DFC_arg1 { PAD(0, 0x3E4); s32 unk3E4; };
s32 func_001E8DFC(s32 arg0, S1E8DFC_arg1 *arg1) {
    if (!equal(arg1->unk3E4, 0x1B) && !equal(arg1->unk3E4, 0x16) && !equal(arg1->unk3E4, 0x17)) {
        return 1;
    }
    return 0;
}

struct S1E8F00_0r_data { PAD(0, 0x14); };
struct S1E8F00_0r : Virtuals<S1E8F00_0r_data, 78> { virtual s32 v79(); };
s32 func_001E8F00(void *self, s32 arg1) {
    if (!func_00096600(D_006738D4->unk130)) {
        S1E8F00_0r *value = (S1E8F00_0r *)func_001E6354(self);
        if (value) {
            s32 value2 = value->v79();
            if (!((value2 == 3 | value2 == 2) & 0xFF) && arg1 >= 0 && arg1 < 2) {
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

struct S1E9230_arg1 { vec4 unk0; };
struct S1E9230_10_1B0_70 { vec4 unk0; };
struct S1E9230_10_1B0 { PAD(0, 0x70); S1E9230_10_1B0_70 unk70; };
struct S1E9230_10 { PAD(0, 0x1B0); S1E9230_10_1B0 unk1B0; };
struct S1E9230 { PAD(0, 0x10); S1E9230_10 *unk10; };
void func_001E9230(S1E9230 *self, S1E9230_arg1 *arg1) {
    S1E9230_10_1B0 *value2 = &self->unk10->unk1B0;
    S1E9230_10_1B0_70 *value = &value2->unk70;
    arg1->unk0 = value->unk0;
}

struct S1E9964_arg1 { PAD(0, 4); s32 unk4; f32 unk8; };
void func_001E9964(void *self, S1E9964_arg1 *arg1, f32 f0) {
    func_001E935C(self, arg1->unk4, arg1->unk8, f0);
}

void func_001E998C(void) {}

void func_001E9994(void) {}

struct S1E9FB8 { PAD(0, 8); void *unk8; PAD(0xC, 0x110); s8 unk110; s8 unk111; };
S1E9FB8 *func_001E9FB8(S1E9FB8 *self, s32 arg1, s32 arg2) {
    func_001E9C50(self, arg1, arg2);
    self->unk8 = D_0068C354;
    self->unk110 = 1;
    self->unk111 = 0;
    return self;
}

struct S1E9FF8 { PAD(0, 0x111); s8 unk111; };
void func_001E9FF8(S1E9FF8 *self) {
    if (self->unk111 > 0) {
        self->unk111 = self->unk111 - 1;
    }
}

void func_001EA010(void *self, f32 f0) {
    func_001E8274(self, f0);
    func_001E9FF8((S1E9FF8 *)self);
}

struct S1EA03C { PAD(0, 0x111); s8 unk111; };
void func_001EA03C(S1EA03C *self) {
    self->unk111 = 0;
}

void func_001EA044(void *self, f32 f0) {
    func_001E8850(self, f0);
    func_001EA03C((S1EA03C *)self);
}

struct S1EA070 { PAD(0, 0x111); s8 unk111; };
bool func_001EA070(S1EA070 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    return 0 < self->unk111;
}

struct S1EA290 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x111); s8 unk111; };
s32 func_001EA290(S1EA290 *self) {
    if (func_001DB964(self->unkC)) {
        self->unk111 = 2;
        return 1;
    }
    self->unk111 = 0;
    return 0;
}

struct S1EA750_C_174 { s32 unk0; };
struct S1EA750_C { PAD(0, 0x18); f32 unk18; PAD(0x1C, 0x174); S1EA750_C_174 unk174; };
struct S1EA750 { PAD(0, 0xC); S1EA750_C *unkC; PAD(0x10, 0xB0); s8 unkB0; s8 unkB1; };
void func_001EA750(S1EA750 *self) {
    S1EA750_C_174 *value = &self->unkC->unk174;
    if ((u32)value->unk0 >> 6 & 1 & 0xFF) {
        func_00065FE4(1);
        func_00065F94(0);
    }
    self->unkB1 = 1;
    P6738D4 *value2 = D_006738D4;
    func_000F9A58(value2->unk34);
    value2->unk38->unk0 = 0;
    func_003D1AF0(self, 1);
    self->unkC->unk18 = 0.0f;
    self->unkB0 = 0;
}

struct S1EA7E4_data { PAD(0, 8); };
struct S1EA7E4 : Virtuals<S1EA7E4_data, 5> { virtual void v6(); };
void func_001EA7E4(S1EA7E4 *self) {
    self->v6();
}

struct S1EA908 { PAD(0, 8); void *unk8; };
S1EA908 *func_001EA908(S1EA908 *self, s32 arg1, s32 arg2) {
    func_001EA2D4(self, arg1, arg2);
    self->unk8 = D_0068C3A4;
    return self;
}

struct S1EBB5C { PAD(0, 0xB0); u8 unkB0; u8 unkB1; };
void func_001EBB5C(S1EBB5C *self, u8 arg1) {
    if (arg1 != self->unkB1) {
        self->unkB1 = arg1;
        if (!arg1 && !self->unkB0) {
            void *value = func_001E6354(self);
            func_001EB728(self, 1, value, func_001E637C(self));
        } else {
            if (arg1 && !self->unkB0) {
                void *value2 = func_001E6354(self);
                func_001EB728(self, 0, value2, func_001E637C(self));
            }
        }
    }
}

struct S1EBC14 { PAD(0, 4); f32 unk4; f32 unk8; };
void func_001EBC14(S1EBC14 *self) {
    f32 value = self->unk4;
    self->unk4 = 0.0f;
    self->unk8 = value;
}

struct S1EBDA4 { PAD(0, 8); void *unk8; };
S1EBDA4 *func_001EBDA4(S1EBDA4 *self, s32 arg1, s32 arg2) {
    func_001EB13C(self, arg1, arg2);
    self->unk8 = D_0068C3EC;
    return self;
}

struct S1ED318 { PAD(0, 8); void *unk8; };
S1ED318 *func_001ED318(S1ED318 *self, s32 arg1, s32 arg2) {
    func_001EC9B0(self, arg1, arg2);
    self->unk8 = D_0068C47C;
    return self;
}

s32 func_001EE200(void) {
    return 1;
}

struct S1EE208 { PAD(0, 8); void *unk8; };
S1EE208 *func_001EE208(S1EE208 *self, s32 arg1, s32 arg2) {
    func_001EDC10(self, arg1, arg2);
    self->unk8 = D_0068C1CC;
    return self;
}

s32 func_001EE57C(void) {
    return 0;
}

s32 func_001EEC58(void) {
    return 1;
}

struct S1EEC60 { PAD(0, 8); void *unk8; };
S1EEC60 *func_001EEC60(S1EEC60 *self, s32 arg1, s32 arg2) {
    func_001EE584(self, arg1, arg2);
    self->unk8 = D_0068C26C;
    return self;
}

s32 func_001EED0C(void) {
    return 0;
}

struct S1EED14 { PAD(0, 8); void *unk8; PAD(0xC, 0x110); f32 unk110; };
S1EED14 *func_001EED14(S1EED14 *self, s32 arg1, s32 arg2) {
    func_001E9C50(self, arg1, arg2);
    self->unk8 = D_0068C2BC;
    self->unk110 = 0.0f;
    return self;
}

s32 func_001EFE64(void *self, void *arg1, f32 f0) {
    return func_001EF318(self, arg1, f0);
}

void func_001F0008(void *self, f32 f0) {
    func_001E8850(self, f0);
}

struct S1F0024 { PAD(0, 8); void *unk8; };
S1F0024 *func_001F0024(S1F0024 *self, s32 arg1, s32 arg2) {
    (void)func_001EED14((S1EED14 *)self, arg1, arg2);
    self->unk8 = D_0068C4C4;
    return self;
}

struct S1F0058 { PAD(0, 8); void *unk8; };
S1F0058 *func_001F0058(S1F0058 *self, s32 arg1, s32 arg2) {
    (void)func_001E9FB8((S1E9FB8 *)self, arg1, arg2);
    self->unk8 = D_0068C514;
    return self;
}

struct S1F008C { PAD(0, 0xC); s32 unkC; };
void func_001F008C(S1F008C *self, f32 f0) {
    func_001EA010(self, f0);
    if (func_001DB030(self->unkC, 1)) {
        func_001E8034(self);
    }
}

struct S1F00CC { PAD(0, 8); void *unk8; };
S1F00CC *func_001F00CC(S1F00CC *self, s32 arg1, s32 arg2) {
    func_001E625C(self, arg1, arg2, 2);
    self->unk8 = D_0068C30C;
    return self;
}

void func_001F03F0(void) {}

void func_001F03F8(void) {}

s32 func_001F0480(s32 arg0) {
    return arg0 + 0x10;
}

s32 func_001F0524(s32 arg0) {
    return arg0 + 0x10;
}

s32 func_001F05A4(s32 arg0) {
    return arg0 + 8;
}

struct S5CA4C0 { PAD(0, 0x28); void *unk28; };
void func_005CA4C0(S5CA4C0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA51C { PAD(0, 8); void *unk8; };
void func_005CA51C(S5CA51C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068C354;
        func_001E7560(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA578 { PAD(0, 8); void *unk8; };
void func_005CA578(S5CA578 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068C3A4;
        func_001EA3C0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA6CC { PAD(0, 8); void *unk8; };
void func_005CA6CC(S5CA6CC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068C47C;
        func_001ECAF8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA728 { PAD(0, 8); void *unk8; };
void func_005CA728(S5CA728 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068C1CC;
        func_001EDCEC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA784 { PAD(0, 8); void *unk8; };
void func_005CA784(S5CA784 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068C26C;
        func_001EE660(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA7E0 { PAD(0, 8); void *unk8; };
void func_005CA7E0(S5CA7E0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068C2BC;
        func_001E7560(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA83C { PAD(0, 8); void *unk8; };
void func_005CA83C(S5CA83C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068C2BC;
        func_001E7560(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA898 { PAD(0, 8); void *unk8; };
void func_005CA898(S5CA898 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068C354;
        func_001E7560(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA8F4 { PAD(0, 4); void *unk4; };
void func_005CA8F4(S5CA8F4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA928 { PAD(0, 4); void *unk4; };
void func_005CA928(S5CA928 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA95C { PAD(0, 4); void *unk4; };
void func_005CA95C(S5CA95C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00604370(s32 arg0) {
    return D_00604310;
}

char *func_0060437C(s32 arg0) {
    return D_00604334;
}

}
