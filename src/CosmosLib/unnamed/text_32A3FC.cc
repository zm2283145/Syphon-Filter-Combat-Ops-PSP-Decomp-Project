/* Part of an original object file of CosmosLib that starts at 0x32A3FC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R3F37DC { PAD(0, 0xA8); void *unkA8; };
struct P6616A8 { s32 unk0; };

extern char D_006308E8[];
extern char D_00630930[];
extern char D_00630944[];
extern char D_006309E4[];
extern char D_006614A0[];
extern char D_00661680[];
extern s32 D_00661698[];
extern s32 D_006616A0;
extern P6616A8 *D_006616A8;
extern s8 D_006616C0;
extern void *D_006616C4;
extern s32 D_0066DC14;
extern char D_006A2398[];
extern char D_006A23D0[];
extern char D_006A2420[];
extern char D_006A2488[];
extern s32 D_006A24B0;
extern char D_006A24B4[];
extern char D_006A66A8[];
extern char D_006A6700[];
extern char D_006A9464[];
extern char D_006C5FD0[];
extern char D_006C906C[];
extern char D_006EB1F4[];
extern char D_006EB1F8[];
extern char D_00702674[];
extern s32 D_00718B14;
extern s32 D_00718B18;
extern s32 D_00718B1C;
extern char D_00718B20[];
extern s32 D_00718B24;
void func_0032A3C8(void *, void *);
struct S32A4BC;
S32A4BC *func_0032A4BC(S32A4BC *self);
struct S32A6FC;
struct S32A6FC_arg1;
void func_0032A6FC(S32A6FC *self, S32A6FC_arg1 *arg1);
void func_0032AB3C(void);
void func_0032AB94(void);
void func_0032AC48(s32);
void func_0032ADDC(s32 arg0);
void func_0032AE28(s32 arg0);
s32 func_0032AE64(void);
s32 func_0032AE8C(void);
struct S32B7EC;
struct S32B7EC_arg1;
void func_0032B7EC(S32B7EC *self, S32B7EC_arg1 *arg1);
void func_003DAFF8(void *);
void func_003DB0C4(void *, s32);
void func_003EAB58(void *, s32);
void func_003EAB6C(s32, s32);
void *func_003EAE0C(s32, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F1AC4(void *, s32);
R3F37DC *func_003F37DC(void);
s32 func_003F37E8(void);
void func_003F96C8(void *);
void func_003FCD00(s32, void *, s32, s32);
void func_0045DBB4(void *, s32);
void func_004A96E0(void *);
void func_004AB9FC(void *, ...);
void func_004ADF98(void *, s32, s32);
void func_00500BC4(void *);
s32 func_00500EC8(void *);
s32 func_00500FB4(void *);
void func_00501474(void *, void *);
void func_00501B48(void *);
void func_0050219C(void);
void func_00503850(void);
void func_005122E4(void);
void func_00535708(void *);
void func_00535720(void *);
void func_0053E950(void *);
void func_0053E988(void *);
s32 func_0053EBA4(void *, s32);
void func_00545F58(void *);
void func_0056C91C(void);
void func_00605D80(void);

struct S32A3FC_local { PAD(0, 0x28); void *unk28; };
void func_0032A3FC(void *self) {
    S32A3FC_local local;
    func_003EB70C(&local, D_00702674);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C5FD0;
    func_003F96C8(&local);
    func_0032A3C8(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S32A4BC { PAD(0, 0x1DC); void *unk1DC; };
S32A4BC *func_0032A4BC(S32A4BC *self) {
    func_003DAFF8(self);
    self->unk1DC = D_006A2398;
    return self;
}

struct S32A4F0 { PAD(0, 0x1DC); void *unk1DC; };
void func_0032A4F0(S32A4F0 *self, s32 arg1) {
    if (self) {
        self->unk1DC = D_006A2398;
        func_003DB0C4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_0032A54C(void) {
    return D_006614A0;
}

void func_0032A558(void) {
    (void)func_0032A4BC((S32A4BC *)D_006614A0);
    func_004A96E0(D_00661680);
}

char *func_0032A584(void) {
    return D_006308E8;
}

struct S32A590 { PAD(0, 0x28); void *unk28; };
void func_0032A590(S32A590 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0032A5EC(void *self, s32 arg1, s32 arg2) {
    if (func_0032AE8C()) {
        func_003FCD00(arg1, self, -1, arg2);
    }
}

struct S32A640 { PAD(0, 0x2C); s32 unk2C; };
void func_0032A640(S32A640 *self) {
    writeLong(self->unk2C);
}

struct S32A6FC { PAD(0, 0x2C); s32 unk2C; };
struct S32A6FC_arg1_data { PAD(0, 0x14); };
struct S32A6FC_arg1 : Virtuals<S32A6FC_arg1_data, 10> { virtual void v11(s32); };
void func_0032A6FC(S32A6FC *self, S32A6FC_arg1 *arg1) {
    self->unk2C = readLong();
    if (arg1) {
        arg1->v11(self->unk2C);
    }
}

s32 func_0032A7B8(void) {
    return D_00718B14;
}

struct S32A880_local { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x34); };
void func_0032A880(s32 self) {
    S32A880_local local;
    func_003EB70C(&local, D_006EB1F8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A23D0;
    local.unk2C = -1;
    func_003F96C8(&local);
    func_0032A6FC((S32A6FC *)&local, (S32A6FC_arg1 *)self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_0032AB3C(void) {
    P6616A8 *value = D_006616A8;
    D_006616A8 = (P6616A8 *)((char *)value + 4);
    value->unk0 = -0x34000000;
    P6616A8 *value2 = D_006616A8;
    D_006616A8 = (P6616A8 *)((char *)value2 + 4);
    value2->unk0 = 0xF000000;
    P6616A8 *value3 = D_006616A8;
    D_006616A8 = (P6616A8 *)((char *)value3 + 4);
    value3->unk0 = 0xC000000;
    func_00605D80();
}

void func_0032ACE0(void) {
    if (D_006616A0) {
        D_006616A8 = (P6616A8 *)(D_00661698[D_00718B18] | 0x40000000);
        func_0032AB3C();
        func_0032AB94();
        func_0032AC48(1);
        func_0032AB94();
        func_0032AC48(1);
    }
}

void func_0032AD50(s32 arg0) {
    D_00718B1C = arg0;
}

void func_0032ADDC(s32 arg0) {
    func_003EAB58(D_00630930, 0x1B);
    func_004ADF98(func_003EAE0C(2, arg0), 0, arg0);
}

void func_0032AE28(s32 arg0) {
    func_003EAB58(D_00630930, 0x3D);
    func_003EAB6C(2, arg0);
}

s32 func_0032AE64(void) {
    return D_0066DC14;
}

s32 func_0032AE70(void) {
    return func_003F37E8();
}

s32 func_0032AE8C(void) {
    return func_003F37E8();
}

struct S32B080_local_0 { PAD(0, 0x1C); s32 unk1C; };
struct S32B080_local { S32B080_local_0 *unk0; };
s32 func_0032B080(s32 arg0) {
    S32B080_local local;
    if (!func_0053EBA4(&local, arg0) && local.unk0) {
        return local.unk0->unk1C;
    }
    return 0;
}

struct S32B0C0_local { s32 unk0; };
s32 func_0032B0C0(void) {
    S32B0C0_local local;
    if (func_0032AE8C()) {
        local.unk0 = 0;
        func_00501474(&local, D_006616C4);
        return local.unk0;
    }
    return 1;
}

s32 func_0032B104(void) {
    return func_0032AE64();
}

void func_0032B194(void) {
    D_006616C0 = 1;
}

struct S32B1A4_local {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
struct S32B1A4 { f32 unk0; };
struct S32B1A4_arg1 { f32 unk0; };
struct S32B1A4_arg2 { f32 unk0; };
struct S32B1A4_arg3 { f32 unk0; };
struct S32B1A4_arg4 { f32 unk0; };
struct S32B1A4_arg5 { f32 unk0; };
struct S32B1A4_arg6 { f32 unk0; };
struct S32B1A4_arg7 { f32 unk0; };
s32 func_0032B1A4(S32B1A4 *self, S32B1A4_arg1 *arg1, S32B1A4_arg2 *arg2, S32B1A4_arg3 *arg3, S32B1A4_arg4 *arg4, S32B1A4_arg5 *arg5, S32B1A4_arg6 *arg6, S32B1A4_arg7 *arg7) {
    S32B1A4_local local;
    if (!func_00500EC8(&local)) {
        f32 value = local.unk4;
        self->unk0 = local.unk0;
        f32 value2 = local.unk10;
        arg1->unk0 = value;
        f32 value3 = local.unk14;
        arg2->unk0 = value2;
        f32 value4 = local.unk8;
        arg3->unk0 = value3;
        f32 value5 = local.unkC;
        arg4->unk0 = value4;
        f32 value6 = local.unk18;
        arg5->unk0 = value5;
        f32 value7 = local.unk1C;
        arg6->unk0 = value6;
        arg7->unk0 = value7;
        return 1;
    }
    return 0;
}

struct S32B274_local_C { char unk0[1]; };
struct S32B274_local_20 { char unk0[1]; };
struct S32B274_local_38 { char unk0[1]; };
struct S32B274_local {
    void *unk0;
    PAD(4, 8);
    void *unk8;
    S32B274_local_C unkC;
    PAD(0xD, 0x20);
    S32B274_local_20 unk20;
    PAD(0x21, 0x38);
    S32B274_local_38 unk38;
    PAD(0x39, 0x44);
};
s32 func_0032B274(void) {
    S32B274_local local;
    local.unk0 = (void *)func_0032ADDC;
    local.unk8 = (void *)func_0032AE28;
    s32 value = 0;
    if (!func_00500FB4(&local)) {
        value = 1;
    }
    func_0053E950(&local.unkC);
    func_0053E988(&local.unkC);
    func_00501B48(&local.unk20);
    func_00545F58(&local.unk20);
    func_0056C91C();
    func_00503850();
    func_005122E4();
    func_00535708(&local.unk38);
    func_00535720(&local.unk38);
    return value;
}

struct S32B31C_local { char unk0[16]; };
void func_0032B31C(void) {
    S32B31C_local local;
    func_00500BC4(&local);
    func_004AB9FC(D_00630944, &local);
}

void func_0032B3C4(void) {}

void func_0032B3CC(void) {}

void func_0032B3D4(void) {
    func_0050219C();
}

struct S32B470_local { PAD(0, 0x28); void *unk28; };
void func_0032B470(void) {
    S32B470_local local;
    func_003F1AC4(func_003F37DC()->unkA8, 1);
    func_003EB70C(&local, D_00718B20);
    local.unk28 = D_006A6700;
    func_003FCD00(0, &local, -1, -1);
    local.unk28 = D_006A6700;
    func_003EB77C(&local, 0);
}

struct S32B4EC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0032B4EC(S32B4EC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0032B508(void) {
    return 1;
}

void func_0032B510(void) {}

void func_0032B518(void) {}

void func_0032B520(void) {}

void func_0032B528(void) {}

s32 func_0032B530(void) {
    return 1;
}

struct S32B538 { void *unk0; };
void func_0032B538(S32B538 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C906C;
        D_006A24B0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S32B5DC { PAD(0, 0x14); void *unk14; void *unk18; };
void func_0032B5DC(S32B5DC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A2420;
        self->unk18 = D_006A2488;
        if ((char *)self + 0x18) {
            self->unk18 = D_006C906C;
            D_006A24B0 = 0;
        }
        func_0045DBB4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0032B664(void) {
    return 1;
}

char *func_0032B680(void) {
    return D_006309E4;
}

struct S32B68C { PAD(0, 0x28); void *unk28; };
void func_0032B68C(S32B68C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0032B6E8(void *self, s32 arg1) {
    if (func_0032AE8C()) {
        func_003FCD00(arg1, self, -1, -1);
    }
}

struct S32B730 { PAD(0, 0x2C); s32 unk2C; };
void func_0032B730(S32B730 *self) {
    writeLong(self->unk2C);
}

struct S32B7EC { PAD(0, 0x2C); s32 unk2C; };
struct S32B7EC_arg1_data { PAD(0, 0x14); };
struct S32B7EC_arg1 : Virtuals<S32B7EC_arg1_data, 9> { virtual void v10(s32); };
void func_0032B7EC(S32B7EC *self, S32B7EC_arg1 *arg1) {
    self->unk2C = readLong();
    if (arg1) {
        arg1->v10(self->unk2C);
    }
}

s32 func_0032B8A8(void) {
    return D_00718B24;
}

struct S32B970_local { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x34); };
void func_0032B970(s32 self) {
    S32B970_local local;
    func_003EB70C(&local, D_006EB1F4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A24B4;
    local.unk2C = -1;
    func_003F96C8(&local);
    func_0032B7EC((S32B7EC *)&local, (S32B7EC_arg1 *)self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5D3A1C { void *unk0; };
void func_005D3A1C(S5D3A1C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A9464;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D3A50 { void *unk0; };
void func_005D3A50(S5D3A50 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A9464;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
