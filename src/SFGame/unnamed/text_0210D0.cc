/* Part of an original object file of SFGame that starts at 0x0210D0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P673190 { PAD(0, 0x154); s32 unk154; };

extern char D_00608260[];
extern char D_00608274[];
extern char D_00608320[];
extern char D_00608334[];
extern char D_0060834C[];
extern char D_00608358[];
extern char D_00608370[];
extern char D_00608380[];
extern char D_006083D0[];
extern f32 D_00651E48;
extern s32 D_00651E4C;
extern s32 D_00651E54;
extern s32 D_00651E58;
extern s32 D_00651E5C;
extern s32 D_00651E60;
extern s32 D_00661AF0;
extern P673190 *D_00673190;
extern s32 D_00673E14;
extern char D_0067421C[];
extern char D_006745E4[];
extern char D_00674928[];
extern char D_00674960[];
extern char D_006749D0[];
extern char D_006A14B0[];
extern char D_006A66A8[];
extern char D_006C1E54[];
extern char D_006C1E8C[];
extern char D_006C1ED8[];
extern char D_006EA360[];
extern char D_006EAC00[];
extern s32 D_006EB1C4;
extern char D_006EB1C8[];
extern s32 D_006EB1CC;
extern char D_006EB1D0[];
extern s32 D_006EB1D4;
extern char D_006EB1D8[];
extern s32 D_006EB1DC;
extern char D_006EB1E0[];
extern s32 D_006EB1E4;
extern void *D_006EB1E8;
extern char D_006EB1EC[];
void func_00021264(void *, s32);
void func_00024584(s32 arg0);
void func_00024958(s32 arg0, s32 arg1);
void func_00024AA4(s32 arg0, s32 arg1);
struct S24CC4;
void func_00024CC4(S24CC4 *self, s32 arg1);
void func_00024E64(void *, s32, s32);
struct S24FCC;
void func_00024FCC(S24FCC *self, s32 arg1);
void func_0002540C(s32 arg0);
void func_00025494(s32 arg0);
void func_0002550C(s32 arg0);
void func_0002557C(s32 arg0);
void func_000EFA24(void *, s32);
void func_001F9CEC(void *, f32);
void func_001F9DF4(void *);
void func_00341598(void *, void *, s32, void *);
void func_00341774(void *, s32);
void func_00345D18(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F9124(s32, s32);
void func_003F919C(void *);
void func_003F9518(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);

struct S210D0 { PAD(0, 0x3C); s32 unk3C; };
void *func_000210D0(S210D0 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S210F0_data { PAD(0, 0x14); };
struct S210F0 : Virtuals<S210F0_data, 51> { virtual void v52(); };
void func_000210F0(S210F0 *self) {
    self->v52();
}

s32 func_0002111C(void) {
    return 0;
}

struct S21124_data { PAD(0, 0x14); };
struct S21124 : Virtuals<S21124_data, 55> { virtual void v56(s32, s32); };
void func_00021124(S21124 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S21154_data { PAD(0, 0x14); };
struct S21154 : Virtuals<S21154_data, 62> { virtual void v63(s32); };
void func_00021154(S21154 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00021180(void) {
    return 0;
}

s32 func_00021188(void) {
    return 0;
}

f32 func_00021190(void) {
    return 1.0f;
}

s32 func_0002119C(void) {
    return 0;
}

s32 func_000211A4(void) {
    return 1;
}

s32 func_000211AC(void) {
    return 0;
}

f32 func_000211B4(void) {
    return 0.0f;
}

void func_000211BC(void) {}

s32 func_000211C4(void) {
    return -1;
}

s32 func_000211CC(void) {
    return 1;
}

struct S211D4 { PAD(0, 0x20); f32 unk20; };
s32 func_000211D4(S211D4 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000211F4(void) {
    return 0.0f;
}

void func_000211FC(void) {}

void func_00021204(void) {}

void func_0002120C(void) {}

void func_00021214(void) {}

s32 func_0002121C(void) {
    return 0;
}

void func_00021224(void) {}

void func_0002122C(void) {}

void func_00021234(void) {}

void func_0002123C(void) {}

struct S21244 { PAD(0, 0x78); f32 unk78; };
f32 func_00021244(S21244 *self) {
    return self->unk78;
}

struct S2124C { PAD(0, 0x7C); f32 unk7C; };
f32 func_0002124C(S2124C *self) {
    return self->unk7C;
}

struct S21254 { PAD(0, 0x80); s8 unk80; };
bool func_00021254(S21254 *self) {
    return (self->unk80 & 2) != 0;
}

struct S2128C { PAD(0, 0x14); void *unk14; };
S2128C *func_0002128C(S2128C *self, f32 f0) {
    func_001F9CEC(self, f0);
    self->unk14 = D_0067421C;
    func_00021264(self, 1);
    return self;
}

struct S212CC { PAD(0, 0x14); void *unk14; };
void func_000212CC(S212CC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067421C;
        func_00345D18(self);
        self->unk14 = D_006A14B0;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2133C { PAD(0, 0x2C); s32 unk2C; };
void func_0002133C(S2133C *self) {
    if (equal(self->unk2C & 7, 3)) {
        func_001F9DF4(self);
    }
}

struct S21CC0 { void *unk0; };
void func_00021CC0(S21CC0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C1E54;
        D_00673E14 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S21CFC { void *unk0; };
void func_00021CFC(S21CFC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C1E54;
        D_00673E14 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00021F28(void) {}

struct S23D1C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00023D1C(S23D1C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00023D38(void) {
    return 1;
}

void func_00023D40(void) {}

void func_00023D48(void) {}

s32 func_00023D50(void) {
    return 1;
}

void func_00023D58(void) {}

s32 func_00023D60(void) {
    return 0;
}

s32 func_00023D68(void) {
    return 0;
}

struct S23D70 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00023D70(S23D70 *self) {
    return self->unk2C & 1;
}

s32 func_00023D7C(void) {
    return 0;
}

void func_00023D84(void) {}

s32 func_00023D8C(void) {
    return 0;
}

s32 func_00023D94(void) {
    return 0;
}

s32 func_00023D9C(void) {
    return 0;
}

s32 func_00023DA4(void) {
    return 0;
}

s32 func_00023DAC(void) {
    return 0;
}

void func_00023DB4(void) {}

struct S23DBC { PAD(0, 0x2D); s8 unk2D; };
void func_00023DBC(S23DBC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S23DE0 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_00023DE0(S23DE0 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S23E18 { PAD(0, 0x3C); s32 unk3C; };
void *func_00023E18(S23E18 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S23E38_data { PAD(0, 0x14); };
struct S23E38 : Virtuals<S23E38_data, 51> { virtual void v52(); };
void func_00023E38(S23E38 *self) {
    self->v52();
}

s32 func_00023E64(void) {
    return 0;
}

struct S23E6C_data { PAD(0, 0x14); };
struct S23E6C : Virtuals<S23E6C_data, 55> { virtual void v56(s32, s32); };
void func_00023E6C(S23E6C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S23E9C_data { PAD(0, 0x14); };
struct S23E9C : Virtuals<S23E9C_data, 62> { virtual void v63(s32); };
void func_00023E9C(S23E9C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00023EC8(void) {
    return 0;
}

s32 func_00023ED0(void) {
    return 0;
}

f32 func_00023ED8(void) {
    return 1.0f;
}

s32 func_00023EE4(void) {
    return 0;
}

s32 func_00023EEC(void) {
    return 1;
}

s32 func_00023EF4(void) {
    return 0;
}

f32 func_00023EFC(void) {
    return 0.0f;
}

void func_00023F04(void) {}

s32 func_00023F0C(void) {
    return -1;
}

s32 func_00023F14(void) {
    return 1;
}

struct S23F1C { PAD(0, 0x20); f32 unk20; };
s32 func_00023F1C(S23F1C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00023F3C(void) {
    return 0.0f;
}

void func_00023F44(void) {}

void func_00023F4C(void) {}

void func_00023F54(void) {}

void func_00023F5C(void) {}

s32 func_00023F64(void) {
    return 0;
}

void func_00023F6C(void) {}

void func_00023F74(void) {}

char *func_00023F7C(void) {
    return D_00608274;
}

void func_00023F88(void) {}

struct S23F90 { PAD(0, 0x14); void *unk14; };
void func_00023F90(S23F90 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006745E4;
        func_000EFA24(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0002411C(void) {
    if (D_00673190->unk154) {
        return D_00673190->unk154 + 0x490;
    }
    return (s32)D_006EAC00;
}

void func_000242A4(void) {}

struct S242AC { PAD(0, 0x28); void *unk28; };
void func_000242AC(S242AC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S24464 { PAD(0, 0x2C); s32 unk2C; void *unk30; };
void func_00024464(S24464 *self) {
    func_003F919C(self->unk30);
    writeByte(self->unk2C);
}

s32 func_000244B4(void) {
    return D_006EB1C4;
}

struct S24584_local_30 { char unk0[1]; };
struct S24584_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    S24584_local_30 unk30;
    PAD(0x31, 0x38);
};
void func_00024584(s32 arg0) {
    S24584_local local;
    func_003EB70C(&local, D_006EB1C8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C1E8C;
    func_003F96C8(&local);
    func_003F90E8(&local.unk30);
    s8 value = readByte();
    local.unk20 = 1;
    local.unk2C = value;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, arg0, 0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00024628(void) {
    D_00651E48 = 32.0f;
    D_00651E4C = func_003F95A4((void *)func_00024584, &D_006EB1C4, D_00608260, 1);
    *(s32 *)D_006EB1C8 = (s32)D_00608260;
}

char *func_00024688(void) {
    return D_00608370;
}

struct S24694 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00024694(S24694 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000246B0(void) {
    return 1;
}

void func_000246B8(void) {}

void func_000246C0(void) {}

s32 func_000246C8(void) {
    return 1;
}

void func_000246D0(void) {}

s32 func_000246D8(void) {
    return 0;
}

s32 func_000246E0(void) {
    return 0;
}

struct S246E8 { PAD(0, 0x2C); s8 unk2C; };
void func_000246E8(S246E8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S246F8 { PAD(0, 0x2C); s8 unk2C; };
void func_000246F8(S246F8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2470C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0002470C(S2470C *self) {
    return self->unk2C & 1;
}

s32 func_00024718(void) {
    return 0;
}

void func_00024720(void) {}

s32 func_00024728(void) {
    return 0;
}

s32 func_00024730(void) {
    return 0;
}

s32 func_00024738(void) {
    return 0;
}

s32 func_00024740(void) {
    return 0;
}

s32 func_00024748(void) {
    return 0;
}

s32 func_00024750(void) {
    return 0;
}

s32 func_00024758(void) {
    return 0;
}

void func_00024760(void) {}

struct S24768 { PAD(0, 0x2D); s8 unk2D; };
void func_00024768(S24768 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2478C { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_0002478C(S2478C *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S247C4 { PAD(0, 0x3C); s32 unk3C; };
void *func_000247C4(S247C4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S247E4_data { PAD(0, 0x14); };
struct S247E4 : Virtuals<S247E4_data, 51> { virtual void v52(); };
void func_000247E4(S247E4 *self) {
    self->v52();
}

s32 func_00024810(void) {
    return 0;
}

struct S24818_data { PAD(0, 0x14); };
struct S24818 : Virtuals<S24818_data, 55> { virtual void v56(s32, s32); };
void func_00024818(S24818 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S24848_data { PAD(0, 0x14); };
struct S24848 : Virtuals<S24848_data, 62> { virtual void v63(s32); };
void func_00024848(S24848 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00024874(void) {
    return 0;
}

s32 func_0002487C(void) {
    return 0;
}

f32 func_00024884(void) {
    return 1.0f;
}

s32 func_00024890(void) {
    return 0;
}

s32 func_00024898(void) {
    return 1;
}

s32 func_000248A0(void) {
    return 0;
}

f32 func_000248A8(void) {
    return 0.0f;
}

void func_000248B0(void) {}

s32 func_000248B8(void) {
    return -1;
}

s32 func_000248C0(void) {
    return 1;
}

struct S248C8 { PAD(0, 0x20); f32 unk20; };
s32 func_000248C8(S248C8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000248E8(void) {
    return 0.0f;
}

void func_000248F0(void) {}

void func_000248F8(void) {}

void func_00024900(void) {}

void func_00024908(void) {}

s32 func_00024910(void) {
    return 0;
}

void func_00024918(void) {}

void func_00024920(void) {}

struct S24928 { PAD(0, 0x2C); void *unk2C; };
void func_00024928(S24928 *self) {
    func_003F919C(self->unk2C);
    func_003F9518((char *)self + 0x30);
}

void func_00024958(s32 arg0, s32 arg1) {
    func_003F90E8((void *)(arg0 + 0x2C));
    func_003F9124(arg0 + 0x30, 0x40);
    ((void (*)(s32, s32, s32))D_00661AF0)(arg0, arg1, 1);
}

s32 func_000249B0(void) {
    return D_006EB1CC;
}

void func_00024A9C(void) {}

void func_00024AA4(s32 arg0, s32 arg1) {
    ((void (*)(s32, s32, s32))D_00661AF0)(arg0, arg1, 1);
}

s32 func_00024AC8(void) {
    return D_006EB1D4;
}

struct S24B88 { PAD(0, 0x28); void *unk28; };
void func_00024B88(S24B88 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S24BE4 { PAD(0, 0x2C); void *unk2C; s32 unk30; };
void func_00024BE4(S24BE4 *self) {
    func_003F919C(self->unk2C);
    writeLong(self->unk30);
}

struct S24CC4 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x30); s32 unk30; };
void func_00024CC4(S24CC4 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x2C);
    self->unk30 = readLong();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_00024D94(void) {
    return D_006EB1DC;
}

struct S24EE4 { PAD(0, 8); s32 unk8; PAD(0xC, 0x2C); void *unk2C; void *unk30; };
void func_00024EE4(S24EE4 *self) {
    writeLong(self->unk8);
    func_003F919C(self->unk2C);
    func_003F919C(self->unk30);
}

struct S24FCC_local { s32 unk0; s32 unk4; };
struct S24FCC {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    s32 unk30;
};
void func_00024FCC(S24FCC *self, s32 arg1) {
    S24FCC_local local;
    self->unk8 = readLong();
    func_003F90E8(&local);
    self->unk2C = local.unk0;
    func_003F90E8(&local.unk4);
    self->unk30 = local.unk4;
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 1);
}

s32 func_000250B4(void) {
    return D_006EB1E4;
}

struct S25184 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    s32 unk48;
    s32 unk4C;
    PAD(0x50, 0x58);
    s32 unk58;
};
S25184 *func_00025184(S25184 *self) {
    func_00341598(self, 0, 0, D_006EB1EC);
    self->unk14 = D_006749D0;
    self->unk48 = 100;
    self->unk4C = 100;
    self->unk58 = 0;
    return self;
}

struct S2540C_local_30 { char unk0[1]; };
struct S2540C_local {
    PAD(0, 0x28);
    void *unk28;
    s32 unk2C;
    S2540C_local_30 unk30;
    PAD(0x31, 0x70);
};
void func_0002540C(s32 arg0) {
    S2540C_local local;
    func_003EB70C(&local, D_006EB1D0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00674928;
    local.unk2C = 0;
    func_0045CA98(&local.unk30, D_00608380, 0x40);
    func_003F96C8(&local);
    func_00024958((s32)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S25494_local { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_00025494(s32 arg0) {
    S25494_local local;
    func_003EB70C(&local, D_006EB1D8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C1ED8;
    local.unk20 = 2;
    func_003F96C8(&local);
    func_00024AA4((s32)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S2550C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_0002550C(s32 arg0) {
    S2550C_local local;
    func_003EB70C(&local, D_006EB1E0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00674960;
    func_003F96C8(&local);
    func_00024CC4((S24CC4 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S2557C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_0002557C(s32 arg0) {
    S2557C_local local;
    func_00024E64(&local, 0, 0);
    func_003F96C8(&local);
    func_00024FCC((S24FCC *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_000255D8(void) {
    D_00651E54 = func_003F95A4((void *)func_0002540C, &D_006EB1CC, D_00608320, 1);
    *(s32 *)D_006EB1D0 = (s32)D_00608320;
    D_00651E58 = func_003F95A4((void *)func_00025494, &D_006EB1D4, D_00608334, 1);
    *(s32 *)D_006EB1D8 = (s32)D_00608334;
    *(s32 *)D_006EB1EC = (s32)D_006083D0;
    D_00651E5C = func_003F95A4((void *)func_0002550C, &D_006EB1DC, D_0060834C, 1);
    *(s32 *)D_006EB1E0 = (s32)D_0060834C;
    D_00651E60 = func_003F95A4((void *)func_0002557C, &D_006EB1E4, D_00608358, 1);
    D_006EB1E8 = D_00608358;
}

struct S256D4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000256D4(S256D4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000256F0(void) {
    return 1;
}

s32 func_000256F8(void) {
    return 1;
}

void func_00025700(void) {}

struct S25708 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00025708(S25708 *self) {
    return self->unk2C & 1;
}

s32 func_00025714(void) {
    return 0;
}

void func_0002571C(void) {}

s32 func_00025724(void) {
    return 0;
}

s32 func_0002572C(void) {
    return 0;
}

s32 func_00025734(void) {
    return 0;
}

s32 func_0002573C(void) {
    return 0;
}

void func_00025744(void) {}

struct S2574C { PAD(0, 0x2D); s8 unk2D; };
void func_0002574C(S2574C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S25770 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_00025770(S25770 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S5BB868 { PAD(0, 0x28); void *unk28; };
void func_005BB868(S5BB868 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB8C4 { PAD(0, 0x28); void *unk28; };
void func_005BB8C4(S5BB8C4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB920 { PAD(0, 0x28); void *unk28; };
void func_005BB920(S5BB920 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
