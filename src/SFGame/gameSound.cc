/* SFGame/gameSound.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_0060C7A0[];
extern char D_0060C86C[];
extern char D_0060C87C[];
extern char D_0060C890[];
extern char D_0060C8B0[];
extern char D_0060C8D0[];
extern char D_0060C8F0[];
extern s32 D_00661AF0;
extern s32 D_006738CC;
extern char D_0067CB88[];
extern char D_0067CBB0[];
extern char D_0067CC28[];
extern char D_0067CC90[];
extern char D_006A66A8[];
extern char D_006C16BC[];
extern char D_006C40A4[];
extern char D_006C40B4[];
extern s32 D_006EF20C;
extern char D_006EF210[];
extern s32 D_006EF214;
s32 func_00079EFC(void *, void *);
s32 func_0007A630(void *, void *, s32);
void *func_0007B548(void *, s32, void *, void *, s32, s32, s32, s32);
void func_0007B83C(void *arg0, s32 arg1);
void func_0007DEF4(s32, s32);
void func_0007FB98(s32 arg0);
s32 func_0032AFB0(void);
void func_0032E7C4(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_0045DBB4(void *, s32);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_004C6FA4(void *);
void func_004C7000(void *, s32);
void func_004C7128(s32);
void func_004C72B0(s32);
void func_004C72CC(s32);
void func_005C0024(void *arg0, s32 arg1);

struct S7B3CC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0007B3CC(S7B3CC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0007B3E8(void) {
    return 1;
}

void func_0007B3F0(void) {}

void func_0007B3F8(void) {}

void func_0007B400(void) {}

void func_0007B408(void) {}

s32 func_0007B410(void) {
    return 1;
}

char *func_0007B418(void) {
    return D_0060C7A0;
}

s32 func_0007B424(void) {
    return 0;
}

void func_0007B83C(void *arg0, s32 arg1) {
    if (arg0) {
        func_0032E7C4((char *)arg0 + 360, 2);
        func_0032E7C4((char *)arg0 + 0x4C, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S7BD40 { void *unk0; };
void func_0007BD40(S7BD40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C40A4;
        D_006738CC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0007BF10(void) {
    return 1;
}

void func_0007DFC0(s32 arg0, u8 arg1) {
    func_0007DEF4(arg0, arg1);
}

void func_0007F24C(s32 arg0, s32 arg1) {
    func_004C7128(arg1);
}

struct S7F434_local { char unk0[4]; };
void func_0007F434(s32 arg0, u8 arg1, s32 arg2) {
    S7F434_local local;
    func_004C6FA4(&local);
    if (arg1) {
        func_004C72B0(arg2);
    } else {
        func_004C72CC(arg2);
    }
    func_004C7000(&local, 2);
}

void func_0007FAD4(void) {}

struct S7FADC_local { char unk0[4]; };
struct S7FADC { PAD(0, 0x10); u8 unk10; };
void func_0007FADC(S7FADC *self) {
    S7FADC_local local;
    func_004C6FA4(&local);
    if (self->unk10) {
        func_004C72B0(2);
    } else {
        func_004C72CC(2);
    }
    func_004C7000(&local, 2);
}

struct S7FB34 { PAD(0, 0x28); void *unk28; };
void func_0007FB34(S7FB34 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0007FB90(void) {}

struct S7FB98_local_2F0 { char unk0[1]; };
struct S7FB98_local_30 { char unk0[1]; };
struct S7FB98_local {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    S7FB98_local_30 unk30;
    PAD(0x31, 0x2F0);
    S7FB98_local_2F0 unk2F0;
    PAD(0x2F1, 0x590);
};
void func_0007FB98(s32 arg0) {
    S7FB98_local local;
    if (func_0032AFB0()) {
        void *value = func_0007B548(&local.unk2F0, 4, D_0060C8F0, 0, 0, 0, 0, 1);
        ((void (*)(s32, s32, s32))D_00661AF0)(func_0007A630(&local, value, 0), D_006738CC, 0);
        local.unk28 = D_0067CBB0;
        func_0007B83C(&local.unk30, 2);
        local.unk28 = D_006A66A8;
        func_003EB77C(&local, 0);
        func_0007B83C(&local.unk2F0, 2);
    }
}

s32 func_0007FC54(void) {
    return D_006EF20C;
}

struct S7FD14 { PAD(0, 0x28); void *unk28; };
void func_0007FD14(S7FD14 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S7FD70 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_0007FD70(S7FD70 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

struct S7FEE0_local_2A0 { char unk0[1]; };
struct S7FEE0_local_2D0 { char unk0[1]; };
struct S7FEE0_local {
    PAD(0, 0x29C);
    s8 unk29C;
    PAD(0x29D, 0x2A0);
    S7FEE0_local_2A0 unk2A0;
    PAD(0x2A1, 0x2C8);
    void *unk2C8;
    PAD(0x2CC, 0x2D0);
    S7FEE0_local_2D0 unk2D0;
    PAD(0x2D1, 0x570);
};
struct S7FEE0 { s8 unk0; };
void func_0007FEE0(S7FEE0 *self, s32 arg1, s32 arg2) {
    S7FEE0_local local;
    if (self && self->unk0) {
        func_0007B548(&local, 4, self, 0, arg1, 0, 0, 1);
        local.unk29C = local.unk29C | 1;
        if (func_0032AFB0()) {
            ((void (*)(s32, s32, s32))D_00661AF0)(func_00079EFC(&local.unk2A0, &local), D_006738CC, 0);
            local.unk2C8 = D_0067CB88;
            func_0007B83C(&local.unk2D0, 2);
            func_003EB77C(&local.unk2A0, 0);
        }
        func_0007B83C(&local, 2);
    }
}

s32 func_0007FFAC(void) {
    return D_006EF214;
}

struct S801E8_local { PAD(0, 0x28); void *unk28; };
void func_000801E8(void) {
    S801E8_local local;
    func_003EB70C(&local, D_006EF210);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C40B4;
    func_003F96C8(&local);
    func_0007FB98(1);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_005C0024(void *arg0, s32 arg1) {
    if (arg0) {
        func_0007B83C((char *)arg0 + 0x20, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S5C0074 { PAD(0, 0x14); void *unk14; void *unk18; };
void func_005C0074(S5C0074 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067CC28;
        self->unk18 = D_0067CC90;
        func_004AB258((char *)self + 0x20, 50, 0x2C0, (void *)func_005C0024, 0, 0);
        if ((char *)self + 0x18) {
            self->unk18 = D_006C40A4;
            D_006738CC = 0;
        }
        func_0045DBB4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C011C { PAD(0, 0xC); void *unkC; };
void func_005C011C(S5C011C *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C0150 { PAD(0, 0xC); void *unkC; };
void func_005C0150(S5C0150 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005EE560(s32 arg0) {
    return D_0060C86C;
}

char *func_005EE56C(s32 arg0) {
    return D_0060C87C;
}

char *func_005EE578(s32 arg0) {
    return D_0060C890;
}

char *func_005EE584(s32 arg0) {
    return D_0060C8B0;
}

char *func_005EE590(s32 arg0) {
    return D_0060C8D0;
}

}
