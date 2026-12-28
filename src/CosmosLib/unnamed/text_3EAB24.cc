/* Part of an original object file of CosmosLib that starts at 0x3EAB24 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_00635680[];
extern char D_00635710[];
extern char D_00635720[];
extern char D_00635908[];
extern char D_00635920[];
extern char D_006359BC[];
extern char D_006359C8[];
extern char D_00635A4C[];
extern char D_00635A74[];
extern void *D_0066C040;
extern s32 D_0066C048;
extern void *D_0066C04C;
extern char D_0066C05C[];
extern char D_0066C068[];
extern f32 D_0066C090;
extern s32 D_0066C0A8;
extern void *D_0066C0B0;
extern void *D_0066C0B4;
extern void *D_0066C0B8;
extern void *D_0066C0BC;
extern s32 D_0066C0C0;
extern s32 D_0066DCF8;
extern s32 D_006787C4;
extern s32 D_006787E0;
extern s32 D_00683C64;
extern char D_006A5BBC[];
extern char D_006A5C24[];
extern char D_006A5F84[];
extern char D_006A66A8[];
extern char D_006A67F8[];
extern char D_006CA318[];
extern char D_006CA33C[];
extern char D_006CA360[];
extern char D_006CA370[];
extern char D_006EA360[];
extern void *D_006EC284;
extern void *D_006EEF74;
extern void *D_00717780;
extern f32 D_00719378;
extern char D_0071FA58[];
extern char D_00720288[];
extern s32 D_00720AB8;
extern f32 D_00720AC0;
extern s32 D_00720AC4;
extern s32 D_00720AC8;
extern void *D_00720ACC;
void func_0032AB3C(void);
void func_0032AB94(void);
void func_0032AC48(s32);
s32 func_0032AE8C(void);
s32 func_0032B120(void);
void func_0032E7C4(void *, s32);
void func_00339584(void *);
void func_00339668(void *, s32);
void func_003398EC(void *, s32, void *, s32);
void func_00341598(void *, void *, s32, void *);
void func_00341774(void *, s32);
void *func_003D08DC(s32, void *);
s32 func_003D09B4(s32, void *, s32);
void func_003EAB6C(s32, s32);
s32 func_003EAE0C(s32, s32);
void func_003EAF08(s32 arg0);
void func_003EB180(void *, s32);
struct S3EB1F0_arg1;
void func_003EB1F0(void *self, S3EB1F0_arg1 *arg1);
s32 func_003EB3C0(s32);
void func_003EB434(s32, void *);
struct S3EB77C;
void func_003EB77C(S3EB77C *self, s32 arg1);
struct S3EC634;
void func_003EC634(S3EC634 *self);
void func_003ED928(void *);
void func_003ED9CC(void *, s32);
void func_003EDB88(s32 arg0);
void func_003EDB90(s32 arg0, s32 arg1);
void func_003EE59C(void *);
void func_003EF0E8(void);
void *func_003EF280(void *self, s32 arg1, void *arg2);
struct S3EF2E4;
s32 func_003EF2E4(S3EF2E4 *self, s32 arg1, s32 arg2);
void func_003F08B8(void *);
void func_003F0D30(void *, s32);
void func_003F0E74(s32 arg0);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_003FB02C(void *);
void func_00401CEC(void *, s32);
void func_00423DE4(void);
void func_00427BC4(void *);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void func_0045D500(void *);
void func_0045D654(void *, void *);
void func_004753B0(void *);
s32 func_0047544C(s32);
void func_00475758(void *);
void func_0047585C(void *);
void func_00475AF4(void *, s32);
s32 func_00475E6C(s32, s32);
void func_004A96E0(void *);
void func_004ABB7C(void *, void *, ...);
void func_004AE3BC(void *, void *, s32);
void func_004B9130(void *);
void func_004B9420(void *, void *);
s32 func_00605C18(void);
void func_00605C70(s32, s32);
void func_00606220(s32, s32, s32);
void func_00606228(s32, s32, s32, s32);
void func_00606238(void);

s32 func_003EAB24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00720AB8 = arg2;
    D_0066DCF8 = arg3;
    return func_003EAE0C(arg1, arg0);
}

void func_003EAB58(s32 arg0, s32 arg1) {
    D_00720AB8 = arg0;
    D_0066DCF8 = arg1;
}

void func_003EABB4(s32 arg0) {
    func_003EAB6C(0, arg0);
}

s32 func_003EAED4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_00720AB8 = arg2;
    D_0066DCF8 = arg3;
    return func_003EAE0C(arg1, arg0);
}

void func_003EAF08(s32 arg0) {
    func_003EAB6C(0, arg0);
}

void func_003EAFFC(s32 arg0) {
    if (arg0 == 2) {
        func_0047585C(D_00720288);
        func_004B9420(D_0066C040, D_0066C04C);
        void *value = D_0066C040;
        D_0066C04C = 0;
        func_004B9130(value);
        D_0066C040 = 0;
    } else {
        func_00475AF4(D_0071FA58, (s8)arg0);
    }
}

void func_003EB070(s32 arg0) {
    D_0066C048 = arg0;
}

s32 func_003EB07C(s32 arg0) {
    s32 value = func_00475E6C((s8)arg0, 0);
    return func_0047544C(value + 20);
}

void func_003EB0A8(s32 arg0) {
    func_004753B0((char *)D_0071FA58 + 20);
}

void func_003EB0CC(void) {}

void func_003EB0D4(void) {}

void func_003EB0DC(void *self, s32 arg1) {
    if (self) {
        func_00427BC4(self);
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

void func_003EB128(void) {
    func_00475758(D_0071FA58);
    func_004A96E0(D_0066C05C);
    func_00475758(D_00720288);
    func_004A96E0(D_0066C068);
}

void func_003EB178(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {}

struct S3EB1F0_arg1 { s32 unk0; };
void func_003EB1F0(void *self, S3EB1F0_arg1 *arg1) {
    if (!arg1) {
        func_003EB180(self, -1);
    } else {
        func_003EB180(self, arg1->unk0);
    }
}

void func_003EB238(void *self, s32 arg1) {
    if (!arg1) {
        func_003EB180(self, -1);
    } else {
        func_003EB1F0(self, (S3EB1F0_arg1 *)arg1);
    }
}

bool func_003EB414(s32 arg0) {
    return func_003EB3C0(arg0) != 0;
}

void func_003EB47C(s32 arg0, void *arg1) {
    func_003EB434(arg0, arg1);
}

struct S3EB70C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
};
S3EB70C *func_003EB70C(S3EB70C *self, s32 arg1) {
    self->unk28 = D_006A5BBC;
    self->unk0 = arg1;
    self->unk14 = 0;
    self->unk1C = 0x80;
    self->unk20 = 5;
    if (func_0032AE8C()) {
        self->unk8 = func_0032B120();
    }
    self->unk18 = 0;
    self->unk4 = -0x12525506;
    return self;
}

struct S3EB77C { PAD(0, 4); s32 unk4; PAD(8, 0x28); void *unk28; };
void func_003EB77C(S3EB77C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A5BBC;
        self->unk4 = 0;
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

char *func_003EB7B4(void) {
    return D_00635680;
}

struct S3EB7C0 { s32 unk0; };
s32 func_003EB7C0(S3EB7C0 *self) {
    return self->unk0;
}

struct S3EB8D4 { void *unk0; };
void func_003EB8D4(S3EB8D4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA318;
        D_006787C4 = 0;
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

struct S3EC018 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_003EC018(S3EC018 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_003EC034(void) {
    return 1;
}

void func_003EC03C(void) {}

void func_003EC044(void) {}

s32 func_003EC04C(void) {
    return 1;
}

void func_003EC054(void) {}

s32 func_003EC05C(void) {
    return 0;
}

s32 func_003EC064(void) {
    return 0;
}

struct S3EC06C { PAD(0, 0x2C); s8 unk2C; };
void func_003EC06C(S3EC06C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S3EC07C { PAD(0, 0x2C); s8 unk2C; };
void func_003EC07C(S3EC07C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S3EC090 { PAD(0, 0x2C); s8 unk2C; };
s32 func_003EC090(S3EC090 *self) {
    return self->unk2C & 1;
}

s32 func_003EC09C(void) {
    return 0;
}

void func_003EC0A4(void) {}

s32 func_003EC0AC(void) {
    return 0;
}

s32 func_003EC0B4(void) {
    return 0;
}

s32 func_003EC0BC(void) {
    return 0;
}

s32 func_003EC0C4(void) {
    return 0;
}

s32 func_003EC0CC(void) {
    return 0;
}

s32 func_003EC0D4(void) {
    return 0;
}

s32 func_003EC0DC(void) {
    return 0;
}

void func_003EC0E4(void) {}

struct S3EC0EC { PAD(0, 0x2D); s8 unk2D; };
void func_003EC0EC(S3EC0EC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S3EC148 { PAD(0, 0x3C); s32 unk3C; };
s32 func_003EC148(S3EC148 *self) {
    if (self->unk3C) {
        return self->unk3C + 160;
    }
    return (s32)D_006EA360;
}

struct S3EC168_data { PAD(0, 0x14); };
struct S3EC168 : Virtuals<S3EC168_data, 51> { virtual void v52(); };
void func_003EC168(S3EC168 *self) {
    self->v52();
}

s32 func_003EC194(void) {
    return 0;
}

struct S3EC19C_data { PAD(0, 0x14); };
struct S3EC19C : Virtuals<S3EC19C_data, 55> { virtual void v56(s32, s32); };
void func_003EC19C(S3EC19C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S3EC1CC_data { PAD(0, 0x14); };
struct S3EC1CC : Virtuals<S3EC1CC_data, 62> { virtual void v63(s32); };
void func_003EC1CC(S3EC1CC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_003EC1F8(void) {
    return 0;
}

s32 func_003EC200(void) {
    return 0;
}

f32 func_003EC208(void) {
    return 1.0f;
}

s32 func_003EC214(void) {
    return 0;
}

s32 func_003EC21C(void) {
    return 0;
}

f32 func_003EC224(void) {
    return 0.0f;
}

void func_003EC22C(void) {}

s32 func_003EC234(void) {
    return -1;
}

s32 func_003EC23C(void) {
    return 1;
}

struct S3EC244 { PAD(0, 0x20); f32 unk20; };
s32 func_003EC244(S3EC244 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_003EC264(void) {
    return 0.0f;
}

void func_003EC26C(void) {}

void func_003EC274(void) {}

void func_003EC27C(void) {}

void func_003EC284(void) {}

s32 func_003EC28C(void) {
    return 0;
}

void func_003EC294(void) {}

void func_003EC29C(void) {}

struct S3EC2A4_local { s32 unk0; };
struct S3EC2A4 { PAD(0, 0x14); void *unk14; };
S3EC2A4 *func_003EC2A4(S3EC2A4 *self) {
    S3EC2A4_local local;
    local.unk0 = 0;
    func_00341598(self, (void *)-1, 0, &local);
    self->unk14 = D_006A5C24;
    return self;
}

struct S3EC2E8 { PAD(0, 0x14); void *unk14; };
void func_003EC2E8(S3EC2E8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A5C24;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

void func_003EC344(void) {}

s32 func_003EC34C(void) {
    return 0;
}

s32 func_003EC354(void) {
    return 0;
}

s32 func_003EC35C(void) {
    return 0;
}

f32 func_003EC364(void) {
    return 0.0f;
}

f32 func_003EC36C(void) {
    return 0.0f;
}

f32 func_003EC374(void) {
    return 0.0f;
}

f32 func_003EC37C(void) {
    return 0.0f;
}

f32 func_003EC384(void) {
    return 0.0f;
}

s32 func_003EC38C(void) {
    return 0;
}

void func_003EC394(void) {
    D_006EEF74 = D_00635710;
    D_006EC284 = D_00635720;
}

struct S3EC3B8 { void *unk0; };
void func_003EC3B8(S3EC3B8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA33C;
        D_006787E0 = 0;
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

struct S3EC634 { PAD(0, 0x732); u8 unk732; PAD(0x733, 0x734); s32 unk734; };
void func_003EC634(S3EC634 *self) {
    func_00605C70(func_00605C18(), self->unk734);
    func_003EDB88((s32)((char *)self + 0x10));
    if (self->unk732) {
        func_00423DE4();
        self->unk732 = 0;
    }
    func_0032AB3C();
    func_0032AB94();
    func_0032AC48(1);
    func_00606220(0, 480, 0x110);
    func_00606238();
    func_00606228(0, 0x200, 1, 1);
    func_00606238();
}

struct S3EC7C8 { void *unk0; };
void func_003EC7C8(S3EC7C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A5F84;
        func_003EC634((S3EC634 *)self);
        func_0032E7C4((char *)self + 0x608, 2);
        func_003EDB90((s32)((char *)self + 0x10), 2);
        self->unk0 = D_006CA33C;
        D_006787E0 = 0;
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

struct S3EDB4C { s32 unk0; PAD(4, 0x56C); s32 unk56C; };
S3EDB4C *func_003EDB4C(S3EDB4C *self) {
    self->unk0 = 0;
    func_003ED928((char *)self + 0x10);
    func_00339584((char *)self + 0x80);
    self->unk56C = 0;
    return self;
}

void func_003EDB88(s32 arg0) {}

void func_003EDB90(s32 arg0, s32 arg1) {
    if (arg0) {
        func_003EDB88(arg0);
        func_00339668((void *)(arg0 + 0x80), 2);
        func_003ED9CC((void *)(arg0 + 0x10), 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S3EDBF4 { s32 unk0; };
struct S3EDBF4_arg1 { s8 unk0; };
void func_003EDBF4(S3EDBF4 *self, S3EDBF4_arg1 *arg1) {
    if (arg1 && arg1->unk0) {
        func_003398EC((char *)self + 0x80, self->unk0, arg1, 0);
    }
}

void func_003EE140(void) {
    D_00720AC0 = 0.0f;
    D_00719378 = 0.3f;
    D_0066C090 = 36.0f;
}

void func_003EE624(void *self, s32 arg1) {
    if (self) {
        func_003EE59C(self);
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

char *func_003EE964(void) {
    return D_00635920;
}

struct S3EED78_40 { s8 unk0; };
struct S3EED78 { PAD(0, 0x3C); s32 unk3C; S3EED78_40 unk40; };
void func_003EED78(S3EED78 *self) {
    func_003FB02C((char *)self + 0x2C);
    writeLong(self->unk3C);
    S3EED78_40 *value = &self->unk40;
    writeByte(value->unk0);
}

s32 func_003EEF6C(void) {
    return D_00720AC4;
}

void func_003EF230(void) {
    D_0066C0A8 = func_003F95A4((void *)func_003EF0E8, &D_00720AC4, D_00635908, 1);
    D_00717780 = D_00635908;
}

void *func_003EF280(void *self, s32 arg1, void *arg2) {
    if (arg1) {
        func_0045CC18(arg2, 0x80, D_006359C8, arg1, self);
    } else {
        func_0045CA98(arg2, self, 0x80);
    }
    return arg2;
}

struct S3EF2E4_local { char unk0[128]; };
struct S3EF2E4 { PAD(0, 0xC); s32 unkC; s32 unk10; };
s32 func_003EF2E4(S3EF2E4 *self, s32 arg1, s32 arg2) {
    S3EF2E4_local local;
    if (!arg1) {
        return 0;
    }
    void *value = func_003EF280(D_0066C0B0, arg2, &local);
    func_0045D654(self, func_003D08DC(arg1, value));
    void *value2 = func_003EF280(D_0066C0B4, arg2, &local);
    self->unkC = func_003D09B4(arg1, value2, -1);
    void *value3 = func_003EF280(D_0066C0B8, arg2, &local);
    self->unk10 = func_003D09B4(arg1, value3, -1);
    void *value4 = func_003EF280(D_0066C0BC, arg2, &local);
    void *value5 = func_003D08DC(arg1, value4);
    if (value5) {
        func_004ABB7C(value5, D_006359BC, (char *)self + 20, (char *)self + 0x18, (char *)self + 0x1C, (char *)self + 0x20);
    }
    return 1;
}

struct S3EF3F8 { PAD(0, 0xC); s32 unkC; s32 unk10; s32 unk14[1]; PAD(0x18, 0x2F); s8 unk2F; };
S3EF3F8 *func_003EF3F8(S3EF3F8 *self, s32 arg1, void *arg2, s32 arg3) {
    func_0045D500(self);
    self->unkC = -1;
    self->unk10 = -1;
    for (s32 i = 0; i < 4; i++) {
        self->unk14[i] = -1;
    }
    if (arg1) {
        func_003EF2E4((S3EF2E4 *)self, arg1, arg3);
    }
    func_004AE3BC((char *)self + 0x24, arg2, 0xC);
    self->unk2F = 0;
    return self;
}

void func_003EF498(s32 arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

char *func_003EF4C4(void) {
    return D_00635A74;
}

struct S3EF4D0 { void *unk0; };
S3EF4D0 *func_003EF4D0(S3EF4D0 *self) {
    self->unk0 = D_006CA370;
    return self;
}

struct S3EF4E4 { void *unk0; };
void func_003EF4E4(S3EF4E4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA370;
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

struct S3EF518 { void *unk0; };
void func_003EF518(S3EF518 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA360;
        D_00683C64 = 0;
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

struct S3EF554 { s32 unk0; s32 unk4; };
S3EF554 *func_003EF554(S3EF554 *self, s32 arg1) {
    func_0045D500((char *)self + 8);
    self->unk0 = 0;
    self->unk4 = arg1;
    return self;
}

s32 func_003F0DA4(void) {
    return D_00720AC8;
}

struct S3F0E74_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_003F0E74(s32 arg0) {
    S3F0E74_local local;
    func_003F08B8(&local);
    func_003F96C8(&local);
    func_003F0D30(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C((S3EB77C *)&local, 0);
}

void func_003F0EC8(void) {
    D_0066C0C0 = func_003F95A4((void *)func_003F0E74, &D_00720AC8, D_00635A4C, 2);
    D_00720ACC = D_00635A4C;
}

struct S5D8860 { PAD(0, 4); void *unk4; };
void func_005D8860(S5D8860 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A67F8;
        func_00401CEC(self, 0);
        if (arg1 & 1) {
            func_003EAF08((s32)self);
        }
    }
}

}
