/* Part of an original object file of CosmosLib that starts at 0x2BBE80 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R2BD2C8 { PAD(0, 0x48); s32 unk48; };
struct R345FA8 { PAD(0, 0x14); void *unk14; };

extern char D_0062A04C[];
extern char D_0062A0E0[];
extern s32 D_00661AF0;
extern void *D_006787F0;
extern void *D_0069C31C;
extern char D_0069C770[];
extern char D_0069C858[];
extern char D_0069C8D8[];
extern char D_0069CBE0[];
extern char D_0069CC18[];
extern char D_006A66A8[];
extern char D_006C85DC[];
extern char D_006EA360[];
extern s32 D_00715960;
extern char D_00715964[];
void func_0006858C(void *, s32);
void func_002ACCB0(void *, s32);
void func_002B57A0(void *, s32);
void func_002B58DC(void *);
void func_002B5A3C(void *);
void func_002B5B10(void *);
void func_002B5B40(void *);
void func_002B5ECC(void *);
void func_002B5F94(void *);
void func_002B69FC(void *, void *);
struct S2BCE28;
void func_002BCE28(S2BCE28 *self, s32 arg1);
struct S2BD0EC;
s32 func_002BD0EC(S2BD0EC *self);
R2BD2C8 *func_002BD2C8(void *, void *);
struct S2BD504;
S2BD504 *func_002BD504(S2BD504 *self);
struct S2BD830;
struct S2BD830_arg1;
void func_002BD830(S2BD830 *self, S2BD830_arg1 *arg1);
s32 func_0032AEA8(void);
void func_00341774(void *, s32);
R345FA8 *func_00345FA8(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003EB7C0(void *);
void func_003F9068(void *);
void func_003F96C8(void *);
s32 func_004A9C3C(void *, void *, void *);

struct S2BBF60 { void *unk0; PAD(4, 0x18); void *unk18; };
void func_002BBF60(S2BBF60 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069C770;
        self->unk18 = D_0069C858;
        func_002B57A0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002BBFC8(void) {}

void func_002BBFD0(void *self) {
    func_002B58DC(self);
}

struct S2BBFEC : Virtuals<void, 24> { virtual void v25(); };
void func_002BBFEC(S2BBFEC *self) {
    func_002B5A3C(self);
    self->v25();
}

struct S2BC028 { PAD(0, 0x20); void *unk20; };
void func_002BC028(S2BC028 *self) {
    func_002B5B10(self);
    func_002ACCB0(self->unk20, 1);
}

void func_002BC058(void *self) {
    func_002B5ECC(self);
}

struct S2BC074 { PAD(0, 0x64); s32 unk64; s32 unk68; };
void func_002BC074(S2BC074 *self) {
    func_002B5F94(self);
    self->unk64 = -1;
    self->unk68 = 0;
}

struct S2BC0A4_table : Virtuals<void, 9> { virtual void v10(); };
struct S2BC0A4 : S2BC0A4_table { PAD(4, 0x5C); s32 unk5C; };
void func_002BC0A4(S2BC0A4 *self) {
    if (self->unk5C < 2) {
        self->v10();
    } else {
        func_002B5B40(self);
    }
}

struct S2BC0F0 { PAD(0, 0x5C); s32 unk5C; };
void func_002BC0F0(S2BC0F0 *self) {
    func_0006858C(D_006787F0, self->unk5C - 1);
}

void func_002BC1B8(void *self, void *arg1) {
    func_003EB7C0(arg1);
    func_002B69FC(self, arg1);
}

char *func_002BC568(void) {
    return D_0062A04C;
}

char *func_002BC89C(void) {
    return D_0062A0E0;
}

struct S2BC8A8 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002BC8A8(S2BC8A8 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002BC8C4(void) {
    return 1;
}

void func_002BC8CC(void) {}

void func_002BC8D4(void) {}

s32 func_002BC8DC(void) {
    return 1;
}

void func_002BC8E4(void) {}

s32 func_002BC8EC(void) {
    return 0;
}

s32 func_002BC8F4(void) {
    return 0;
}

struct S2BC8FC { PAD(0, 0x2C); s8 unk2C; };
void func_002BC8FC(S2BC8FC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2BC90C { PAD(0, 0x2C); s8 unk2C; };
void func_002BC90C(S2BC90C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2BC920 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002BC920(S2BC920 *self) {
    return self->unk2C & 1;
}

s32 func_002BC92C(void) {
    return 0;
}

void func_002BC934(void) {}

s32 func_002BC93C(void) {
    return 0;
}

s32 func_002BC944(void) {
    return 0;
}

s32 func_002BC94C(void) {
    return 0;
}

s32 func_002BC954(void) {
    return 0;
}

s32 func_002BC95C(void) {
    return 0;
}

s32 func_002BC964(void) {
    return 0;
}

s32 func_002BC96C(void) {
    return 0;
}

void func_002BC974(void) {}

struct S2BC97C { PAD(0, 0x2D); s8 unk2D; };
void func_002BC97C(S2BC97C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2BC9D8 { PAD(0, 0x3C); s32 unk3C; };
void *func_002BC9D8(S2BC9D8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2BC9F8_data { PAD(0, 0x14); };
struct S2BC9F8 : Virtuals<S2BC9F8_data, 51> { virtual void v52(); };
void func_002BC9F8(S2BC9F8 *self) {
    self->v52();
}

s32 func_002BCA24(void) {
    return 0;
}

struct S2BCA2C_data { PAD(0, 0x14); };
struct S2BCA2C : Virtuals<S2BCA2C_data, 55> { virtual void v56(s32, s32); };
void func_002BCA2C(S2BCA2C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2BCA5C_data { PAD(0, 0x14); };
struct S2BCA5C : Virtuals<S2BCA5C_data, 62> { virtual void v63(s32); };
void func_002BCA5C(S2BCA5C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002BCA88(void) {
    return 0;
}

s32 func_002BCA90(void) {
    return 0;
}

f32 func_002BCA98(void) {
    return 1.0f;
}

s32 func_002BCAA4(void) {
    return 0;
}

s32 func_002BCAAC(void) {
    return 1;
}

s32 func_002BCAB4(void) {
    return 0;
}

f32 func_002BCABC(void) {
    return 0.0f;
}

void func_002BCAC4(void) {}

s32 func_002BCACC(void) {
    return -1;
}

s32 func_002BCAD4(void) {
    return 1;
}

struct S2BCADC { PAD(0, 0x20); f32 unk20; };
s32 func_002BCADC(S2BCADC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002BCAFC(void) {
    return 0.0f;
}

void func_002BCB04(void) {}

void func_002BCB0C(void) {}

void func_002BCB14(void) {}

void func_002BCB1C(void) {}

s32 func_002BCB24(void) {
    return 0;
}

void func_002BCB2C(void) {}

void func_002BCB34(void) {}

struct S2BCC00 { PAD(0, 0x14); void *unk14; };
void func_002BCC00(S2BCC00 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069C8D8;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2BCC5C { PAD(0, 0x2C); s32 unk2C; };
s32 func_002BCC5C(S2BCC5C *self) {
    return self->unk2C;
}

struct S2BCDAC { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
S2BCDAC *func_002BCDAC(S2BCDAC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_003EB70C(self, D_00715964);
    self->unk28 = D_0069CBE0;
    self->unk30 = arg1;
    self->unk2C = arg2;
    self->unk34 = arg3;
    self->unk38 = arg4;
    return self;
}

struct S2BCE28 { PAD(0, 0x28); void *unk28; };
void func_002BCE28(S2BCE28 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2BCF68 { PAD(0, 0x34); s32 unk34; };
s32 func_002BCF68(S2BCF68 *self) {
    return self->unk34;
}

struct S2BD0EC { PAD(0, 0x38); s32 unk38; };
s32 func_002BD0EC(S2BD0EC *self) {
    return self->unk38;
}

struct S2BD1AC { PAD(0, 0x48); s32 unk48; };
void func_002BD1AC(S2BD1AC *self, s32 arg1) {
    if (func_002BD0EC((S2BD0EC *)arg1) != func_0032AEA8()) {
        self->unk48 = func_002BD0EC((S2BD0EC *)arg1);
    }
}

struct S2BD28C { void *unk0; };
void func_002BD28C(S2BD28C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C85DC;
        D_0069C31C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2BD504 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
S2BD504 *func_002BD504(S2BD504 *self) {
    func_003EB70C(self, D_00715964);
    self->unk28 = D_0069CBE0;
    self->unk2C = -1;
    self->unk34 = -1;
    self->unk38 = -1;
    self->unk30 = 0;
    return self;
}

struct S2BD554_30 { s32 unk0; };
struct S2BD554 { PAD(0, 0x2C); s32 unk2C; S2BD554_30 *unk30; s32 unk34; s32 unk38; };
void func_002BD554(S2BD554 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk34);
    writeLong(self->unk38);
    writeLong(self->unk30->unk0);
}

struct S2BD830_local { s32 unk0; };
struct S2BD830 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
};
struct S2BD830_arg1 { PAD(0, 0x14); void *unk14; };
void func_002BD830(S2BD830 *self, S2BD830_arg1 *arg1) {
    S2BD830_local local;
    local.unk0 = -1;
    self->unk2C = readLong();
    self->unk34 = readLong();
    self->unk38 = readLong();
    func_003F9068(&local);
    s32 value;
    if (self->unk2C == 6) {
        R2BD2C8 *value2 = func_002BD2C8(D_0069C31C, &local);
        s32 value3 = self->unk38;
        self->unk30 = value2;
        value2->unk48 = value3;
        value = self->unk2C;
    } else {
        s32 value4;
        if (local.unk0) {
            R345FA8 *value6 = func_00345FA8(&local);
            s32 value5 = 0;
            if (value6) {
                value5 = func_004A9C3C(value6, value6->unk14, D_0069CC18);
            }
            self->unk30 = (void *)value5;
            value4 = self->unk2C;
        } else {
            value4 = self->unk2C;
        }
        value = value4;
    }
    if (value != 6) {
        self->unk20 = 1;
        if (arg1) {
            func_004A9C3C(arg1, arg1->unk14, D_0069CC18);
        }
        ((void (*)(void *, void *, s32))D_00661AF0)(self, self->unk30, 0);
    }
}

s32 func_002BDA8C(void) {
    return D_00715960;
}

struct S2BDB6C_local { char unk0[60]; };
void func_002BDB6C(s32 self) {
    S2BDB6C_local local;
    (void)func_002BD504((S2BD504 *)&local);
    func_003F96C8(&local);
    func_002BD830((S2BD830 *)&local, (S2BD830_arg1 *)self);
    func_002BCE28((S2BCE28 *)&local, 2);
}

struct S2BDC38 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002BDC38(S2BDC38 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002BDC54(void) {
    return 1;
}

s32 func_002BDC5C(void) {
    return 1;
}

void func_002BDC64(void) {}

struct S2BDC6C { PAD(0, 0x2C); s8 unk2C; };
s32 func_002BDC6C(S2BDC6C *self) {
    return self->unk2C & 1;
}

s32 func_002BDC78(void) {
    return 0;
}

void func_002BDC80(void) {}

s32 func_002BDC88(void) {
    return 0;
}

s32 func_002BDC90(void) {
    return 0;
}

s32 func_002BDC98(void) {
    return 0;
}

s32 func_002BDCA0(void) {
    return 0;
}

s32 func_002BDCA8(void) {
    return 0;
}

void func_002BDCB0(void) {}

struct S2BDCB8 { PAD(0, 0x2D); s8 unk2D; };
void func_002BDCB8(S2BDCB8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

}
