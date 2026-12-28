/* Part of an original object file of SFGame that starts at 0x0411F0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P6738D4 { PAD(0, 0xEC); void *unkEC; };

extern char D_00652938[];
extern char D_006529AC[];
extern f32 D_006529B8;
extern P6738D4 *D_006738D4;
extern char D_0067864C[];
extern void *D_00678674;
extern char D_00678684[];
extern char D_006786CC[];
extern char D_006C2654[];
extern char D_006C2678[];
struct S4122C;
S4122C *func_0004122C(S4122C *self);
void func_0004130C(void *, s32);
void func_00041810(void *);
void func_00162B24(void *, s32);
void func_00162C64(void *, s32);
void func_00162FD8(void *);
void func_00301DA0(void);
void func_00345D78(void);
void func_003CFFD0(void *, s32);
void func_003EAF08(void *);
s32 func_003EB3C0(s32);
void func_004A96E0(void *);

struct S411F0 { void *unk0; };
void func_000411F0(S411F0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C2654;
        D_00678674 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4122C { void *unk0; s32 unk4; };
S4122C *func_0004122C(S4122C *self) {
    self->unk0 = D_006C2654;
    D_00678674 = self;
    self->unk0 = D_0067864C;
    self->unk4 = 0;
    return self;
}

struct S413E8 { void *unk0; };
void func_000413E8(S413E8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067864C;
        func_0004130C(self, 1);
        self->unk0 = D_006C2654;
        D_00678674 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00041750(void) {
    (void)func_0004122C((S4122C *)D_00652938);
    func_004A96E0(D_006529AC);
}

void func_00041C20(void *self, s32 arg1) {
    func_00041810(self);
    func_00345D78();
    func_00301DA0();
    func_00345D78();
    func_00301DA0();
    s32 value = func_003EB3C0(arg1);
    for (s32 i = 0; i < value; i++) {
        ((void (*)(s32))func_003EB3C0(arg1))(arg1);
    }
}

void func_00041E00(void) {}

struct S41E08 { PAD(0, 0xC); void *unkC; };
void func_00041E08(S41E08 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C2678;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00041E3C(void) {}

void func_00041E44(void) {}

s32 func_00041E4C(void) {
    return 1;
}

s32 func_00041E54(void) {
    return 0;
}

void func_00041E5C(void) {}

void func_00041E64(void) {}

void func_00041E6C(void) {}

struct S41E74 { PAD(0, 0x14); void *unk14; };
S41E74 *func_00041E74(S41E74 *self, s32 arg1) {
    func_00162B24(self, arg1);
    self->unk14 = D_006786CC;
    return self;
}

void func_00041EA8(void) {}

struct S41EB0 { PAD(0, 0xC); void *unkC; s32 unk10; s32 unk14; s8 unk18; };
S41EB0 *func_00041EB0(S41EB0 *self, s32 arg1, s32 arg2) {
    func_00162FD8(self);
    self->unkC = D_00678684;
    self->unk10 = arg1;
    self->unk14 = arg2;
    self->unk18 = 0;
    return self;
}

void func_000420A0(void) {
    func_003CFFD0(D_006738D4->unkEC, 1);
}

void func_000427BC(void) {
    D_006529B8 = 32.0f;
}

struct S5BCF7C { PAD(0, 0x14); void *unk14; };
void func_005BCF7C(S5BCF7C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006786CC;
        func_00162C64(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BCFD8 { PAD(0, 0xC); void *unkC; };
void func_005BCFD8(S5BCFD8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C2678;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
