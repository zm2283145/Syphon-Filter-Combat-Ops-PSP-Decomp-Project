/* Part of an original object file of SFGame that starts at 0x1062D4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R1D30BC { PAD(0, 0x668); f32 unk668; };
struct RFEE6C { PAD(0, 0x18); f32 unk18; };
struct G6E4AF0_108 { PAD(0, 0x2C); s32 unk2C; };
struct G6E4AF0 { PAD(0, 0x108); G6E4AF0_108 *unk108; };

extern char D_006192E0[];
extern char D_00619474[];
extern char D_0061953C[];
extern char D_0061977C[];
extern f32 D_0062FC58;
extern f32 D_00656A38;
extern s8 D_00656BFC;
extern f32 D_00656C00;
extern u8 D_00656C44;
extern s32 D_00661AF0;
extern s32 D_0066DC14;
extern void *D_006738D4;
extern char D_00685364[];
extern char D_006853F4[];
extern char D_00685484[];
extern char D_00685670[];
extern char D_00685760[];
extern char D_00685798[];
extern char D_00685AEC[];
extern char D_00685DE4[];
extern char D_00685E34[];
extern char D_00685E6C[];
extern char D_006A66A8[];
extern char D_006C16BC[];
extern char D_006C53D8[];
extern char D_006C541C[];
extern char D_006C5478[];
extern char D_006C54C0[];
extern G6E4AF0 D_006E4AF0;
extern char D_006EA360[];
extern char D_006EC430[];
extern char D_006FA090[];
extern s32 D_006FA094;
extern char D_006FA098[];
extern s32 D_006FA09C;
extern char D_006FA0A4[];
extern char D_006FA0AC[];
extern char D_006FA0B4[];
void func_0001AF90(void *);
RFEE6C *func_000FEE6C(void *, void *, s32);
struct S1062E8;
void func_001062E8(S1062E8 *self, s32 arg1);
void func_0010A7A8(void *, void *);
struct S10A97C;
void func_0010A97C(S10A97C *self, s32 arg1);
void func_0010AEB0(void *, void *);
void func_0010C264(void *, void *);
void func_0010CDD8(void *, s32);
void func_0010F620(void *, void *);
void func_00112644(void *, s32);
void func_00112A50(void *, s32, s32, s32, s32);
void func_001130D8(void *, s32);
void func_0011FB10(void *, void *, s32);
R1D30BC *func_001D30BC(void *);
void func_00341774(void *, s32);
void func_00341AF4(void *);
void *func_00345FA8(void *);
s32 func_0039A2B4(void *);
void func_003D5B8C(void *, s32, f32);
void func_003D5BD4(void *, s32, f32);
void func_003D63CC(void *, s32, void *, s32);
void func_003D64F0(void *, s32);
void func_003D6978(void *, f32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);
void func_00417ABC(void *, void *);
void func_00451B54(void *, s32, f32);
void func_00455D68(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);

struct S1062D4 { void *unk0; };
S1062D4 *func_001062D4(S1062D4 *self, s32 arg1, s32 arg2) {
    self->unk0 = D_00685364;
    return self;
}

struct S1062E8 { void *unk0; };
void func_001062E8(S1062E8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00685364;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0010631C(void) {}

void func_00106324(void) {}

void func_0010632C(void) {}

void func_00106334(void) {}

void func_0010633C(void) {}

void func_00106344(void) {}

void func_0010634C(void) {}

void func_00106354(void) {}

void func_0010635C(void) {}

void func_00106364(void) {}

void func_0010636C(void) {}

s32 func_00106374(void) {
    return 0;
}

void func_0010637C(void) {}

void func_00106384(void) {}

void func_0010638C(void) {}

void func_00106394(void) {}

struct S1063D0 { void *unk0; };
void func_001063D0(S1063D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006853F4;
        func_001062E8((S1062E8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0010642C(void) {}

void func_00106534(void) {}

void func_0010653C(void) {}

void func_00106544(void) {}

void func_0010654C(void) {}

void func_00106554(void) {}

struct S10655C { PAD(0, 4); s32 unk4; };
s32 func_0010655C(S10655C *self) {
    return self->unk4;
}

struct S106564 { PAD(0, 4); s32 unk4; };
void func_00106564(S106564 *self, s32 arg1) {
    self->unk4 = arg1;
}

struct S1065A4 { void *unk0; };
void func_001065A4(S1065A4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00685484;
        func_001062E8((S1062E8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00106600(void) {}

void func_001066A4(void) {}

void func_001066AC(void) {}

void func_001066B4(void) {}

void func_001066BC(void) {}

void func_001066C4(void) {}

struct S1066CC { PAD(0, 8); s32 unk8; };
s32 func_001066CC(S1066CC *self) {
    return self->unk8;
}

struct S1066D4 { PAD(0, 8); s32 unk8; };
void func_001066D4(S1066D4 *self, s32 arg1) {
    self->unk8 = arg1;
}

struct S107584 { PAD(0, 0x17C); void *unk17C; PAD(0x180, 0x19C); void *unk19C; };
void func_00107584(S107584 *self, s32 arg1, f32 f0) {
    void *value = self->unk17C;
    if (value && self->unk19C) {
        if (!arg1) {
            func_003D5BD4(value, 0xFF, 0.5f);
            func_003D5B8C(self->unk19C, 0, 0.5f);
        } else {
            if (arg1 == 1) {
                func_003D5B8C(value, 0, 0.5f);
                func_003D5BD4(self->unk19C, 0xFF, 0.5f);
            } else {
                func_003D5B8C(value, 0, 0.5f);
                func_003D5B8C(self->unk19C, 0, 0.5f);
            }
        }
    }
}

void func_00107638(void) {}

void func_00107640(void) {}

void func_00107648(void) {}

void func_00107650(void) {}

void func_00107658(void) {}

struct S107660 { PAD(0, 0xC); s32 unkC; };
s32 func_00107660(S107660 *self) {
    return self->unkC;
}

struct S107668 { PAD(0, 0xC); s32 unkC; };
void func_00107668(S107668 *self, s32 arg1) {
    self->unkC = arg1;
}

struct S107810_30 { s8 unk0; s8 unk1; PAD(2, 0x64); };
struct S107810 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x24);
    s8 unk24;
    PAD(0x25, 0x30);
    S107810_30 unk30[1];
};
void func_00107810(S107810 *self) {
    for (s32 i = 0; i < 3; i++) {
        self->unk30[i].unk0 = 0x20;
        self->unk30[i].unk1 = 0;
    }
    self->unk24 = 1;
    self->unk4 = 0;
    self->unk8 = 0;
}

s32 func_00107848(void) {
    return D_0066DC14;
}

void func_0010A358(void) {
    D_00656A38 = 32.0f;
}

s32 func_0010A4C4(void) {
    return 1;
}

void func_0010A4CC(void) {}

void func_0010A4D4(void) {}

s32 func_0010A4DC(void) {
    return 1;
}

char *func_0010A4E4(void) {
    return D_006192E0;
}

void func_0010A4F0(void) {}

void func_0010A4F8(void) {}

void func_0010A500(void) {}

void func_0010A508(void) {}

struct S10A510 { PAD(0, 4); void *unk4; };
void func_0010A510(S10A510 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C53D8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0010A544(void) {}

s32 func_0010A54C(void) {
    return 0;
}

s32 func_0010A554(void) {
    return 0;
}

struct S10A55C { PAD(0, 0x2C); s8 unk2C; };
void func_0010A55C(S10A55C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S10A56C { PAD(0, 0x2C); s8 unk2C; };
void func_0010A56C(S10A56C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S10A580 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0010A580(S10A580 *self) {
    return self->unk2C & 1;
}

s32 func_0010A58C(void) {
    return 0;
}

void func_0010A594(void) {}

s32 func_0010A59C(void) {
    return 0;
}

s32 func_0010A5A4(void) {
    return 0;
}

s32 func_0010A5AC(void) {
    return 0;
}

s32 func_0010A5B4(void) {
    return 0;
}

s32 func_0010A5BC(void) {
    return 0;
}

s32 func_0010A5C4(void) {
    return 0;
}

s32 func_0010A5CC(void) {
    return 0;
}

void func_0010A5D4(void) {}

struct S10A5DC { PAD(0, 0x2D); s8 unk2D; };
void func_0010A5DC(S10A5DC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S10A638 { PAD(0, 0x3C); s32 unk3C; };
void *func_0010A638(S10A638 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S10A658_data { PAD(0, 0x14); };
struct S10A658 : Virtuals<S10A658_data, 51> { virtual void v52(); };
void func_0010A658(S10A658 *self) {
    self->v52();
}

s32 func_0010A684(void) {
    return 0;
}

struct S10A68C_data { PAD(0, 0x14); };
struct S10A68C : Virtuals<S10A68C_data, 55> { virtual void v56(s32, s32); };
void func_0010A68C(S10A68C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S10A6BC_data { PAD(0, 0x14); };
struct S10A6BC : Virtuals<S10A6BC_data, 62> { virtual void v63(s32); };
void func_0010A6BC(S10A6BC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0010A6E8(void) {
    return 0;
}

s32 func_0010A6F0(void) {
    return 0;
}

f32 func_0010A6F8(void) {
    return 1.0f;
}

s32 func_0010A704(void) {
    return 0;
}

s32 func_0010A70C(void) {
    return 1;
}

s32 func_0010A714(void) {
    return 0;
}

f32 func_0010A71C(void) {
    return 0.0f;
}

void func_0010A724(void) {}

s32 func_0010A72C(void) {
    return -1;
}

s32 func_0010A734(void) {
    return 1;
}

struct S10A73C { PAD(0, 0x20); f32 unk20; };
s32 func_0010A73C(S10A73C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0010A75C(void) {
    return 0.0f;
}

void func_0010A764(void) {}

void func_0010A76C(void) {}

void func_0010A774(void) {}

void func_0010A77C(void) {}

s32 func_0010A784(void) {
    return 0;
}

void func_0010A78C(void) {}

void func_0010A794(void) {}

s32 func_0010A79C(void) {
    return D_0066DC14;
}

struct S10A97C { PAD(0, 4); void *unk4; };
void func_0010A97C(S10A97C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C53D8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0010A9B0(void) {
    return 0;
}

s32 func_0010A9B8(void) {
    return 0;
}

void func_0010A9C0(void) {}

s32 func_0010A9C8(void) {
    return 0;
}

void func_0010A9D0(void) {}

void func_0010A9D8(void) {}

s32 func_0010A9E0(void) {
    return 0;
}

s32 func_0010AB3C(void) {
    return 0;
}

struct S10AE00 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x40);
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s8 unk54;
    PAD(0x55, 0x58);
    f32 unk58;
};
S10AE00 *func_0010AE00(S10AE00 *self, void *arg1) {
    func_0010A7A8(self, arg1);
    self->unk4 = D_00685670;
    self->unk40 = 0;
    self->unk4C = 0;
    self->unk44 = 0;
    self->unk48 = 0;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk58 = 0.0f;
    return self;
}

struct S10AE54 { PAD(0, 4); void *unk4; };
void func_0010AE54(S10AE54 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00685670;
        func_0010A97C((S10A97C *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0010BA3C(void *self, void *arg1) {
    func_0010AEB0(self, arg1);
}

void func_0010BE48(void) {}

s32 func_0010BE50(void) {
    return 0;
}

struct S10C33C_local { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x28); void *unk28; PAD(0x2C, 0x9C); };
struct S10C33C { PAD(0, 0x4C); s32 unk4C; };
void func_0010C33C(S10C33C *self) {
    S10C33C_local local;
    if (self->unk4C) {
        func_0010C264(&local, (char *)self + 0x44);
        local.unk20 = 4;
        ((void (*)(void *, s32, s32))D_00661AF0)(&local, D_006E4AF0.unk108->unk2C, 0);
        local.unk28 = D_006A66A8;
        func_003EB77C(&local, 0);
    }
}

s32 func_0010C874(void) {
    return 0;
}

struct S10CA98 { PAD(0, 0x28); void *unk28; };
void func_0010CA98(S10CA98 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

bool func_0010CC24(void) {
    if (D_006E4AF0.unk108) {
        R1D30BC *value2 = func_001D30BC(D_006E4AF0.unk108);
        if (value2) {
            return !(value2->unk668 <= 0.0f);
        }
        return 0;
    }
    return 0;
}

struct S10CC88 { PAD(0, 0x34); s32 unk34; s32 unk38; s32 unk3C[1]; };
void func_0010CC88(S10CC88 *self) {
    s32 value = 0;
    if (self->unk38 >= 0) {
        s32 value2 = 0x18;
        if (self->unk38 < 0x19) {
            value2 = self->unk38;
        }
        value = value2;
    }
    s32 value3 = self->unk34;
    self->unk38 = value;
    writeByte(value3);
    writeByte(self->unk38);
    for (s32 i = 0; i < self->unk38; i++) {
        writeLong(self->unk3C[i]);
    }
}

s32 func_0010CF08(void) {
    return D_006FA094;
}

struct S10D010_data { PAD(0, 0x14); };
struct S10D010_table : Virtuals<S10D010_data, 91> { virtual void v92(); };
struct S10D010 : S10D010_table { PAD(0x18, 0x4C); u8 unk4C; };
void func_0010D010(S10D010 *self) {
    if (self->unk4C) {
        self->v92();
    }
}

struct S10D048 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x94);
    s8 unk94;
    s8 unk95;
    s8 unk96;
    s8 unk97;
    s8 unk98;
    s8 unk99;
    s8 unk9A;
    s8 unk9B;
    s8 unk9C;
    PAD(0x9D, 0xA0);
    s32 unkA0;
    s32 unkA4;
    PAD(0xA8, 0xAC);
    s32 unkAC;
};
S10D048 *func_0010D048(S10D048 *self, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    func_003D63CC(self, arg1, arg2, 0);
    self->unk14 = D_00685798;
    self->unk94 = 0;
    self->unk95 = 0;
    self->unk96 = 0;
    self->unk97 = 0;
    self->unk98 = 0;
    self->unk99 = 0;
    self->unk9A = 0;
    self->unk9B = 0;
    self->unk9C = 1;
    self->unkA0 = 0;
    self->unkA4 = arg3;
    self->unkAC = arg4;
    if (arg4) {
        self->unk9A = 1;
    }
    return self;
}

struct S10D0D4 { PAD(0, 0x14); void *unk14; };
void func_0010D0D4(S10D0D4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00685798;
        func_003D64F0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S10D130 { PAD(0, 0x94); u8 unk94; s8 unk95; };
void func_0010D130(S10D130 *self) {
    if (self->unk94) {
        void *value2 = func_00345FA8((char *)self + 80);
        if (value2) {
            RFEE6C *value = func_000FEE6C(D_006738D4, value2, 0x70);
            if (value) {
                func_0001AF90(value);
                value->unk18 = 1.0f;
                self->unk95 = 1;
            }
        }
    }
}

struct S10D240_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x9C); };
void func_0010D240(s32 arg0) {
    S10D240_local local;
    func_003EB70C(&local, D_006FA098);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00685760;
    func_003F96C8(&local);
    func_0010CDD8(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_0010EB30(u8 arg0) {
    D_00656BFC = arg0;
}

struct S10ED48 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0010ED48(S10ED48 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0010ED64(void) {
    return 1;
}

void func_0010ED6C(void) {}

void func_0010ED74(void) {}

s32 func_0010ED7C(void) {
    return 1;
}

void func_0010ED84(void) {}

s32 func_0010ED8C(void) {
    return 0;
}

s32 func_0010ED94(void) {
    return 0;
}

struct S10ED9C { PAD(0, 0x2C); s8 unk2C; };
void func_0010ED9C(S10ED9C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S10EDAC { PAD(0, 0x2C); s8 unk2C; };
void func_0010EDAC(S10EDAC *self) {
    self->unk2C = self->unk2C & -2;
}

struct S10EDC0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0010EDC0(S10EDC0 *self) {
    return self->unk2C & 1;
}

s32 func_0010EDCC(void) {
    return 0;
}

void func_0010EDD4(void) {}

s32 func_0010EDDC(void) {
    return 0;
}

s32 func_0010EDE4(void) {
    return 0;
}

s32 func_0010EDEC(void) {
    return 0;
}

s32 func_0010EDF4(void) {
    return 0;
}

s32 func_0010EDFC(void) {
    return 0;
}

s32 func_0010EE04(void) {
    return 0;
}

void func_0010EE0C(void) {}

struct S10EE14 { PAD(0, 0x2D); s8 unk2D; };
void func_0010EE14(S10EE14 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S10EE70 { PAD(0, 0x3C); s32 unk3C; };
void *func_0010EE70(S10EE70 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S10EE90_data { PAD(0, 0x14); };
struct S10EE90 : Virtuals<S10EE90_data, 51> { virtual void v52(); };
void func_0010EE90(S10EE90 *self) {
    self->v52();
}

s32 func_0010EEBC(void) {
    return 0;
}

struct S10EEC4_data { PAD(0, 0x14); };
struct S10EEC4 : Virtuals<S10EEC4_data, 55> { virtual void v56(s32, s32); };
void func_0010EEC4(S10EEC4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S10EEF4_data { PAD(0, 0x14); };
struct S10EEF4 : Virtuals<S10EEF4_data, 62> { virtual void v63(s32); };
void func_0010EEF4(S10EEF4 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0010EF20(void) {
    return 0;
}

s32 func_0010EF28(void) {
    return 0;
}

f32 func_0010EF30(void) {
    return 1.0f;
}

s32 func_0010EF3C(void) {
    return 0;
}

s32 func_0010EF44(void) {
    return 1;
}

s32 func_0010EF4C(void) {
    return 0;
}

f32 func_0010EF54(void) {
    return 0.0f;
}

void func_0010EF5C(void) {}

s32 func_0010EF64(void) {
    return -1;
}

s32 func_0010EF6C(void) {
    return 1;
}

struct S10EF74 { PAD(0, 0x20); f32 unk20; };
s32 func_0010EF74(S10EF74 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0010EF94(void) {
    return 0.0f;
}

void func_0010EF9C(void) {}

void func_0010EFA4(void) {}

void func_0010EFAC(void) {}

void func_0010EFB4(void) {}

s32 func_0010EFBC(void) {
    return 0;
}

void func_0010EFC4(void) {}

void func_0010EFCC(void) {}

struct S10F038 { PAD(0, 0x14); void *unk14; };
void func_0010F038(S10F038 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00685AEC;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0010F400(void) {
    D_00656C00 = 32.0f;
}

char *func_0010F414(void) {
    return D_00619474;
}

struct S10F420 { PAD(0, 0x28); void *unk28; };
void func_0010F420(S10F420 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S10F47C { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x2C); s32 unk2C; void *unk30; s32 unk34; };
void func_0010F47C(S10F47C *self) {
    writeLong(self->unk2C);
    func_003F919C(self->unk30);
    writeLong(self->unk34);
    self->unk1C = 0x40;
}

s32 func_0010F76C(void) {
    return D_006FA09C;
}

struct S10F844_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_0010F844(void *self) {
    S10F844_local local;
    func_003EB70C(&local, D_006FA090);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00685DE4;
    func_003F96C8(&local);
    func_0010F620(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

char *func_0010F904(void) {
    return D_0061953C;
}

struct S10F910 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    s8 unkC;
    s8 unkD;
    s8 unkE;
    s8 unkF;
    PAD(0x10, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    PAD(0x20, 0x38);
    s32 unk38;
};
S10F910 *func_0010F910(S10F910 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unkD = 0;
    self->unkE = 0;
    self->unkF = 0;
    self->unk14 = 0;
    self->unk1C = -2;
    self->unk18 = 0;
    func_0045D500((char *)self + 0x20);
    func_0045D500((char *)self + 0x2C);
    self->unk38 = -1;
    return self;
}

struct S10F978 { PAD(0, 4); void *unk4; };
void func_0010F978(S10F978 *self, s32 arg1) {
    if (self) {
        if (D_00656C44) {
            func_003D6978(self->unk4, 0.0f);
        }
        func_0045D2C8((char *)self + 0x2C, 2);
        func_0045D2C8((char *)self + 0x20, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1134C8_local { PAD(0, 0x28); void *unk28; void *unk2C; s32 unk30; s32 unk34; s32 unk38; };
void func_001134C8(void) {
    S1134C8_local local;
    func_003EB70C(&local, D_006FA0AC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C541C;
    func_003F96C8(&local);
    func_003F90E8(&local.unk2C);
    s32 value = readLong();
    local.unk30 = value;
    s32 value2 = readLong();
    local.unk34 = value2;
    s32 value3 = readLong();
    void *value4 = local.unk2C;
    local.unk38 = value3;
    func_00112A50(value4, value, value2, value3, 1);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S113698_local {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x34);
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x44);
};
void func_00113698(s32 arg0) {
    S113698_local local;
    func_003EB70C(&local, D_006FA0B4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00685E6C;
    local.unk34 = -1;
    local.unk38 = -1;
    func_003F96C8(&local);
    func_001130D8(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S113808_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_00113808(s32 arg0) {
    S113808_local local;
    func_003EB70C(&local, D_006FA0A4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00685E34;
    func_003F96C8(&local);
    func_00112644(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

f32 func_00113930(f32 f0) {
    return f0 * 0.017453292f;
}

char *func_00113CD8(void) {
    return D_006EC430;
}

s32 func_00113CE4(s32 arg0) {
    return arg0 + 8;
}

struct S113CEC { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S113CEC_arg1 { f32 unk0; f32 unk4; f32 unk8; };
S113CEC *func_00113CEC(S113CEC *self, S113CEC_arg1 *arg1, f32 f0) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    f32 value = arg1->unk8;
    self->unkC = f0;
    self->unk8 = value;
    return self;
}

struct S113E3C { vec4 unk0; vec4 unk10; };
struct S113E3C_arg1_10 { vec4 unk0; };
struct S113E3C_arg1 { vec4 unk0; S113E3C_arg1_10 unk10; };
S113E3C *func_00113E3C(S113E3C *self, S113E3C_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    S113E3C_arg1_10 *value = &arg1->unk10;
    self->unk10 = value->unk0;
    return self;
}

struct S113E58 { PAD(0, 8); u8 unk8; };
u8 func_00113E58(S113E58 *self) {
    return self->unk8;
}

s32 func_00113E60(void) {
    return 1;
}

struct S113EA0_0 { s32 unk0; s32 unk4; };
struct S113EA0 { S113EA0_0 *unk0; s32 unk4; };
S113EA0_0 *func_00113EA0(S113EA0 *self) {
    S113EA0_0 *result = 0;
    if (self->unk0 && !((self->unk0->unk4 ^ -0x41455022) | self->unk0->unk0 ^ self->unk4)) {
        result = self->unk0;
    }
    return result;
}

void func_00113EE0(void) {}

s32 func_00113EE8(void) {
    return 0;
}

s32 func_00113EF0(void) {
    return 0;
}

struct S113EF8 { PAD(0, 0x2C); s8 unk2C; };
void func_00113EF8(S113EF8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S113F08 { PAD(0, 0x2C); s8 unk2C; };
void func_00113F08(S113F08 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S113F1C { PAD(0, 0x2C); s8 unk2C; };
s32 func_00113F1C(S113F1C *self) {
    return self->unk2C & 1;
}

s32 func_00113F28(void) {
    return 0;
}

s32 func_00113F30(void) {
    return 0;
}

s32 func_00113F38(void) {
    return 0;
}

s32 func_00113F40(void) {
    return 0;
}

void func_00113F48(void) {}

struct S113F50 { PAD(0, 0x2C); s8 unk2C; };
void func_00113F50(S113F50 *self, u8 arg1) {
    self->unk2C = (self->unk2C & -9) | (arg1 & 1) << 3;
}

struct S113F74 { PAD(0, 0x2D); s8 unk2D; };
void func_00113F74(S113F74 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S113FD0 { PAD(0, 0x38); s32 unk38; };
s32 func_00113FD0(S113FD0 *self) {
    return self->unk38;
}

struct S113FD8 { PAD(0, 0x40); s32 unk40; };
s32 func_00113FD8(S113FD8 *self) {
    return self->unk40;
}

s32 func_00113FE0(void) {
    return 0;
}

s32 func_00113FE8(void) {
    return -1;
}

struct S113FF0_data { PAD(0, 0x14); };
struct S113FF0 : Virtuals<S113FF0_data, 78> { virtual s32 v79(); };
s32 func_00113FF0(S113FF0 *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

s32 func_00114030(void) {
    return 0;
}

struct S114080 { s32 unk0; };
S114080 *func_00114080(S114080 *self, s32 arg1) {
    self->unk0 = arg1;
    return self;
}

char *func_0011408C(void) {
    return D_0061977C;
}

struct S114098 { PAD(0, 0x20); s32 unk20; };
S114098 *func_00114098(S114098 *self, s32 arg1) {
    self->unk20 = arg1;
    return self;
}

struct S1140A4 { PAD(0, 0x1C); s32 unk1C; };
void func_001140A4(S1140A4 *self, s32 arg1) {
    self->unk1C = arg1;
}

struct S11472C { PAD(0, 0x2C); s32 unk2C; };
s32 func_0011472C(S11472C *self) {
    return self->unk2C;
}

struct S114734 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
S114734 *func_00114734(S114734 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0.0f;
    self->unk8 = 3.4028235e38f;
    self->unkC = 3.4028235e38f;
    return self;
}

struct S114C8C { PAD(0, 0x380); s32 unk380; };
s32 func_00114C8C(S114C8C *self) {
    return self->unk380;
}

s32 func_00114C94(s32 arg0) {
    return arg0 + 0xD0;
}

struct S114C9C { PAD(0, 0x40); s32 unk40; };
s32 func_00114C9C(S114C9C *self) {
    return self->unk40;
}

struct S114CA4 { f32 unk0; };
bool func_00114CA4(S114CA4 *self) {
    return self->unk0 != D_0062FC58;
}

struct S115000 { PAD(0, 0x1C); s32 unk1C; };
void func_00115000(S115000 *self, s32 arg1) {
    self->unk1C = arg1;
}

s32 func_00115008(s32 arg0) {
    return arg0 + 0x120;
}

s32 func_001150C4(void) {
    return D_0066DC14;
}

s32 func_001150D0(void) {
    return 0;
}

void func_0011557C(void) {}

struct S115584_data { PAD(0, 0x14); };
struct S115584 : Virtuals<S115584_data, 138> { virtual s32 v139(); };
s32 func_00115584(S115584 *self) {
    return self->v139() + 0x40;
}

void func_00115824(void) {}

struct S115E64_5D0_190 { char unk0[1]; };
struct S115E64_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x190); S115E64_5D0_190 unk190; };
struct S115E64 { PAD(0, 0x5D0); S115E64_5D0 *unk5D0; };
S115E64_5D0_190 *func_00115E64(S115E64 *self) {
    S115E64_5D0_190 *result = 0;
    if (self->unk5D0 && self->unk5D0->unk174) {
        result = (S115E64_5D0_190 *)((char *)self->unk5D0 + 400);
    }
    return result;
}

s32 func_00115FDC(void) {
    return 1;
}

void func_00115FE4(void) {}

struct S115FEC { PAD(0, 0x59E); s8 unk59E; };
bool func_00115FEC(S115FEC *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S115FFC { PAD(0, 0x59E); s8 unk59E; };
void func_00115FFC(S115FFC *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x11) | (arg1 & 1) << 4;
}

struct S116020 { PAD(0, 0x59E); s8 unk59E; };
bool func_00116020(S116020 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S116030 { PAD(0, 0x59E); s8 unk59E; };
void func_00116030(S116030 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x21) | (arg1 & 1) << 5;
}

struct S116054_data { PAD(0, 0x14); };
struct S116054 : Virtuals<S116054_data, 146> { virtual void v147(s32); };
void func_00116054(S116054 *self) {
    self->v147(40);
}

struct S1161FC { PAD(0, 0x664); f32 unk664; };
void func_001161FC(S1161FC *self, f32 f0) {
    self->unk664 = f0;
}

struct S11629C { PAD(0, 0x5D0); void *unk5D0; };
void *func_0011629C(S11629C *self) {
    void *result;
    if (self->unk5D0) {
        result = (void *)func_0039A2B4(self->unk5D0);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

s32 func_001162D0(s32 arg0) {
    return arg0 + 0x800;
}

struct S1162D8_arg0_5C4 { s32 unk0; };
struct S1162D8_arg0 { PAD(0, 0x5C4); S1162D8_arg0_5C4 unk5C4; };
s32 func_001162D8(S1162D8_arg0 *arg0) {
    S1162D8_arg0_5C4 *value = &arg0->unk5C4;
    return value->unk0;
}

struct S1162E4 { PAD(0, 0x5C4); s32 unk5C4; };
s32 func_001162E4(S1162E4 *self) {
    return self->unk5C4;
}

struct S1162EC { PAD(0, 0x5C8); s32 unk5C8; };
s32 func_001162EC(S1162EC *self) {
    return self->unk5C8;
}

struct S1162F4 { PAD(0, 0x5CC); s32 unk5CC; };
s32 func_001162F4(S1162F4 *self) {
    return self->unk5CC;
}

struct S116354_0 { s32 unk0; s32 unk4; };
struct S116354 { S116354_0 *unk0; s32 unk4; };
S116354_0 *func_00116354(S116354 *self) {
    S116354_0 *result = 0;
    if (self->unk0 && !((self->unk0->unk4 ^ -0x41455022) | self->unk0->unk0 ^ self->unk4)) {
        result = self->unk0;
    }
    return result;
}

struct S1163D8_data { PAD(0, 0x14); };
struct S1163D8 : Virtuals<S1163D8_data, 139> { virtual s32 v140(); };
void func_001163D8(S1163D8 *self, void *arg1) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
    func_00417ABC((void *)(self->v140() + 0x270), arg1);
}

struct S116450_data { PAD(0, 0x14); };
struct S116450 : Virtuals<S116450_data, 139> { virtual s32 v140(); };
void func_00116450(S116450 *self) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
}

s32 func_001166B8(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_001166C0(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_001166C8(s32 arg0) {
    return arg0;
}

s32 func_001166D0(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_001166D8(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_001166E0(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_001166E8(s32 arg0) {
    return arg0 + 0x60;
}

struct S1166F0 { PAD(0, 0x594); s32 unk594; };
s32 func_001166F0(S1166F0 *self) {
    return self->unk594;
}

struct S1166F8 { PAD(0, 0x594); s32 unk594; };
s32 func_001166F8(S1166F8 *self) {
    return self->unk594;
}

void func_00116700(void *self) {
    func_00455D68(self);
}

s32 func_0011671C(s32 arg0) {
    return arg0;
}

struct S116D84 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_00116D84(S116D84 *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S117084 { PAD(0, 8); u8 unk8; };
u8 func_00117084(S117084 *self) {
    return self->unk8;
}

struct S11708C_data { PAD(0, 0x14); };
struct S11708C : Virtuals<S11708C_data, 78> { virtual s32 v79(); };
s32 func_0011708C(S11708C *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

f32 func_00117210(f32 f0) {
    return f0;
}

f32 func_00117218(f32 f0) {
    return f0;
}

struct S117310 { s32 unk0; };
S117310 *func_00117310(S117310 *self, s32 arg1) {
    self->unk0 = arg1;
    return self;
}

struct S11731C { s32 unk0; };
s32 func_0011731C(S11731C *self) {
    return self->unk0;
}

s32 func_001174FC(s32 arg0) {
    return arg0 + 0x100;
}

void func_0011764C(void *self) {
    func_00341AF4(self);
}

struct S5C45F0 { PAD(0, 0x28); void *unk28; };
void func_005C45F0(S5C45F0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C5478;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C464C { PAD(0, 0xC); void *unkC; };
void func_005C464C(S5C464C *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C4680 { PAD(0, 0x28); void *unk28; };
void func_005C4680(S5C4680 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C54C0;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_005C46DC(void *self, void *arg1) {
    func_0011FB10(self, arg1, 0);
}

void func_005C46F8(void *self, void *arg1) {
    func_0011FB10(self, arg1, 1);
}

struct S5C484C { PAD(0, 0xC); void *unkC; };
void func_005C484C(S5C484C *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
