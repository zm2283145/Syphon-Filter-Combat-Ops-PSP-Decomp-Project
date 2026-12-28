/* SFGame/turret.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct P672E68 { PAD(0, 0x78); s32 unk78; };

extern char D_006250C4[];
extern char D_006250E8[];
extern char D_006250F4[];
extern f32 D_0065EED8;
extern s32 D_00661AF0;
extern P672E68 *D_00672E68;
extern char D_00691B0C[];
extern char D_00691C64[];
extern char D_00692104[];
extern char D_0069213C[];
extern char D_00692174[];
extern char D_006A66A8[];
extern char D_006C7728[];
extern char D_006C7750[];
extern char D_006EA360[];
extern char D_006EA370[];
extern s32 D_006EC27C;
extern s32 D_0071553C;
extern char D_00715540[];
extern s32 D_00715544;
extern char D_00715548[];
extern s32 D_0071554C;
extern char D_00715550[];
extern char D_00715558[];
void func_000F3FA8(void *, s32);
void func_00236A48(void *, s32);
void func_00236DC8(void *, void *, void *, f32, f32, f32, f32);
void func_00236FA8(void *, s32);
void func_00237984(void *, void *, void *, s32, f32, f32, f32);
struct S237C2C;
void func_00237C2C(S237C2C *self, f32 f0, f32 f1, f32 f2);
void func_0023B6C0(void *, void *);
void func_0023B90C(void *, s32);
void func_0023BB98(void *, void *);
s32 func_00343ED0(void *, void *);
s32 func_00345FA8(void *);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void *func_003EB7C0(void *);
void func_003F919C(void *);
void func_003F96C8(void *);
f32 func_004288B8(f32);
s32 func_0045CB50(void *);
s32 func_00468F08(void *);

struct S235A9C { PAD(0, 0x100); s32 unk100; };
void func_00235A9C(S235A9C *self, void *arg1) {
    if (arg1) {
        if (self->unk100) {
            func_003EAB58(D_006250C4, 0x176);
            func_003EABB4(self->unk100);
        }
        self->unk100 = func_0045CB50(arg1);
    }
}

struct S235AF8 { PAD(0, 0x104); void *unk104; };
void func_00235AF8(S235AF8 *self, void *arg1) {
    if (arg1) {
        if (self->unk104) {
            func_003EAB58(D_006250C4, 0x181);
            func_003EAF08(self->unk104);
        }
        self->unk104 = (void *)func_0045CB50(arg1);
    }
}

struct S2366E4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002366E4(S2366E4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00236700(void) {
    return 1;
}

s32 func_00236708(void) {
    return 1;
}

void func_00236710(void) {}

s32 func_00236718(void) {
    return 0;
}

s32 func_00236720(void) {
    return 0;
}

struct S236728 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00236728(S236728 *self) {
    return self->unk2C & 1;
}

s32 func_00236734(void) {
    return 0;
}

void func_0023673C(void) {}

s32 func_00236744(void) {
    return 0;
}

s32 func_0023674C(void) {
    return 0;
}

s32 func_00236754(void) {
    return 0;
}

s32 func_0023675C(void) {
    return 0;
}

s32 func_00236764(void) {
    return 0;
}

s32 func_0023676C(void) {
    return 0;
}

void func_00236774(void) {}

struct S2367B4 { PAD(0, 0x3C); s32 unk3C; };
void *func_002367B4(S2367B4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2367D4_data { PAD(0, 0x14); };
struct S2367D4 : Virtuals<S2367D4_data, 51> { virtual void v52(); };
void func_002367D4(S2367D4 *self) {
    self->v52();
}

s32 func_00236800(void) {
    return 0;
}

struct S236808_data { PAD(0, 0x14); };
struct S236808 : Virtuals<S236808_data, 55> { virtual void v56(s32, s32); };
void func_00236808(S236808 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S236838_data { PAD(0, 0x14); };
struct S236838 : Virtuals<S236838_data, 62> { virtual void v63(s32); };
void func_00236838(S236838 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00236864(void) {
    return 0;
}

s32 func_0023686C(void) {
    return 0;
}

f32 func_00236874(void) {
    return 1.0f;
}

s32 func_00236880(void) {
    return 0;
}

s32 func_00236888(void) {
    return 0;
}

f32 func_00236890(void) {
    return 0.0f;
}

void func_00236898(void) {}

s32 func_002368A0(void) {
    return 1;
}

struct S2368A8 { PAD(0, 0x20); f32 unk20; };
s32 func_002368A8(S2368A8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002368C8(void) {
    return 0.0f;
}

void func_002368D0(void) {}

void func_002368D8(void) {}

void func_002368E0(void) {}

void func_002368E8(void) {}

s32 func_002368F0(void) {
    return 0;
}

void func_002368F8(void) {}

char *func_00236900(void) {
    return D_006250E8;
}

char *func_0023690C(void) {
    return D_006250F4;
}

s32 func_002369B8(void) {
    return 0;
}

s32 func_002369C0(void) {
    return 0;
}

s32 func_002369C8(void) {
    return 0;
}

s32 func_002369D0(void) {
    return 0;
}

s32 func_002369D8(void) {
    return 0;
}

s32 func_002369E0(void) {
    return 1;
}

s32 func_002369E8(void) {
    return 0;
}

s32 func_002369F0(void) {
    return 0;
}

s32 func_002369F8(void) {
    return 0;
}

f32 func_00236A00(void) {
    return 0.0f;
}

void func_00236A08(void) {}

s32 func_00236A10(s32 arg0, s32 arg1) {
    return arg1;
}

void func_00236A18(void) {}

void func_00236A20(void) {}

s32 func_00236A28(void) {
    return 0;
}

s32 func_00236A30(void) {
    return 1;
}

s32 func_00236A38(void) {
    return 1;
}

f32 func_00236A40(void) {
    return 0.0f;
}

struct S2376E4_34 { PAD(0, 0x38); s32 unk38; };
struct S2376E4 { PAD(0, 0x34); S2376E4_34 *unk34; };
void *func_002376E4(S2376E4 *self) {
    s32 value = 0;
    if (self->unk34) {
        value = self->unk34->unk38;
    }
    void *result;
    if (value) {
        result = (void *)func_00468F08((void *)value);
    } else {
        result = (void *)D_006EA370;
    }
    return result;
}

void func_00237724(void) {}

s32 func_0023772C(void) {
    return 0;
}

s32 func_00237734(void) {
    return 0;
}

s32 func_0023773C(void) {
    return 0;
}

s32 func_00237744(void) {
    return 0;
}

s32 func_0023774C(void) {
    return 0;
}

void func_00237754(void) {}

void func_0023775C(void) {}

s32 func_00237764(void) {
    return 0;
}

s32 func_0023776C(void) {
    return 0;
}

void func_00237774(void) {}

void func_0023777C(void) {}

struct S237784 { PAD(0, 0x40); s32 unk40; };
s32 func_00237784(S237784 *self) {
    return self->unk40;
}

s32 func_0023778C(void) {
    return 0;
}

s32 func_00237794(void) {
    return 1;
}

void func_0023779C(void *self) {
    func_00236FA8(self, 0);
}

struct S237C2C { PAD(0, 0x30); s32 unk30; s32 unk34; };
void func_00237C2C(S237C2C *self, f32 f0, f32 f1, f32 f2) {
    func_00237984(self, (void *)(self->unk30 + 0x90), (void *)(self->unk34 + 0x90), 1, f1, f0, D_0065EED8);
}

struct S237C6C { PAD(0, 0x28); void *unk28; };
void func_00237C6C(S237C6C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S237E14 { void *unk0; };
void func_00237E14(S237E14 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00691B0C;
        func_00236A48(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S237E70_arg2 { f32 unk0; };
struct S237E70_arg1 { f32 unk0; };
void func_00237E70(void *self, S237E70_arg1 *arg1, S237E70_arg2 *arg2, f32 f0, f32 f1, f32 f2, f32 f3) {
    f32 value2 = func_004288B8(f0 - arg2->unk0);
    f32 value;
    if (f1 != 0.0f) {
        value = value2 * (1.0f / f1);
    } else {
        value = value2 * 30.0f;
    }
    arg1->unk0 = value;
    func_00236DC8(self, arg1, arg2, f0, f1, f2, f3);
}

struct S238914 { PAD(0, 0x110); s32 unk110; };
s32 func_00238914(S238914 *self) {
    return self->unk110;
}

s32 func_0023891C(void) {
    return 0;
}

struct S238934 { PAD(0, 0x118); s32 unk118; };
s32 func_00238934(S238934 *self) {
    return self->unk118;
}

s32 func_0023893C(void) {
    return 1;
}

struct S238944 { void *unk0; };
void func_00238944(S238944 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00691C64;
        func_00236A48(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2389A0 { PAD(0, 0x28); void *unk28; };
void func_002389A0(S2389A0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C7728;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S239F48_130 { s32 unk0; s32 unk4; };
struct S239F48 { PAD(0, 0x130); S239F48_130 *unk130; s32 unk134; };
S239F48_130 *func_00239F48(S239F48 *self) {
    S239F48_130 *result = 0;
    if (self->unk130 && !((self->unk130->unk4 ^ -0x41455022) | self->unk130->unk0 ^ self->unk134)) {
        result = self->unk130;
    }
    return result;
}

s32 func_00239F88(void) {
    return 1;
}

s32 func_00239F90(void) {
    return 1;
}

struct S239F98 { PAD(0, 0x13C); f32 unk13C; };
void func_00239F98(S239F98 *self, f32 f0) {
    self->unk13C = f0;
}

struct S239FA0 { PAD(0, 0xD8); u8 unkD8; };
u8 func_00239FA0(S239FA0 *self) {
    return self->unkD8;
}

struct S23A180_local { s32 unk0; };
struct S23A180_arg1 { PAD(0, 0x38); s32 unk38; };
struct S23A180_48 : Virtuals<void, 33> { virtual s32 v34(); };
struct S23A180_data { PAD(0, 0x14); };
struct S23A180_table : Virtuals<S23A180_data, 100> {
    virtual void v101(s32);
    virtual void v102(s32);
};
struct S23A180 : S23A180_table { PAD(0x18, 0x48); S23A180_48 *unk48; };
struct S23A180_0r { s32 unk0; };
s32 func_0023A180(S23A180 *self, S23A180_arg1 *arg1) {
    S23A180_local local;
    if (((S23A180_0r *)func_003EB7C0(arg1))->unk0 == D_006EC27C) {
        local.unk0 = arg1->unk38;
        s32 value2 = func_00345FA8(&local);
        if (value2) {
            s32 value = 1;
            if (self->unk48) {
                value = !self->unk48->v34();
            }
            if (value) {
                self->v101(value2);
            } else {
                self->v102(value2);
            }
            return 1;
        }
        return 0;
    }
    s32 value3 = func_00343ED0(self, arg1);
    return value3;
}

s32 func_0023A268(void) {
    if (D_00672E68->unk78 != 0x11 && D_00672E68->unk78 != 0xE) {
        return 0;
    }
    return 1;
}

struct S23A54C_4C_data { PAD(0, 0x14); };
struct S23A54C_4C : Virtuals<S23A54C_4C_data, 38> { virtual void v39(s32); };
struct S23A54C { PAD(0, 0x4C); S23A54C_4C *unk4C; };
void func_0023A54C(S23A54C *self, u8 arg1) {
    if (self->unk4C) {
        self->unk4C->v39(arg1);
    }
}

struct S23A584 { PAD(0, 0x28); void *unk28; };
void func_0023A584(S23A584 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C7750;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S23A5E0_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    PAD(0x30, 0x34);
};
struct S23A5E0 { PAD(0, 0xC0); s8 unkC0; PAD(0xC1, 0xC4); s8 unkC4; PAD(0xC5, 0xC6); s8 unkC6; };
void func_0023A5E0(S23A5E0 *self) {
    S23A5E0_local local;
    self->unkC0 = 0;
    self->unkC6 = 1;
    self->unkC4 = 0;
    func_003EB70C(&local, D_00715558);
    local.unk28 = D_006C7750;
    local.unk2C = 0;
    local.unk20 = 0x40;
    ((void (*)(void *, void *, s32))D_00661AF0)(&local, self, 0);
    local.unk28 = D_006C7750;
    func_003EB77C(&local, 0);
}

struct S23A668 { PAD(0, 0x28); void *unk28; };
void func_0023A668(S23A668 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S23ABFC { PAD(0, 0x28); void *unk28; };
void func_0023ABFC(S23ABFC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S23B2B0 { PAD(0, 0x5C); void *unk5C; PAD(0x60, 0xC1); s8 unkC1; };
void func_0023B2B0(S23B2B0 *self, u8 arg1) {
    self->unkC1 = arg1;
    if (!arg1 && self->unk5C) {
        func_000F3FA8(self->unk5C, 1);
    }
}

struct S23B2E4_48 { PAD(0, 0xF4); s32 unkF4; };
struct S23B2E4 { PAD(0, 0x48); S23B2E4_48 *unk48; };
s32 func_0023B2E4(S23B2E4 *self) {
    s32 result = 0;
    if (self->unk48) {
        result = self->unk48->unkF4;
    }
    return result;
}

struct S23B2FC_48 : Virtuals<void, 6> { virtual s32 v7(); };
struct S23B2FC { PAD(0, 0x48); S23B2FC_48 *unk48; };
s32 func_0023B2FC(S23B2FC *self) {
    s32 result = 1;
    if (self->unk48) {
        result = self->unk48->v7();
    }
    return result;
}

struct S23B334_48 : Virtuals<void, 36> { virtual void v37(s32); };
struct S23B334 { PAD(0, 0x48); S23B334_48 *unk48; };
void func_0023B334(S23B334 *self, s32 arg1) {
    if (self->unk48) {
        self->unk48->v37(arg1);
    }
}

struct S23B378_48 { PAD(0, 0x20); f32 unk20; };
struct S23B378 { PAD(0, 0x48); S23B378_48 *unk48; };
f32 func_0023B378(S23B378 *self) {
    if (self->unk48) {
        return self->unk48->unk20;
    }
    return -3.1415927f;
}

struct S23B39C_48 { PAD(0, 0x24); f32 unk24; };
struct S23B39C { PAD(0, 0x48); S23B39C_48 *unk48; };
f32 func_0023B39C(S23B39C *self) {
    if (self->unk48) {
        return self->unk48->unk24;
    }
    return 3.1415927f;
}

struct S23B3C0_48 { PAD(0, 0x10); f32 unk10; };
struct S23B3C0 { PAD(0, 0x48); S23B3C0_48 *unk48; };
f32 func_0023B3C0(S23B3C0 *self) {
    if (self->unk48) {
        return self->unk48->unk10;
    }
    return -6.2831855f;
}

struct S23B3E4_48 { PAD(0, 0x14); f32 unk14; };
struct S23B3E4 { PAD(0, 0x48); S23B3E4_48 *unk48; };
f32 func_0023B3E4(S23B3E4 *self) {
    if (self->unk48) {
        return self->unk48->unk14;
    }
    return 6.2831855f;
}

struct S23B424 { PAD(0, 0x48); s32 unk48; };
s32 func_0023B424(S23B424 *self) {
    s32 result = 0;
    if (self->unk48) {
        result = self->unk48 + 80;
    }
    return result;
}

struct S23B510 { PAD(0, 0x48); s32 unk48; };
void func_0023B510(S23B510 *self, f32 f0, f32 f1, f32 f2) {
    if (self->unk48) {
        func_00237C2C((S237C2C *)self->unk48, f0, f1, f2);
    }
}

struct S23B548 { PAD(0, 0x2C); f32 unk2C; f32 unk30; };
void func_0023B548(S23B548 *self) {
    writeFloat(self->unk2C);
    writeFloat(self->unk30);
}

s32 func_0023B7EC(void) {
    return D_0071553C;
}

struct S23B8BC { PAD(0, 0x2C); void *unk2C; u8 unk30; };
void func_0023B8BC(S23B8BC *self) {
    func_003F919C(self->unk2C);
    writeByte(self->unk30);
}

s32 func_0023B9B8(void) {
    return D_00715544;
}

struct S23BA88 { PAD(0, 0x2C); s32 unk2C; void *unk30; f32 unk34; };
void func_0023BA88(S23BA88 *self) {
    writeByte(self->unk2C);
    func_003F919C(self->unk30);
    writeFloat(self->unk34);
}

s32 func_0023BCF8(void) {
    return D_0071554C;
}

struct S23C004_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_0023C004(void *self) {
    S23C004_local local;
    func_003EB70C(&local, D_00715550);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00692174;
    func_003F96C8(&local);
    func_0023BB98(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S23C074_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_0023C074(void *self) {
    S23C074_local local;
    func_003EB70C(&local, D_00715540);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00692104;
    func_003F96C8(&local);
    func_0023B6C0(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S23C0E4_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_0023C0E4(s32 arg0) {
    S23C0E4_local local;
    func_003EB70C(&local, D_00715548);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0069213C;
    func_003F96C8(&local);
    func_0023B90C(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

}
