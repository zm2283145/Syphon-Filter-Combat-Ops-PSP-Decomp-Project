/* Part of an original object file of CosmosLib that starts at 0x3D41F0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern u8 D_00663EC0;
extern char D_006A5010[];
extern char D_006A52F8[];
extern char D_006EA360[];
void func_00341774(void *, s32);
void func_003D4DE8(void *, s32, f32);
struct S3D52A0;
void func_003D52A0(S3D52A0 *self);
void func_003D52C0(void *, s32);
struct S3D5A30;
void func_003D5A30(S3D5A30 *self, f32 f0);
void func_003D5A48(void *, f32);
struct S3D64F0;
void func_003D64F0(S3D64F0 *self, s32 arg1);
void func_003DA510(void *);
void func_003DA804(void *, f32);
void func_003DA938(void *, void *, s32);
void func_003DAECC(void *, void *);
void func_003EAF08(void *);
void func_00461E58(void *, void *);

struct S3D4634 { s32 unk0; };
s32 func_003D4634(S3D4634 *self) {
    return self->unk0;
}

void func_003D463C(s32 arg0, s32 arg1) {}

struct S3D4644 { void *unk0; };
void func_003D4644(S3D4644 *self) {
    if (self->unk0) {
        func_003DA510(self->unk0);
    }
}

struct S3D466C { void *unk0; };
void func_003D466C(S3D466C *self, f32 f0) {
    func_003DA804(self->unk0, f0 * 30.0f);
}

struct S3D52A0 { PAD(0, 8); void *unk8; };
void func_003D52A0(S3D52A0 *self) {
    func_003DAECC(self->unk8, self);
}

struct S3D5444 { PAD(0, 8); void *unk8; };
void func_003D5444(S3D5444 *self, u8 arg1) {
    func_003DA938(self->unk8, self, arg1);
}

struct S3D54A4 { PAD(0, 0x60); void *unk60; };
void func_003D54A4(S3D54A4 *self, void *arg1) {
    if (self->unk60) {
        func_00461E58(self->unk60, arg1);
    }
}

struct S3D5974 { PAD(0, 0x68); s32 unk68; };
void func_003D5974(S3D5974 *self, s32 arg1) {
    self->unk68 = arg1;
}

struct S3D597C { PAD(0, 0x6C); f32 unk6C; f32 unk70; f32 unk74; PAD(0x78, 0x7C); s16 unk7C; };
struct S3D597C_arg1 { PAD(0, 0x6C); f32 unk6C; f32 unk70; f32 unk74; PAD(0x78, 0x7C); s16 unk7C; };
void func_003D597C(S3D597C *self, S3D597C_arg1 *arg1) {
    if (arg1) {
        self->unk7C = (self->unk7C & -3) | ((u32)(arg1->unk7C & 2) >> 1 & 1) << 1;
        self->unk7C = (self->unk7C & -5) | ((u32)(arg1->unk7C & 4) >> 2 & 1) << 2;
        self->unk7C = (self->unk7C & -9) | ((u32)(arg1->unk7C & 8) >> 3 & 1) << 3;
        self->unk6C = arg1->unk6C;
        self->unk70 = arg1->unk70;
        self->unk74 = arg1->unk74;
    }
}

struct S3D5A1C_8 { PAD(0, 0x1C); u16 unk1C; };
struct S3D5A1C { PAD(0, 8); S3D5A1C_8 *unk8; };
f32 func_003D5A1C(S3D5A1C *self) {
    return (f32)self->unk8->unk1C;
}

struct S3D5A30 { PAD(0, 0x74); f32 unk74; PAD(0x78, 0x7C); s16 unk7C; };
void func_003D5A30(S3D5A30 *self, f32 f0) {
    s16 value = self->unk7C;
    self->unk74 = f0;
    self->unk7C = value & -3;
}

struct S3D5B4C { PAD(0, 0x7C); s16 unk7C; };
void func_003D5B4C(S3D5B4C *self) {
    self->unk7C = self->unk7C & -3;
}

struct S3D5B8C { PAD(0, 0x67); u8 unk67; PAD(0x68, 0x7C); s16 unk7C; };
void func_003D5B8C(S3D5B8C *self, u8 arg1, f32 f0) {
    if (self->unk67 > 0 && !(self->unk7C & 0x20)) {
        self->unk7C = self->unk7C | 0x20;
        self->unk7C = self->unk7C & -0x41;
        func_003D4DE8(self, arg1, f0);
    }
}

struct S3D5BD4 { PAD(0, 0x67); u8 unk67; PAD(0x68, 0x7C); s16 unk7C; };
void func_003D5BD4(S3D5BD4 *self, u8 arg1, f32 f0) {
    if (self->unk67 < 0xFF && !(self->unk7C & 0x40)) {
        self->unk7C = self->unk7C | 0x40;
        self->unk7C = self->unk7C & -0x21;
        func_003D4DE8(self, arg1, f0);
    }
}

struct S3D6138 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_003D6138(S3D6138 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_003D6154(void) {
    return 1;
}

void func_003D615C(void) {}

void func_003D6164(void) {}

s32 func_003D616C(void) {
    return 1;
}

void func_003D6174(void) {}

s32 func_003D617C(void) {
    return 0;
}

s32 func_003D6184(void) {
    return 0;
}

struct S3D618C { PAD(0, 0x2C); s8 unk2C; };
void func_003D618C(S3D618C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S3D619C { PAD(0, 0x2C); s8 unk2C; };
void func_003D619C(S3D619C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S3D61B0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_003D61B0(S3D61B0 *self) {
    return self->unk2C & 1;
}

s32 func_003D61BC(void) {
    return 0;
}

void func_003D61C4(void) {}

s32 func_003D61CC(void) {
    return 0;
}

s32 func_003D61D4(void) {
    return 0;
}

s32 func_003D61DC(void) {
    return 0;
}

s32 func_003D61E4(void) {
    return 0;
}

s32 func_003D61EC(void) {
    return 0;
}

s32 func_003D61F4(void) {
    return 0;
}

s32 func_003D61FC(void) {
    return 0;
}

void func_003D6204(void) {}

struct S3D620C { PAD(0, 0x2D); s8 unk2D; };
void func_003D620C(S3D620C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S3D6268 { PAD(0, 0x3C); s32 unk3C; };
s32 func_003D6268(S3D6268 *self) {
    if (self->unk3C) {
        return self->unk3C + 160;
    }
    return (s32)D_006EA360;
}

struct S3D6288_data { PAD(0, 0x14); };
struct S3D6288 : Virtuals<S3D6288_data, 51> { virtual void v52(); };
void func_003D6288(S3D6288 *self) {
    self->v52();
}

s32 func_003D62B4(void) {
    return 0;
}

struct S3D62BC_data { PAD(0, 0x14); };
struct S3D62BC : Virtuals<S3D62BC_data, 55> { virtual void v56(s32, s32); };
void func_003D62BC(S3D62BC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S3D62EC_data { PAD(0, 0x14); };
struct S3D62EC : Virtuals<S3D62EC_data, 62> { virtual void v63(s32); };
void func_003D62EC(S3D62EC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_003D6318(void) {
    return 0;
}

s32 func_003D6320(void) {
    return 0;
}

f32 func_003D6328(void) {
    return 1.0f;
}

s32 func_003D6334(void) {
    return 0;
}

s32 func_003D633C(void) {
    return 1;
}

s32 func_003D6344(void) {
    return 0;
}

f32 func_003D634C(void) {
    return 0.0f;
}

void func_003D6354(void) {}

s32 func_003D635C(void) {
    return -1;
}

s32 func_003D6364(void) {
    return 1;
}

struct S3D636C { PAD(0, 0x20); f32 unk20; };
s32 func_003D636C(S3D636C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_003D638C(void) {
    return 0.0f;
}

void func_003D6394(void) {}

void func_003D639C(void) {}

void func_003D63A4(void) {}

void func_003D63AC(void) {}

s32 func_003D63B4(void) {
    return 0;
}

void func_003D63BC(void) {}

void func_003D63C4(void) {}

struct S3D64F0 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x48); s32 unk48; };
void func_003D64F0(S3D64F0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A5010;
        if (D_00663EC0) {
            func_003D52A0((S3D52A0 *)self->unk48);
        }
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3D6690_data { PAD(0, 0x14); };
struct S3D6690_table : Virtuals<S3D6690_data, 91> { virtual void v92(); };
struct S3D6690 : S3D6690_table { PAD(0x18, 0x4C); u8 unk4C; };
void func_003D6690(S3D6690 *self) {
    if (self->unk4C) {
        self->v92();
    }
}

struct S3D695C_50 { s32 unk0; };
struct S3D695C {
    PAD(0, 0x4C);
    s8 unk4C;
    PAD(0x4D, 0x50);
    S3D695C_50 unk50;
    PAD(0x54, 0x80);
    s32 unk80;
};
struct S3D695C_arg1 { s32 unk0; };
void func_003D695C(S3D695C *self, S3D695C_arg1 *arg1, s32 arg2) {
    S3D695C_50 *value = &self->unk50;
    value->unk0 = arg1->unk0;
    self->unk4C = 1;
    self->unk80 = arg2;
}

struct S3D6978 { PAD(0, 0x48); void *unk48; PAD(0x4C, 0x84); s8 unk84; };
void func_003D6978(S3D6978 *self, f32 f0) {
    func_003D5A48(self->unk48, f0);
    self->unk84 = 1;
}

struct S3D69A8 { PAD(0, 0x48); void *unk48; PAD(0x4C, 0x84); s8 unk84; };
void func_003D69A8(S3D69A8 *self) {
    func_003D5A30((S3D5A30 *)self->unk48, 0.0f);
    func_003D52C0(self->unk48, 0);
    self->unk84 = 1;
}

struct S5D7FC8 { PAD(0, 0x14); void *unk14; };
void func_005D7FC8(S5D7FC8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A52F8;
        func_003D64F0((S3D64F0 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
