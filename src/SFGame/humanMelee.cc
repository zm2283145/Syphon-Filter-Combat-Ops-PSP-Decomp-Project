/* SFGame/humanMelee.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R3465AC { PAD(0, 0xA0C); void *unkA0C; };

extern char D_005EEDEC[];
extern char D_005EEDFC[];
extern char D_005EEE10[];
extern char D_005EEE24[];
extern char D_005EEE38[];
extern char D_005EEE4C[];
extern char D_005EEE5C[];
extern char D_005EEE70[];
extern char D_005EEE84[];
extern char D_005EEE9C[];
extern char D_005EEEB4[];
extern char D_005EEECC[];
extern char D_005EEEE4[];
extern char D_005EEF00[];
extern char D_0061B428[];
extern void *D_006572BC;
extern s32 D_00661AF0;
extern s32 D_006738CC;
extern char D_0067CB50[];
extern char D_006A66A8[];
void func_0007909C(void *, void *);
void *func_0007B548(void *, s32, void *, void *, s32, s32, s32, s32);
void func_0007B83C(void *, s32);
void func_0014BC1C(void *, s32, f32);
s32 func_0014CCC0(void *, s32, s32, s32, s32);
s32 func_001726B8(void *, void *);
R3465AC *func_003465AC(void);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);

void func_0014BD4C(s32 arg0, u8 arg1, f32 f0) {
    R3465AC *value = func_003465AC();
    if (value) {
        func_0014BC1C(value->unkA0C, arg1, f0);
    }
}

struct S14C9FC_58_data { PAD(0, 0x14); };
struct S14C9FC_58 : Virtuals<S14C9FC_58_data, 0> { virtual void v1(s32); };
struct S14C9FC { PAD(0, 0x58); S14C9FC_58 *unk58; };
void func_0014C9FC(S14C9FC *self, s32 arg1) {
    if (self) {
        if (self->unk58) {
            func_003EAB58(D_0061B428, 0x86);
            S14C9FC_58 *value = self->unk58;
            if (value) {
                value->v1(3);
            }
            self->unk58 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S14CBF4_local_2A0 { char unk0[1]; };
struct S14CBF4_local_2D0 { char unk0[1]; };
struct S14CBF4_local {
    PAD(0, 0x2A0);
    S14CBF4_local_2A0 unk2A0;
    PAD(0x2A1, 0x2C0);
    s32 unk2C0;
    PAD(0x2C4, 0x2C8);
    void *unk2C8;
    PAD(0x2CC, 0x2D0);
    S14CBF4_local_2D0 unk2D0;
    PAD(0x2D1, 0x590);
};
struct S14CBF4_arg1 { s8 unk0; };
struct S14CBF4 { void *unk0; };
void func_0014CBF4(S14CBF4 *self, S14CBF4_arg1 *arg1) {
    S14CBF4_local local;
    if (arg1->unk0) {
        func_0007909C(&local.unk2A0, func_0007B548(&local, 1, arg1, self->unk0, 0, 0, 0, 1));
        func_0007B83C(&local, 2);
        local.unk2C0 = 1;
        ((void (*)(void *, s32, s32))D_00661AF0)(&local.unk2A0, D_006738CC, 1);
        local.unk2C8 = D_0067CB50;
        func_0007B83C(&local.unk2D0, 2);
        local.unk2C8 = D_006A66A8;
        func_003EB77C(&local.unk2A0, 0);
    }
}

struct S14CD84 { PAD(0, 0x60); s32 unk60; s32 unk64; s32 unk68; s32 unk6C; s32 unk70; };
void func_0014CD84(S14CD84 *self, s32 arg1) {
    s32 value = arg1;
    if (!arg1) {
        value = func_0014CCC0(self, self->unk60, self->unk64, self->unk68, self->unk6C);
    }
    self->unk70 = func_001726B8(D_006572BC, (void *)value);
}

struct S14CDE0 { PAD(0, 0x70); s32 unk70; };
void func_0014CDE0(S14CDE0 *self, s32 arg1) {
    self->unk70 = arg1;
}

struct S14E50C { PAD(0, 0x50); f32 unk50; PAD(0x54, 0x5C); s32 unk5C; };
void func_0014E50C(S14E50C *self) {
    if (self->unk5C != -1 && self->unk5C != 0xB) {
        self->unk5C = 0xB;
        self->unk50 = 0.0f;
    }
}

struct S5C4D80 { PAD(0, 0x28); void *unk28; };
void func_005C4D80(S5C4D80 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C4DDC { PAD(0, 0x28); void *unk28; };
void func_005C4DDC(S5C4DDC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C4E38 { PAD(0, 0x28); void *unk28; };
void func_005C4E38(S5C4E38 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005EEF1C(s32 arg0) {
    return D_005EEDEC;
}

char *func_005EEF28(s32 arg0) {
    return D_005EEDFC;
}

char *func_005EEF34(s32 arg0) {
    return D_005EEE10;
}

char *func_005EEF40(s32 arg0) {
    return D_005EEE24;
}

char *func_005EEF4C(s32 arg0) {
    return D_005EEE38;
}

char *func_005EEF58(s32 arg0) {
    return D_005EEE4C;
}

char *func_005EEF64(s32 arg0) {
    return D_005EEE5C;
}

char *func_005EEF70(s32 arg0) {
    return D_005EEE70;
}

char *func_005EEF7C(s32 arg0) {
    return D_005EEE84;
}

char *func_005EEF88(s32 arg0) {
    return D_005EEE9C;
}

char *func_005EEF94(s32 arg0) {
    return D_005EEEB4;
}

char *func_005EEFA0(s32 arg0) {
    return D_005EEECC;
}

char *func_005EEFAC(s32 arg0) {
    return D_005EEEE4;
}

char *func_005EEFB8(s32 arg0) {
    return D_005EEF00;
}

}
