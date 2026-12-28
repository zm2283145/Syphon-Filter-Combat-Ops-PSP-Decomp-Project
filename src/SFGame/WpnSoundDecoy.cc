/* SFGame/WpnSoundDecoy.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00604F60[];
extern char D_00604F88[];
extern char D_00604FB4[];
extern char D_00604FDC[];
extern char D_00605000[];
extern char D_00605028[];
extern f32 D_00660208;
extern f32 D_0066020C;
extern void *D_006738DC;
extern char D_0069813C[];
extern char D_006984AC[];
extern char D_006EA360[];
void func_001614D0(void *, s32, f32);
void func_00269B28(void *, s32);
void func_0026A3F0(void *, s32);
void func_003EAF08(void *);
void func_00469614(void *);

struct S28DEB4 { PAD(0, 0x3C); s32 unk3C; };
void *func_0028DEB4(S28DEB4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S28DED4_data { PAD(0, 0x14); };
struct S28DED4 : Virtuals<S28DED4_data, 51> { virtual void v52(); };
void func_0028DED4(S28DED4 *self) {
    self->v52();
}

struct S28DF00_data { PAD(0, 0x14); };
struct S28DF00 : Virtuals<S28DF00_data, 55> { virtual void v56(s32, s32); };
void func_0028DF00(S28DF00 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S28DF30_data { PAD(0, 0x14); };
struct S28DF30 : Virtuals<S28DF30_data, 62> { virtual void v63(s32); };
void func_0028DF30(S28DF30 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0028DF5C(void) {
    return 0;
}

f32 func_0028DF64(void) {
    return 1.0f;
}

s32 func_0028DF70(void) {
    return 0;
}

s32 func_0028DF78(void) {
    return 1;
}

s32 func_0028DF80(void) {
    return 0;
}

f32 func_0028DF88(void) {
    return 0.0f;
}

void func_0028DF90(void) {}

s32 func_0028DF98(void) {
    return -1;
}

struct S28DFA0 { PAD(0, 0x20); f32 unk20; };
s32 func_0028DFA0(S28DFA0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0028DFC0(void) {
    return 0.0f;
}

void func_0028DFC8(void) {}

s32 func_0028DFD0(void) {
    return 0;
}

void func_0028DFD8(void) {}

struct S28E0A4 { PAD(0, 0x2C); s8 unk2C; };
void func_0028E0A4(S28E0A4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S28E0B4 { PAD(0, 0x2C); s8 unk2C; };
void func_0028E0B4(S28E0B4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S28E0C8_54_data { PAD(0, 0x14); };
struct S28E0C8_54 : Virtuals<S28E0C8_54_data, 53> { virtual s32 v54(); };
struct S28E0C8 { PAD(0, 0x54); S28E0C8_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0028E0C8(S28E0C8 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S28E108 { PAD(0, 0x58); s32 unk58; };
void func_0028E108(S28E108 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S28E110 { PAD(0, 0x86); s8 unk86; };
void func_0028E110(S28E110 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S28E118 { PAD(0, 0x54); s32 unk54; };
s32 func_0028E118(S28E118 *self) {
    return self->unk54;
}

struct S28E120 { PAD(0, 0x54); s32 unk54; };
s32 func_0028E120(S28E120 *self) {
    return self->unk54;
}

s32 func_0028E128(void) {
    return 1;
}

s32 func_0028E130(void) {
    return 0;
}

void func_0028E138(void) {}

s32 func_0028E140(void) {
    return 1;
}

s32 func_0028E148(void) {
    return 0;
}

void func_0028E150(void) {}

s32 func_0028E158(void) {
    return 0;
}

void func_0028E160(void) {}

s32 func_0028E168(void) {
    return 0;
}

s32 func_0028E170(void) {
    return 0;
}

void func_0028E178(void) {}

s32 func_0028E180(void) {
    return 1;
}

s32 func_0028E188(void) {
    return 0;
}

s32 func_0028E190(void) {
    return 0;
}

s32 func_0028E198(void) {
    return 0;
}

s32 func_0028E1A0(void) {
    return 0;
}

s32 func_0028E1A8(void) {
    return 0;
}

s32 func_0028E1B0(void) {
    return 0;
}

s32 func_0028E1B8(void) {
    return 0;
}

s32 func_0028E1C0(void) {
    return 0;
}

s32 func_0028E1C8(void) {
    return 0;
}

s32 func_0028E1D0(void) {
    return 0;
}

s32 func_0028E1D8(void) {
    return 0;
}

s32 func_0028E1E0(void) {
    return 0;
}

s32 func_0028E1E8(void) {
    return 0;
}

void func_0028E1F0(void) {}

s32 func_0028E1F8(void) {
    return 0;
}

void func_0028E200(void) {}

void func_0028E208(void) {}

s32 func_0028E210(void) {
    return 0;
}

void func_0028E218(void) {}

void func_0028E220(void) {}

s32 func_0028E228(void) {
    return 0;
}

void func_0028E230(void) {}

struct S28E238_data { PAD(0, 0xC); };
struct S28E238 : Virtuals<S28E238_data, 55> { virtual void v56(s32); };
void func_0028E238(S28E238 *self, s32 arg1) {
    self->v56(arg1);
}

f32 func_0028E264(void) {
    return 0.0f;
}

void func_0028E26C(void) {}

struct S28E624 { PAD(0, 0xB0); s32 unkB0; };
s32 func_0028E624(S28E624 *self) {
    return self->unkB0;
}

struct S28E62C_A0 { PAD(0, 0x168); f32 unk168; };
struct S28E62C { PAD(0, 0xA0); S28E62C_A0 *unkA0; };
f32 func_0028E62C(S28E62C *self) {
    return self->unkA0->unk168;
}

struct S28E638 { PAD(0, 0x38); void *unk38; };
void func_0028E638(S28E638 *self) {
    func_00469614(self->unk38);
}

void func_0028E654(void) {}

void func_0028E65C(void) {}

s32 func_0028E664(void) {
    return 1;
}

struct S28E66C { PAD(0, 0x1C); s32 unk1C; };
s32 func_0028E66C(S28E66C *self) {
    return self->unk1C;
}

struct S28E674 { PAD(0, 0x1C); s32 unk1C; };
s32 func_0028E674(S28E674 *self) {
    return self->unk1C;
}

struct S28E67C { PAD(0, 0x1C); s32 unk1C; };
bool func_0028E67C(S28E67C *self) {
    return 0 < self->unk1C;
}

struct S28E688_10_data { PAD(0, 0x14); };
struct S28E688_10 : Virtuals<S28E688_10_data, 283> { virtual s32 v284(s32); };
struct S28E688_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S28E688 { S28E688_0 *unk0; PAD(4, 0x10); S28E688_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_0028E688(S28E688 *self, s32 arg1) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg1) {
        self->unk1C = self->unk1C + arg1;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

struct S28E73C_10_data { PAD(0, 0x14); };
struct S28E73C_10 : Virtuals<S28E73C_10_data, 283> { virtual s32 v284(s32); };
struct S28E73C_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S28E73C { S28E73C_0 *unk0; PAD(4, 0x10); S28E73C_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_0028E73C(S28E73C *self, s32 arg1, s32 arg2) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg2) {
        self->unk1C = arg2;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

s32 func_0028E844(void) {
    return 1;
}

s32 func_0028E84C(void) {
    return 0;
}

s32 func_0028E854(void) {
    return 1;
}

s32 func_0028E85C(void) {
    return 0;
}

s32 func_0028E864(void) {
    return 0;
}

struct S28E86C { PAD(0, 0x18); s8 unk18; };
void func_0028E86C(S28E86C *self, u8 arg1) {
    self->unk18 = arg1;
}

struct S28E878 { PAD(0, 0x18); u8 unk18; };
u8 func_0028E878(S28E878 *self) {
    return self->unk18;
}

struct S28E880 { PAD(0, 0x20); f32 unk20; };
f32 func_0028E880(S28E880 *self) {
    return self->unk20;
}

struct S28E940 { PAD(0, 0x14); void *unk14; };
void func_0028E940(S28E940 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069813C;
        func_00269B28(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0028EA9C(void) {
    return 6;
}

struct S28EAA4_arg1_data { PAD(0, 0x14); };
struct S28EAA4_arg1 : Virtuals<S28EAA4_arg1_data, 281> { virtual void v282(void *); };
void func_0028EAA4(s32 arg0, S28EAA4_arg1 *arg1) {
    arg1->v282(arg1);
}

f32 func_0028EC1C(void) {
    return D_0066020C;
}

struct S28F028 { PAD(0, 0xC); void *unkC; };
void func_0028F028(S28F028 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006984AC;
        func_0026A3F0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0028F084(void) {
    return 0;
}

s32 func_0028F08C(void) {
    return 1;
}

struct S28F174_10 { PAD(0, 8); u8 unk8; };
struct S28F174 { PAD(0, 0x10); S28F174_10 *unk10; PAD(0x14, 0x20); f32 unk20; };
s32 func_0028F174(S28F174 *self, f32 f0) {
    S28F174_10 *value = self->unk10;
    self->unk20 = self->unk20 + f0;
    if (value->unk8) {
        func_001614D0(D_006738DC, 0, 0.5f);
    }
    return 0;
}

struct S28F1BC { PAD(0, 0x18); s8 unk18; };
void func_0028F1BC(S28F1BC *self) {
    self->unk18 = 0;
}

f32 func_0028F1C4(void) {
    return D_00660208;
}

s32 func_0028F1D0(void) {
    return 0;
}

s32 func_00291294(void) {
    return 1;
}

struct S294A60 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00294A60(S294A60 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00294A7C(void) {
    return 1;
}

void func_00294A84(void) {}

void func_00294A8C(void) {}

s32 func_00294A94(void) {
    return 1;
}

void func_00294A9C(void) {}

s32 func_00294AA4(void) {
    return 0;
}

s32 func_00294AAC(void) {
    return 0;
}

struct S294AB4 { PAD(0, 0x2C); s8 unk2C; };
void func_00294AB4(S294AB4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S294AC4 { PAD(0, 0x2C); s8 unk2C; };
void func_00294AC4(S294AC4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S294AD8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00294AD8(S294AD8 *self) {
    return self->unk2C & 1;
}

s32 func_00294AE4(void) {
    return 0;
}

void func_00294AEC(void) {}

s32 func_00294AF4(void) {
    return 0;
}

s32 func_00294AFC(void) {
    return 0;
}

s32 func_00294B04(void) {
    return 0;
}

s32 func_00294B0C(void) {
    return 0;
}

s32 func_00294B14(void) {
    return 0;
}

s32 func_00294B1C(void) {
    return 0;
}

s32 func_00294B24(void) {
    return 0;
}

void func_00294B2C(void) {}

struct S294B34 { PAD(0, 0x2D); s8 unk2D; };
void func_00294B34(S294B34 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_00294B90(void) {
    return 0;
}

struct S294B98_data { PAD(0, 0x14); };
struct S294B98 : Virtuals<S294B98_data, 55> { virtual void v56(s32, s32); };
void func_00294B98(S294B98 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S294BC8_data { PAD(0, 0x14); };
struct S294BC8 : Virtuals<S294BC8_data, 62> { virtual void v63(s32); };
void func_00294BC8(S294BC8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00294BF4(void) {
    return 0;
}

s32 func_00294BFC(void) {
    return 0;
}

f32 func_00294C04(void) {
    return 1.0f;
}

s32 func_00294C10(void) {
    return 0;
}

s32 func_00294C18(void) {
    return 1;
}

s32 func_00294C20(void) {
    return 0;
}

f32 func_00294C28(void) {
    return 0.0f;
}

void func_00294C30(void) {}

s32 func_00294C38(void) {
    return -1;
}

s32 func_00294C40(void) {
    return 1;
}

struct S294C48 { PAD(0, 0x20); f32 unk20; };
s32 func_00294C48(S294C48 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00294C68(void) {
    return 0.0f;
}

void func_00294C70(void) {}

void func_00294C78(void) {}

void func_00294C80(void) {}

void func_00294C88(void) {}

s32 func_00294C90(void) {
    return 0;
}

void func_00294C98(void) {}

void func_00294CA0(void) {}

char *func_00605050(s32 arg0) {
    return D_00604F60;
}

char *func_0060505C(s32 arg0) {
    return D_00604F88;
}

char *func_00605068(s32 arg0) {
    return D_00604FB4;
}

char *func_00605074(s32 arg0) {
    return D_00604FDC;
}

char *func_00605080(s32 arg0) {
    return D_00605000;
}

char *func_0060508C(s32 arg0) {
    return D_00605028;
}

}
