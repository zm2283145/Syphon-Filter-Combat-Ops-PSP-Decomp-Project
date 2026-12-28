/* Part of an original object file of SFGame that starts at 0x1FCB20 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P672E7C { PAD(0, 0x18); s8 unk18; };

extern char D_00604408[];
extern char D_00604424[];
extern char D_00604440[];
extern char D_0060445C[];
extern char D_00604478[];
extern char D_00604498[];
extern char D_006044C0[];
extern char D_006044E8[];
extern char D_00604508[];
extern char D_00621BB8[];
extern char D_00621BD4[];
extern char D_00621D20[];
extern char D_00621D28[];
extern char D_00621D2C[];
extern char D_00621D54[];
extern char D_00621D7C[];
extern char D_00621DA4[];
extern s32 D_0065DF30;
extern void *D_0065DF44;
extern s32 D_0065DF48;
extern s32 D_0065DF50;
extern s8 D_0065DF58;
extern s32 D_00661AF4;
extern P672E7C *D_00672E7C;
extern char D_0068EFD8[];
extern char D_0068F040[];
extern char D_006A66A8[];
extern char D_006C6D3C[];
extern char D_006EF0C0[];
extern char D_007026A4[];
extern s32 D_00711D40;
s32 func_00001D80(void *, s32);
void func_001FCB20(s32 arg0);
void func_001FD11C(s32 arg0, s32 arg1);
void func_001FD244(s32 arg0);
void func_001FD97C(s32);
void func_001FDE90(s32, void *);
void func_001FDED4(s32, void *, void *, void *, void *, s32);
void func_001FE028(s32 arg0, s32 arg1, u8 arg2);
void func_001FE2A8(s32 arg0);
s32 func_001FE958(void *);
s32 func_001FE9D8(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void *func_003F37DC(void);
s32 func_003F4558(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void func_0045D2C8(void);
s32 func_0045D9F0(void *, void *);
void *func_0045DA64(void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_004ADF98(void *, s32, s32);
s32 func_004AE118(void *, void *);
void *func_00573414(s32);
void func_005739B4(void *, s32);
void *func_00574DAC(void);
void *func_00575028(void *);
void func_00581774(void *);
void func_00581788(void *, s32);
s32 func_00605948(void);
void func_00605C28(void);

void func_001FCB20(s32 arg0) {
    void *value = func_00574DAC();
    func_005739B4(func_00575028(value), arg0);
}

struct S1FCB58 { PAD(0, 4); void *unk4; };
void func_001FCB58(S1FCB58 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0068EFD8;
        D_0065DF30 = 0;
        func_00581788(self, 0);
        if (arg1 & 1) {
            func_001FCB20((s32)self);
        }
    }
}

struct S1FCC04 { PAD(0, 4); void *unk4; };
S1FCC04 *func_001FCC04(S1FCC04 *self) {
    func_00581774(self);
    self->unk4 = D_0068EFD8;
    return self;
}

s32 func_001FCC9C(void) {
    return 1;
}

void func_001FCCA4(void) {}

void func_001FCCAC(void) {}

void func_001FCCB4(void) {}

bool func_001FCCBC(s32 arg0, s32 arg1) {
    void *value = func_00573414(arg1);
    return !func_004AE118(value, D_0065DF44);
}

void func_001FD04C(void) {}

char *func_001FD054(void) {
    return D_00621BD4;
}

struct S1FD060 { PAD(0, 0x2C); s32 unk2C; };
void func_001FD060(S1FD060 *self) {
    writeLong(self->unk2C);
}

void func_001FD11C(s32 arg0, s32 arg1) {
    void *value = func_003F37DC();
    if (func_003F4558(value) && arg1) {
        ((void (*)(s32, s32, s32, s32))D_00661AF4)(arg0, arg1, 0, 0);
    }
}

s32 func_001FD17C(void) {
    return D_00711D40;
}

struct S1FD244_local { PAD(0, 0x28); void *unk28; s32 unk2C; };
void func_001FD244(s32 arg0) {
    S1FD244_local local;
    func_003EB70C(&local, D_007026A4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068F040;
    local.unk2C = 0;
    func_003F96C8(&local);
    func_001FD11C((s32)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_001FD2B8(void) {
    D_0065DF48 = func_003F95A4((void *)func_001FD244, &D_00711D40, D_00621BB8, 1);
    *(s32 *)D_007026A4 = (s32)D_00621BB8;
}

s32 func_001FD308(void) {
    s32 value = D_0065DF50;
    D_0065DF50 = value + 1;
    return value;
}

void func_001FD31C(u8 arg0) {
    D_0065DF58 = arg0;
}

struct S1FD738 { void *unk0; };
void func_001FD738(S1FD738 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C6D3C;
        D_00672E7C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_001FDB4C(s32 arg0, s32 arg1) {
    P672E7C *value = D_00672E7C;
    if (arg1 & 0x10000) {
        value->unk18 = value->unk18 | 1;
        while (true) {
            if (func_00605948() <= 0) {
                break;
            }
            func_001FD97C(0);
        }
        return 0;
    }
    if (arg1 & 0x40000) {
        value->unk18 = value->unk18 & -2;
    }
    return 0;
}

struct S1FDC40 { PAD(0, 0x18); s8 unk18; };
void func_001FDC40(S1FDC40 *self) {
    if (self->unk18 & 1) {
        do {
            func_00605C28();
        } while ((self->unk18 & 1));
    }
}

void func_001FDC88(s32 arg0, void *arg1, s32 arg2) {
    if (arg2 >= 0) {
        func_0045CC18(arg1, 20, D_00621D20, arg2);
    } else {
        func_0045CA98(arg1, D_00621D28, 20);
    }
}

void func_001FE028(s32 arg0, s32 arg1, u8 arg2) {
    func_001FDED4(arg0, D_00621D2C, (void *)(arg0 + 0x1C), (void *)(arg0 + 0x30), (void *)(arg1 + 0x584), arg2);
    func_001FDED4(arg0, D_00621D54, (void *)(arg0 + 0x20), (void *)(arg0 + 0x34), (void *)(arg1 + 0x594), arg2);
    func_001FDED4(arg0, D_00621D7C, (void *)(arg0 + 0x24), (void *)(arg0 + 0x38), (void *)(arg1 + 0x5A4), arg2);
    func_001FDED4(arg0, D_00621DA4, (void *)(arg0 + 40), (void *)(arg0 + 60), (void *)(arg1 + 1460), arg2);
}

void func_001FE2A8(s32 arg0) {
    func_001FDE90(arg0, (void *)(arg0 + 0x1C));
    func_001FDE90(arg0, (void *)(arg0 + 0x20));
    func_001FDE90(arg0, (void *)(arg0 + 0x24));
    func_001FDE90(arg0, (void *)(arg0 + 40));
    func_001FDE90(arg0, (void *)(arg0 + 0x2C));
}

struct S1FEA20_local { char unk0[1536]; };
struct S1FEA20 { PAD(0, 0x30); s32 unk30; s32 unk34; s32 unk38; s32 unk3C; };
s32 func_001FEA20(S1FEA20 *self) {
    S1FEA20_local local;
    func_004ADF98(&local, 0, 0x600);
    func_001FE028((s32)self, (s32)&local, 0);
    s32 value5 = func_001FE9D8(self, 0x7800) + 2;
    s32 value4 = value5 + func_001FE9D8(self, self->unk30);
    s32 value3 = value4 + func_001FE9D8(self, self->unk34);
    s32 value2 = value3 + func_001FE9D8(self, self->unk38);
    s32 value = value2 + func_001FE9D8(self, self->unk3C);
    func_001FE2A8((s32)self);
    return (u32)(value * func_001FE958(self)) >> 10;
}

struct S201F68 { PAD(0, 0x58); s32 unk58; };
s32 func_00201F68(S201F68 *self, void *arg1) {
    return func_00001D80(arg1, self->unk58);
}

struct S202054 { PAD(0, 0x50); s32 unk50; s8 unk54; PAD(0x55, 0x58); s32 unk58; };
void func_00202054(S202054 *self, s32 arg1, s32 arg2, u8 arg3) {
    self->unk50 = arg1;
    if (arg2) {
        self->unk58 = arg2;
    }
    if (arg3) {
        self->unk54 = arg3;
    }
}

void func_00202AD4(void) {}

void func_00202ADC(void) {}

void *func_00202AE4(void *self, void *arg1) {
    void *value = func_0045DA64(arg1);
    if (equal(func_0045D9F0(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S202B34_arg1_data { PAD(0, 4); };
struct S202B34_arg1 : Virtuals<S202B34_arg1_data, 1> { virtual void v2(s32); };
void func_00202B34(s32 arg0, S202B34_arg1 *arg1) {
    arg1->v2(arg0);
}

s32 func_00203110(s32 arg0) {
    return arg0 + 0x1C;
}

s32 func_00203118(s32 arg0) {
    return arg0 + 0x1C;
}

struct S203120_arg1_data { PAD(0, 4); };
struct S203120_arg1 : Virtuals<S203120_arg1_data, 8> { virtual void v9(s32); };
void func_00203120(s32 arg0, S203120_arg1 *arg1) {
    arg1->v9(arg0);
}

void func_00203154(void) {
    func_004AB258(D_006EF0C0, 0x17, 0xC, (void *)func_0045D2C8, 0, 0);
}

char *func_00604528(s32 arg0) {
    return D_00604408;
}

char *func_00604534(s32 arg0) {
    return D_00604424;
}

char *func_00604540(s32 arg0) {
    return D_00604440;
}

char *func_0060454C(s32 arg0) {
    return D_0060445C;
}

char *func_00604558(s32 arg0) {
    return D_00604478;
}

char *func_00604564(s32 arg0) {
    return D_00604498;
}

char *func_00604570(s32 arg0) {
    return D_006044C0;
}

char *func_0060457C(s32 arg0) {
    return D_006044E8;
}

char *func_00604588(s32 arg0) {
    return D_00604508;
}

}
