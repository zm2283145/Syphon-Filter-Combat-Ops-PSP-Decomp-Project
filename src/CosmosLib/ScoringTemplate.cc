/* CosmosLib/ScoringTemplate.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R346A24 { PAD(0, 0xA4); s32 unkA4; };
struct P672E68 { PAD(0, 0x88); void *unk88; };

extern char D_0062AA34[];
extern char D_0062AA40[];
extern char D_0062AA4C[];
extern char D_0062AA58[];
extern char D_0062AA64[];
extern char D_0062AA6C[];
extern char D_0062AB10[];
extern char D_0062AF50[];
extern char D_0062AF60[];
extern P672E68 *D_00672E68;
extern char D_0069BECC[];
extern char D_0069E75C[];
extern char D_0069EA6C[];
extern char D_0069EB9C[];
extern char D_006E4AF0[];
extern char D_006EA360[];
void func_00044B60(void *, void *);
void func_000554C4(void);
void func_00057EA0(void *, s32);
void func_000580C0(void *);
void func_0005811C(void *);
void func_0005824C(void *, s32);
void func_00058340(void *, s32);
void func_000594E4(void *, s32, void *, void *, s32);
void func_00095C34(void *);
void func_00112A50(void *, s32, s32, s32, s32);
void *func_002B1E68(s32);
void func_002C9C68(void *, s32);
void func_002C9FFC(void *, s32);
void func_002CA260(void *, void *, s32);
s32 func_003292C4(void *, void *);
R346A24 *func_00346A24(void);
void func_00353828(void *, void *, s32);
s32 func_0035435C(void *, void *);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_003EAF08(void *);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
s32 func_004A9C3C(void *, void *, void *);

s32 func_002C8BB8(void *self, void *arg1) {
    return func_003292C4(self, arg1);
}

struct S2C8EC0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002C8EC0(S2C8EC0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002C8EDC(void) {
    return 1;
}

s32 func_002C8EE4(void) {
    return 1;
}

void func_002C8EEC(void) {}

struct S2C8EF4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002C8EF4(S2C8EF4 *self) {
    return self->unk2C & 1;
}

s32 func_002C8F00(void) {
    return 0;
}

void func_002C8F08(void) {}

s32 func_002C8F10(void) {
    return 0;
}

s32 func_002C8F18(void) {
    return 0;
}

s32 func_002C8F20(void) {
    return 0;
}

s32 func_002C8F28(void) {
    return 0;
}

s32 func_002C8F30(void) {
    return 0;
}

void func_002C8F38(void) {}

struct S2C8F40 { PAD(0, 0x2D); s8 unk2D; };
void func_002C8F40(S2C8F40 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2C8F9C { PAD(0, 0x3C); s32 unk3C; };
void *func_002C8F9C(S2C8F9C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2C8FBC_data { PAD(0, 0x14); };
struct S2C8FBC : Virtuals<S2C8FBC_data, 51> { virtual void v52(); };
void func_002C8FBC(S2C8FBC *self) {
    self->v52();
}

struct S2C8FE8_data { PAD(0, 0x14); };
struct S2C8FE8 : Virtuals<S2C8FE8_data, 55> { virtual void v56(s32, s32); };
void func_002C8FE8(S2C8FE8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2C9018_data { PAD(0, 0x14); };
struct S2C9018 : Virtuals<S2C9018_data, 62> { virtual void v63(s32); };
void func_002C9018(S2C9018 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002C9044(void) {
    return 0;
}

f32 func_002C904C(void) {
    return 1.0f;
}

s32 func_002C9058(void) {
    return 0;
}

s32 func_002C9060(void) {
    return 1;
}

s32 func_002C9068(void) {
    return 0;
}

f32 func_002C9070(void) {
    return 0.0f;
}

void func_002C9078(void) {}

s32 func_002C9080(void) {
    return -1;
}

struct S2C9088 { PAD(0, 0x20); f32 unk20; };
s32 func_002C9088(S2C9088 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002C90A8(void) {
    return 0.0f;
}

void func_002C90B0(void) {}

s32 func_002C90B8(void) {
    return 0;
}

void func_002C90C0(void) {}

struct S2C90C8 { PAD(0, 0x2C); s8 unk2C; };
void func_002C90C8(S2C90C8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2C90D8 { PAD(0, 0x2C); s8 unk2C; };
void func_002C90D8(S2C90D8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2C90EC_54_50 { PAD(0, 0x10); s32 unk10; };
struct S2C90EC_54_data { PAD(0, 0x14); };
struct S2C90EC_54_table : Virtuals<S2C90EC_54_data, 35> { virtual s32 v36(); };
struct S2C90EC_54 : S2C90EC_54_table { PAD(0x18, 0x50); S2C90EC_54_50 *unk50; };
struct S2C90EC { PAD(0, 0x54); S2C90EC_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002C90EC(S2C90EC *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S2C9144_54_data { PAD(0, 0x14); };
struct S2C9144_54 : Virtuals<S2C9144_54_data, 53> { virtual s32 v54(); };
struct S2C9144 { PAD(0, 0x54); S2C9144_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002C9144(S2C9144 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2C9184_data { PAD(0, 0x14); };
struct S2C9184 : Virtuals<S2C9184_data, 78> { virtual s32 v79(); };
bool func_002C9184(S2C9184 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S2C91C0 { PAD(0, 0x58); s32 unk58; };
void func_002C91C0(S2C91C0 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2C91C8 { PAD(0, 0x86); s8 unk86; };
s8 func_002C91C8(S2C91C8 *self) {
    return self->unk86;
}

struct S2C91D0 { PAD(0, 0x86); s8 unk86; };
void func_002C91D0(S2C91D0 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2C91D8 { PAD(0, 0x54); s32 unk54; };
s32 func_002C91D8(S2C91D8 *self) {
    return self->unk54;
}

struct S2C91E0 { PAD(0, 0x54); s32 unk54; };
s32 func_002C91E0(S2C91E0 *self) {
    return self->unk54;
}

s32 func_002C91E8(void) {
    return 1;
}

struct S2C91F0 { PAD(0, 0x90); u8 unk90; };
u8 func_002C91F0(S2C91F0 *self) {
    return self->unk90;
}

struct S2C91F8 { PAD(0, 0x90); s8 unk90; };
void func_002C91F8(S2C91F8 *self) {
    self->unk90 = 1;
}

s32 func_002C9204(void) {
    return 0;
}

struct S2C9474_9C_data { PAD(0, 0x14); };
struct S2C9474_9C_table : Virtuals<S2C9474_9C_data, 24> { virtual void v25(s32); };
struct S2C9474_9C : S2C9474_9C_table { PAD(0x18, 0x2C); s8 unk2C; };
struct S2C9474_94_data { PAD(0, 0x14); };
struct S2C9474_94 : Virtuals<S2C9474_94_data, 24> { virtual void v25(s32); };
struct S2C9474 { PAD(0, 0x94); S2C9474_94 *unk94; PAD(0x98, 0x9C); S2C9474_9C *unk9C; };
void func_002C9474(S2C9474 *self) {
    func_00112A50(self->unk9C, 7, 2, -1, 1);
    self->unk9C->unk2C = self->unk9C->unk2C | 8;
    self->unk94->v25(-1);
    self->unk9C->v25(-1);
    func_0005824C(self, -1);
}

struct S2C9508_94_data { PAD(0, 0x14); };
struct S2C9508_94 : Virtuals<S2C9508_94_data, 25> { virtual void v26(s32); };
struct S2C9508_9C_data { PAD(0, 0x14); };
struct S2C9508_9C : Virtuals<S2C9508_9C_data, 25> { virtual void v26(s32); };
struct S2C9508 { PAD(0, 0x94); S2C9508_94 *unk94; PAD(0x98, 0x9C); S2C9508_9C *unk9C; };
void func_002C9508(S2C9508 *self) {
    self->unk94->v26(-1);
    self->unk9C->v26(-1);
    func_00058340(self, -1);
}

struct S2C9574_94_data { PAD(0, 0x14); };
struct S2C9574_94 : Virtuals<S2C9574_94_data, 22> { virtual void v23(); };
struct S2C9574_9C_data { PAD(0, 0x14); };
struct S2C9574_9C : Virtuals<S2C9574_9C_data, 22> { virtual void v23(); };
struct S2C9574 { PAD(0, 0x94); S2C9574_94 *unk94; PAD(0x98, 0x9C); S2C9574_9C *unk9C; };
void func_002C9574(S2C9574 *self) {
    self->unk94->v23();
    self->unk9C->v23();
    func_0005811C(self);
}

struct S2C95D4_94_data { PAD(0, 0x14); };
struct S2C95D4_94 : Virtuals<S2C95D4_94_data, 23> { virtual void v24(); };
struct S2C95D4_9C_data { PAD(0, 0x14); };
struct S2C95D4_9C : Virtuals<S2C95D4_9C_data, 23> { virtual void v24(); };
struct S2C95D4 { PAD(0, 0x94); S2C95D4_94 *unk94; PAD(0x98, 0x9C); S2C95D4_9C *unk9C; };
void func_002C95D4(S2C95D4 *self) {
    self->unk94->v24();
    self->unk9C->v24();
    func_000580C0(self);
}

struct S2C96A0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002C96A0(S2C96A0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002C96BC(void) {
    return 1;
}

s32 func_002C96C4(void) {
    return 1;
}

void func_002C96CC(void) {}

struct S2C96D4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002C96D4(S2C96D4 *self) {
    return self->unk2C & 1;
}

s32 func_002C96E0(void) {
    return 0;
}

void func_002C96E8(void) {}

s32 func_002C96F0(void) {
    return 0;
}

s32 func_002C96F8(void) {
    return 0;
}

s32 func_002C9700(void) {
    return 0;
}

s32 func_002C9708(void) {
    return 0;
}

s32 func_002C9710(void) {
    return 0;
}

void func_002C9718(void) {}

struct S2C9720 { PAD(0, 0x2D); s8 unk2D; };
void func_002C9720(S2C9720 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2C977C { PAD(0, 0x3C); s32 unk3C; };
void *func_002C977C(S2C977C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2C979C_data { PAD(0, 0x14); };
struct S2C979C : Virtuals<S2C979C_data, 51> { virtual void v52(); };
void func_002C979C(S2C979C *self) {
    self->v52();
}

struct S2C97C8_data { PAD(0, 0x14); };
struct S2C97C8 : Virtuals<S2C97C8_data, 55> { virtual void v56(s32, s32); };
void func_002C97C8(S2C97C8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2C97F8_data { PAD(0, 0x14); };
struct S2C97F8 : Virtuals<S2C97F8_data, 62> { virtual void v63(s32); };
void func_002C97F8(S2C97F8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002C9824(void) {
    return 0;
}

f32 func_002C982C(void) {
    return 1.0f;
}

s32 func_002C9838(void) {
    return 0;
}

s32 func_002C9840(void) {
    return 1;
}

s32 func_002C9848(void) {
    return 0;
}

f32 func_002C9850(void) {
    return 0.0f;
}

void func_002C9858(void) {}

s32 func_002C9860(void) {
    return -1;
}

struct S2C9868 { PAD(0, 0x20); f32 unk20; };
s32 func_002C9868(S2C9868 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002C9888(void) {
    return 0.0f;
}

void func_002C9890(void) {}

s32 func_002C9898(void) {
    return 0;
}

void func_002C98A0(void) {}

struct S2C98A8 { PAD(0, 0x2C); s8 unk2C; };
void func_002C98A8(S2C98A8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2C98B8 { PAD(0, 0x2C); s8 unk2C; };
void func_002C98B8(S2C98B8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2C98CC_54_50 { PAD(0, 0x10); s32 unk10; };
struct S2C98CC_54_data { PAD(0, 0x14); };
struct S2C98CC_54_table : Virtuals<S2C98CC_54_data, 35> { virtual s32 v36(); };
struct S2C98CC_54 : S2C98CC_54_table { PAD(0x18, 0x50); S2C98CC_54_50 *unk50; };
struct S2C98CC { PAD(0, 0x54); S2C98CC_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002C98CC(S2C98CC *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S2C9924_54_data { PAD(0, 0x14); };
struct S2C9924_54 : Virtuals<S2C9924_54_data, 53> { virtual s32 v54(); };
struct S2C9924 { PAD(0, 0x54); S2C9924_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002C9924(S2C9924 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2C9964_data { PAD(0, 0x14); };
struct S2C9964 : Virtuals<S2C9964_data, 78> { virtual s32 v79(); };
bool func_002C9964(S2C9964 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S2C99A0 { PAD(0, 0x58); s32 unk58; };
void func_002C99A0(S2C99A0 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2C99A8 { PAD(0, 0x86); s8 unk86; };
s8 func_002C99A8(S2C99A8 *self) {
    return self->unk86;
}

struct S2C99B0 { PAD(0, 0x86); s8 unk86; };
void func_002C99B0(S2C99B0 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2C99B8 { PAD(0, 0x54); s32 unk54; };
s32 func_002C99B8(S2C99B8 *self) {
    return self->unk54;
}

struct S2C99C0 { PAD(0, 0x54); s32 unk54; };
s32 func_002C99C0(S2C99C0 *self) {
    return self->unk54;
}

s32 func_002C99C8(void) {
    return 1;
}

struct S2C99D0 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x84);
    s16 unk84;
    PAD(0x86, 0x8C);
    f32 unk8C;
    f32 unk90;
};
S2C99D0 *func_002C99D0(S2C99D0 *self, s32 arg1, void *arg2, void *arg3) {
    func_000594E4(self, arg1, arg2, arg3, 1);
    self->unk14 = D_0069E75C;
    self->unk84 = 20;
    self->unk8C = 3.1415927f;
    self->unk90 = 3.1415927f;
    return self;
}

struct S2C9A24 { PAD(0, 0x14); void *unk14; };
void func_002C9A24(S2C9A24 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069E75C;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2C9A80 {
    void *unk0;
    PAD(4, 0x520);
    s32 unk520;
    PAD(0x524, 0x590);
    s32 unk590;
    PAD(0x594, 0x604);
    s32 unk604;
    s32 unk608;
};
S2C9A80 *func_002C9A80(S2C9A80 *self) {
    func_00095C34(self);
    self->unk0 = D_0069EA6C;
    self->unk520 = 0;
    self->unk590 = 0;
    self->unk604 = 0;
    self->unk608 = 0;
    return self;
}

void func_002CA054(void *self) {
    func_00354A68(self);
    func_002C9C68(self, 0);
    func_002C9FFC(self, 1);
}

s32 func_002CACC8(void) {
    R346A24 *value6 = func_00346A24();
    if (!func_0035435C((char *)value6 + 0x20, D_0062AA34)) {
        R346A24 *value5 = func_00346A24();
        if (!func_0035435C((char *)value5 + 0x20, D_0062AA40)) {
            R346A24 *value4 = func_00346A24();
            if (!func_0035435C((char *)value4 + 0x20, D_0062AA4C)) {
                R346A24 *value3 = func_00346A24();
                if (!func_0035435C((char *)value3 + 0x20, D_0062AA58)) {
                    R346A24 *value2 = func_00346A24();
                    if (!func_0035435C((char *)value2 + 0x20, D_0062AA64)) {
                        R346A24 *value = func_00346A24();
                        if (!func_0035435C((char *)value + 0x20, D_0062AA6C)) {
                            return 1;
                        }
                        return 0;
                    }
                }
            }
        }
    }
    return 0;
}

struct S2CADA8 { PAD(0, 0x604); void *unk604; s32 unk608; };
void func_002CADA8(S2CADA8 *self) {
    if (self->unk604) {
        func_002CA260(self, self->unk604, self->unk608);
    }
}

struct S2CADD0_598 { PAD(0, 0xC); u16 unkC; };
struct S2CADD0 { PAD(0, 0x598); S2CADD0_598 *unk598; void *unk59C; };
void func_002CADD0(S2CADD0 *self, void *arg1) {
    self->unk598->unkC = self->unk598->unkC | 4;
    self->unk598->unkC = self->unk598->unkC | 2;
    func_00353828(self->unk59C, arg1, 0);
}

struct S2CAE10_520 : Virtuals<void, 32> { virtual s32 v33(); };
struct S2CAE10 { PAD(0, 0x520); S2CAE10_520 *unk520; PAD(0x524, 0x590); s32 unk590; };
s32 func_002CAE10(S2CAE10 *self) {
    if (self->unk520) {
        if (self->unk520->v33()) {
            return self->unk590;
        }
        return 0;
    }
    return 0;
}

void func_002CAE68(void) {}

void func_002CAE70(void) {}

char *func_002CAE78(void) {
    return D_0062AB10;
}

void func_002CB720(void *self) {
    R346A24 *value = func_00346A24();
    value->unkA4 = value->unkA4 | 240;
    func_00354A68(self);
}

struct S2CBA9C_local { char unk0[12]; };
void func_002CBA9C(s32 arg0) {
    S2CBA9C_local local;
    func_0045D248(&local, D_0062AF50);
    P672E68 *value2 = D_00672E68;
    s32 value = 0;
    if (value2) {
        value = func_004A9C3C(value2, value2->unk88, D_0069BECC);
    }
    if (value) {
        func_0045D654(&local, func_002B1E68(value));
    }
    func_00044B60(D_006E4AF0, func_0045DA64(&local));
    func_000554C4();
    func_0045D2C8(&local, 2);
}

char *func_002CBC90(void) {
    return D_0062AF60;
}

struct S5CEC44 { void *unk0; };
void func_005CEC44(S5CEC44 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069EB9C;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
