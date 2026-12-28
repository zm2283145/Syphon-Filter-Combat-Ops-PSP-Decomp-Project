/* CosmosLib/CarryObject.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G6E4AF0_108 { PAD(0, 0x2C); void *unk2C; };
struct G6E4AF0 { PAD(0, 0x108); G6E4AF0_108 *unk108; };

extern char D_00628A04[];
extern f32 D_00660568;
extern s32 D_006787E4;
extern char D_006C16BC[];
extern G6E4AF0 D_006E4AF0;
extern char D_006EA360[];
void func_001A47D8(s32, void *, void *, s32);
void func_002A2650(void *, s32);
struct S2A33F4;
void func_002A33F4(S2A33F4 *self);
s32 func_0032AFB0(void);
void func_003EAF08(void *);
void func_003F919C(void *);
void func_00469100(void *, void *);

struct S2A1A84 { PAD(0, 0x3C); s32 unk3C; };
void *func_002A1A84(S2A1A84 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2A1AA4_data { PAD(0, 0x14); };
struct S2A1AA4 : Virtuals<S2A1AA4_data, 51> { virtual void v52(); };
void func_002A1AA4(S2A1AA4 *self) {
    self->v52();
}

struct S2A1AD0_data { PAD(0, 0x14); };
struct S2A1AD0 : Virtuals<S2A1AD0_data, 55> { virtual void v56(s32, s32); };
void func_002A1AD0(S2A1AD0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2A1B00_data { PAD(0, 0x14); };
struct S2A1B00 : Virtuals<S2A1B00_data, 62> { virtual void v63(s32); };
void func_002A1B00(S2A1B00 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002A1B2C(void) {
    return 0;
}

f32 func_002A1B34(void) {
    return 1.0f;
}

s32 func_002A1B40(void) {
    return 0;
}

s32 func_002A1B48(void) {
    return 1;
}

s32 func_002A1B50(void) {
    return 0;
}

f32 func_002A1B58(void) {
    return 0.0f;
}

void func_002A1B60(void) {}

s32 func_002A1B68(void) {
    return -1;
}

struct S2A1B70 { PAD(0, 0x20); f32 unk20; };
s32 func_002A1B70(S2A1B70 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002A1B90(void) {
    return 0.0f;
}

void func_002A1B98(void) {}

s32 func_002A1BA0(void) {
    return 0;
}

void func_002A1BA8(void) {}

s32 func_002A1BB0(void) {
    return 0;
}

struct S2A1BB8 { PAD(0, 0x2C); s8 unk2C; };
void func_002A1BB8(S2A1BB8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2A1BC8 { PAD(0, 0x2C); s8 unk2C; };
void func_002A1BC8(S2A1BC8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2A1BDC_54_50 { PAD(0, 0x10); s32 unk10; };
struct S2A1BDC_54_data { PAD(0, 0x14); };
struct S2A1BDC_54_table : Virtuals<S2A1BDC_54_data, 35> { virtual s32 v36(); };
struct S2A1BDC_54 : S2A1BDC_54_table { PAD(0x18, 0x50); S2A1BDC_54_50 *unk50; };
struct S2A1BDC { PAD(0, 0x54); S2A1BDC_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002A1BDC(S2A1BDC *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S2A1C34_54_data { PAD(0, 0x14); };
struct S2A1C34_54 : Virtuals<S2A1C34_54_data, 53> { virtual s32 v54(); };
struct S2A1C34 { PAD(0, 0x54); S2A1C34_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002A1C34(S2A1C34 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2A1C74_data { PAD(0, 0x14); };
struct S2A1C74 : Virtuals<S2A1C74_data, 78> { virtual s32 v79(); };
bool func_002A1C74(S2A1C74 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S2A1CB0 { PAD(0, 0x58); s32 unk58; };
void func_002A1CB0(S2A1CB0 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2A1CB8 { PAD(0, 0x86); s8 unk86; };
s8 func_002A1CB8(S2A1CB8 *self) {
    return self->unk86;
}

struct S2A1CC0 { PAD(0, 0x86); s8 unk86; };
void func_002A1CC0(S2A1CC0 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2A1CC8 { PAD(0, 0x54); s32 unk54; };
s32 func_002A1CC8(S2A1CC8 *self) {
    return self->unk54;
}

struct S2A1CD0 { PAD(0, 0x54); s32 unk54; };
s32 func_002A1CD0(S2A1CD0 *self) {
    return self->unk54;
}

s32 func_002A1CD8(void) {
    return 1;
}

struct S2A1CE0 { PAD(0, 0x90); u8 unk90; };
u8 func_002A1CE0(S2A1CE0 *self) {
    return self->unk90;
}

struct S2A1CE8 { PAD(0, 0x90); s8 unk90; };
void func_002A1CE8(S2A1CE8 *self) {
    self->unk90 = 1;
}

s32 func_002A1CF4(void) {
    return 0;
}

void func_002A1DF4(void) {}

void func_002A1DFC(void) {}

struct S2A1E04_F8 { PAD(0, 8); u8 unk8; };
struct S2A1E04_data { PAD(0, 0x14); };
struct S2A1E04_table1 : Virtuals<S2A1E04_data, 101> { virtual void v102(); };
struct S2A1E04_table2 : Virtuals<S2A1E04_table1, 10> { virtual void v113(s32); };
struct S2A1E04 : S2A1E04_table2 { PAD(0x18, 0xF8); S2A1E04_F8 *unkF8; };
void func_002A1E04(S2A1E04 *self, s32 arg1, s32 arg2) {
    if (arg1 == (s32)self->unkF8 && self->unkF8->unk8) {
        self->v113(0);
        self->v102();
    }
}

struct S2A20C0_E4_data { PAD(0, 0x14); };
struct S2A20C0_E4 : Virtuals<S2A20C0_E4_data, 25> { virtual void v26(s32); };
struct S2A20C0 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0xE4); S2A20C0_E4 *unkE4; };
void func_002A20C0(S2A20C0 *self, s32 arg1) {
    self->unkE4->v26(arg1);
    self->unk2C = self->unk2C & -2;
}

struct S2A210C_data { PAD(0, 0x14); };
struct S2A210C_table1 : Virtuals<S2A210C_data, 101> { virtual void v102(); };
struct S2A210C_table2 : Virtuals<S2A210C_table1, 10> { virtual void v113(s32); };
struct S2A210C : S2A210C_table2 { PAD(0x18, 0xF8); s32 unkF8; };
void func_002A210C(S2A210C *self, s32 arg1) {
    if (func_0032AFB0() && arg1 == self->unkF8) {
        self->v113(0);
        self->v102();
    }
}

struct S2A2184_E4_data { PAD(0, 0x14); };
struct S2A2184_E4 : Virtuals<S2A2184_E4_data, 25> { virtual void v26(s32); };
struct S2A2184 { PAD(0, 0xE4); S2A2184_E4 *unkE4; };
void func_002A2184(S2A2184 *self) {
    self->unkE4->v26(-1);
}

struct S2A21B8_E4_data { PAD(0, 0x14); };
struct S2A21B8_E4 : Virtuals<S2A21B8_E4_data, 24> { virtual void v25(s32); };
struct S2A21B8 { PAD(0, 0xE4); S2A21B8_E4 *unkE4; };
void func_002A21B8(S2A21B8 *self) {
    self->unkE4->v25(-1);
}

struct S2A2754_data { PAD(0, 0x14); };
struct S2A2754_table : Virtuals<S2A2754_data, 103> { virtual void v104(s32); };
struct S2A2754 : S2A2754_table {
    PAD(0x18, 0xF8);
    s32 unkF8;
    PAD(0xFC, 0x161);
    s8 unk161;
    PAD(0x162, 0x164);
    s32 unk164;
    s32 unk168;
    PAD(0x16C, 0x174);
    s32 unk174;
};
void func_002A2754(S2A2754 *self) {
    self->unk164 = 0;
    self->unk161 = 0;
    self->unk174 = 0;
    self->unkF8 = 0;
    self->unk168 = 0;
    self->v104(0);
}

void func_002A2878(void *self) {
    func_002A2650(self, 10);
}

struct S2A2894 { PAD(0, 0xF8); s32 unkF8; };
s32 func_002A2894(S2A2894 *self) {
    return self->unkF8;
}

void func_002A289C(void) {}

struct S2A2D50 {
    PAD(0, 0x94);
    s32 unk94;
    PAD(0x98, 0xF8);
    void *unkF8;
    PAD(0xFC, 0x168);
    void *unk168;
};
void func_002A2D50(S2A2D50 *self) {
    writeLong(self->unk94);
    func_003F919C(self->unkF8);
    func_003F919C(self->unk168);
}

void func_002A3274(void) {
    func_001A47D8(D_006787E4, D_00628A04, D_006E4AF0.unk108->unk2C, 0);
}

void func_002A32B0(void) {}

struct S2A32B8_E4_data { PAD(0, 0x14); };
struct S2A32B8_E4 : Virtuals<S2A32B8_E4_data, 25> { virtual void v26(s32); };
struct S2A32B8_F8_data { PAD(0, 0x14); };
struct S2A32B8_F8 : Virtuals<S2A32B8_F8_data, 117> { virtual void v118(s32); };
struct S2A32B8_data { PAD(0, 0x14); };
struct S2A32B8_table : Virtuals<S2A32B8_data, 25> { virtual void v26(s32); };
struct S2A32B8 : S2A32B8_table {
    PAD(0x18, 0x94);
    s32 unk94;
    PAD(0x98, 0xE4);
    S2A32B8_E4 *unkE4;
    PAD(0xE8, 0xF8);
    S2A32B8_F8 *unkF8;
};
void func_002A32B8(S2A32B8 *self) {
    self->unkE4->v26(-1);
    self->unk94 = 1;
    self->v26(-1);
    if (self->unkF8) {
        self->unkF8->v118(0);
    }
}

struct S2A33F4_data { PAD(0, 0x14); };
struct S2A33F4_table : Virtuals<S2A33F4_data, 24> { virtual void v25(s32); };
struct S2A33F4 : S2A33F4_table {
    PAD(0x18, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x38);
    void *unk38;
    PAD(0x3C, 0x94);
    s32 unk94;
    PAD(0x98, 0xF8);
    s32 unkF8;
    PAD(0xFC, 0x161);
    s8 unk161;
    PAD(0x162, 0x164);
    s32 unk164;
};
void func_002A33F4(S2A33F4 *self) {
    if (func_0032AFB0()) {
        self->unk161 = 0;
    }
    void *value = self->unk38;
    self->unk2C = self->unk2C | 2;
    self->unk94 = 0;
    func_00469100(value, (char *)self + 160);
    self->unk164 = 0;
    self->unkF8 = 0;
    self->v25(-1);
}

void func_002A3464(s32 self) {
    func_002A33F4((S2A33F4 *)self);
}

struct S2A35CC_data { PAD(0, 0x14); };
struct S2A35CC_table : Virtuals<S2A35CC_data, 25> { virtual void v26(s32); };
struct S2A35CC : S2A35CC_table {
    PAD(0x18, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x94);
    s32 unk94;
    PAD(0x98, 0xF8);
    s32 unkF8;
    PAD(0xFC, 0x164);
    s32 unk164;
};
void func_002A35CC(S2A35CC *self) {
    self->unk2C = self->unk2C & -3;
    self->unk94 = 3;
    self->unk164 = 0;
    self->unkF8 = 0;
    self->v26(-1);
}

struct S2A361C { PAD(0, 0x161); s8 unk161; };
void func_002A361C(S2A361C *self) {
    self->unk161 = 0;
}

void func_002A3624(void) {}

void func_002A362C(void) {}

void func_002A3634(void) {}

struct S2A3668_10_data { PAD(0, 0x14); };
struct S2A3668_10 : Virtuals<S2A3668_10_data, 111> { virtual void v112(); };
struct S2A3668 { PAD(0, 0x10); S2A3668_10 *unk10; };
void func_002A3668(S2A3668 *self) {
    self->unk10->v112();
}

void func_002A4084(void) {
    D_00660568 = 32.0f;
}

struct S5CE2CC { PAD(0, 0xC); void *unkC; };
void func_005CE2CC(S5CE2CC *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
