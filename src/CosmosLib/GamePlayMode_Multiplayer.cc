/* CosmosLib/GamePlayMode_Multiplayer.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R3F2028 { PAD(0, 0x38); s32 unk38; };
struct P676E48 : Virtuals<void, 1> { virtual void v2(); };
struct P673AB0 : Virtuals<void, 4> {
    virtual void v5(s32);
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};

extern char D_00629C60[];
extern char D_00629CAC[];
extern s32 D_00652FBC[];
extern P673AB0 *D_00673AB0;
extern P676E48 *D_00676E48;
s32 func_0006BA7C(void);
void func_000E6734(void *);
void func_002ACD8C(void *, s32, s32);
R3F2028 *func_003F2028(void);
void func_0045CC18(void *, s32, void *, ...);
void func_004ADC54(s32);

struct S2B5A3C_local { char unk0[32]; };
struct S2B5A3C_20_data { PAD(0, 8); };
struct S2B5A3C_20 : Virtuals<S2B5A3C_20_data, 2> { virtual void v3(); };
struct S2B5A3C {
    PAD(0, 0x1E);
    s8 unk1E;
    PAD(0x1F, 0x20);
    S2B5A3C_20 *unk20;
    PAD(0x24, 0x28);
    s32 unk28[1];
    PAD(0x2C, 0x48);
    s32 unk48;
    PAD(0x4C, 0x60);
    s8 unk60;
};
void func_002B5A3C(S2B5A3C *self) {
    S2B5A3C_local local;
    self->unk1E = 1;
    self->unk60 = 0;
    self->unk48 = -2;
    D_00676E48->v2();
    self->unk20->v3();
    for (s32 i = 0; i < 8; i++) {
        self->unk28[i] = 0;
    }
    func_0045CC18(&local, 0x20, D_00629C60, D_00652FBC[func_0006BA7C()]);
    func_000E6734(&local);
    func_004ADC54(func_003F2028()->unk38);
}

struct S2B5B10_20_data { PAD(0, 8); };
struct S2B5B10_20 : Virtuals<S2B5B10_20_data, 4> { virtual void v5(s32); };
struct S2B5B10 { PAD(0, 0x20); S2B5B10_20 *unk20; };
void func_002B5B10(S2B5B10 *self, s32 arg1) {
    self->unk20->v5(arg1);
}

s32 func_002B64B4(void) {
    return 1;
}

struct S2B64BC { PAD(0, 0x20); void *unk20; };
void func_002B64BC(S2B64BC *self, s32 arg1, s32 arg2) {
    func_002ACD8C(self->unk20, arg1, arg2);
}

struct S2B64D8 { PAD(0, 0x5C); s32 unk5C; };
s32 func_002B64D8(S2B64D8 *self) {
    return self->unk5C;
}

struct S2B64E0 { PAD(0, 0x58); s32 unk58; };
s32 func_002B64E0(S2B64E0 *self) {
    return self->unk58;
}

char *func_002B64E8(void) {
    return D_00629CAC;
}

struct S2B64F4 { PAD(0, 0x60); u8 unk60; };
bool func_002B64F4(S2B64F4 *self) {
    return !self->unk60;
}

s32 func_002B6508(s32 arg0) {
    s32 result = 1;
    if (arg0) {
        s32 value = -1;
        if (arg0 == 1) {
            value = 0;
        }
        result = value;
    }
    return result;
}

struct S2B6530 { PAD(0, 0x10); s32 unk10; };
void func_002B6530(S2B6530 *self) {
    D_00673AB0->v5(self->unk10);
}

void func_002B656C(void) {
    D_00673AB0->v7();
}

void func_002B669C(void) {
    D_00673AB0->v11();
}

}
