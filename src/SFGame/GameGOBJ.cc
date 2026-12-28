/* SFGame/GameGOBJ.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_0060AECC[];
extern char D_0060AED8[];
extern s32 D_00661AF0;
extern void *D_00673188;
extern char D_00679018[];
extern char D_00679348[];
extern char D_00679938[];
extern char D_00679C30[];
extern char D_00679F30[];
extern char D_0067A520[];
extern char D_0067A800[];
extern char D_006A209C[];
extern char D_006A66A8[];
extern char D_006C2F38[];
extern char D_006C2F60[];
extern char D_006EA360[];
extern char D_006EC27C[];
extern char D_006EEF60[];
extern s32 D_006EEF64;
struct S57164;
struct S57164_arg3;
struct S57164_arg4;
S57164 *func_00057164(S57164 *self, s32 arg1, s32 arg2, S57164_arg3 *arg3, S57164_arg4 *arg4);
void func_00057980(void *, s32);
void func_00057EA0(void *, s32);
struct S580C0;
void func_000580C0(S580C0 *self);
struct S5811C;
void func_0005811C(S5811C *self);
struct S58180;
void func_00058180(S58180 *self);
struct S581DC;
void func_000581DC(S581DC *self);
void func_00058438(void *, void *, s32);
void func_000585DC(void *, s32);
struct S58880;
void func_00058880(S58880 *self, f32 f0);
void func_00058920(void *self, void *arg1);
void func_0005893C(void *);
void func_000594E4(void *, s32, void *, void *, s32);
void func_0005A064(void *);
void func_0005AC3C(void *);
struct S5B330;
S5B330 *func_0005B330(S5B330 *self);
void func_0005D2B8(void *, s32);
void func_0007B83C(void *, s32);
void func_001A5D84(void *, f32);
void func_001FC6B8(void *);
void func_001FC71C(void *, s32);
s32 func_001FC7AC(void *, s32);
void func_00228FA0(void *, void *);
void func_00341774(void *, s32);
void func_00341BC4(void *);
void func_00341C14(void *);
void func_00342EA0(void *);
void func_00342EE4(void *);
void func_00343ED0(void *, void *);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
s32 func_003EB414(s32);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_004AAFD4(void *, s32, s32, void *);

struct S57108 { PAD(0, 0x28); void *unk28; };
void func_00057108(S57108 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S57164 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
struct S57164_arg3 { s32 unk0; };
struct S57164_arg4 { s32 unk0; };
S57164 *func_00057164(S57164 *self, s32 arg1, s32 arg2, S57164_arg3 *arg3, S57164_arg4 *arg4) {
    func_003EB70C(self, D_006EC27C);
    self->unk28 = D_00679018;
    self->unk2C = arg1;
    self->unk30 = arg2;
    s32 value = -1;
    if (arg3) {
        value = arg3->unk0;
    }
    self->unk38 = value;
    s32 value2 = -1;
    if (arg4) {
        value2 = arg4->unk0;
    }
    self->unk34 = value2;
    return self;
}

struct S572A0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000572A0(S572A0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000572BC(void) {
    return 1;
}

void func_000572C4(void) {}

void func_000572CC(void) {}

s32 func_000572D4(void) {
    return 1;
}

void func_000572DC(void) {}

s32 func_000572E4(void) {
    return 0;
}

s32 func_000572EC(void) {
    return 0;
}

struct S572F4 { PAD(0, 0x2C); s8 unk2C; };
void func_000572F4(S572F4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S57304 { PAD(0, 0x2C); s8 unk2C; };
void func_00057304(S57304 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S57318 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00057318(S57318 *self) {
    return self->unk2C & 1;
}

s32 func_00057324(void) {
    return 0;
}

void func_0005732C(void) {}

s32 func_00057334(void) {
    return 0;
}

s32 func_0005733C(void) {
    return 0;
}

s32 func_00057344(void) {
    return 0;
}

s32 func_0005734C(void) {
    return 0;
}

s32 func_00057354(void) {
    return 0;
}

s32 func_0005735C(void) {
    return 0;
}

s32 func_00057364(void) {
    return 0;
}

void func_0005736C(void) {}

struct S57374 { PAD(0, 0x2D); s8 unk2D; };
void func_00057374(S57374 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S573D0 { PAD(0, 0x3C); s32 unk3C; };
void *func_000573D0(S573D0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S573F0_data { PAD(0, 0x14); };
struct S573F0 : Virtuals<S573F0_data, 51> { virtual void v52(); };
void func_000573F0(S573F0 *self) {
    self->v52();
}

s32 func_0005741C(void) {
    return 0;
}

struct S57424_data { PAD(0, 0x14); };
struct S57424 : Virtuals<S57424_data, 55> { virtual void v56(s32, s32); };
void func_00057424(S57424 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S57454_data { PAD(0, 0x14); };
struct S57454 : Virtuals<S57454_data, 62> { virtual void v63(s32); };
void func_00057454(S57454 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00057480(void) {
    return 0;
}

s32 func_00057488(void) {
    return 0;
}

f32 func_00057490(void) {
    return 1.0f;
}

s32 func_0005749C(void) {
    return 0;
}

s32 func_000574A4(void) {
    return 1;
}

s32 func_000574AC(void) {
    return 0;
}

f32 func_000574B4(void) {
    return 0.0f;
}

void func_000574BC(void) {}

s32 func_000574C4(void) {
    return -1;
}

s32 func_000574CC(void) {
    return 1;
}

struct S574D4 { PAD(0, 0x20); f32 unk20; };
s32 func_000574D4(S574D4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000574F4(void) {
    return 0.0f;
}

void func_000574FC(void) {}

void func_00057504(void) {}

void func_0005750C(void) {}

void func_00057514(void) {}

s32 func_0005751C(void) {
    return 0;
}

void func_00057524(void) {}

void func_0005752C(void) {}

char *func_00057534(void) {
    return D_0060AECC;
}

char *func_00057540(void) {
    return D_0060AED8;
}

struct S57610 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
struct S57610_arg2 { s32 unk0; };
struct S57610_arg3 { s32 unk0; };
struct S57610_arg4 { s32 unk0; };
S57610 *func_00057610(S57610 *self, s32 arg1, S57610_arg2 *arg2, S57610_arg3 *arg3, S57610_arg4 *arg4) {
    func_003EB70C(self, D_006EC27C);
    self->unk28 = D_00679018;
    self->unk2C = arg1;
    self->unk30 = arg2->unk0;
    s32 value = -1;
    if (arg3) {
        value = arg3->unk0;
    }
    self->unk38 = value;
    s32 value2 = -1;
    if (arg4) {
        value2 = arg4->unk0;
    }
    self->unk34 = value2;
    return self;
}

struct S576A8 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
void func_000576A8(S576A8 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

s32 func_00057BF0(void) {
    return D_006EEF64;
}

struct S580C0_54_data { PAD(0, 0x14); };
struct S580C0_54 : Virtuals<S580C0_54_data, 23> { virtual void v24(); };
struct S580C0 { PAD(0, 0x54); S580C0_54 *unk54; };
void func_000580C0(S580C0 *self) {
    if (self->unk54) {
        self->unk54->v24();
    }
    func_00341C14(self);
    func_00228FA0(D_00673188, self);
}

struct S5811C_54_data { PAD(0, 0x14); };
struct S5811C_54 : Virtuals<S5811C_54_data, 22> { virtual void v23(); };
struct S5811C_data { PAD(0, 0x14); };
struct S5811C_table : Virtuals<S5811C_data, 56> { virtual void v57(); };
struct S5811C : S5811C_table { PAD(0x18, 0x54); S5811C_54 *unk54; };
void func_0005811C(S5811C *self) {
    if (self->unk54) {
        self->unk54->v23();
    }
    func_00341BC4(self);
    self->v57();
}

struct S58180_54_data { PAD(0, 0x14); };
struct S58180_54 : Virtuals<S58180_54_data, 23> { virtual void v24(); };
struct S58180 { PAD(0, 0x54); S58180_54 *unk54; };
void func_00058180(S58180 *self) {
    if (self->unk54) {
        self->unk54->v24();
    }
    func_00342EE4(self);
    func_00228FA0(D_00673188, self);
}

struct S581DC_54_data { PAD(0, 0x14); };
struct S581DC_54 : Virtuals<S581DC_54_data, 22> { virtual void v23(); };
struct S581DC { PAD(0, 0x54); S581DC_54 *unk54; };
void func_000581DC(S581DC *self) {
    if (self->unk54) {
        self->unk54->v23();
    }
    func_00342EA0(self);
}

struct S58228 { PAD(0, 0x2C); s8 unk2C; };
void func_00058228(S58228 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S58238 { PAD(0, 0x2C); s8 unk2C; };
void func_00058238(S58238 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S58880_54_data { PAD(0, 0x14); };
struct S58880_54 : Virtuals<S58880_54_data, 15> { virtual void v16(f32); };
struct S58880 { PAD(0, 0x54); S58880_54 *unk54; };
void func_00058880(S58880 *self, f32 f0) {
    func_001A5D84(self, f0);
    if (self->unk54) {
        self->unk54->v16(f0);
    }
}

struct S588D8_data { PAD(0, 0x14); };
struct S588D8_table : Virtuals<S588D8_data, 15> { virtual void v16(); };
struct S588D8 : S588D8_table { PAD(0x18, 0x2C); s32 unk2C; };
void func_000588D8(S588D8 *self) {
    if (!equal(self->unk2C & 7, 3)) {
        self->v16();
    }
}

void func_00058920(void *self, void *arg1) {
    func_00343ED0(self, arg1);
}

struct S58B88_54_50 { PAD(0, 0x10); s32 unk10; };
struct S58B88_54_data { PAD(0, 0x14); };
struct S58B88_54_table : Virtuals<S58B88_54_data, 35> { virtual s32 v36(); };
struct S58B88_54 : S58B88_54_table { PAD(0x18, 0x50); S58B88_54_50 *unk50; };
struct S58B88 { PAD(0, 0x54); S58B88_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00058B88(S58B88 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S58BE0_54_data { PAD(0, 0x14); };
struct S58BE0_54 : Virtuals<S58BE0_54_data, 53> { virtual s32 v54(); };
struct S58BE0 { PAD(0, 0x54); S58BE0_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00058BE0(S58BE0 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S58C20_data { PAD(0, 0x14); };
struct S58C20 : Virtuals<S58C20_data, 78> { virtual s32 v79(); };
bool func_00058C20(S58C20 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S58C5C { PAD(0, 0x58); s32 unk58; };
void func_00058C5C(S58C5C *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S58DCC { PAD(0, 0x86); s8 unk86; };
s8 func_00058DCC(S58DCC *self) {
    return self->unk86;
}

struct S58DD4 { PAD(0, 0x86); s8 unk86; };
void func_00058DD4(S58DD4 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S58DDC { PAD(0, 0x54); s32 unk54; };
s32 func_00058DDC(S58DDC *self) {
    return self->unk54;
}

struct S58DE4 { PAD(0, 0x54); s32 unk54; };
s32 func_00058DE4(S58DE4 *self) {
    return self->unk54;
}

s32 func_00058DEC(void) {
    return 1;
}

struct S5920C_arg1 { s32 unk0; s32 unk4; s32 unk8; f32 unkC; f32 unk10; f32 unk14; };
struct S5920C_C_4 { s32 unk0; };
struct S5920C_C { s32 unk0; S5920C_C_4 unk4; };
struct S5920C { PAD(0, 0xC); S5920C_C *unkC; };
void func_0005920C(S5920C *self, S5920C_arg1 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S5920C_C_4 *value = &self->unkC->unk4;
    self->unkC = (S5920C_C *)value;
    arg1->unk4 = value->unk0;
    S5920C_C_4 *value2 = &self->unkC->unk4;
    self->unkC = (S5920C_C *)value2;
    arg1->unk8 = value2->unk0;
    S5920C_C_4 *value3 = &self->unkC->unk4;
    self->unkC = (S5920C_C *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    S5920C_C_4 *value4 = &self->unkC->unk4;
    self->unkC = (S5920C_C *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    S5920C_C_4 *value5 = &self->unkC->unk4;
    self->unkC = (S5920C_C *)value5;
    arg1->unk14 = *(f32 *)&value5->unk0;
    self->unkC = (S5920C_C *)((char *)self->unkC + 4);
}

s32 func_000592C0(void *self) {
    if (func_001FC7AC(self, -0x1124542)) {
        func_001FC71C(self, 4);
        return 1;
    }
    return 0;
}

struct S59E58 { PAD(0, 0x14); void *unk14; };
void func_00059E58(S59E58 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00679348;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0005A040(void) {}

void func_0005A048(void *self) {
    func_0005893C(self);
}

struct S5A2B4_local { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x38); };
struct S5A2B4 { PAD(0, 0xBC); s8 unkBC; };
void func_0005A2B4(S5A2B4 *self, s32 arg1) {
    S5A2B4_local local;
    self->unkBC = 0;
    func_003EB70C(&local, D_006EEF60);
    local.unk28 = D_006C2F38;
    local.unk2C = 1;
    local.unk30 = arg1;
    ((void (*)(void *, void *, s32))D_00661AF0)(&local, self, 0);
    local.unk28 = D_006C2F38;
    func_003EB77C(&local, 0);
}

void func_0005A540(s32 self) {
    func_000580C0((S580C0 *)self);
}

void func_0005A55C(s32 self) {
    func_0005811C((S5811C *)self);
}

void func_0005A578(s32 self) {
    func_00058180((S58180 *)self);
}

void func_0005A594(s32 self) {
    func_000581DC((S581DC *)self);
}

void func_0005ADBC(void *self) {
    func_0005AC3C(self);
}

struct S5AF40_arg1 { s32 unk0; s32 unk4; };
struct S5AF40_B0 { s32 unk0; s32 unk4; };
struct S5AF40 { PAD(0, 0xB0); S5AF40_B0 *unkB0; };
void func_0005AF40(S5AF40 *self, S5AF40_arg1 *arg1) {
    if (self->unkB0 && arg1) {
        arg1->unk4 = self->unkB0->unk4;
        arg1->unk0 = self->unkB0->unk0;
        func_0005A064(self);
    }
    self->unkB0 = (S5AF40_B0 *)arg1;
}

struct S5B330 { s32 unk0; s32 unk4; };
S5B330 *func_0005B330(S5B330 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S5B340 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x8C);
    s32 unk8C;
    s16 unk90;
    s16 unk92;
    PAD(0x94, 0x9C);
    s8 unk9C;
    PAD(0x9D, 0xB0);
    s32 unkB0;
    s8 unkB4;
    PAD(0xB5, 0xB8);
    f32 unkB8;
    f32 unkBC;
    f32 unkC0;
};
S5B340 *func_0005B340(S5B340 *self, s32 arg1, void *arg2, void *arg3) {
    func_000594E4(self, arg1, arg2, arg3, 1);
    self->unk14 = D_00679938;
    self->unk90 = 0;
    self->unk92 = 0;
    self->unk8C = 0;
    func_004AAFD4((char *)self + 160, 2, 8, (void *)func_0005B330);
    self->unkB0 = 0;
    self->unk9C = 0;
    self->unkB4 = 1;
    self->unkBC = 20.0f;
    self->unkB8 = -1.0f;
    self->unkC0 = 0.0f;
    return self;
}

struct S5B4E0 { PAD(0, 0x94); s32 unk94; };
s32 func_0005B4E0(S5B4E0 *self) {
    return self->unk94;
}

void func_0005BAB0(void *self, void *arg1) {
    func_00058920(self, arg1);
}

struct S5BACC { PAD(0, 0x98); f32 unk98; f32 unk9C; f32 unkA0; s32 unkA4; };
void func_0005BACC(S5BACC *self, s32 arg1, f32 f0, f32 f1, f32 f2) {
    self->unk98 = f0;
    self->unk9C = f1;
    self->unkA0 = f2;
    self->unkA4 = arg1;
}

struct S5BB14 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x8C); u8 unk8C; };
s32 func_0005BB14(S5BB14 *self, void *arg1) {
    func_00058438(self, arg1, 0);
    func_003EB180(arg1, self->unk8C & 0xFF);
    func_003EB180(arg1, self->unk2C & 1 & 0xFF);
    return 1;
}

struct S5BBCC {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x8C);
    s32 unk8C;
    s16 unk90;
    s16 unk92;
    PAD(0x94, 0x9C);
    s8 unk9C;
    PAD(0x9D, 0xA0);
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    f32 unkAC;
    s8 unkB0;
};
struct S5BBCC_arg2_C { u8 unk0; };
struct S5BBCC_arg2 { PAD(0, 0xC); S5BBCC_arg2_C *unkC; };
S5BBCC *func_0005BBCC(S5BBCC *self, s32 arg1, S5BBCC_arg2 *arg2, void *arg3) {
    func_000594E4(self, arg1, arg2, arg3, 1);
    self->unk14 = D_00679F30;
    self->unk90 = 0;
    self->unk92 = 0;
    self->unk8C = 0;
    self->unkA0 = 0;
    self->unkA4 = 0;
    self->unkA8 = 0;
    self->unkAC = 0.0f;
    self->unkB0 = 0;
    self->unk9C = arg2->unkC->unk0;
    arg2->unkC = (S5BBCC_arg2_C *)((char *)arg2->unkC + 1);
    func_001FC6B8(arg2);
    return self;
}

struct S5C0E4_A8_data { PAD(0, 0x10); };
struct S5C0E4_A8_table : Virtuals<S5C0E4_A8_data, 1> { virtual void v2(f32); };
struct S5C0E4_A8 : S5C0E4_A8_table { s32 unk14; };
struct S5C0E4 { PAD(0, 0xA8); S5C0E4_A8 *unkA8; };
void func_0005C0E4(S5C0E4 *self, f32 f0) {
    if (self->unkA8) {
        if (!equal(self->unkA8->unk14, 3)) {
            self->unkA8->v2(f0);
        }
    }
    func_00058880((S58880 *)self, f0);
}

struct S5C158 { PAD(0, 0xA8); s32 unkA8; PAD(0xAC, 0xB0); u8 unkB0; };
s32 func_0005C158(S5C158 *self, void *arg1, u8 arg2) {
    func_00058438(self, arg1, arg2);
    self->unkB0 = self->unkA8 != 0;
    func_003EB180(arg1, self->unkB0 & 0xFF);
    return 1;
}

struct S5C1AC { PAD(0, 0xA0); s32 unkA0; s32 unkA4; s32 unkA8; f32 unkAC; };
void func_0005C1AC(S5C1AC *self) {
    s32 value = 0;
    if (self->unkA8) {
        value = 2;
    }
    self->unkA0 = value;
    self->unkA4 = 0;
    self->unkAC = 0.0f;
}

struct S5C3A8 { PAD(0, 0x94); s32 unk94; };
s32 func_0005C3A8(S5C3A8 *self) {
    return self->unk94;
}

struct S5C994 { PAD(0, 0xAC); s32 unkAC; PAD(0xB0, 0xB4); u8 unkB4; };
s32 func_0005C994(S5C994 *self, void *arg1, u8 arg2) {
    func_00058438(self, arg1, arg2);
    self->unkB4 = self->unkAC != 0;
    func_003EB180(arg1, self->unkB4 & 0xFF);
    return 1;
}

struct S5CCB8 { PAD(0, 0x94); s32 unk94; };
s32 func_0005CCB8(S5CCB8 *self) {
    return self->unk94;
}

struct S5D1A8 { PAD(0, 0x14); void *unk14; };
void func_0005D1A8(S5D1A8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067A520;
        func_0007B83C((char *)self + 80, 2);
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0005D210(void) {}

void func_0005D218(void) {}

void func_0005D2B0(void) {}

struct S5D4F0 { PAD(0, 0x2F1); u8 unk2F1; };
void func_0005D4F0(S5D4F0 *self) {
    if (self->unk2F1) {
        func_0005D2B8(self, 0);
    }
    func_00341BC4(self);
}

s32 func_0005D52C(s32 arg0) {
    return arg0 + 0x68;
}

struct S5D740 { PAD(0, 0x8C); u8 unk8C; };
s32 func_0005D740(S5D740 *self, void *arg1) {
    func_00058438(self, arg1, 0);
    func_003EB180(arg1, self->unk8C & 0xFF);
    return 1;
}

struct S5D788 { PAD(0, 0x8C); s8 unk8C; };
void func_0005D788(S5D788 *self, s32 arg1) {
    func_000585DC(self, arg1);
    self->unk8C = func_003EB414(arg1);
}

struct S5D7C4 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x8C); f32 unk8C; s32 unk90; };
struct S5D7C4_arg2_C_4 { s32 unk0; };
struct S5D7C4_arg2_C { f32 unk0; S5D7C4_arg2_C_4 unk4; };
struct S5D7C4_arg2 { PAD(0, 0xC); S5D7C4_arg2_C *unkC; };
S5D7C4 *func_0005D7C4(S5D7C4 *self, s32 arg1, S5D7C4_arg2 *arg2, void *arg3) {
    func_000594E4(self, arg1, arg2, arg3, 1);
    self->unk14 = D_006C2F60;
    self->unk8C = arg2->unkC->unk0;
    S5D7C4_arg2_C_4 *value = &arg2->unkC->unk4;
    arg2->unkC = (S5D7C4_arg2_C *)value;
    self->unk90 = value->unk0;
    arg2->unkC = (S5D7C4_arg2_C *)((char *)arg2->unkC + 4);
    return self;
}

struct S5D834_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
void func_0005D834(s32 arg0) {
    S5D834_local local;
    (void)func_00057164((S57164 *)&local, 0, 0, 0, 0);
    func_003F96C8(&local);
    func_00057980(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5BEAD0 { PAD(0, 0x28); void *unk28; };
void func_005BEAD0(S5BEAD0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C2F38;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BEB2C { PAD(0, 0x14); void *unk14; };
void func_005BEB2C(S5BEB2C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00679C30;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BEB88 { PAD(0, 0x28); void *unk28; };
void func_005BEB88(S5BEB88 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BEBE4 { PAD(0, 0x14); void *unk14; };
void func_005BEBE4(S5BEBE4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067A800;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BEC40 { PAD(0, 0x14); void *unk14; };
void func_005BEC40(S5BEC40 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C2F60;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
