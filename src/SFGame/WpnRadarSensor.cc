/* SFGame/WpnRadarSensor.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R3EB7C0 { s32 unk0; };

extern char D_00627B54[];
extern char D_00627B60[];
extern char D_00627D78[];
extern char D_00627DA0[];
extern char D_00627DCC[];
extern char D_00627DF8[];
extern char D_00627E1C[];
extern f32 D_0065FFD8;
extern s32 D_0065FFDC[];
extern f32 D_0065FFF0;
extern f32 D_0065FFF4;
extern void *D_00673190;
extern void *D_006738DC;
extern char D_00697540[];
extern char D_00697D68[];
extern char D_00697D98[];
extern char D_006EA360[];
extern s32 D_006EABFC;
void func_00066EFC(void);
void func_00066F20(void);
void func_001614D0(void *, s32, f32);
s32 func_0024D3DC(void *, void *);
void func_00259558(void *, s32);
void func_00259BF4(void *, s32, void *, s32, s32, s32, s32);
void func_00259CB8(void *, s32);
s32 func_00262B7C(void *, void *, void *, f32);
void func_00262E20(void *, void *, void *);
void func_0027FFBC(void *);
s32 func_0032AE8C(void);
void func_0033FE08(void *);
void func_003D1A74(void *, s32);
void func_003EAF08(void *);
R3EB7C0 *func_003EB7C0(void *);
void func_0045DBB4(void *, s32);
s32 func_0045DC48(void *, void *);
void func_00469614(void *);

struct S27FEAC_0 { PAD(0, 0xB8); s32 unkB8; };
struct S27FEAC { S27FEAC_0 *unk0; };
void func_0027FEAC(S27FEAC *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558(self, arg1);
    }
}

s32 func_0027FEE4(void) {
    return 0;
}

s32 func_0027FEEC(void) {
    return 0;
}

void func_0027FEF4(void) {}

s32 func_0027FEFC(void) {
    return 1;
}

s32 func_0027FF04(void) {
    return 1;
}

s32 func_0027FF0C(void) {
    return 1;
}

s32 func_0027FF14(void) {
    return 0;
}

s32 func_0027FF1C(void) {
    return 0;
}

s32 func_0027FF24(void) {
    return 0;
}

s32 func_0027FF2C(void) {
    return 0;
}

s32 func_0027FF34(void) {
    return 0;
}

s32 func_0027FF3C(void) {
    return 0;
}

s32 func_0027FF44(void) {
    return 0;
}

s32 func_0027FF4C(void) {
    return 0;
}

s32 func_0027FF54(void) {
    return 0;
}

s32 func_0027FF5C(void) {
    return 0;
}

s32 func_0027FF64(void) {
    return 0;
}

s32 func_0027FF6C(void) {
    return 0;
}

s32 func_0027FF74(void) {
    return 0;
}

struct S27FF7C { PAD(0, 0x28); s8 unk28; };
bool func_0027FF7C(S27FF7C *self) {
    return (self->unk28 & 0x20) != 0;
}

s32 func_0027FF8C(void) {
    return 1;
}

struct S27FF94 { PAD(0, 0x14); s32 unk14; };
void func_0027FF94(S27FF94 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S27FFA4 { PAD(0, 0x10); s32 unk10; };
void func_0027FFA4(S27FFA4 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S27FFAC { PAD(0, 0x54); s32 unk54; };
s32 func_0027FFAC(S27FFAC *self) {
    return self->unk54;
}

struct S27FFB4 { PAD(0, 0x58); s32 unk58; };
s32 func_0027FFB4(S27FFB4 *self) {
    return self->unk58;
}

struct S28005C_4 : Virtuals<void, 4> { virtual s32 v5(); };
struct S28005C { PAD(0, 4); S28005C_4 *unk4; PAD(8, 0xC); void *unkC; };
S28005C *func_0028005C(S28005C *self, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    func_00259BF4(self, arg1, arg2, arg3, arg4, 1, func_0024D3DC(D_00673190, D_00627B54));
    self->unkC = D_00697540;
    if (!func_0032AE8C()) {
        if (!self->unk4->v5()) {
            func_0027FFBC(self);
        }
    }
    return self;
}

struct S280128 { PAD(0, 0xC); void *unkC; };
void func_00280128(S280128 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00697540;
        func_00259CB8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S280184 { PAD(0, 0x50); void *unk50; s32 unk54; };
s32 func_00280184(S280184 *self, void *arg1, void *arg2, f32 f0) {
    s32 result;
    if (!self->unk54) {
        result = func_00262B7C(self, arg1, arg2, f0);
    } else {
        func_00262E20(self, arg1, self->unk50);
        result = 1;
    }
    return result;
}

s32 func_0028025C(s32 arg0, s32 arg1) {
    return D_0065FFDC[arg1];
}

void func_00280274(void) {
    func_0033FE08(D_00627B60);
}

struct S280294_50 { PAD(0, 0x100); s32 unk100; };
struct S280294_0 { PAD(0, 0x100); s32 unk100; };
struct S280294 { S280294_0 *unk0; PAD(4, 0x50); S280294_50 *unk50; };
s32 func_00280294(S280294 *self, s32 arg1) {
    if (arg1) {
        return self->unk50->unk100;
    }
    return self->unk0->unk100;
}

void func_002802B4(void) {
    D_0065FFD8 = 32.0f;
}

struct S2805F0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002805F0(S2805F0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0028060C(void) {
    return 0;
}

s32 func_00280614(void) {
    return 1;
}

void func_0028061C(void) {}

void func_00280624(void) {}

void func_0028062C(void) {}

void func_00280634(void) {}

s32 func_0028063C(void) {
    return 1;
}

void func_00280644(void) {}

struct S28064C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0028064C(S28064C *self) {
    return self->unk2C & 1;
}

s32 func_00280658(void) {
    return 0;
}

void func_00280660(void) {}

s32 func_00280668(void) {
    return 0;
}

s32 func_00280670(void) {
    return 0;
}

s32 func_00280678(void) {
    return 0;
}

s32 func_00280680(void) {
    return 0;
}

void func_00280688(void) {}

struct S280690 { PAD(0, 0x2D); s8 unk2D; };
void func_00280690(S280690 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2806EC { PAD(0, 0x3C); s32 unk3C; };
void *func_002806EC(S2806EC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S28070C_data { PAD(0, 0x14); };
struct S28070C : Virtuals<S28070C_data, 51> { virtual void v52(); };
void func_0028070C(S28070C *self) {
    self->v52();
}

struct S280738_data { PAD(0, 0x14); };
struct S280738 : Virtuals<S280738_data, 55> { virtual void v56(s32, s32); };
void func_00280738(S280738 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S280768_data { PAD(0, 0x14); };
struct S280768 : Virtuals<S280768_data, 62> { virtual void v63(s32); };
void func_00280768(S280768 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00280794(void) {
    return 0;
}

f32 func_0028079C(void) {
    return 1.0f;
}

s32 func_002807A8(void) {
    return 0;
}

s32 func_002807B0(void) {
    return 1;
}

s32 func_002807B8(void) {
    return 0;
}

f32 func_002807C0(void) {
    return 0.0f;
}

void func_002807C8(void) {}

s32 func_002807D0(void) {
    return -1;
}

struct S2807D8 { PAD(0, 0x20); f32 unk20; };
s32 func_002807D8(S2807D8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002807F8(void) {
    return 0.0f;
}

void func_00280800(void) {}

s32 func_00280808(void) {
    return 0;
}

void func_00280810(void) {}

struct S2808DC { PAD(0, 0x2C); s8 unk2C; };
void func_002808DC(S2808DC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2808EC { PAD(0, 0x2C); s8 unk2C; };
void func_002808EC(S2808EC *self) {
    self->unk2C = self->unk2C & -2;
}

struct S280900_54_data { PAD(0, 0x14); };
struct S280900_54 : Virtuals<S280900_54_data, 53> { virtual s32 v54(); };
struct S280900 { PAD(0, 0x54); S280900_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00280900(S280900 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S280940 { PAD(0, 0x58); s32 unk58; };
void func_00280940(S280940 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S280948 { PAD(0, 0x86); s8 unk86; };
void func_00280948(S280948 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S280950 { PAD(0, 0x54); s32 unk54; };
s32 func_00280950(S280950 *self) {
    return self->unk54;
}

struct S280958 { PAD(0, 0x54); s32 unk54; };
s32 func_00280958(S280958 *self) {
    return self->unk54;
}

s32 func_00280960(void) {
    return 1;
}

s32 func_00280968(void) {
    return 0;
}

void func_00280970(void) {}

s32 func_00280978(void) {
    return 1;
}

s32 func_00280980(void) {
    return 0;
}

void func_00280988(void) {}

s32 func_00280990(void) {
    return 0;
}

void func_00280998(void) {}

s32 func_002809A0(void) {
    return 0;
}

s32 func_002809A8(void) {
    return 0;
}

void func_002809B0(void) {}

s32 func_002809B8(void) {
    return 1;
}

s32 func_002809C0(void) {
    return 0;
}

s32 func_002809C8(void) {
    return 0;
}

s32 func_002809D0(void) {
    return 0;
}

s32 func_002809D8(void) {
    return 0;
}

s32 func_002809E0(void) {
    return 0;
}

s32 func_002809E8(void) {
    return 0;
}

s32 func_002809F0(void) {
    return 0;
}

s32 func_002809F8(void) {
    return 0;
}

s32 func_00280A00(void) {
    return 0;
}

s32 func_00280A08(void) {
    return 0;
}

s32 func_00280A10(void) {
    return 0;
}

s32 func_00280A18(void) {
    return 0;
}

s32 func_00280A20(void) {
    return 0;
}

void func_00280A28(void) {}

s32 func_00280A30(void) {
    return 0;
}

void func_00280A38(void) {}

void func_00280A40(void) {}

s32 func_00280A48(void) {
    return 0;
}

void func_00280A50(void) {}

void func_00280A58(void) {}

s32 func_00280A60(void) {
    return 0;
}

void func_00280A68(void) {}

struct S280A70_data { PAD(0, 0xC); };
struct S280A70 : Virtuals<S280A70_data, 55> { virtual void v56(s32); };
void func_00280A70(S280A70 *self, s32 arg1) {
    self->v56(arg1);
}

f32 func_00280A9C(void) {
    return 0.0f;
}

void func_00280AA4(void) {}

void func_00280E5C(void) {}

s32 func_00280E64(void) {
    return 0;
}

struct S280E6C { PAD(0, 0xB0); s32 unkB0; };
s32 func_00280E6C(S280E6C *self) {
    return self->unkB0;
}

struct S280E74_A0 { PAD(0, 0x168); f32 unk168; };
struct S280E74 { PAD(0, 0xA0); S280E74_A0 *unkA0; };
f32 func_00280E74(S280E74 *self) {
    return self->unkA0->unk168;
}

struct S280E80 { PAD(0, 0x38); void *unk38; };
void func_00280E80(S280E80 *self) {
    func_00469614(self->unk38);
}

void func_00280E9C(void) {}

void func_00280EA4(void) {}

s32 func_00280EAC(void) {
    return 1;
}

struct S280EB4 { PAD(0, 0x1C); s32 unk1C; };
s32 func_00280EB4(S280EB4 *self) {
    return self->unk1C;
}

struct S280EBC { PAD(0, 0x1C); s32 unk1C; };
s32 func_00280EBC(S280EBC *self) {
    return self->unk1C;
}

struct S280EC4 { PAD(0, 0x1C); s32 unk1C; };
bool func_00280EC4(S280EC4 *self) {
    return 0 < self->unk1C;
}

struct S280ED0_10_data { PAD(0, 0x14); };
struct S280ED0_10 : Virtuals<S280ED0_10_data, 283> { virtual s32 v284(s32); };
struct S280ED0_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S280ED0 { S280ED0_0 *unk0; PAD(4, 0x10); S280ED0_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_00280ED0(S280ED0 *self, s32 arg1) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg1) {
        self->unk1C = self->unk1C + arg1;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

struct S280F84_10_data { PAD(0, 0x14); };
struct S280F84_10 : Virtuals<S280F84_10_data, 283> { virtual s32 v284(s32); };
struct S280F84_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S280F84 { S280F84_0 *unk0; PAD(4, 0x10); S280F84_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_00280F84(S280F84 *self, s32 arg1, s32 arg2) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg2) {
        self->unk1C = arg2;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

s32 func_0028108C(void) {
    return 1;
}

s32 func_00281094(void) {
    return 0;
}

s32 func_0028109C(void) {
    return 1;
}

s32 func_002810A4(void) {
    return 0;
}

s32 func_002810AC(void) {
    return 0;
}

struct S2810B4 { PAD(0, 0x18); s8 unk18; };
void func_002810B4(S2810B4 *self, u8 arg1) {
    self->unk18 = arg1;
}

struct S2810C0 { PAD(0, 0x18); u8 unk18; };
u8 func_002810C0(S2810C0 *self) {
    return self->unk18;
}

struct S2810C8 { PAD(0, 0x20); f32 unk20; };
f32 func_002810C8(S2810C8 *self) {
    return self->unk20;
}

struct S2811D8_arg1 { PAD(0, 0x30); s32 unk30; };
struct S2811D8_24 { PAD(0, 0x28); s32 unk28; };
struct S2811D8 { PAD(0, 0x24); S2811D8_24 *unk24; };
s32 func_002811D8(S2811D8 *self, S2811D8_arg1 *arg1) {
    s32 result;
    if (func_003EB7C0(arg1)->unk0 == D_006EABFC) {
        if (arg1->unk30 == 9) {
            self->unk24->unk28 = 1;
            func_00066EFC();
        } else {
            if (arg1->unk30 == 10) {
                self->unk24->unk28 = 2;
                func_00066F20();
            }
        }
        result = 1;
    } else {
        result = func_0045DC48((char *)self + 0xC, arg1);
    }
    return result;
}

s32 func_00281590(void) {
    return 5;
}

s32 func_00281598(void) {
    return 1;
}

f32 func_002816EC(void) {
    return D_0065FFF4;
}

s32 func_00282454(void) {
    return 0;
}

s32 func_0028245C(void) {
    return 1;
}

struct S28268C_10 { PAD(0, 8); u8 unk8; };
struct S28268C { PAD(0, 0x10); S28268C_10 *unk10; PAD(0x14, 0x20); f32 unk20; };
s32 func_0028268C(S28268C *self, f32 f0) {
    S28268C_10 *value = self->unk10;
    self->unk20 = self->unk20 + f0;
    if (value->unk8) {
        func_001614D0(D_006738DC, 0, 0.5f);
    }
    return 0;
}

f32 func_00282754(void) {
    return D_0065FFF0;
}

s32 func_00282760(void) {
    return 0;
}

struct S5CDDA4 { PAD(0, 8); void *unk8; PAD(0xC, 0x20); void *unk20; };
void func_005CDDA4(S5CDDA4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00697D68;
        self->unk20 = D_00697D98;
        func_0045DBB4((char *)self + 0xC, 0);
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00604D98(s32 arg0) {
    return D_00627D78;
}

char *func_00604DA4(s32 arg0) {
    return D_00627DA0;
}

char *func_00604DB0(s32 arg0) {
    return D_00627DCC;
}

char *func_00604DBC(s32 arg0) {
    return D_00627DF8;
}

char *func_00604DC8(s32 arg0) {
    return D_00627E1C;
}

}
