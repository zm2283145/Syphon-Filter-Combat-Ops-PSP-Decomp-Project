/* SFGame/game.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

struct P672E78 { PAD(0, 0x20); u8 unk20; };
struct P6738D4 { PAD(0, 0x150); void *unk150; };

extern char D_00609918[];
extern char D_00609A24[];
extern char D_00609A38[];
extern char D_00609A3C[];
extern char D_00609A48[];
extern char D_00609A50[];
extern char D_00609ADC[];
extern char D_00609AE8[];
extern void *D_00652A04;
extern char D_00653461[];
extern s32 D_0066DC0C;
extern void *D_00672DE0;
extern s32 D_00672DF4;
extern P672E78 *D_00672E78;
extern s32 D_006738CC;
extern P6738D4 *D_006738D4;
extern s32 D_00673988;
extern s32 D_00673AB4;
extern s32 D_006745E0;
extern void *D_006787DC;
extern char D_006884F8[];
extern char D_006A66A8[];
extern char D_006C26D4[];
extern char D_006C2724[];
extern char D_006C2734[];
extern char D_006C2744[];
extern char D_006C285C[];
extern char D_006C28E4[];
extern char D_006E4AF0[];
extern char D_006E4EF0[];
extern s32 D_006EC3D8;
extern char D_006EC3DC[];
extern s32 D_006EC3E0;
void func_00044AE8(s32, void *, void *);
void func_00051968(void *);
void func_0005695C(void *);
void func_0007FA48(s32);
void func_00100610(void *, s32);
void func_0016FF64(void *, s32);
void func_00170D20(void *);
void func_00207098(void *);
void func_00301E3C(void);
void func_0032AE8C(void);
void func_0033F2CC(void);
void func_00345B48(void);
void func_0035ABF0(void *, void *);
void func_0035AD0C(void *);
s32 func_003D0964(s32, void *, void *);
void func_003EABD4(s32, s32, s32, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void func_0045D248(void *, void *);
void func_00463A6C(void);
void func_0046B5D4(void *);
void func_0046E5E8(void *, f32);
void func_004C72B0(s32);

struct S427D0_local { char unk0[128]; };
void func_000427D0(void) {
    S427D0_local local;
    func_0045CC18(&local, 0x7F, D_00609918, D_00653461, (char *)D_006E4AF0 + 620);
    func_0035ABF0(D_00672DE0, &local);
}

s32 func_00043154(void) {
    func_0032AE8C();
    func_00207098(D_006787DC);
    func_004C72B0(0x4006);
    func_0007FA48(D_006738CC);
    if (D_00672E78->unk20) {
        func_0046E5E8(D_006E4EF0, -1.0f);
        func_0046B5D4((char *)D_006E4EF0 + 0x10);
        func_0046E5E8(D_006E4EF0, -1.0f);
        func_0046B5D4((char *)D_006E4EF0 + 0x10);
    }
    return 1;
}

s32 func_00043460(void) {
    func_00463A6C();
    return D_0066DC0C;
}

struct S43484 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00043484(S43484 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000434A0(void) {
    return 0;
}

s32 func_000434A8(void) {
    return 1;
}

void func_000434B0(void) {}

void func_000434B8(void) {}

void func_000434C0(void) {}

void func_000434C8(void) {}

s32 func_000434D0(void) {
    return 1;
}

struct S434D8 { s32 unk0; };
S434D8 *func_000434D8(S434D8 *self) {
    self->unk0 = -1;
    return self;
}

struct S434E8 { void *unk0; };
void func_000434E8(S434E8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C26D4;
        D_006745E0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S43D8C_local { char unk0[128]; };
void func_00043D8C(s32 arg0, void *arg1) {
    S43D8C_local local;
    void *value;
    if (func_003D0964(D_00673AB4, D_00609A24, D_00609A38)) {
        value = (void *)D_00609A3C;
    } else {
        value = (void *)D_00609A48;
    }
    func_0045CC18(&local, 0x80, D_00609A50, D_00653461, value);
    func_0045D248(arg1, &local);
}

struct S445BC { PAD(0, 0xC6); u8 unkC6; PAD(0xC7, 0xC8); u8 unkC8; };
void func_000445BC(S445BC *self) {
    if (self->unkC8) {
        func_0005695C(D_00652A04);
    } else {
        if (self->unkC6) {
            func_0005695C(D_00652A04);
        }
    }
}

struct S44648 { PAD(0, 0xC6); u8 unkC6; };
void func_00044648(S44648 *self) {
    func_00301E3C();
    func_0033F2CC();
    if (self->unkC6) {
        func_00051968(D_00652A04);
    } else {
        func_0035AD0C(D_00672DE0);
    }
}

struct S4469C { PAD(0, 0xC6); u8 unkC6; PAD(0xC7, 0xC8); u8 unkC8; };
bool func_0004469C(S4469C *self) {
    return self->unkC8 || self->unkC6;
}

void func_00044B60(s32 arg0, void *arg1) {
    func_0045CA98((void *)(arg0 + 620), arg1, 0x80);
    func_00044AE8(arg0, (void *)(arg0 + 620), (void *)(arg0 + 0x2EC));
}

struct S44BA8 { PAD(0, 0x320); s32 unk320; };
void func_00044BA8(S44BA8 *self, s32 arg1) {
    self->unk320 = arg1;
}

struct S44BB0 { PAD(0, 0x320); s32 unk320; };
s32 func_00044BB0(S44BB0 *self) {
    return self->unk320;
}

void func_00044CA0(s32 arg0) {
    func_00345B48();
}

s32 func_00045194(void) {
    return 1;
}

void func_000452B0(s32 arg0, void *arg1) {
    func_0045CA98((void *)(arg0 + 0x30), arg1, 0x80);
}

s32 func_000452D0(s32 arg0) {
    return arg0 + 0x30;
}

struct S452D8 { PAD(0, 0xD4); s8 unkD4; };
void func_000452D8(S452D8 *self) {
    self->unkD4 = 0;
    func_003EABD4(1, 0x80, 0, 0);
}

struct S454E4 {
    PAD(0, 0x3D4);
    f32 unk3D4;
    f32 unk3D8;
    f32 unk3DC;
    f32 unk3E0;
    f32 unk3E4;
    f32 unk3E8;
    f32 unk3EC;
    f32 unk3F0;
    f32 unk3F4;
    f32 unk3F8;
    f32 unk3FC;
};
void func_000454E4(S454E4 *self) {
    self->unk3D8 = 1.0f;
    self->unk3D4 = 1.0f;
    self->unk3DC = 1.0f;
    self->unk3E0 = 1.0f;
    self->unk3E4 = 1.0f;
    self->unk3E8 = 1.0f;
    self->unk3EC = 1.0f;
    self->unk3F0 = 1.0f;
    self->unk3F4 = 1.0f;
    self->unk3F8 = 1.0f;
    self->unk3FC = 1.0f;
}

char *func_00045568(void) {
    return D_00609ADC;
}

char *func_00045574(void) {
    return D_00609AE8;
}

void func_00045634(void) {}

struct S4563C { PAD(0, 0xC); void *unkC; };
void func_0004563C(S4563C *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C2724;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00045730(void) {}

s32 func_00045740(void) {
    return 1;
}

void func_00045748(void) {}

struct S45750 { void *unk0; };
void func_00045750(S45750 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C2734;
        D_00672DF4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S45A58 { void *unk0; };
void func_00045A58(S45A58 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C285C;
        D_00673988 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00045B8C(void) {}

s32 func_00045B94(void) {
    return 10;
}

void func_00045B9C(void *self) {
    func_00170D20(self);
}

s32 func_00045BB8(void) {
    return 0xB;
}

void func_00045BC0(void *self) {
    func_00170D20(self);
}

s32 func_00045BDC(void) {
    return 0xC;
}

void func_00045BE4(void *self) {
    func_00170D20(self);
}

s32 func_00045C00(void) {
    return 8;
}

void func_00045C08(void *self) {
    func_00170D20(self);
}

s32 func_00045C24(void) {
    return 7;
}

void func_00045C2C(void *self) {
    func_00170D20(self);
}

struct S45C48 { PAD(0, 0x28); void *unk28; };
void func_00045C48(S45C48 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S45CA4 { PAD(0, 0x2C); s32 unk2C; };
void func_00045CA4(S45CA4 *self) {
    writeLong(self->unk2C);
}

s32 func_00045D60(void) {
    return D_006EC3D8;
}

struct S45E28 { PAD(0, 0x28); void *unk28; };
void func_00045E28(S45E28 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S45E84_2C { s32 unk0; };
struct S45E84 {
    PAD(0, 0x2C);
    S45E84_2C *unk2C;
    s16 unk30;
    u8 unk32;
    PAD(0x33, 0x34);
    s32 unk34;
    s32 unk38;
};
void func_00045E84(S45E84 *self) {
    writeLong(self->unk2C->unk0);
    writeShort(self->unk30);
    writeByte(self->unk32);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

s32 func_0004643C(void) {
    return D_006EC3E0;
}

struct S46524_local { PAD(0, 0x28); void *unk28; s32 unk2C; };
void func_00046524(void) {
    S46524_local local;
    func_003EB70C(&local, D_006EC3DC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C28E4;
    local.unk2C = 0;
    func_003F96C8(&local);
    s32 value = readLong();
    local.unk2C = value;
    void *value2 = D_006738D4->unk150;
    if (value2) {
        func_00100610(value2, value);
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5BD480 { PAD(0, 0x28); void *unk28; };
void func_005BD480(S5BD480 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C2744;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BD4DC { PAD(0, 4); void *unk4; };
void func_005BD4DC(S5BD4DC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006884F8;
        func_0016FF64(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BD538 { PAD(0, 4); void *unk4; };
void func_005BD538(S5BD538 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006884F8;
        func_0016FF64(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BD594 { PAD(0, 4); void *unk4; };
void func_005BD594(S5BD594 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006884F8;
        func_0016FF64(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BD5F0 { PAD(0, 4); void *unk4; };
void func_005BD5F0(S5BD5F0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006884F8;
        func_0016FF64(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BD64C { PAD(0, 4); void *unk4; };
void func_005BD64C(S5BD64C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006884F8;
        func_0016FF64(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BD6A8 { PAD(0, 4); void *unk4; };
void func_005BD6A8(S5BD6A8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006884F8;
        func_0016FF64(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
