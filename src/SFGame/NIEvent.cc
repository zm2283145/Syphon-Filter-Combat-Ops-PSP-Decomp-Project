/* SFGame/NIEvent.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };
struct P70260C { s32 unk0[1]; };

extern char D_0061E7F4[];
extern char D_0061E824[];
extern char D_0061E8A0[];
extern char D_0061E8D4[];
extern char D_0061E920[];
extern char D_0061E93C[];
extern char D_0061E9A8[];
extern char D_0061E9E0[];
extern char D_0061EA00[];
extern char D_0061EA50[];
extern char D_0061EA80[];
extern char D_0061EAE0[];
extern char D_0061EB0C[];
extern char D_0061EB68[];
extern char D_0061EBE8[];
extern char D_0061EBF4[];
extern char D_0061EC1C[];
extern char D_0061EC60[];
extern char D_0061EC78[];
extern char D_0061EC90[];
extern char D_0061EC9C[];
extern s32 D_00657A10;
extern f32 D_00657A18;
extern s32 D_00657A20;
extern s32 D_00657A28;
extern s32 D_00657A30;
extern s32 D_00657A38;
extern char D_00657A48[];
extern s32 D_00657A50;
extern s32 D_00661AF0;
extern s32 D_00661AF4;
extern char D_0068913C[];
extern char D_0068918C[];
extern char D_00689314[];
extern char D_00689364[];
extern char D_006893B4[];
extern char D_006893F4[];
extern char D_00689444[];
extern char D_00689494[];
extern char D_006894CC[];
extern char D_006A66A8[];
extern char D_006C5F84[];
extern G6E4EF0 D_006E4EF0;
extern char D_006EA360[];
extern char D_006F9E60[];
extern char D_006FA0B8[];
extern char D_006FA184[];
extern char D_006FA19C[];
extern s32 D_007025D0;
extern char D_007025D4[];
extern s32 D_007025D8;
extern s32 D_007025DC;
extern char D_007025E0[];
extern char D_007025E4[];
extern void *D_007025E8;
extern s32 D_007025EC;
extern char D_007025F0[];
extern s32 D_007025F4;
extern void *D_007025F8;
extern s32 D_007025FC;
extern char D_00702600[];
extern void *D_00702604;
extern s32 D_00702608;
extern P70260C *D_0070260C;
extern void *D_00702610;
extern void *D_00702614;
void func_000603D0(void *, s32);
void func_00113714(void *, s32);
struct S18FE7C;
void func_0018FE7C(S18FE7C *self, s32 arg1);
void func_001901A0(s32 arg0);
void func_00190E94(void *, void *);
void func_001910E4(void *self);
struct S1912D0;
void func_001912D0(S1912D0 *self, s32 arg1);
void func_0019146C(s32 arg0);
void func_001917B8(void);
void func_001918D4(void);
struct S191A30;
void func_00191A30(S191A30 *self);
void func_00191D94(void *, void *);
void func_001921D4(void *self);
struct S1925E0;
void func_001925E0(S1925E0 *self, s32 arg1);
void func_00192904(s32 arg0);
struct S193484;
void func_00193484(S193484 *self, s32 arg1);
void func_0019367C(void);
void func_00193D74(void *, void *);
struct S193DD0;
void func_00193DD0(S193DD0 *self, s32 arg1);
void func_00194EA8(void *, void *, s32);
void func_00195030(void *, s32);
struct S1952F0;
void func_001952F0(S1952F0 *self, u8 arg1);
s32 func_00195444(void *, s32);
void func_00195940(void *, f32);
struct S1975C4;
s32 func_001975C4(S1975C4 *self);
void func_0019AB64(s32 arg0);
void func_001A5C0C(void *, void *, s32, void *);
void *func_001FC674(void *);
void func_001FC71C(void *, s32);
s32 func_001FC7AC(void *, s32);
void func_0032E3C8(void *, void *, s32, s32);
void func_0032E7C4(void *, s32);
void func_00341BC4(void *);
void func_00341C14(void *);
void func_00341CCC(void *);
void *func_00345FA8(void *);
void func_003EAB58(void *, s32);
void func_003EABB4(void *);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
f32 func_003EB3F4(s32);
s32 func_003EB414(s32);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void *func_003F37DC(void);
s32 func_003F4558(void *);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);
s32 func_00460CCC(void *, void *, s32);
s32 func_004ACBE8(void *);
void *func_004AE0E0(void *, s32);
s32 func_00500F34(void *, void *, s32);

char *func_0018FB3C(void) {
    return D_0061E7F4;
}

struct S18FB48 { PAD(0, 0x28); void *unk28; };
void func_0018FB48(S18FB48 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S18FBA4 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
void func_0018FBA4(S18FBA4 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

struct S18FE7C { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
void func_0018FE7C(S18FE7C *self, s32 arg1) {
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk34 = readLong();
    self->unk38 = readLong();
    void *value = func_003F37DC();
    if (func_003F4558(value) && arg1) {
        ((void (*)(void *, s32, s32, s32))D_00661AF4)(self, arg1, 0, 0);
    }
}

s32 func_001900C0(void) {
    return D_007025D0;
}

struct S1901A0_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); s32 unk38; };
void func_001901A0(s32 arg0) {
    S1901A0_local local;
    func_003EB70C(&local, D_007025D4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068913C;
    local.unk38 = -1;
    func_003F96C8(&local);
    func_0018FE7C((S18FE7C *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00190218(void) {
    D_00657A10 = func_003F95A4((void *)func_001901A0, &D_007025D0, D_0061E824, 1);
    *(s32 *)D_007025D4 = (s32)D_0061E824;
}

struct S1902AC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001902AC(S1902AC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001902C8(void) {
    return 0;
}

s32 func_001902D0(void) {
    return 1;
}

void func_001902D8(void) {}

void func_001902E0(void) {}

void func_001902E8(void) {}

void func_001902F0(void) {}

s32 func_001902F8(void) {
    return 1;
}

void func_00190300(void) {}

void func_00190308(void) {}

void func_00190310(void) {}

void func_00190318(void) {}

s32 func_00190320(void) {
    return 0;
}

f32 func_00190328(void) {
    return 0.5f;
}

f32 func_00190334(void) {
    return 3.0f;
}

f32 func_00190340(void) {
    return 1.0f;
}

s32 func_0019034C(void) {
    return 1;
}

void func_00190354(void) {}

void func_0019035C(void) {}

void func_00190364(void) {}

s32 func_0019036C(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_00190374(void) {
    return 0;
}

s32 func_0019037C(void) {
    return 0;
}

void func_00190384(void) {}

void func_0019038C(void) {}

s32 func_00190394(void) {
    return 0;
}

void func_001903C0(void) {}

struct S190460 { PAD(0, 0x14); void *unk14; };
void func_00190460(S190460 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068918C;
        func_000603D0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_001904BC(void) {
    return 4;
}

s32 func_001904C4(void) {
    return 1;
}

s32 func_00190BFC(void) {
    return 0;
}

void func_00190C7C(void) {}

struct S190C84 { PAD(0, 0x2C); void *unk2C; };
void func_00190C84(S190C84 *self) {
    func_00341CCC(self->unk2C);
}

void func_00190CA0(void) {
    D_00657A18 = 36.0f;
}

char *func_00190CB4(void) {
    return D_0061E8D4;
}

struct S190CC0 { PAD(0, 0x28); void *unk28; };
void func_00190CC0(S190CC0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S190D1C { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x2C); s32 unk2C; s32 unk30; };
void func_00190D1C(S190D1C *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    self->unk1C = 0x40;
}

s32 func_00191014(void) {
    return D_007025D8;
}

struct S1910E4_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); s32 unk30; };
void func_001910E4(void *self) {
    S1910E4_local local;
    func_003EB70C(&local, D_006F9E60);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00689314;
    local.unk30 = -1;
    func_003F96C8(&local);
    func_00190E94(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_0019115C(void) {
    D_00657A20 = func_003F95A4((void *)func_001910E4, &D_007025D8, D_0061E8A0, 1);
    *(s32 *)D_006F9E60 = (s32)D_0061E8A0;
}

char *func_001911AC(void) {
    return D_0061E93C;
}

struct S1911B8 { PAD(0, 0x28); void *unk28; };
void func_001911B8(S1911B8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S191214 { PAD(0, 0x2C); s32 unk2C; };
void func_00191214(S191214 *self) {
    writeLong(self->unk2C);
}

struct S1912D0_local { s32 unk0; };
struct S1912D0 { PAD(0, 0x2C); s32 unk2C; };
void func_001912D0(S1912D0 *self, s32 arg1) {
    S1912D0_local local;
    self->unk2C = readLong();
    void *value2 = func_003F37DC();
    if (func_003F4558(value2)) {
        local.unk0 = self->unk2C;
        void *value = func_00345FA8(&local);
        if (value) {
            func_00113714(value, 1);
        }
    }
}

s32 func_001913A4(void) {
    return D_007025DC;
}

struct S19146C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_0019146C(s32 arg0) {
    S19146C_local local;
    func_003EB70C(&local, D_006FA0B8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00689364;
    func_003F96C8(&local);
    func_001912D0((S1912D0 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_001914DC(void) {
    D_00657A28 = func_003F95A4((void *)func_0019146C, &D_007025DC, D_0061E920, 1);
    *(s32 *)D_006FA0B8 = (s32)D_0061E920;
}

char *func_0019152C(void) {
    return D_0061E9A8;
}

struct S191538 { PAD(0, 0x28); void *unk28; };
void func_00191538(S191538 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006893B4;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S191594 { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; s32 unk34; };
struct S191594_arg1 { PAD(0, 8); s32 unk8; s32 unkC; s32 unk10; };
S191594 *func_00191594(S191594 *self, S191594_arg1 *arg1) {
    func_003EB70C(self, D_006FA184);
    self->unk28 = D_006893B4;
    self->unk34 = arg1->unk8;
    self->unk2C = arg1->unkC;
    self->unk30 = arg1->unk10;
    return self;
}

s32 func_00191774(void) {
    s32 value = 0;
    if (!func_00500F34(D_007025E0, (void *)func_001917B8, 0)) {
        value = 1;
    }
    return value;
}

void func_0019187C(void) {
    *(s32 *)D_006FA184 = (s32)D_0061E9E0;
}

s32 func_00191890(void) {
    s32 value = 0;
    if (!func_00500F34(D_007025E4, (void *)func_001918D4, 0)) {
        value = 1;
    }
    return value;
}

void func_00191954(void) {
    D_007025E8 = D_0061EA00;
}

void func_00191968(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

struct S191994_arg1_40_data { PAD(0, 0x14); };
struct S191994_arg1_40_table : Virtuals<S191994_arg1_40_data, 35> { virtual s32 v36(); };
struct S191994_arg1_40 : S191994_arg1_40_table { PAD(0x18, 0x44); s32 unk44; };
struct S191994_arg1 { PAD(0, 0x40); S191994_arg1_40 *unk40; };
void func_00191994(s32 arg0, S191994_arg1 *arg1) {
    if (arg1->unk40) {
        if (arg1->unk40->v36() == 4) {
            arg1->unk40->unk44 = arg0;
        }
    }
}

char *func_00191A24(void) {
    return D_0061EA80;
}

struct S191A30 { f32 unk0; f32 unk4; f32 unk8; };
void func_00191A30(S191A30 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S191C60 { PAD(0, 0x28); void *unk28; };
void func_00191C60(S191C60 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S191CBC_40 { char unk0[1]; };
struct S191CBC {
    PAD(0, 0x2C);
    s32 unk2C;
    void *unk30;
    s32 unk34;
    u8 unk38;
    PAD(0x39, 0x3C);
    s32 unk3C;
    S191CBC_40 unk40;
};
void func_00191CBC(S191CBC *self) {
    writeByte(self->unk2C);
    if (self->unk2C != 2) {
        func_003F919C(self->unk30);
        func_00191A30((S191A30 *)((char *)self + 0x40));
        writeByte(self->unk34);
        writeByte(self->unk38);
        writeByte(self->unk3C);
    }
}

s32 func_001920E0(void) {
    return D_007025EC;
}

struct S1921D4_local { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x50); };
void func_001921D4(void *self) {
    S1921D4_local local;
    func_003EB70C(&local, D_007025F0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006893F4;
    local.unk2C = 2;
    local.unk30 = 0;
    func_003F96C8(&local);
    func_00191D94(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00192250(void) {
    D_00657A30 = func_003F95A4((void *)func_001921D4, &D_007025EC, D_0061EA50, 1);
    *(s32 *)D_007025F0 = (s32)D_0061EA50;
}

char *func_001922A0(void) {
    return D_0061EAE0;
}

struct S1922AC { PAD(0, 0x28); void *unk28; };
void func_001922AC(S1922AC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S192308 { PAD(0, 0x2C); s32 unk2C; s32 unk30; u8 unk34; PAD(0x35, 0x38); s32 unk38; };
void func_00192308(S192308 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

struct S1925E0 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s8 unk34; PAD(0x35, 0x38); s32 unk38; };
void func_001925E0(S1925E0 *self, s32 arg1) {
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk34 = readLong();
    self->unk38 = readLong();
    void *value = func_003F37DC();
    if (func_003F4558(value) && arg1) {
        ((void (*)(void *, s32, s32, s32))D_00661AF4)(self, arg1, 0, 0);
    }
}

s32 func_00192824(void) {
    return D_007025F4;
}

struct S192904_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
void func_00192904(s32 arg0) {
    S192904_local local;
    func_003EB70C(&local, D_006FA19C);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00689444;
    func_003F96C8(&local);
    func_001925E0((S1925E0 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00192974(void) {
    D_00657A38 = func_003F95A4((void *)func_00192904, &D_007025F4, D_0061EB0C, 1);
    *(s32 *)D_006FA19C = (s32)D_0061EB0C;
}

struct S1929C4_local_80 { char unk0[1]; };
struct S1929C4_local { PAD(0, 0x80); S1929C4_local_80 unk80; PAD(0x81, 0x19C); };
struct S1929C4_0r { PAD(0, 1); s8 unk1; s8 unk2; s8 unk3; };
s32 func_001929C4(void *self, s32 arg1) {
    S1929C4_local local;
    func_0045CA98(&local, self, 0x80);
    S1929C4_0r *value = (S1929C4_0r *)func_004AE0E0(&local, 0x2E);
    if (value) {
        value->unk1 = 0x54;
        value->unk2 = 0x44;
        value->unk3 = 0x58;
        func_0032E3C8(&local.unk80, &local, arg1, 0);
        s32 value2 = func_00460CCC(D_006E4EF0.unk1200, &local.unk80, 0);
        func_0032E7C4(&local.unk80, 2);
        return value2;
    }
    return -1;
}

struct S192AD4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00192AD4(S192AD4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00192AF0(void) {
    return 1;
}

void func_00192AF8(void) {}

void func_00192B00(void) {}

s32 func_00192B08(void) {
    return 1;
}

struct S192B10 { s32 unk0; s32 unk4; };
S192B10 *func_00192B10(S192B10 *self) {
    self->unk4 = -2;
    self->unk0 = 0;
    return self;
}

void func_00192B24(void) {}

struct S192B2C { PAD(0, 0x2C); s8 unk2C; };
s32 func_00192B2C(S192B2C *self) {
    return self->unk2C & 1;
}

s32 func_00192B38(void) {
    return 0;
}

void func_00192B40(void) {}

s32 func_00192B48(void) {
    return 0;
}

s32 func_00192B50(void) {
    return 0;
}

s32 func_00192B58(void) {
    return 0;
}

s32 func_00192B60(void) {
    return 0;
}

s32 func_00192B68(void) {
    return 0;
}

void func_00192B70(void) {}

struct S192B78 { PAD(0, 0x2D); s8 unk2D; };
void func_00192B78(S192B78 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S192C68 { PAD(0, 0x3C); s32 unk3C; };
void *func_00192C68(S192C68 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S192C88_data { PAD(0, 0x14); };
struct S192C88 : Virtuals<S192C88_data, 51> { virtual void v52(); };
void func_00192C88(S192C88 *self) {
    self->v52();
}

s32 func_00192CB4(void) {
    return 0;
}

struct S192CBC_data { PAD(0, 0x14); };
struct S192CBC : Virtuals<S192CBC_data, 55> { virtual void v56(s32, s32); };
void func_00192CBC(S192CBC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S192CEC_data { PAD(0, 0x14); };
struct S192CEC : Virtuals<S192CEC_data, 62> { virtual void v63(s32); };
void func_00192CEC(S192CEC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00192D18(void) {
    return 0;
}

s32 func_00192D20(void) {
    return 0;
}

f32 func_00192D28(void) {
    return 1.0f;
}

s32 func_00192D34(void) {
    return 0;
}

s32 func_00192D3C(void) {
    return 1;
}

s32 func_00192D44(void) {
    return 0;
}

f32 func_00192D4C(void) {
    return 0.0f;
}

void func_00192D54(void) {}

s32 func_00192D5C(void) {
    return -1;
}

struct S192D64 { PAD(0, 0x20); f32 unk20; };
s32 func_00192D64(S192D64 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00192D84(void) {
    return 0.0f;
}

void func_00192D8C(void) {}

s32 func_00192D94(void) {
    return 0;
}

void func_00192D9C(void) {}

void func_00192DA4(void) {}

char *func_00193290(void) {
    return D_0061EBE8;
}

char *func_0019329C(void) {
    return D_0061EBF4;
}

struct S19336C { PAD(0, 0x28); void *unk28; };
void func_0019336C(S19336C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1933C8 { PAD(0, 0x2C); s32 unk2C; };
void func_001933C8(S1933C8 *self) {
    writeLong(self->unk2C);
}

struct S193484 { PAD(0, 0x2C); s32 unk2C; };
void func_00193484(S193484 *self, s32 arg1) {
    self->unk2C = readLong();
    void *value = func_003F37DC();
    if (func_003F4558(value) && arg1) {
        ((void (*)(void *, s32, s32, s32))D_00661AF4)(self, arg1, 0, 0);
    }
}

s32 func_00193560(void) {
    return D_007025FC;
}

s32 func_00193628(void) {
    s32 value = 0;
    if (!func_00500F34(D_00657A48, (void *)func_0019367C, 0)) {
        value = 1;
    }
    return value;
}

void func_0019366C(void) {}

void func_00193674(s32 arg0) {}

struct S193DD0 { PAD(0, 8); f32 unk8; PAD(0xC, 0x10); f32 unk10; s8 unk14; };
void func_00193DD0(S193DD0 *self, s32 arg1) {
    self->unk10 = func_003EB3F4(arg1);
    self->unk8 = func_003EB3F4(arg1);
    self->unk14 = func_003EB414(arg1);
}

void func_00193F9C(void) {
    for (s32 i = 0; i < D_00702608; i++) {
        func_003EAB58(D_0061EC1C, 0x1050);
        func_003EABB4((void *)D_0070260C->unk0[i]);
    }
    if (D_0070260C) {
        func_003EAB58(D_0061EC1C, 4180);
        func_003EABB4(D_0070260C);
        D_0070260C = 0;
    }
    D_00702608 = 0;
}

s32 func_0019414C(s32 arg0, s32 arg1) {
    s32 result = 0;
    if (arg0 >= 0 && arg0 < D_00702608) {
        result = D_0070260C->unk0[arg0];
    }
    return result;
}

s32 func_00194180(void *self) {
    void *value = func_001FC674(self);
    return func_004ACBE8(value);
}

struct S1943D0 { PAD(0, 4); f32 unk4; PAD(8, 0x10); s8 unk10; };
void func_001943D0(S1943D0 *self, s32 arg1) {
    self->unk4 = func_003EB3F4(arg1);
    self->unk10 = func_003EB414(arg1);
}

struct S194620 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x58);
    s32 unk58;
    s16 unk5C;
    s16 unk5E;
    s32 unk60;
    s16 unk64;
    s16 unk66;
    PAD(0x68, 0x70);
    s32 unk70;
    s16 unk74;
    s16 unk76;
    PAD(0x78, 0x110);
    f32 unk110;
    s32 unk114;
};
S194620 *func_00194620(S194620 *self, s32 arg1, void *arg2) {
    func_001A5C0C(self, 0, arg1, arg2);
    self->unk14 = D_006894CC;
    self->unk5C = 0;
    self->unk5E = 0;
    self->unk58 = 0;
    self->unk64 = 0;
    self->unk66 = 0;
    self->unk60 = 0;
    self->unk74 = 0;
    self->unk76 = 0;
    self->unk70 = 0;
    self->unk114 = -0x21524111;
    self->unk110 = 1.0f;
    return self;
}

void func_00194810(void) {}

struct S194818_data { PAD(0, 0x14); };
struct S194818_table : Virtuals<S194818_data, 93> { virtual void v94(); };
struct S194818 : S194818_table { PAD(0x18, 0x54); s32 unk54; };
void func_00194818(S194818 *self) {
    if (!self->unk54) {
        self->v94();
    }
}

struct S1949D8_data { PAD(0, 0x14); };
struct S1949D8_table : Virtuals<S1949D8_data, 15> { virtual void v16(); };
struct S1949D8 : S1949D8_table { PAD(0x18, 0x2C); s32 unk2C; };
void func_001949D8(S1949D8 *self) {
    if (!equal(self->unk2C & 7, 3)) {
        self->v16();
    }
}

struct S194B6C_data { PAD(0, 0x14); };
struct S194B6C : Virtuals<S194B6C_data, 95> { virtual void v96(s32, s32); };
void func_00194B6C(S194B6C *self, u8 arg1) {
    self->v96(arg1, 1);
}

struct S194E14_local { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x28); void *unk28; s32 unk2C; };
void func_00194E14(s32 arg0) {
    S194E14_local local;
    func_003EB70C(&local, D_00702600);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00689494;
    local.unk2C = 6;
    local.unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, arg0, 0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

f32 func_00194E90(void) {
    return 1.0f;
}

f32 func_00194E9C(void) {
    return 1.0f;
}

void func_00195028(s32 arg0, s32 arg1) {}

struct S19524C_data { PAD(0, 0x14); };
struct S19524C_table1 : Virtuals<S19524C_data, 42> {
    virtual void v43(s32);
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49(s32);
};
struct S19524C_table2 : Virtuals<S19524C_table1, 63> { virtual s32 v113(); };
struct S19524C : S19524C_table2 { PAD(0x18, 0x11A); u8 unk11A; };
void func_0019524C(S19524C *self, s32 arg1) {
    if (self->unk11A) {
        self->v43(self->v113());
    } else {
        self->v49(self->v113());
    }
}

s32 func_001952E0(s32 arg0) {
    return arg0 + 0x58;
}

s32 func_001952E8(s32 arg0) {
    return arg0 + 0x58;
}

struct S1952F0_58 { s32 unk0[1]; };
struct S1952F0 {
    PAD(0, 0x58);
    S1952F0_58 *unk58;
    PAD(0x5C, 0x5E);
    u16 unk5E;
    PAD(0x60, 0x118);
    s8 unk118;
};
void func_001952F0(S1952F0 *self, u8 arg1) {
    u16 value = self->unk5E;
    self->unk118 = arg1;
    for (s32 i = 0; i < value; i++) {
        func_001952F0((S1952F0 *)self->unk58->unk0[i], arg1);
    }
}

bool func_00195484(void *self, s32 arg1) {
    return arg1 < func_00195444(self, 1);
}

s32 func_001954B0(void) {
    return 0;
}

s32 func_001954B8(void) {
    return 0;
}

void func_00195928(void) {}

void func_00195930(void) {}

void func_00195938(void) {}

struct S1959D4 { PAD(0, 0x110); f32 unk110; };
f32 func_001959D4(S1959D4 *self) {
    return self->unk110;
}

s32 func_001959DC(void) {
    return 1;
}

struct S195D44_arg1 { s32 unk0; s32 unk4; s32 unk8; f32 unkC; f32 unk10; f32 unk14; };
struct S195D44_C_4 { s32 unk0; };
struct S195D44_C { s32 unk0; S195D44_C_4 unk4; };
struct S195D44 { PAD(0, 0xC); S195D44_C *unkC; };
void func_00195D44(S195D44 *self, S195D44_arg1 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S195D44_C_4 *value = &self->unkC->unk4;
    self->unkC = (S195D44_C *)value;
    arg1->unk4 = value->unk0;
    S195D44_C_4 *value2 = &self->unkC->unk4;
    self->unkC = (S195D44_C *)value2;
    arg1->unk8 = value2->unk0;
    S195D44_C_4 *value3 = &self->unkC->unk4;
    self->unkC = (S195D44_C *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    S195D44_C_4 *value4 = &self->unkC->unk4;
    self->unkC = (S195D44_C *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    S195D44_C_4 *value5 = &self->unkC->unk4;
    self->unkC = (S195D44_C *)value5;
    arg1->unk14 = *(f32 *)&value5->unk0;
    self->unkC = (S195D44_C *)((char *)self->unkC + 4);
}

struct S195DC4_C { s32 unk0; };
struct S195DC4 { PAD(0, 0xC); S195DC4_C *unkC; };
s32 func_00195DC4(S195DC4 *self) {
    s32 value = self->unkC->unk0;
    self->unkC = (S195DC4_C *)((char *)self->unkC + 4);
    if (value == -0x1124542) {
        return 1;
    }
    return 0;
}

s32 func_00195DF8(void *self) {
    if (func_001FC7AC(self, -0x1124542)) {
        func_001FC71C(self, 4);
        return 1;
    }
    return 0;
}

struct S1974B8 { PAD(0, 0x1DC); s8 unk1DC; };
s8 func_001974B8(S1974B8 *self) {
    return self->unk1DC;
}

struct S1974C0 { PAD(0, 0x1DC); s8 unk1DC; };
void func_001974C0(S1974C0 *self, s32 arg1) {
    self->unk1DC = arg1;
}

struct S1975C4 { PAD(0, 0x11C); u8 unk11C; PAD(0x11D, 0x140); s32 unk140; };
s32 func_001975C4(S1975C4 *self) {
    if (self->unk11C != 1 && self->unk11C != 3 && self->unk11C != 6) {
        return 0;
    }
    return self->unk140;
}

s32 func_001975F8(s32 self) {
    return func_001975C4((S1975C4 *)self);
}

void func_00197614(s32 self) {
    func_001975C4((S1975C4 *)self);
}

struct S197630_140_data { PAD(0, 0x14); };
struct S197630_140 : Virtuals<S197630_140_data, 35> { virtual s32 v36(); };
struct S197630 {
    PAD(0, 0x2C);
    s32 unk2C;
    PAD(0x30, 0x118);
    u8 unk118;
    PAD(0x119, 0x140);
    S197630_140 *unk140;
};
s32 func_00197630(S197630 *self) {
    s32 result = 0;
    if (self->unk118 && self->unk140 && equal(self->unk2C & 7, 3)) {
        result = self->unk140->v36();
    }
    return result;
}

struct S197690_140_data { PAD(0, 0x14); };
struct S197690_140 : Virtuals<S197690_140_data, 53> { virtual s32 v54(); };
struct S197690 {
    PAD(0, 0x2C);
    s32 unk2C;
    PAD(0x30, 0x118);
    u8 unk118;
    PAD(0x119, 0x140);
    S197690_140 *unk140;
};
s32 func_00197690(S197690 *self) {
    s32 result = 0;
    if (self->unk118 && self->unk140 && equal(self->unk2C & 7, 3)) {
        result = self->unk140->v54();
    }
    return result;
}

struct S198224_data { PAD(0, 0x14); };
struct S198224 : Virtuals<S198224_data, 105> { virtual void v106(s32, f32); };
void func_00198224(S198224 *self, s32 arg1) {
    self->v106((s32)((f32)arg1 / 30.0f * 4800.0f), (f32)(s32)((f32)arg1 / 30.0f * 4800.0f) / 4800.0f);
}

struct S198318 { PAD(0, 0x1C4); f32 unk1C4; };
f32 func_00198318(S198318 *self) {
    return self->unk1C4;
}

void func_00198454(void *self, f32 f0) {
    func_00195940(self, f0);
}

struct S198BBC { PAD(0, 0x1E0); f32 unk1E0; };
f32 func_00198BBC(S198BBC *self) {
    return self->unk1E0;
}

struct S198BC4 { PAD(0, 0x1E4); f32 unk1E4; };
f32 func_00198BC4(S198BC4 *self) {
    return self->unk1E4;
}

void func_00198E78(void) {}

struct S19A694_140_data { PAD(0, 0xC); };
struct S19A694_140_table1 : Virtuals<S19A694_140_data, 0> { virtual void v1(s32); };
struct S19A694_140 : Virtuals<S19A694_140_table1, 14> { virtual void v16(); };
struct S19A694 { PAD(0, 0x140); S19A694_140 *unk140; };
void func_0019A694(S19A694 *self) {
    func_00341C14(self);
    if (self->unk140) {
        self->unk140->v16();
        S19A694_140 *value = self->unk140;
        if (value) {
            value->v1(3);
        }
        self->unk140 = 0;
    }
}

void func_0019A708(void *self) {
    func_00341BC4(self);
}

struct S19A724_data { PAD(0, 0x14); };
struct S19A724_table : Virtuals<S19A724_data, 93> { virtual void v94(); };
struct S19A724 : S19A724_table { PAD(0x18, 0x54); s32 unk54; };
void func_0019A724(S19A724 *self) {
    if (!self->unk54) {
        self->v94();
    }
}

struct S19A78C { PAD(0, 0x118); u8 unk118; PAD(0x119, 0x11A); u8 unk11A; };
s32 func_0019A78C(S19A78C *self, void *arg1) {
    func_00194EA8(self, arg1, 0);
    func_00193D74((char *)self + 0x18C, arg1);
    func_00193D74((char *)self + 420, arg1);
    func_00193D74((char *)self + 0x1BC, arg1);
    func_00193D74((char *)self + 0x1D4, arg1);
    func_00193D74((char *)self + 0x1EC, arg1);
    func_00193D74((char *)self + 0x144, arg1);
    func_00193D74((char *)self + 0x15C, arg1);
    func_00193D74((char *)self + 0x174, arg1);
    func_003EB180(arg1, self->unk11A & 0xFF);
    func_003EB180(arg1, self->unk118 & 0xFF);
    return 1;
}

struct S19A844_18C { char unk0[1]; };
struct S19A844_1A4 { char unk0[1]; };
struct S19A844_1BC { char unk0[1]; };
struct S19A844_1D4 { char unk0[1]; };
struct S19A844_1EC { char unk0[1]; };
struct S19A844_144 { char unk0[1]; };
struct S19A844_15C { char unk0[1]; };
struct S19A844_174 { char unk0[1]; };
struct S19A844_140_data { PAD(0, 0xC); };
struct S19A844_140_table1 : Virtuals<S19A844_140_data, 0> { virtual void v1(s32); };
struct S19A844_140 : Virtuals<S19A844_140_table1, 14> { virtual void v16(); };
struct S19A844_data { PAD(0, 0x14); };
struct S19A844_table : Virtuals<S19A844_data, 115> { virtual void v116(s32, f32); };
struct S19A844 : S19A844_table {
    PAD(0x18, 0x118);
    s8 unk118;
    PAD(0x119, 0x11A);
    s8 unk11A;
    PAD(0x11B, 0x140);
    S19A844_140 *unk140;
    S19A844_144 unk144;
    PAD(0x145, 0x15C);
    S19A844_15C unk15C;
    PAD(0x15D, 0x174);
    S19A844_174 unk174;
    PAD(0x175, 0x18C);
    S19A844_18C unk18C;
    PAD(0x18D, 0x1A4);
    S19A844_1A4 unk1A4;
    PAD(0x1A5, 0x1BC);
    S19A844_1BC unk1BC;
    PAD(0x1BD, 0x1D4);
    S19A844_1D4 unk1D4;
    PAD(0x1D5, 0x1EC);
    S19A844_1EC unk1EC;
};
void func_0019A844(S19A844 *self, s32 arg1) {
    func_00195030(self, arg1);
    func_00193DD0((S193DD0 *)((char *)self + 0x18C), arg1);
    func_00193DD0((S193DD0 *)((char *)self + 420), arg1);
    func_00193DD0((S193DD0 *)((char *)self + 0x1BC), arg1);
    func_00193DD0((S193DD0 *)((char *)self + 0x1D4), arg1);
    func_00193DD0((S193DD0 *)((char *)self + 0x1EC), arg1);
    func_00193DD0((S193DD0 *)((char *)self + 0x144), arg1);
    func_00193DD0((S193DD0 *)((char *)self + 0x15C), arg1);
    func_00193DD0((S193DD0 *)((char *)self + 0x174), arg1);
    self->unk11A = func_003EB414(arg1);
    self->unk118 = func_003EB414(arg1);
    self->v116(1, 0.0f);
    if (self->unk140) {
        self->unk140->v16();
        S19A844_140 *value = self->unk140;
        if (value) {
            value->v1(3);
        }
        self->unk140 = 0;
    }
}

struct S19AB64_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_0019AB64(s32 arg0) {
    S19AB64_local local;
    func_003EB70C(&local, D_00702600);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00689494;
    func_003F96C8(&local);
    func_00193484((S193484 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_001A0500(void) {
    D_007025F8 = D_0061EC60;
    D_00702604 = D_0061EC78;
    D_00657A50 = func_003F95A4((void *)func_0019AB64, &D_007025FC, D_0061EB68, 1);
    *(s32 *)D_00702600 = (s32)D_0061EB68;
    D_00702610 = D_0061EC90;
    D_00702614 = D_0061EC9C;
}

struct S5C6F18 { PAD(0, 0x28); void *unk28; };
void func_005C6F18(S5C6F18 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C5F84;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
