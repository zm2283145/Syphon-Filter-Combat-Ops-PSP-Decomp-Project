/* Part of an original object file of Unknown that starts at 0x2F1F44 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R3F37DC { PAD(0, 0xA8); s32 unkA8; };

extern char D_0062FAA0[];
extern char D_006A1094[];
extern char D_006A119C[];
extern char D_006A12B4[];
extern char D_006A66A8[];
extern char D_00702670[];
extern s32 D_007176C0;
void func_002F1FF0(void *);
struct S2F5ED0;
S2F5ED0 *func_002F5ED0(S2F5ED0 *self);
void func_002F6AD0(void *);
struct S2F7C1C;
void func_002F7C1C(S2F7C1C *self);
struct S2F898C;
struct S2F898C_arg1;
void func_002F898C(S2F898C *self, S2F898C_arg1 *arg1);
s32 func_0032AE8C(void);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F16B8(s32, s32, s32);
R3F37DC *func_003F37DC(void);
s32 func_003F4558(void *);
void func_003F96C8(void *);
void func_004C6FA4(void *);
void func_004C7000(void *, s32);
void func_004C71E0(s32);
void func_004C71FC(s32);
void func_004C7218(s32);
void func_004C7250(s32, s32, s32);
void func_00605BC0(s32);

void func_002F3138(void) {}

struct S2F32D0 { PAD(0, 4); s32 unk4; };
struct S2F32D0_arg1 { PAD(0, 4); s32 unk4; };
s32 func_002F32D0(S2F32D0 *self, S2F32D0_arg1 *arg1) {
    return self->unk4 - arg1->unk4;
}

void func_002F5D34(void) {}

void func_002F5D3C(void) {}

struct S2F5E84_330_4D4 { s32 unk0; PAD(4, 0x4DC); };
struct S2F5E84_330 { PAD(0, 0x4D4); S2F5E84_330_4D4 unk4D4[1]; };
struct S2F5E84 { PAD(0, 0x330); S2F5E84_330 *unk330; s32 unk334; };
s32 func_002F5E84(S2F5E84 *self, s32 arg1) {
    if (self->unk330 && (u32)arg1 < (u32)self->unk334) {
        return self->unk330->unk4D4[arg1].unk0;
    }
    return 0;
}

void func_002F5EC0(void) {}

void func_002F5EC8(void) {}

struct S2F5ED0 {
    PAD(0, 0x224);
    void *unk224;
    s32 unk228;
    s8 unk22C;
    PAD(0x22D, 0x32C);
    s32 unk32C;
    s32 unk330;
    s32 unk334;
};
S2F5ED0 *func_002F5ED0(S2F5ED0 *self) {
    func_002F1FF0(self);
    self->unk224 = D_006A1094;
    self->unk330 = 0;
    self->unk334 = 0;
    self->unk228 = 0;
    self->unk22C = 0;
    self->unk32C = 0;
    return self;
}

struct S2F60C4_330_0 { s32 unk0; PAD(4, 0x4DC); };
struct S2F60C4_330 { S2F60C4_330_0 unk0[1]; };
struct S2F60C4 { PAD(0, 0x330); S2F60C4_330 *unk330; s32 unk334; };
s32 func_002F60C4(S2F60C4 *self, s32 arg1) {
    if (self->unk330 && (u32)arg1 < (u32)self->unk334) {
        return self->unk330->unk0[arg1].unk0;
    }
    return 0;
}

struct S2F6BC0_330_4B8 { s32 unk0; PAD(4, 0x4DC); };
struct S2F6BC0_330 { PAD(0, 0x4B8); S2F6BC0_330_4B8 unk4B8[1]; };
struct S2F6BC0 { PAD(0, 0x330); S2F6BC0_330 *unk330; s32 unk334; };
void func_002F6BC0(S2F6BC0 *self, s32 arg1, s32 arg2) {
    if (self->unk330 && (u32)arg1 < (u32)self->unk334) {
        self->unk330->unk4B8[arg1].unk0 = arg2;
    }
}

struct S2F6BF4 { PAD(0, 0x228); s32 unk228; s8 unk22C; PAD(0x22D, 0x32C); s32 unk32C; };
void func_002F6BF4(S2F6BF4 *self, s32 arg1) {
    self->unk32C = arg1;
    self->unk22C = 0;
    self->unk228 = 0;
}

struct S2F6CA8_330_4B4 { s32 unk0; PAD(4, 0x4DC); };
struct S2F6CA8_330 { PAD(0, 0x4B4); S2F6CA8_330_4B4 unk4B4[1]; };
struct S2F6CA8 { PAD(0, 0x330); S2F6CA8_330 *unk330; s32 unk334; };
s32 func_002F6CA8(S2F6CA8 *self, s32 arg1) {
    if (self->unk330 && (u32)arg1 < (u32)self->unk334) {
        return self->unk330->unk4B4[arg1].unk0;
    }
    return 0;
}

s32 func_002F6DEC(void) {
    return 0;
}

s32 func_002F6DF4(void) {
    return 0;
}

s32 func_002F6DFC(void) {
    return 0;
}

s32 func_002F6E04(void) {
    return 1;
}

s32 func_002F6E0C(void) {
    return 1;
}

s32 func_002F6E14(void) {
    return 1;
}

void func_002F6E1C(void) {}

void func_002F6E24(void) {}

s32 func_002F6E2C(void) {
    return 1;
}

s32 func_002F6E34(void) {
    return 0;
}

s32 func_002F756C(s32 arg0) {
    return 0;
}

s32 func_002F7574(s32 arg0) {
    return 0;
}

s32 func_002F757C(s32 arg0) {
    return 2;
}

s32 func_002F7584(s32 arg0) {
    return 0;
}

struct S2F758C_data { PAD(0, 0x224); };
struct S2F758C : Virtuals<S2F758C_data, 28> { virtual s32 v29(); };
bool func_002F758C(S2F758C *self, s32 arg1) {
    if (arg1 != 8 && arg1 != 9) {
        return 0;
    }
    return self->v29() != 0;
}

void func_002F75D8(s32 arg0) {
    func_00605BC0(0x186A0);
}

void func_002F75F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {}

struct S2F7600_local { char unk0[4]; };
void func_002F7600(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    S2F7600_local local;
    func_004C6FA4(&local);
    func_004C7250(arg1, arg2, -2);
    func_004C7250(arg1, 0x7FFFFFFF, arg3);
    func_004C7000(&local, 2);
}

struct S2F7670_local { char unk0[4]; };
void func_002F7670(s32 arg0, s32 arg1) {
    S2F7670_local local;
    func_004C6FA4(&local);
    func_004C71E0(arg1);
    func_004C7000(&local, 2);
}

struct S2F76AC_local { char unk0[4]; };
void func_002F76AC(s32 arg0, s32 arg1) {
    S2F76AC_local local;
    func_004C6FA4(&local);
    func_004C71FC(arg1);
    func_004C7000(&local, 2);
}

struct S2F76E8_local { char unk0[4]; };
void func_002F76E8(s32 arg0, s32 arg1) {
    S2F76E8_local local;
    func_004C6FA4(&local);
    func_004C7218(arg1);
    func_004C7000(&local, 2);
}

void func_002F7A30(void) {}

void func_002F7A38(void) {}

void func_002F7A40(void) {}

void func_002F7A48(void) {}

void func_002F7A50(void) {}

s32 func_002F7A58(void) {
    return 1;
}

s32 func_002F7A60(void) {
    return 0;
}

struct S2F7A68 { PAD(0, 0x224); void *unk224; PAD(0x228, 0x338); s32 unk338; s32 unk33C; };
S2F7A68 *func_002F7A68(S2F7A68 *self) {
    (void)func_002F5ED0((S2F5ED0 *)self);
    self->unk224 = D_006A119C;
    self->unk338 = 0;
    self->unk33C = 0;
    return self;
}

struct S2F7C1C { PAD(0, 0x33C); s32 unk33C; };
void func_002F7C1C(S2F7C1C *self) {
    self->unk33C = 0;
}

struct S2F7C24_data { PAD(0, 0x224); };
struct S2F7C24_table : Virtuals<S2F7C24_data, 11> { virtual void v12(s32); };
struct S2F7C24 : S2F7C24_table { PAD(0x228, 0x338); s32 unk338; };
void func_002F7C24(S2F7C24 *self) {
    func_002F6AD0(self);
    s32 value = self->unk338;
    if (value) {
        self->v12(value);
    }
    self->unk338 = 0;
    func_002F7C1C((S2F7C1C *)self);
}

void func_002F7E30(void) {}

void func_002F7E38(void) {}

char *func_002F8790(void) {
    return D_0062FAA0;
}

struct S2F879C { PAD(0, 0x28); void *unk28; };
void func_002F879C(S2F879C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2F87F8 { PAD(0, 0x2C); s32 unk2C; u8 unk30; PAD(0x31, 0x34); s32 unk34; };
void func_002F87F8(S2F87F8 *self) {
    writeLong(self->unk2C);
    writeByte(self->unk30);
    writeLong(self->unk34);
}

struct S2F898C { PAD(0, 0x2C); s32 unk2C; s8 unk30; PAD(0x31, 0x34); s32 unk34; };
struct S2F898C_arg1_data { s32 unk0; PAD(4, 8); s8 unk8; PAD(9, 0x14); };
struct S2F898C_arg1 : Virtuals<S2F898C_arg1_data, 7> { virtual void v8(); };
void func_002F898C(S2F898C *self, S2F898C_arg1 *arg1) {
    self->unk2C = readLong();
    self->unk30 = readByte() != 0;
    self->unk34 = readLong();
    if (func_0032AE8C()) {
        R3F37DC *value = func_003F37DC();
        if (func_003F4558(value) && arg1) {
            if (-1 < self->unk2C) {
                arg1->v8();
                func_003F16B8(func_003F37DC()->unkA8, arg1->unk0, self->unk2C);
                arg1->unk8 = 0;
            } else {
                arg1->v8();
            }
        }
    }
}

s32 func_002F8B48(void) {
    return D_007176C0;
}

struct S2F8C20_local {
    PAD(0, 0x28);
    void *unk28;
    s32 unk2C;
    s8 unk30;
    PAD(0x31, 0x34);
    s32 unk34;
};
void func_002F8C20(s32 self) {
    S2F8C20_local local;
    func_003EB70C(&local, D_00702670);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A12B4;
    local.unk2C = -1;
    local.unk30 = 0;
    local.unk34 = -1;
    func_003F96C8(&local);
    func_002F898C((S2F898C *)&local, (S2F898C_arg1 *)self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S2F8CF0 {
    PAD(0, 0x54);
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    PAD(0x60, 0x64);
    s32 unk64;
    PAD(0x68, 0x70);
    s8 unk70;
    s8 unk71;
    PAD(0x72, 0x74);
    s32 unk74;
    s32 unk78;
};
void func_002F8CF0(S2F8CF0 *self) {
    self->unk54 = 0;
    self->unk58 = 2;
    self->unk5C = 0;
    self->unk64 = -1;
    self->unk70 = 0;
    self->unk71 = 0;
    self->unk74 = 0x6000;
    self->unk78 = 0;
}

}
