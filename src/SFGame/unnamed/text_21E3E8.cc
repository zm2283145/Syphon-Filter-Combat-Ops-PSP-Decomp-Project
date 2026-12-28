/* Part of an original object file of SFGame that starts at 0x21E3E8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct T623958 { s32 unk0; s32 unk4; };

extern T623958 D_00623958[];
extern void *D_00679004;
extern char D_00690758[];
extern char D_006C73E8[];
void func_00218C08(void *);
void func_00218D4C(void *);
struct S21E75C;
void func_0021E75C(S21E75C *self);
void func_003EAF08(void *);
void func_004ADF98(void *, s32, s32);
void func_004AE14C(void *, void *);
s32 func_004AE190(void *);
void func_0057CB18(void *);
void func_0057CB4C(void *, void *);
s32 func_0057CC44(void *, s32, s32);

struct S21E3E8 { PAD(0, 0xE8); void *unkE8; };
void func_0021E3E8(S21E3E8 *self, s32 arg1) {
    if (self) {
        self->unkE8 = D_006C73E8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0021E41C(void) {}

s32 func_0021E470(void) {
    return 0;
}

s32 func_0021E478(void) {
    return 0;
}

s32 func_0021E610(s32 arg0) {
    return arg0 + 240;
}

struct S21E618 { PAD(0, 0xEC); s32 unkEC; };
void func_0021E618(S21E618 *self, void *arg1) {
    func_004AE14C((char *)self + 240, arg1);
    self->unkEC = func_004AE190(arg1);
}

void func_0021E680(void) {}

struct S21E688 { s8 unk0; PAD(1, 0xEC); s32 unkEC; };
void func_0021E688(S21E688 *self) {
    func_004ADF98((char *)self + 240, 0, 0x3000);
    self->unkEC = 0;
    self->unk0 = 0;
}

void func_0021E6C0(void) {
    func_00218C08(D_00679004);
}

void func_0021E6E0(void) {}

void func_0021E6E8(void) {
    func_00218D4C(D_00679004);
}

bool func_0021E708(void *self) {
    return func_0057CC44(self, 0x11, 0x11) != 0;
}

s32 func_0021E72C(void) {
    return 0;
}

s32 func_0021E734(void *self) {
    func_0057CB4C(self, (char *)self + 0x3104);
    return 1;
}

s32 func_0021E754(void) {
    return 1;
}

struct S21E75C { PAD(0, 0x30FC); s32 unk30FC[1]; };
void func_0021E75C(S21E75C *self) {
    for (s32 i = 0; i < 1; i++) {
        self->unk30FC[i] = 0;
    }
}

struct S21E77C {
    PAD(0, 0xE8);
    void *unkE8;
    PAD(0xEC, 0x30F0);
    s32 unk30F0;
    s32 unk30F4;
    s32 unk30F8;
    PAD(0x30FC, 0x3100);
    s8 unk3100;
    PAD(0x3101, 0x3104);
    s32 unk3104;
    s32 unk3108;
    s32 unk310C;
    s32 unk3110;
    s32 unk3114;
    s32 unk3118;
    s32 unk311C;
    s32 unk3120;
    s32 unk3124;
    s32 unk3128;
    s32 unk312C;
    s32 unk3130;
    s32 unk3134;
    s32 unk3138;
    s32 unk313C;
    s32 unk3140;
    s32 unk3144;
    s32 unk3148;
    s32 unk314C;
    s32 unk3150;
    s32 unk3154;
    s32 unk3158;
    s32 unk315C;
    s32 unk3160;
    s32 unk3164;
    s32 unk3168;
};
S21E77C *func_0021E77C(S21E77C *self) {
    func_0057CB18(self);
    self->unkE8 = D_00690758;
    self->unk30F8 = 0;
    self->unk30F4 = 0;
    self->unk30F0 = 0;
    self->unk3100 = 1;
    func_0021E75C((S21E75C *)self);
    self->unk3104 = 0x1000;
    self->unk3108 = 0x4000;
    self->unk310C = 0x8000;
    self->unk3110 = 0x2000;
    self->unk3114 = 0x10000;
    self->unk3118 = 0x10000;
    self->unk311C = 0x10000;
    self->unk3120 = 0x10000;
    self->unk3124 = 0x10000;
    self->unk3128 = 0x10000;
    self->unk312C = 0x10000;
    self->unk3130 = 0x10000;
    self->unk3134 = 0;
    self->unk3138 = 0x40;
    self->unk313C = 0x10000;
    self->unk3140 = 0x10000;
    self->unk3144 = 0x40;
    self->unk3148 = 0x20;
    self->unk314C = 0x40;
    self->unk3150 = 0;
    self->unk3154 = 0x20;
    self->unk3158 = 0;
    self->unk315C = 0;
    self->unk3160 = 0;
    self->unk3164 = 0;
    self->unk3168 = 0;
    return self;
}

s32 func_0021E850(s32 arg0) {
    for (s32 i = 0; (u32)i < 0xCu; i++) {
        if (D_00623958[i].unk0 == arg0) {
            return D_00623958[i].unk4;
        }
    }
    return 0;
}

struct S21EB6C { PAD(0, 8); s32 unk8; };
s32 func_0021EB6C(S21EB6C *self) {
    return self->unk8;
}

struct S21EB74 { PAD(0, 0xC); s32 unkC; };
s32 func_0021EB74(S21EB74 *self) {
    return self->unkC;
}

struct S21EB7C { PAD(0, 0x10); s32 unk10; };
s32 func_0021EB7C(S21EB7C *self) {
    return self->unk10;
}

s32 func_0021EB84(void) {
    return 0;
}

struct S21EB8C { PAD(0, 4); s32 unk4; };
s32 func_0021EB8C(S21EB8C *self) {
    return self->unk4;
}

struct S21EB94 { PAD(0, 0x28); s32 unk28; };
s32 func_0021EB94(S21EB94 *self) {
    return self->unk28;
}

s32 func_0021EB9C(void) {
    return 1;
}

struct S21EBA4 { PAD(0, 0x6C); s32 unk6C; };
s32 func_0021EBA4(S21EBA4 *self) {
    return self->unk6C;
}

s32 func_0021EBAC(void) {
    return 1;
}

void func_0021EBB4(void) {}

void func_0021EBBC(void) {}

void func_0021EBC4(void) {}

void func_0021EBCC(void) {}

void func_0021EBD4(void) {}

void func_0021EBDC(void) {}

void func_0021EBE4(void) {}

s32 func_0021EBEC(void) {
    return 0;
}

void func_0021EBF4(void) {}

}
