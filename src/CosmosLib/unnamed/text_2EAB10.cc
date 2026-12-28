/* Part of an original object file of CosmosLib that starts at 0x2EAB10 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062EE4C[];
extern void *D_00660CE0;
extern void *D_00680B2C;
extern char D_006A06A4[];
void func_002469A8(void *);
void func_00246A1C(void *);
struct S2EABCC;
void func_002EABCC(S2EABCC *self, u8 arg1);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354960(void *);
void func_00354C1C(void *);
s32 func_00356334(void *, void *);
void func_003EAF08(void *);
void func_0045CC18(void *, s32, void *, ...);

struct S2EAB10 { void *unk0; };
S2EAB10 *func_002EAB10(S2EAB10 *self) {
    func_003543E0(self);
    self->unk0 = D_006A06A4;
    return self;
}

struct S2EAB44_local { char unk0[32]; };
struct S2EAB44 { PAD(0, 0x4C); s32 unk4C[1]; PAD(0x50, 0x55); s8 unk55; };
void func_002EAB44(S2EAB44 *self) {
    S2EAB44_local local;
    for (s32 i = 0; i < 2; i++) {
        func_0045CC18(&local, 0x20, D_00660CE0, i + 1);
        self->unk4C[i] = func_00356334(self, &local);
    }
    self->unk55 = 0;
    func_00354960(self);
}

struct S2EABCC { PAD(0, 0x54); u8 unk54; };
void func_002EABCC(S2EABCC *self, u8 arg1) {
    if (arg1 != self->unk54) {
        self->unk54 = arg1;
        void *value = D_00680B2C;
        if (arg1 == 1) {
            func_002469A8(value);
        } else {
            func_00246A1C(value);
        }
    }
}

void func_002EB004(void *self) {
    func_002EABCC((S2EABCC *)self, 0);
    func_00354C1C(self);
}

char *func_002EB784(void) {
    return D_0062EE4C;
}

void func_002EB824(void) {}

void func_002EB82C(void) {}

s32 func_002EB834(void) {
    return 0;
}

void func_002EB83C(void) {}

void func_002EB844(void) {}

struct S5CF8AC { void *unk0; };
void func_005CF8AC(S5CF8AC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A06A4;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
