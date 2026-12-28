/* Part of an original object file of CosmosLib that starts at 0x3DB8AC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P673490 { PAD(0, 0x52); s8 unk52; };
struct P663FC0_data { PAD(0, 0x18); };
struct P663FC0 : Virtuals<P663FC0_data, 0> { virtual void v1(s32); };

extern char D_00634EF8[];
extern char D_00634F0C[];
extern char D_00634F34[];
extern char D_006350C8[];
extern char D_00635108[];
extern char D_00635114[];
extern char D_00635128[];
extern s8 D_00663F90;
extern char D_00663FA8[];
extern P663FC0 *D_00663FC0;
extern char D_00663FC8[];
extern char D_00663FF4[];
extern P673490 *D_00673490;
extern s32 D_00678678;
extern s32 D_006787EC;
extern char D_006A566C[];
extern char D_006A56AC[];
extern char D_006A577C[];
extern char D_006A5824[];
extern char D_006CA1B0[];
extern char D_006CA1D4[];
extern char D_006CA1F8[];
extern char D_006E4EF0[];
extern void *D_006EA3E8;
extern void *D_006EC3FC;
extern void *D_006EC404;
extern void *D_00715534;
extern void *D_0071E304;
extern char D_0071E310[];
void func_0031E078(void);
void func_003DB8D0(void);
void func_003DB940(void);
void func_003DB9A4(void);
void func_003DBA6C(void);
void func_003DBA9C(void);
void func_003DBC40(void *, s32);
void func_003DC4B4(void *, void *);
s32 func_003DCFE0(void *, s32);
void func_003DD1D4(void *);
void func_003DE49C(void *, s32);
void func_003DEB3C(void *self);
void func_003DF174(void *self);
void func_003E0ADC(void *);
struct S3E0BEC;
void func_003E0BEC(S3E0BEC *self);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0046E0F0(void *);
void func_004A96E0(void *);
void func_004ADF98(void *, s32, s32);
void func_004C0BFC(void);
void func_004C2168(void);
void func_004C709C(s32, s32, s32, s32);
void func_004C73AC(void *, void *);
void func_006058E8(s32);
void func_00605B20(s32);
s32 func_00605BE0(void *, void *, s32);

void func_003DB8AC(void) {
    D_006EC3FC = D_00634EF8;
    D_0071E304 = D_00634F0C;
}

void func_003DB8D0(void) {
    func_006058E8(0x300);
    func_006058E8(0x301);
    func_006058E8(770);
    func_004C0BFC();
    func_004C2168();
    func_004C709C(0x45, 0x24, 0, 2);
    func_004C73AC((void *)func_003DBA6C, (void *)func_003DBA9C);
    D_00663F90 = 1;
}

void func_003DB9EC(void) {
    func_00605B20(func_00605BE0(D_00634F34, (void *)func_003DB9A4, 0));
}

void func_003DBA20(void) {
    func_003DB8D0();
}

void func_003DBA3C(void) {
    func_003DB940();
    func_0046E0F0(D_006E4EF0);
}

void func_003DBA64(void) {}

struct S3DD180 { PAD(0, 0x1480); s32 unk1480; };
void func_003DD180(S3DD180 *self) {
    self->unk1480 = 0;
}

void func_003DD188(void) {}

void func_003DD190(void) {}

struct S3DD198 { void *unk0; };
void func_003DD198(S3DD198 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA1B0;
        D_00673490 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3DD280 { PAD(0, 0x1494); void *unk1494; PAD(0x1498, 0x14A0); void *unk14A0; };
void func_003DD280(S3DD280 *self, s32 arg1) {
    if (self) {
        self->unk1494 = D_006A566C;
        self->unk14A0 = D_006A56AC;
        if ((char *)self + 5280) {
            self->unk14A0 = D_006CA1B0;
            D_00673490 = 0;
        }
        func_003DBC40(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003DD308(void) {}

void func_003DDF9C(void) {
    func_003DD1D4(D_0071E310);
    func_004A96E0(D_00663FA8);
}

s32 func_003DE104(void) {
    return -1;
}

void func_003DE10C(void) {}

void func_003DE114(void) {}

struct S3DE11C { PAD(0, 8); s16 unk8; };
void func_003DE11C(S3DE11C *self) {
    self->unk8 = 0x80;
}

void func_003DE128(void) {}

s32 func_003DE130(void) {
    return 0;
}

s32 func_003DE138(void) {
    return 0;
}

struct S3DE140 {
    PAD(0, 0x14);
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s8 unk24;
    PAD(0x25, 0x28);
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s8 unk3C;
    PAD(0x3D, 0x44);
    s32 unk44;
};
void func_003DE140(S3DE140 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk1C = 0.0f;
    self->unk20 = 0.0f;
    self->unk14 = 1.0f;
    self->unk18 = 0.0f;
    self->unk24 = 0;
    self->unk3C = 0;
    self->unk44 = 0xF;
    self->unk28 = 0;
    self->unk34 = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk38 = 0;
}

struct S3DE474 { PAD(0, 0x24); u8 unk24; };
void func_003DE474(S3DE474 *self) {
    if (self->unk24) {
        self->unk24 = 0;
        D_00673490->unk52 = 1;
    }
}

f32 func_003DEA4C(void) {
    return 0.0f;
}

struct S3DEA54_data { PAD(0, 0xC); };
struct S3DEA54 : Virtuals<S3DEA54_data, 14> { virtual void v15(); };
void func_003DEA54(S3DEA54 *self) {
    self->v15();
}

struct S3DEA80_data { PAD(0, 0xC); };
struct S3DEA80 : Virtuals<S3DEA80_data, 15> { virtual void v16(); };
void func_003DEA80(S3DEA80 *self) {
    self->v16();
}

struct S3DEAAC_arg2 { f32 unk0; };
struct S3DEAAC { PAD(0, 0x20); f32 unk20; };
s32 func_003DEAAC(S3DEAAC *self, s32 arg1, S3DEAAC_arg2 *arg2) {
    arg2->unk0 = 1.0f - self->unk20;
    return 1;
}

f32 func_003DEAC8(void) {
    return 1.0f;
}

s32 func_003DEAF4(s32 arg0) {
    return func_003DCFE0(D_00673490, 1);
}

void func_003DEB18(void *self) {
    func_003DC4B4(D_00673490, self);
}

void func_003DEB3C(void *self) {
    func_003DC4B4(D_00673490, self);
}

struct S3DEB60 { PAD(0, 0xC); void *unkC; };
void func_003DEB60(S3DEB60 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006A577C;
        func_003DE49C(self, 0);
        if (arg1 & 1) {
            func_003DEB3C(self);
        }
    }
}

s32 func_003DEBBC(s32 arg0) {
    return func_003DCFE0(D_00673490, 2);
}

struct S3DEBE0_arg2 { vec4 unk0; };
struct S3DEBE0_arg0_70 { vec4 unk0; };
struct S3DEBE0_arg0 { PAD(0, 0x70); S3DEBE0_arg0_70 unk70; };
f32 func_003DEBE0(S3DEBE0_arg0 *arg0, s32 arg1, S3DEBE0_arg2 *arg2) {
    S3DEBE0_arg0_70 *value = &arg0->unk70;
    if (arg2) {
        arg2->unk0 = value->unk0;
    }
    return 1.0f;
}

s32 func_003DECB0(s32 arg0) {
    return func_003DCFE0(D_00673490, 4);
}

void func_003DECD4(void *self) {
    func_003DC4B4(D_00673490, self);
}

struct S3DF024 { PAD(0, 0x74); f32 unk74; };
f32 func_003DF024(S3DF024 *self) {
    return self->unk74;
}

void func_003DF174(void *self) {
    func_003DC4B4(D_00673490, self);
}

struct S3DF198 { PAD(0, 0xC); void *unkC; };
void func_003DF198(S3DF198 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006A5824;
        func_003DE49C(self, 0);
        if (arg1 & 1) {
            func_003DF174(self);
        }
    }
}

s32 func_003DF1F4(s32 arg0) {
    return func_003DCFE0(D_00673490, 8);
}

struct S3DF7FC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_003DF7FC(S3DF7FC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_003DF818(void) {
    return 0;
}

s32 func_003DF820(void) {
    return 1;
}

void func_003DF828(void) {}

void func_003DF830(void) {}

void func_003DF838(void) {}

void func_003DF840(void) {}

s32 func_003DF848(void) {
    return 1;
}

struct S3DF904_arg1 { vec4 unk0; };
struct S3DF904_arg0_40 { vec4 unk0; };
struct S3DF904_arg0 { PAD(0, 0x40); S3DF904_arg0_40 unk40; };
void func_003DF904(S3DF904_arg0 *arg0, S3DF904_arg1 *arg1) {
    S3DF904_arg0_40 *value = &arg0->unk40;
    arg1->unk0 = value->unk0;
}

void func_003E0288(void) {
    if (D_00663FC0) {
        func_003EAB58(D_006350C8, 0xB7);
        P663FC0 *value = D_00663FC0;
        if (value) {
            value->v1(3);
        }
        D_00663FC0 = 0;
    }
    func_0031E078();
}

void func_003E0A6C(void) {
    D_006EA3E8 = D_00635108;
    D_00715534 = D_00635114;
    D_006EC404 = D_00635128;
}

struct S3E0AA0 { void *unk0; };
void func_003E0AA0(S3E0AA0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA1D4;
        D_006787EC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3E0B40 { void *unk0; };
void func_003E0B40(S3E0B40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA1D4;
        D_006787EC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003E0BC0(void) {
    func_003E0ADC(D_00663FC8);
    func_004A96E0(D_00663FF4);
}

struct S3E0BEC { PAD(0, 0x80); s32 unk80; s32 unk84; s32 unk88; };
void func_003E0BEC(S3E0BEC *self) {
    func_004ADF98((char *)self + 0x40, 0, 0x20);
    func_004ADF98((char *)self + 0x60, 0, 0x20);
    func_004ADF98((char *)self + 0x20, 0, 0x20);
    self->unk84 = 1;
    self->unk88 = 0;
    self->unk80 = 0;
}

s32 func_003E0C4C(s32 self) {
    func_003E0BEC((S3E0BEC *)self);
    return self;
}

struct S5D8060 { void *unk0; };
void func_005D8060(S5D8060 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA1F8;
        D_00678678 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
