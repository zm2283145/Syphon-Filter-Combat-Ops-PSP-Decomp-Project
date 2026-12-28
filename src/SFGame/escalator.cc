/* SFGame/escalator.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_006092B4[];
extern s32 D_00661AF0;
extern char D_00677C08[];
extern char D_006A66A8[];
extern char D_006EA360[];
extern s32 D_006EC31C;
extern char D_006EC320[];
struct S3B7BC;
S3B7BC *func_0003B7BC(S3B7BC *self, s32 arg1, s32 arg2, f32 f0);
void func_0003BB5C(void *, void *);
s32 func_0032AFB0(void);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
f32 func_003EB3F4(s32);
s32 func_003EB414(s32);
void func_003EB434(s32, void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);

struct S3A858 { PAD(0, 0x3C); s32 unk3C; };
void *func_0003A858(S3A858 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S3A878_data { PAD(0, 0x14); };
struct S3A878 : Virtuals<S3A878_data, 51> { virtual void v52(); };
void func_0003A878(S3A878 *self) {
    self->v52();
}

s32 func_0003A8A4(void) {
    return 0;
}

struct S3A8AC_data { PAD(0, 0x14); };
struct S3A8AC : Virtuals<S3A8AC_data, 55> { virtual void v56(s32, s32); };
void func_0003A8AC(S3A8AC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S3A8DC_data { PAD(0, 0x14); };
struct S3A8DC : Virtuals<S3A8DC_data, 62> { virtual void v63(s32); };
void func_0003A8DC(S3A8DC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0003A908(void) {
    return 0;
}

s32 func_0003A910(void) {
    return 0;
}

f32 func_0003A918(void) {
    return 1.0f;
}

s32 func_0003A924(void) {
    return 0;
}

s32 func_0003A92C(void) {
    return 1;
}

s32 func_0003A934(void) {
    return 0;
}

f32 func_0003A93C(void) {
    return 0.0f;
}

void func_0003A944(void) {}

s32 func_0003A94C(void) {
    return -1;
}

s32 func_0003A954(void) {
    return 1;
}

struct S3A95C { PAD(0, 0x20); f32 unk20; };
s32 func_0003A95C(S3A95C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0003A97C(void) {
    return 0.0f;
}

void func_0003A984(void) {}

void func_0003A98C(void) {}

void func_0003A994(void) {}

void func_0003A99C(void) {}

s32 func_0003A9A4(void) {
    return 0;
}

void func_0003A9AC(void) {}

void func_0003A9B4(void) {}

void func_0003A9BC(s32 arg0) {}

struct S3AC50_data { PAD(0, 0x14); };
struct S3AC50_table1 : Virtuals<S3AC50_data, 26> { virtual s32 v27(); };
struct S3AC50 : Virtuals<S3AC50_table1, 67> { virtual void v95(); };
void func_0003AC50(S3AC50 *self) {
    if (self->v27()) {
        self->v95();
    }
}

void func_0003ACA8(void) {}

void func_0003ACB0(void) {}

void func_0003ACB8(void) {}

s32 func_0003ACC0(void) {
    return 0;
}

struct S3AE50 { PAD(0, 0x2C); s8 unk2C; };
void func_0003AE50(S3AE50 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S3AE60 { PAD(0, 0x2C); s8 unk2C; };
void func_0003AE60(S3AE60 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S3AE74 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x74); u8 unk74; };
s32 func_0003AE74(S3AE74 *self, void *arg1) {
    func_003EB180(arg1, self->unk2C & 1 & 0xFF);
    func_003EB180(arg1, self->unk74 & 0xFF);
    return 1;
}

void func_0003AF78(void) {}

void func_0003B0AC(void) {}

struct S3B0B4_48_data { PAD(0, 0x14); };
struct S3B0B4_48 : Virtuals<S3B0B4_48_data, 64> { virtual void v65(s32); };
struct S3B0B4 { PAD(0, 0x48); S3B0B4_48 *unk48; };
void func_0003B0B4(S3B0B4 *self, s32 arg1) {
    self->unk48->v65(arg1);
}

struct S3B0E4_arg1 { vec4 unk0; };
struct S3B0E4_arg0_60 { vec4 unk0; };
struct S3B0E4_arg0 { PAD(0, 0x60); S3B0E4_arg0_60 unk60; };
void func_0003B0E4(S3B0E4_arg0 *arg0, S3B0E4_arg1 *arg1) {
    S3B0E4_arg0_60 *value = &arg0->unk60;
    arg1->unk0 = value->unk0;
}

struct S3B480 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0003B480(S3B480 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0003B49C(void) {
    return 1;
}

s32 func_0003B4A4(void) {
    return 1;
}

void func_0003B4AC(void) {}

struct S3B4B4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0003B4B4(S3B4B4 *self) {
    return self->unk2C & 1;
}

s32 func_0003B4C0(void) {
    return 0;
}

void func_0003B4C8(void) {}

s32 func_0003B4D0(void) {
    return 0;
}

s32 func_0003B4D8(void) {
    return 0;
}

s32 func_0003B4E0(void) {
    return 0;
}

s32 func_0003B4E8(void) {
    return 0;
}

s32 func_0003B4F0(void) {
    return 0;
}

void func_0003B4F8(void) {}

struct S3B500 { PAD(0, 0x2D); s8 unk2D; };
void func_0003B500(S3B500 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S3B55C { PAD(0, 0x3C); s32 unk3C; };
void *func_0003B55C(S3B55C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S3B57C_data { PAD(0, 0x14); };
struct S3B57C : Virtuals<S3B57C_data, 51> { virtual void v52(); };
void func_0003B57C(S3B57C *self) {
    self->v52();
}

struct S3B5A8_data { PAD(0, 0x14); };
struct S3B5A8 : Virtuals<S3B5A8_data, 55> { virtual void v56(s32, s32); };
void func_0003B5A8(S3B5A8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S3B5D8_data { PAD(0, 0x14); };
struct S3B5D8 : Virtuals<S3B5D8_data, 62> { virtual void v63(s32); };
void func_0003B5D8(S3B5D8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0003B604(void) {
    return 0;
}

f32 func_0003B60C(void) {
    return 1.0f;
}

s32 func_0003B618(void) {
    return 0;
}

s32 func_0003B620(void) {
    return 1;
}

s32 func_0003B628(void) {
    return 0;
}

f32 func_0003B630(void) {
    return 0.0f;
}

void func_0003B638(void) {}

s32 func_0003B640(void) {
    return -1;
}

struct S3B648 { PAD(0, 0x20); f32 unk20; };
s32 func_0003B648(S3B648 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0003B668(void) {
    return 0.0f;
}

void func_0003B670(void) {}

s32 func_0003B678(void) {
    return 0;
}

void func_0003B680(void) {}

char *func_0003B688(void) {
    return D_006092B4;
}

struct S3B694 { PAD(0, 0x2C); s8 unk2C; };
void func_0003B694(S3B694 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S3B6A4 { PAD(0, 0x2C); s8 unk2C; };
void func_0003B6A4(S3B6A4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S3B6B8_54_50 { PAD(0, 0x10); s32 unk10; };
struct S3B6B8_54_data { PAD(0, 0x14); };
struct S3B6B8_54_table : Virtuals<S3B6B8_54_data, 35> { virtual s32 v36(); };
struct S3B6B8_54 : S3B6B8_54_table { PAD(0x18, 0x50); S3B6B8_54_50 *unk50; };
struct S3B6B8 { PAD(0, 0x54); S3B6B8_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0003B6B8(S3B6B8 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S3B710_54_data { PAD(0, 0x14); };
struct S3B710_54 : Virtuals<S3B710_54_data, 53> { virtual s32 v54(); };
struct S3B710 { PAD(0, 0x54); S3B710_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0003B710(S3B710 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S3B750_data { PAD(0, 0x14); };
struct S3B750 : Virtuals<S3B750_data, 78> { virtual s32 v79(); };
bool func_0003B750(S3B750 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S3B78C { PAD(0, 0x58); s32 unk58; };
void func_0003B78C(S3B78C *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S3B794 { PAD(0, 0x86); s8 unk86; };
s8 func_0003B794(S3B794 *self) {
    return self->unk86;
}

struct S3B79C { PAD(0, 0x86); s8 unk86; };
void func_0003B79C(S3B79C *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S3B7A4 { PAD(0, 0x54); s32 unk54; };
s32 func_0003B7A4(S3B7A4 *self) {
    return self->unk54;
}

struct S3B7AC { PAD(0, 0x54); s32 unk54; };
s32 func_0003B7AC(S3B7AC *self) {
    return self->unk54;
}

s32 func_0003B7B4(void) {
    return 1;
}

struct S3B7BC { PAD(0, 0x28); void *unk28; s32 unk2C; f32 unk30; s8 unk34; };
S3B7BC *func_0003B7BC(S3B7BC *self, s32 arg1, s32 arg2, f32 f0) {
    func_003EB70C(self, D_006EC320);
    self->unk28 = D_00677C08;
    self->unk2C = arg1;
    self->unk34 = arg2 != 0;
    self->unk30 = f0;
    return self;
}

struct S3B82C { PAD(0, 0x2C); s32 unk2C; f32 unk30; u8 unk34; };
void func_0003B82C(S3B82C *self) {
    writeLong(self->unk2C);
    writeByte(self->unk34);
    writeFloat(self->unk30);
}

struct S3BADC_local { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x28); void *unk28; PAD(0x2C, 0x38); };
struct S3BADC { PAD(0, 0x8C); u8 unk8C; PAD(0x8D, 0xA0); f32 unkA0; };
void func_0003BADC(S3BADC *self, u8 arg1) {
    S3BADC_local local;
    self->unk8C = arg1;
    if (func_0032AFB0()) {
        (void)func_0003B7BC((S3B7BC *)&local, 2, self->unk8C, self->unkA0);
        local.unk20 = 4;
        ((void (*)(void *, void *, s32))D_00661AF0)(&local, self, 0);
        local.unk28 = D_006A66A8;
        func_003EB77C(&local, 0);
    }
}

s32 func_0003BD08(void) {
    return D_006EC31C;
}

struct S3C884 { PAD(0, 0x8C); s8 unk8C; s8 unk8D; PAD(0x8E, 0xA0); f32 unkA0; };
void func_0003C884(S3C884 *self, s32 arg1) {
    self->unk8C = func_003EB414(arg1);
    self->unk8D = func_003EB414(arg1);
    func_003EB434(arg1, (char *)self + 0x90);
    self->unkA0 = func_003EB3F4(arg1);
}

struct S3C8E0_local { PAD(0, 0x28); void *unk28; s32 unk2C; f32 unk30; s8 unk34; PAD(0x35, 0x38); };
void func_0003C8E0(void *self) {
    S3C8E0_local local;
    func_003EB70C(&local, D_006EC320);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00677C08;
    local.unk2C = 3;
    local.unk34 = 1;
    local.unk30 = 3.0f;
    func_003F96C8(&local);
    func_0003BB5C(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S3C9E8 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0003C9E8(S3C9E8 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0003CA04(void) {
    return 1;
}

s32 func_0003CA0C(void) {
    return 1;
}

void func_0003CA14(void) {}

s32 func_0003CA1C(void) {
    return 0;
}

s32 func_0003CA24(void) {
    return 0;
}

struct S3CA2C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0003CA2C(S3CA2C *self) {
    return self->unk2C & 1;
}

s32 func_0003CA38(void) {
    return 0;
}

void func_0003CA40(void) {}

s32 func_0003CA48(void) {
    return 0;
}

s32 func_0003CA50(void) {
    return 0;
}

s32 func_0003CA58(void) {
    return 0;
}

s32 func_0003CA60(void) {
    return 0;
}

s32 func_0003CA68(void) {
    return 0;
}

s32 func_0003CA70(void) {
    return 0;
}

s32 func_0003CA78(void) {
    return 0;
}

void func_0003CA80(void) {}

struct S3CA88 { PAD(0, 0x2D); s8 unk2D; };
void func_0003CA88(S3CA88 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5BCD0C { PAD(0, 0x28); void *unk28; };
void func_005BCD0C(S5BCD0C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
