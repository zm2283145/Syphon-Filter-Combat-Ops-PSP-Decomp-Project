/* CosmosLib/GuiMisModSlot.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct P672E7C { PAD(0, 0x18); s8 unk18; };

extern char D_0062CE60[];
extern char D_0062CF28[];
extern char D_0062CFB8[];
extern char D_0062CFC8[];
extern char D_0062D09C[];
extern void *D_00672E6C;
extern P672E7C *D_00672E7C;
extern void *D_00672E80;
extern char D_0069FC04[];
void func_00051FBC(void *, s32, void *, void *, void *, s32);
void *func_0017FA64(s32, s32);
void *func_0017FAA4(s32, s32);
s32 func_00182664(void *, void *);
void func_002D892C(void *);
void *func_002D8E08(void *, s32);
struct S2D9D04;
void func_002D9D04(S2D9D04 *self, f32 f0);
void func_002DA034(void *, s32, s32, void *);
void *func_0033FE08(void *);
void func_00353828(void *, void *, s32);
void func_003545BC(void *, s32);
void func_00354960(void *);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
void func_003D5468(f32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_004AB258(s32, s32, s32, void *, s32, s32);
void func_005CF1A0(void *self, s32 arg1);

void func_002D8428(void *self) {
    func_00354A68(self);
}

void func_002D8444(void *self) {
    func_00354C1C(self);
}

s32 func_002D8460(void) {
    return 0;
}

void func_002D8468(void *self) {
    func_00354960(self);
}

void func_002D84A0(void) {}

s32 func_002D84A8(void) {
    return 1;
}

s32 func_002D84B0(void) {
    return 0;
}

char *func_002D84B8(void) {
    return D_0062CE60;
}

struct S2D85C0 { PAD(0, 0x80); s32 unk80; };
void func_002D85C0(S2D85C0 *self) {
    if (self->unk80) {
        func_003EAB58(D_0062CF28, 0xE0);
        func_004AB258(self->unk80, -1, 0x38, (void *)func_005CF1A0, 1, 0);
        self->unk80 = 0;
    }
}

struct S2D861C_50 { PAD(0, 0x94); s32 unk94; s32 unk98; };
struct S2D861C {
    PAD(0, 0x50);
    S2D861C_50 *unk50;
    PAD(0x54, 0x7C);
    void *unk7C;
    PAD(0x80, 0x220);
    f32 unk220;
};
void func_002D861C(S2D861C *self) {
    S2D861C_50 *value = self->unk50;
    self->unk220 = 0.0f;
    value->unk94 = 0;
    value->unk98 = 0;
    func_00354C1C(self);
    if (self->unk7C) {
        func_003EAB58(D_0062CF28, 310);
        void *value2 = self->unk7C;
        if (value2) {
            func_0045D2C8((char *)value2 + 20, 2);
            func_003EAF08(value2);
        }
        self->unk7C = 0;
    }
}

struct S2D8E64 { PAD(0, 0x64); void *unk64; void *unk68; PAD(0x6C, 0x80); s32 unk80; s32 unk84; };
void func_002D8E64(S2D8E64 *self, s32 arg1) {
    if (self->unk80 && self->unk84) {
        void *value = D_00672E80;
        s32 value2 = func_00182664(value, func_002D8E08(self, arg1));
        if (value2) {
            void *value3 = self->unk64;
            func_00353828(value3, func_0017FAA4(value2, 1), 0);
            void *value4 = self->unk68;
            func_00353828(value4, func_0017FA64(value2, 1), 0);
        }
    }
}

struct S2D9918_80_34 { u8 unk0; PAD(1, 0x38); };
struct S2D9918_80 { PAD(0, 0x34); S2D9918_80_34 unk34[1]; };
struct S2D9918 { PAD(0, 0x80); S2D9918_80 *unk80; s32 unk84; PAD(0x88, 0x8C); s32 unk8C[1]; };
u8 func_002D9918(S2D9918 *self, s32 arg1) {
    if (self->unk84) {
        s32 value = self->unk8C[arg1];
        return self->unk80->unk34[value].unk0;
    }
    return 0;
}

struct S2D9954_80_34 { s8 unk0; PAD(1, 0x38); };
struct S2D9954_80 { PAD(0, 0x34); S2D9954_80_34 unk34[1]; };
struct S2D9954 { PAD(0, 0x80); S2D9954_80 *unk80; s32 unk84; PAD(0x88, 0x8C); s32 unk8C[1]; };
void func_002D9954(S2D9954 *self, s32 arg1, u8 arg2) {
    if (self->unk84) {
        s32 value = self->unk8C[arg1];
        self->unk80->unk34[value].unk0 = arg2;
    }
}

struct S2D9A6C { PAD(0, 0x220); f32 unk220; };
void func_002D9A6C(S2D9A6C *self) {
    self->unk220 = 1.0f;
}

struct S2D9D04 { PAD(0, 0x228); s32 unk228[1]; };
void func_002D9D04(S2D9D04 *self, f32 f0) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk228[i]) {
            func_003D5468(f0);
        }
    }
}

struct S2D9D60 { PAD(0, 0x220); f32 unk220; u8 unk224; PAD(0x225, 0x226); u8 unk226; };
void func_002D9D60(S2D9D60 *self, f32 f0) {
    f32 value = self->unk220;
    if (!(value <= 0.0f)) {
        self->unk220 = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_002D892C(self);
        }
    }
    if (!self->unk224 && !self->unk226) {
        s8 value4 = D_00672E7C->unk18;
        if (!notEqual(value4 & 2, 0)) {
            if (!(value4 & 1)) {
                self->unk226 = 1;
                void *value2 = D_00672E6C;
                void *value3 = func_0033FE08(D_0062CFB8);
                func_00051FBC(value2, 5, value3, func_0033FE08(D_0062CFC8), self, 2);
            }
        }
    }
    func_00355E04(self, f0);
    func_002D9D04((S2D9D04 *)self, f0);
}

void func_002DA760(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_002DA034(arg3, arg0, arg1, arg2);
}

char *func_002DA9A8(void) {
    return D_0062D09C;
}

void *func_002DA9B4(void *self) {
    func_0045D500(self);
    func_0045D500((char *)self + 0xC);
    func_0045D500((char *)self + 0x18);
    func_0045D500((char *)self + 0x24);
    return self;
}

void func_005CF1A0(void *self, s32 arg1) {
    if (self) {
        func_0045D2C8((char *)self + 0x24, 2);
        func_0045D2C8((char *)self + 0x18, 2);
        func_0045D2C8((char *)self + 0xC, 2);
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CF214 { void *unk0; };
void func_005CF214(S5CF214 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069FC04;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
