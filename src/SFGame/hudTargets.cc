/* SFGame/hudTargets.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

struct P6738D4 { PAD(0, 0xD4); void *unkD4; };

extern f32 D_00656C48;
extern P6738D4 *D_006738D4;
extern char D_006A66A8[];
extern s32 D_006FA0A0;
extern s32 D_006FA0A8;
extern s32 D_006FA0B0;
void func_00112000(void *, s32, s32);
void func_001124B0(void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);

struct S110D5C_2C { s32 unk0; s32 unk4; };
struct S110D5C { PAD(0, 0x2C); S110D5C_2C *unk2C; s32 unk30; };
S110D5C_2C *func_00110D5C(S110D5C *self) {
    S110D5C_2C *result = 0;
    if (self->unk2C && !((self->unk2C->unk4 ^ -0x41455022) | self->unk2C->unk0 ^ self->unk30)) {
        result = self->unk2C;
    }
    return result;
}

struct S110F04 { PAD(0, 0x34); s32 unk34; };
s32 func_00110F04(S110F04 *self) {
    return self->unk34;
}

f32 func_00111020(s32 arg0) {
    return D_00656C48;
}

struct S11102C { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S11102C_arg1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S11102C_arg2 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
void func_0011102C(S11102C *self, S11102C_arg1 *arg1, S11102C_arg2 *arg2, f32 f0) {
    self->unk0 = arg1->unk0 * (1.0f - f0) + arg2->unk0 * f0;
    self->unk4 = arg1->unk4 * (1.0f - f0) + arg2->unk4 * f0;
    self->unk8 = arg1->unk8 * (1.0f - f0) + arg2->unk8 * f0;
    self->unkC = arg1->unkC * (1.0f - f0) + arg2->unkC * f0;
}

void func_00112328(void *self, s32 arg1) {
    func_00112000(self, arg1, 1);
}

struct S11252C { PAD(0, 0x28); void *unk28; };
void func_0011252C(S11252C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S112588 { PAD(0, 0x2C); s32 unk2C; };
void func_00112588(S112588 *self) {
    writeLong(self->unk2C);
}

struct S112644 { PAD(0, 0x2C); s32 unk2C; };
void func_00112644(S112644 *self, s32 arg1) {
    s32 value = readLong();
    self->unk2C = value;
    func_001124B0(D_006738D4->unkD4, value);
}

s32 func_001126E4(void) {
    return D_006FA0A0;
}

struct S1127AC { PAD(0, 0x28); void *unk28; };
void func_001127AC(S1127AC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S112808 { PAD(0, 0x2C); void *unk2C; s32 unk30; s32 unk34; s32 unk38; };
void func_00112808(S112808 *self) {
    func_003F919C(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

s32 func_00112BEC(void) {
    return D_006FA0A8;
}

struct S112CCC { PAD(0, 0x28); void *unk28; };
void func_00112CCC(S112CCC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S112D28 {
    PAD(0, 0x2C);
    void *unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
void func_00112D28(S112D28 *self) {
    func_003F919C(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
    writeLong(self->unk3C);
    writeLong(self->unk40);
}

s32 func_001133D8(void) {
    return D_006FA0B0;
}

}
