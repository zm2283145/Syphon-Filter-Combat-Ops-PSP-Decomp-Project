/* SFGame/grenade.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P672E68 { PAD(0, 0x78); s32 unk78; };

extern char D_005EE59C[];
extern char D_005EE5B8[];
extern char D_005EE5D4[];
extern char D_005EE5F4[];
extern char D_005EE614[];
extern char D_005EE630[];
extern char D_005EE64C[];
extern char D_005EE66C[];
extern char D_005EE68C[];
extern char D_005EE6AC[];
extern char D_005EE6CC[];
extern char D_005EE6EC[];
extern char D_005EE70C[];
extern char D_005EE72C[];
extern char D_005EE74C[];
extern char D_005EE76C[];
extern char D_005EE788[];
extern char D_005EE7A0[];
extern char D_005EE7C0[];
extern char D_005EE7E0[];
extern char D_005EE7F8[];
extern char D_005EE810[];
extern char D_005EE828[];
extern char D_0065346C[];
extern P672E68 *D_00672E68;
extern s32 D_006787E8;
extern char D_0067CD24[];
extern char D_0067D034[];
extern char D_006A6FA0[];
extern char D_006C4160[];
extern char D_006E4AF0[];
extern char D_006EA360[];
void func_000162EC(void *, s32);
void func_00043524(void *);
void func_00057EA0(void *, s32);
void func_003EAF08(void *);
void func_0040FCB4(void *, s32);
void func_004A96E0(void *);

void func_00081350(void) {
    func_00043524(D_006E4AF0);
    func_004A96E0(D_0065346C);
}

struct S8137C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0008137C(S8137C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00081398(void) {
    return 1;
}

s32 func_000813A0(void) {
    return 1;
}

void func_000813A8(void) {}

struct S813B0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_000813B0(S813B0 *self) {
    return self->unk2C & 1;
}

s32 func_000813BC(void) {
    return 0;
}

void func_000813C4(void) {}

s32 func_000813CC(void) {
    return 0;
}

s32 func_000813D4(void) {
    return 0;
}

s32 func_000813DC(void) {
    return 0;
}

s32 func_000813E4(void) {
    return 0;
}

void func_000813EC(void) {}

struct S813F4 { PAD(0, 0x2D); s8 unk2D; };
void func_000813F4(S813F4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S81450 { PAD(0, 0x3C); s32 unk3C; };
void *func_00081450(S81450 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S81470_data { PAD(0, 0x14); };
struct S81470 : Virtuals<S81470_data, 51> { virtual void v52(); };
void func_00081470(S81470 *self) {
    self->v52();
}

struct S8149C_data { PAD(0, 0x14); };
struct S8149C : Virtuals<S8149C_data, 55> { virtual void v56(s32, s32); };
void func_0008149C(S8149C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S814CC_data { PAD(0, 0x14); };
struct S814CC : Virtuals<S814CC_data, 62> { virtual void v63(s32); };
void func_000814CC(S814CC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_000814F8(void) {
    return 0;
}

f32 func_00081500(void) {
    return 1.0f;
}

s32 func_0008150C(void) {
    return 0;
}

s32 func_00081514(void) {
    return 1;
}

s32 func_0008151C(void) {
    return 0;
}

f32 func_00081524(void) {
    return 0.0f;
}

void func_0008152C(void) {}

s32 func_00081534(void) {
    return -1;
}

struct S8153C { PAD(0, 0x20); f32 unk20; };
s32 func_0008153C(S8153C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0008155C(void) {
    return 0.0f;
}

void func_00081564(void) {}

s32 func_0008156C(void) {
    return 0;
}

void func_00081574(void) {}

struct S8157C { PAD(0, 0x2C); s8 unk2C; };
void func_0008157C(S8157C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S8158C { PAD(0, 0x2C); s8 unk2C; };
void func_0008158C(S8158C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S815A0_54_50 { PAD(0, 0x10); s32 unk10; };
struct S815A0_54_data { PAD(0, 0x14); };
struct S815A0_54_table : Virtuals<S815A0_54_data, 35> { virtual s32 v36(); };
struct S815A0_54 : S815A0_54_table { PAD(0x18, 0x50); S815A0_54_50 *unk50; };
struct S815A0 { PAD(0, 0x54); S815A0_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_000815A0(S815A0 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S815F8_54_data { PAD(0, 0x14); };
struct S815F8_54 : Virtuals<S815F8_54_data, 53> { virtual s32 v54(); };
struct S815F8 { PAD(0, 0x54); S815F8_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_000815F8(S815F8 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S81638_data { PAD(0, 0x14); };
struct S81638 : Virtuals<S81638_data, 78> { virtual s32 v79(); };
bool func_00081638(S81638 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S81674 { PAD(0, 0x58); s32 unk58; };
void func_00081674(S81674 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S8167C { PAD(0, 0x86); s8 unk86; };
s8 func_0008167C(S8167C *self) {
    return self->unk86;
}

struct S81684 { PAD(0, 0x86); s8 unk86; };
void func_00081684(S81684 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S8168C { PAD(0, 0x54); s32 unk54; };
s32 func_0008168C(S8168C *self) {
    return self->unk54;
}

struct S81694 { PAD(0, 0x54); s32 unk54; };
s32 func_00081694(S81694 *self) {
    return self->unk54;
}

s32 func_0008169C(void) {
    return 1;
}

struct S8171C { PAD(0, 0x14); void *unk14; };
void func_0008171C(S8171C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067CD24;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00081778(void) {
    if (D_00672E68->unk78 != 0x17 && D_00672E68->unk78 != 0x12) {
        return 0;
    }
    return 1;
}

struct S8183C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0008183C(S8183C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00081858(void) {
    return 1;
}

void func_00081860(void) {}

void func_00081868(void) {}

s32 func_00081870(void) {
    return 1;
}

void func_00081878(void) {}

s32 func_00081880(void) {
    return 0;
}

s32 func_00081888(void) {
    return 0;
}

struct S81890 { PAD(0, 0x2C); s8 unk2C; };
void func_00081890(S81890 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S818A0 { PAD(0, 0x2C); s8 unk2C; };
void func_000818A0(S818A0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S818B4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_000818B4(S818B4 *self) {
    return self->unk2C & 1;
}

s32 func_000818C0(void) {
    return 0;
}

void func_000818C8(void) {}

s32 func_000818D0(void) {
    return 0;
}

s32 func_000818D8(void) {
    return 0;
}

s32 func_000818E0(void) {
    return 0;
}

s32 func_000818E8(void) {
    return 0;
}

s32 func_000818F0(void) {
    return 0;
}

s32 func_000818F8(void) {
    return 0;
}

void func_00081900(void) {}

struct S81908 { PAD(0, 0x2D); s8 unk2D; };
void func_00081908(S81908 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_00081964(void) {
    return 0;
}

struct S8196C_data { PAD(0, 0x14); };
struct S8196C : Virtuals<S8196C_data, 55> { virtual void v56(s32, s32); };
void func_0008196C(S8196C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S8199C_data { PAD(0, 0x14); };
struct S8199C : Virtuals<S8199C_data, 62> { virtual void v63(s32); };
void func_0008199C(S8199C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_000819C8(void) {
    return 0;
}

s32 func_000819D0(void) {
    return 0;
}

f32 func_000819D8(void) {
    return 1.0f;
}

s32 func_000819E4(void) {
    return 0;
}

s32 func_000819EC(void) {
    return 1;
}

s32 func_000819F4(void) {
    return 0;
}

f32 func_000819FC(void) {
    return 0.0f;
}

void func_00081A04(void) {}

s32 func_00081A0C(void) {
    return -1;
}

s32 func_00081A14(void) {
    return 1;
}

struct S81A1C { PAD(0, 0x20); f32 unk20; };
s32 func_00081A1C(S81A1C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00081A3C(void) {
    return 0.0f;
}

void func_00081A44(void) {}

void func_00081A4C(void) {}

void func_00081A54(void) {}

void func_00081A5C(void) {}

s32 func_00081A64(void) {
    return 0;
}

void func_00081A6C(void) {}

void func_00081A74(void) {}

s32 func_00081A7C(void) {
    return 0;
}

s32 func_00081A84(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_00081A8C(s32 arg0) {
    return arg0 + 0xE0;
}

struct S81D14 { PAD(0, 0x14); void *unk14; };
void func_00081D14(S81D14 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067D034;
        func_000162EC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S82774 { PAD(0, 0x32); s16 unk32; };
void func_00082774(S82774 *self) {
    self->unk32 = 2;
}

s32 func_000829BC(void) {
    return 0;
}

void func_00082C50(void) {}

struct S82DD4 { PAD(0, 0x68); f32 unk68; PAD(0x6C, 0x148); s8 unk148; };
s32 func_00082DD4(S82DD4 *self) {
    s8 value = self->unk148;
    self->unk68 = 0.0f;
    self->unk148 = value & -5;
    return 0;
}

s32 func_00082DF4(void) {
    return 0;
}

f32 func_00082DFC(void) {
    return 0.5f;
}

struct S847D4 { void *unk0; };
void func_000847D4(S847D4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C4160;
        D_006787E8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C0184 { PAD(0, 0xC); void *unkC; };
void func_005C0184(S5C0184 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006A6FA0;
        func_0040FCB4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005EE840(s32 arg0) {
    return D_005EE59C;
}

char *func_005EE84C(s32 arg0) {
    return D_005EE5B8;
}

char *func_005EE858(s32 arg0) {
    return D_005EE5D4;
}

char *func_005EE864(s32 arg0) {
    return D_005EE5F4;
}

char *func_005EE870(s32 arg0) {
    return D_005EE614;
}

char *func_005EE87C(s32 arg0) {
    return D_005EE630;
}

char *func_005EE888(s32 arg0) {
    return D_005EE64C;
}

char *func_005EE894(s32 arg0) {
    return D_005EE66C;
}

char *func_005EE8A0(s32 arg0) {
    return D_005EE68C;
}

char *func_005EE8AC(s32 arg0) {
    return D_005EE6AC;
}

char *func_005EE8B8(s32 arg0) {
    return D_005EE6CC;
}

char *func_005EE8C4(s32 arg0) {
    return D_005EE6EC;
}

char *func_005EE8D0(s32 arg0) {
    return D_005EE70C;
}

char *func_005EE8DC(s32 arg0) {
    return D_005EE72C;
}

char *func_005EE8E8(s32 arg0) {
    return D_005EE74C;
}

char *func_005EE8F4(s32 arg0) {
    return D_005EE76C;
}

char *func_005EE900(s32 arg0) {
    return D_005EE788;
}

char *func_005EE90C(s32 arg0) {
    return D_005EE7A0;
}

char *func_005EE918(s32 arg0) {
    return D_005EE7C0;
}

char *func_005EE924(void) {
    return D_005EE7E0;
}

char *func_005EE930(void) {
    return D_005EE7F8;
}

char *func_005EE93C(void) {
    return D_005EE810;
}

char *func_005EE948(void) {
    return D_005EE828;
}

}
