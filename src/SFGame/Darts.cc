/* SFGame/Darts.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G651E68 { PAD(0, 0x24); void *unk24; };

extern char D_005ED964[];
extern char D_005ED980[];
extern char D_005ED9A0[];
extern char D_005ED9C0[];
extern char D_005ED9E0[];
extern char D_005EDA00[];
extern char D_005EDA20[];
extern char D_005EDA40[];
extern char D_005EDA64[];
extern char D_00608470[];
extern char D_0060854C[];
extern char D_006086A0[];
extern G651E68 D_00651E68;
extern char D_00651EB8[];
extern char D_00651FD4[];
extern f32 D_00651FE0;
extern s32 D_00661AF0;
extern s32 D_0066C394;
extern void *D_00673188;
extern s32 D_006738CC;
extern char D_00674D10[];
extern char D_00675020[];
extern void *D_00675048;
extern char D_0067504C[];
extern char D_00675344[];
extern char D_00675694[];
extern char D_006759E4[];
extern char D_00675D34[];
extern char D_00676084[];
extern char D_006763D4[];
extern s32 D_006767CC;
extern char D_0067CBB0[];
extern char D_006A209C[];
extern char D_006A66A8[];
extern char D_006C1F7C[];
extern char D_006C1FA0[];
extern char D_006C1FB0[];
extern char D_006EA360[];
extern void *D_006EB1F0;
extern char D_006EB240[];
void func_000162EC(void *, s32);
s32 func_00025B0C(void *, void *);
struct S25C58;
S25C58 *func_00025C58(S25C58 *self);
void func_0002792C(void *, void *);
struct S27A38;
void func_00027A38(S27A38 *self, s32 arg1);
void func_0002990C(void *self);
void func_00057EA0(void *, s32);
void func_0007A630(void *, void *, s32);
void func_0007B83C(void *, s32);
void func_00228FA0(void *, void *);
void func_00341774(void *, s32);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
void func_003EB280(void *, void *);
void func_003EB77C(void *, s32);
void func_00422894(void *);
void func_004228F4(void *, void *);
void func_004A96E0(void *);
void func_006058E0(s32);
void func_00605928(void);
void func_00605978(s32);
void func_00605980(void);

struct S257A8 { PAD(0, 0x3C); s32 unk3C; };
void *func_000257A8(S257A8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S257C8_data { PAD(0, 0x14); };
struct S257C8 : Virtuals<S257C8_data, 51> { virtual void v52(); };
void func_000257C8(S257C8 *self) {
    self->v52();
}

struct S257F4_data { PAD(0, 0x14); };
struct S257F4 : Virtuals<S257F4_data, 55> { virtual void v56(s32, s32); };
void func_000257F4(S257F4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S25824_data { PAD(0, 0x14); };
struct S25824 : Virtuals<S25824_data, 62> { virtual void v63(s32); };
void func_00025824(S25824 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00025850(void) {
    return 0;
}

f32 func_00025858(void) {
    return 1.0f;
}

s32 func_00025864(void) {
    return 0;
}

s32 func_0002586C(void) {
    return 1;
}

s32 func_00025874(void) {
    return 0;
}

f32 func_0002587C(void) {
    return 0.0f;
}

void func_00025884(void) {}

s32 func_0002588C(void) {
    return -1;
}

struct S25894 { PAD(0, 0x20); f32 unk20; };
s32 func_00025894(S25894 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000258B4(void) {
    return 0.0f;
}

void func_000258BC(void) {}

s32 func_000258C4(void) {
    return 0;
}

void func_000258CC(void) {}

struct S258D4 { PAD(0, 0x2C); s8 unk2C; };
void func_000258D4(S258D4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S258E4 { PAD(0, 0x2C); s8 unk2C; };
void func_000258E4(S258E4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S258F8_54_50 { PAD(0, 0x10); s32 unk10; };
struct S258F8_54_data { PAD(0, 0x14); };
struct S258F8_54_table : Virtuals<S258F8_54_data, 35> { virtual s32 v36(); };
struct S258F8_54 : S258F8_54_table { PAD(0x18, 0x50); S258F8_54_50 *unk50; };
struct S258F8 { PAD(0, 0x54); S258F8_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_000258F8(S258F8 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S25950_54_data { PAD(0, 0x14); };
struct S25950_54 : Virtuals<S25950_54_data, 53> { virtual s32 v54(); };
struct S25950 { PAD(0, 0x54); S25950_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_00025950(S25950 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S25990_data { PAD(0, 0x14); };
struct S25990 : Virtuals<S25990_data, 78> { virtual s32 v79(); };
bool func_00025990(S25990 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S259CC { PAD(0, 0x58); s32 unk58; };
void func_000259CC(S259CC *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S259D4 { PAD(0, 0x86); s8 unk86; };
s8 func_000259D4(S259D4 *self) {
    return self->unk86;
}

struct S259DC { PAD(0, 0x86); s8 unk86; };
void func_000259DC(S259DC *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S259E4 { PAD(0, 0x54); s32 unk54; };
s32 func_000259E4(S259E4 *self) {
    return self->unk54;
}

struct S259EC { PAD(0, 0x54); s32 unk54; };
s32 func_000259EC(S259EC *self) {
    return self->unk54;
}

s32 func_000259F4(void) {
    return 1;
}

struct S25A74 { PAD(0, 0x14); void *unk14; };
void func_00025A74(S25A74 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00674D10;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S25B04 { PAD(0, 0x20); s32 unk20; };
s32 func_00025B04(S25B04 *self) {
    return self->unk20;
}

s32 func_00025B80(void) {
    return func_00025B0C(D_00608470, D_00651E68.unk24);
}

void func_00025BAC(s32 arg0) {
    func_006058E0(arg0 + 4);
}

void func_00025BC8(s32 arg0, s32 arg1) {
    func_00605978(arg1);
}

void func_00025BE4(void) {
    func_00605928();
}

void func_00025C00(void) {
    func_00605980();
}

struct S25C1C { void *unk0; };
void func_00025C1C(S25C1C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C1F7C;
        D_00675048 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S25C58_4 { s32 unk0; PAD(4, 0x26); s8 unk26; PAD(0x27, 0x38); };
struct S25C58 { void *unk0; S25C58_4 unk4[1]; };
S25C58 *func_00025C58(S25C58 *self) {
    self->unk0 = D_006C1F7C;
    D_00675048 = self;
    self->unk0 = D_00675020;
    for (s32 i = 0; i < 5; i++) {
        self->unk4[i].unk0 = 0;
        self->unk4[i].unk26 = 1;
    }
    return self;
}

struct S25CA4 { void *unk0; };
void func_00025CA4(S25CA4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C1F7C;
        D_00675048 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00026100(void) {
    (void)func_00025C58((S25C58 *)D_00651EB8);
    func_004A96E0(D_00651FD4);
}

struct S26160 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00026160(S26160 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0002617C(void) {
    return 1;
}

s32 func_00026184(void) {
    return 1;
}

void func_0002618C(void) {}

s32 func_00026194(void) {
    return 0;
}

s32 func_0002619C(void) {
    return 0;
}

struct S261A4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_000261A4(S261A4 *self) {
    return self->unk2C & 1;
}

s32 func_000261B0(void) {
    return 0;
}

void func_000261B8(void) {}

s32 func_000261C0(void) {
    return 0;
}

s32 func_000261C8(void) {
    return 0;
}

s32 func_000261D0(void) {
    return 0;
}

s32 func_000261D8(void) {
    return 0;
}

s32 func_000261E0(void) {
    return 0;
}

s32 func_000261E8(void) {
    return 0;
}

s32 func_000261F0(void) {
    return 0;
}

void func_000261F8(void) {}

struct S26200 { PAD(0, 0x2D); s8 unk2D; };
void func_00026200(S26200 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S26224 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_00026224(S26224 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S2625C { PAD(0, 0x3C); s32 unk3C; };
void *func_0002625C(S2625C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2627C_data { PAD(0, 0x14); };
struct S2627C : Virtuals<S2627C_data, 51> { virtual void v52(); };
void func_0002627C(S2627C *self) {
    self->v52();
}

s32 func_000262A8(void) {
    return 0;
}

struct S262B0_data { PAD(0, 0x14); };
struct S262B0 : Virtuals<S262B0_data, 55> { virtual void v56(s32, s32); };
void func_000262B0(S262B0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S262E0_data { PAD(0, 0x14); };
struct S262E0 : Virtuals<S262E0_data, 62> { virtual void v63(s32); };
void func_000262E0(S262E0 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0002630C(void) {
    return 0;
}

s32 func_00026314(void) {
    return 0;
}

f32 func_0002631C(void) {
    return 1.0f;
}

s32 func_00026328(void) {
    return 0;
}

s32 func_00026330(void) {
    return 1;
}

s32 func_00026338(void) {
    return 0;
}

f32 func_00026340(void) {
    return 0.0f;
}

void func_00026348(void) {}

s32 func_00026350(void) {
    return -1;
}

s32 func_00026358(void) {
    return 1;
}

struct S26360 { PAD(0, 0x20); f32 unk20; };
s32 func_00026360(S26360 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00026380(void) {
    return 0.0f;
}

void func_00026388(void) {}

void func_00026390(void) {}

void func_00026398(void) {}

void func_000263A0(void) {}

s32 func_000263A8(void) {
    return 0;
}

void func_000263B0(void) {}

void func_000263B8(void) {}

struct S263C0 { PAD(0, 0x14); void *unk14; };
void func_000263C0(S263C0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067504C;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0002641C(void) {}

void func_00026424(void) {}

void func_0002642C(void) {}

s32 func_00026434(void) {
    return 0;
}

struct S2643C_arg1 { vec4 unk0; };
struct S2643C_arg0_80 { vec4 unk0; };
struct S2643C_arg0 { PAD(0, 0x80); S2643C_arg0_80 unk80; };
void func_0002643C(S2643C_arg0 *arg0, S2643C_arg1 *arg1) {
    S2643C_arg0_80 *value = &arg0->unk80;
    arg1->unk0 = value->unk0;
}

struct S2656C { PAD(0, 0x2C); s8 unk2C; };
void func_0002656C(S2656C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2657C { PAD(0, 0x2C); s8 unk2C; };
void func_0002657C(S2657C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S26590 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0xF7); u8 unkF7; };
s32 func_00026590(S26590 *self, void *arg1) {
    func_003EB180(arg1, self->unk2C & 1 & 0xFF);
    func_003EB180(arg1, self->unkF7 & 0xFF);
    func_003EB280(arg1, (char *)self + 160);
    func_003EB280(arg1, (char *)self + 0xB0);
    return 1;
}

struct S2666C { PAD(0, 0x70); s32 unk70; };
void func_0002666C(S2666C *self, f32 f0) {
    self->unk70 = (s32)f0;
}

void func_000276AC(void) {
    D_00651FE0 = 32.0f;
    D_006EB1F0 = D_0060854C;
}

struct S276D0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000276D0(S276D0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000276EC(void) {
    return 1;
}

void func_000276F4(void) {}

void func_000276FC(void) {}

s32 func_00027704(void) {
    return 1;
}

void func_0002770C(void) {}

s32 func_00027714(void) {
    return 0;
}

s32 func_0002771C(void) {
    return 0;
}

struct S27724 { PAD(0, 0x2C); s8 unk2C; };
void func_00027724(S27724 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S27734 { PAD(0, 0x2C); s8 unk2C; };
void func_00027734(S27734 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S27748 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00027748(S27748 *self) {
    return self->unk2C & 1;
}

s32 func_00027754(void) {
    return 0;
}

void func_0002775C(void) {}

s32 func_00027764(void) {
    return 0;
}

s32 func_0002776C(void) {
    return 0;
}

s32 func_00027774(void) {
    return 0;
}

s32 func_0002777C(void) {
    return 0;
}

s32 func_00027784(void) {
    return 0;
}

s32 func_0002778C(void) {
    return 0;
}

void func_00027794(void) {}

struct S2779C { PAD(0, 0x2D); s8 unk2D; };
void func_0002779C(S2779C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S277C0 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_000277C0(S277C0 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

s32 func_000277F8(void) {
    return 0;
}

struct S27800_data { PAD(0, 0x14); };
struct S27800 : Virtuals<S27800_data, 55> { virtual void v56(s32, s32); };
void func_00027800(S27800 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S27830_data { PAD(0, 0x14); };
struct S27830 : Virtuals<S27830_data, 62> { virtual void v63(s32); };
void func_00027830(S27830 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0002785C(void) {
    return 0;
}

f32 func_00027864(void) {
    return 1.0f;
}

s32 func_00027870(void) {
    return 0;
}

s32 func_00027878(void) {
    return 1;
}

s32 func_00027880(void) {
    return 0;
}

f32 func_00027888(void) {
    return 0.0f;
}

void func_00027890(void) {}

s32 func_00027898(void) {
    return -1;
}

s32 func_000278A0(void) {
    return 1;
}

struct S278A8 { PAD(0, 0x20); f32 unk20; };
s32 func_000278A8(S278A8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000278C8(void) {
    return 0.0f;
}

void func_000278D0(void) {}

void func_000278D8(void) {}

void func_000278E0(void) {}

void func_000278E8(void) {}

s32 func_000278F0(void) {
    return 0;
}

void func_000278F8(void) {}

void func_00027900(void) {}

void func_00027908(void) {}

s32 func_00027910(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_00027918(s32 arg0) {
    return arg0 + 0xE0;
}

char *func_00027920(void) {
    return D_006086A0;
}

struct S27A38 { PAD(0, 0x14); void *unk14; };
void func_00027A38(S27A38 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00675344;
        func_000162EC(self, 2);
        func_000162EC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S27AA0 { PAD(0, 0x32); s16 unk32; };
void func_00027AA0(S27AA0 *self) {
    self->unk32 = 2;
}

struct S281A8 { PAD(0, 0x28); void *unk28; };
void func_000281A8(S281A8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C1FB0;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S28F58 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x1A0); s32 unk1A0; };
S28F58 *func_00028F58(S28F58 *self, void *arg1) {
    func_0002792C(self, arg1);
    self->unk14 = D_006759E4;
    self->unk1A0 = 1;
    return self;
}

struct S28F94 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x1A0); s32 unk1A0; };
S28F94 *func_00028F94(S28F94 *self, void *arg1) {
    func_0002792C(self, arg1);
    self->unk14 = D_00675D34;
    self->unk1A0 = 2;
    return self;
}

struct S28FD0 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x1A0);
    s32 unk1A0;
    PAD(0x1A4, 0x1B0);
    s8 unk1B0;
    PAD(0x1B1, 0x1B8);
    f32 unk1B8;
    s32 unk1BC;
    s16 unk1C0;
    s16 unk1C2;
};
S28FD0 *func_00028FD0(S28FD0 *self, void *arg1) {
    func_0002792C(self, arg1);
    self->unk14 = D_00676084;
    self->unk1C0 = 0;
    self->unk1C2 = 0;
    self->unk1BC = 0;
    self->unk1A0 = 3;
    self->unk1B0 = 0;
    self->unk1B8 = 0.0f;
    return self;
}

struct S29024 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x1A0);
    s32 unk1A0;
    PAD(0x1A4, 0x1B0);
    s8 unk1B0;
    PAD(0x1B1, 0x1B4);
    f32 unk1B4;
    f32 unk1B8;
    s32 unk1BC;
    s32 unk1C0;
};
S29024 *func_00029024(S29024 *self, void *arg1) {
    func_0002792C(self, arg1);
    self->unk14 = D_00675694;
    self->unk1A0 = 4;
    self->unk1B8 = 0.0f;
    self->unk1B4 = 0.0f;
    self->unk1BC = 0;
    self->unk1C0 = 0;
    self->unk1B0 = 0;
    return self;
}

struct S29078 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x1A0);
    s32 unk1A0;
    PAD(0x1A4, 0x1B0);
    s8 unk1B0;
    PAD(0x1B1, 0x1B4);
    f32 unk1B4;
};
S29078 *func_00029078(S29078 *self, void *arg1) {
    func_0002792C(self, arg1);
    self->unk14 = D_006763D4;
    self->unk1A0 = 5;
    self->unk1B0 = 0;
    self->unk1B4 = 0.0f;
    return self;
}

s32 func_000298F4(void) {
    return 0;
}

s32 func_000298FC(void) {
    return 1;
}

s32 func_00029904(void) {
    return 0;
}

void func_0002990C(void *self) {
    func_00228FA0(D_00673188, self);
}

s32 func_00029930(void) {
    return 1;
}

struct S2A1E4 { PAD(0, 0x1B0); u8 unk1B0; };
u8 func_0002A1E4(S2A1E4 *self) {
    return self->unk1B0;
}

struct S2A3C8 { PAD(0, 0x1B0); u8 unk1B0; };
u8 func_0002A3C8(S2A3C8 *self) {
    return self->unk1B0;
}

struct S2A55C { PAD(0, 0x1B0); u8 unk1B0; };
u8 func_0002A55C(S2A55C *self) {
    return self->unk1B0;
}

struct S2A564_local_30 { char unk0[1]; };
struct S2A564_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    S2A564_local_30 unk30;
    PAD(0x31, 0x2F0);
};
void func_0002A564(void *self) {
    S2A564_local local;
    func_0007A630(&local, D_006EB240, 0);
    local.unk20 = 5;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, D_006738CC, 0);
    func_0002990C(self);
    local.unk28 = D_0067CBB0;
    func_0007B83C(&local.unk30, 2);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S2A660 { void *unk0; };
void func_0002A660(S2A660 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C1FA0;
        D_006767CC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0002A76C(s32 arg0, f32 f0) {}

struct S2B50C_data { PAD(0, 0xC); };
struct S2B50C_table : Virtuals<S2B50C_data, 5> { virtual void v6(void *); };
struct S2B50C : S2B50C_table { void *unk10; };
void func_0002B50C(S2B50C *self, void *arg1) {
    func_004228F4(self->unk10, arg1);
    self->v6(self->unk10);
}

struct S2B550 { PAD(0, 0x10); void *unk10; };
void func_0002B550(S2B550 *self) {
    func_00422894(self->unk10);
}

s32 func_0002B56C(void) {
    return D_0066C394;
}

struct S2B578 { PAD(0, 0x10); s32 unk10; };
s32 func_0002B578(S2B578 *self) {
    return self->unk10;
}

struct S5BB97C { PAD(0, 0x14); void *unk14; };
void func_005BB97C(S5BB97C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00675694;
        func_00027A38((S27A38 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB9D8 { PAD(0, 0x14); void *unk14; };
void func_005BB9D8(S5BB9D8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006759E4;
        func_00027A38((S27A38 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BBA34 { PAD(0, 0x14); void *unk14; };
void func_005BBA34(S5BBA34 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00675D34;
        func_00027A38((S27A38 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BBB50 { PAD(0, 0x28); void *unk28; };
void func_005BBB50(S5BBB50 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_0067CBB0;
        func_0007B83C((char *)self + 0x30, 2);
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BBBC4 { PAD(0, 0x14); void *unk14; };
void func_005BBBC4(S5BBBC4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006763D4;
        func_00027A38((S27A38 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BBC20 { PAD(0, 0x28); void *unk28; };
void func_005BBC20(S5BBC20 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005EDA88(s32 arg0) {
    return D_005ED964;
}

char *func_005EDA94(s32 arg0) {
    return D_005ED980;
}

char *func_005EDAA0(s32 arg0) {
    return D_005ED9A0;
}

char *func_005EDAAC(s32 arg0) {
    return D_005ED9C0;
}

char *func_005EDAB8(s32 arg0) {
    return D_005ED9E0;
}

char *func_005EDAC4(s32 arg0) {
    return D_005EDA00;
}

char *func_005EDAD0(s32 arg0) {
    return D_005EDA20;
}

char *func_005EDADC(s32 arg0) {
    return D_005EDA40;
}

char *func_005EDAE8(s32 arg0) {
    return D_005EDA64;
}

}
