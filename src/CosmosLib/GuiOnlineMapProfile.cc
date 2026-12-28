/* CosmosLib/GuiOnlineMapProfile.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct RA2908 { s32 unk0; };
struct P672E68 { PAD(0, 0x88); void *unk88; };

extern char D_0062E5CC[];
extern char D_0062E62C[];
extern P672E68 *D_00672E68;
extern char D_0067C604[];
extern void *D_006827A8;
extern char D_006A0484[];
void func_00030D80(void *, s32);
void func_000A2828(void);
void func_000A28C4(void);
RA2908 *func_000A2908(void *, void *, void *);
s32 func_000C95B0(s32);
void func_000C96D0(void *, s32);
s32 func_0017FC6C(void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354C1C(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
s32 func_004A9C3C(void *, void *, void *);

struct S2E6DA4 { void *unk0; PAD(4, 0xA9); s8 unkA9; };
S2E6DA4 *func_002E6DA4(S2E6DA4 *self) {
    func_003543E0(self);
    self->unk0 = D_006A0484;
    self->unkA9 = 0;
    return self;
}

void func_002E7044(void *self) {
    func_003549F0(self);
}

struct S2E7060 { PAD(0, 0xA4); void *unkA4; PAD(0xA8, 0xA9); s8 unkA9; };
void func_002E7060(S2E7060 *self) {
    func_00354C1C(self);
    if (self->unkA4) {
        func_003EAB58(D_0062E5CC, 0xE0);
        func_00030D80(self->unkA4, 3);
        self->unkA4 = 0;
    }
    self->unkA9 = 0;
}

struct S2E7490_local { s32 unk0; };
struct S2E7490_0p { PAD(0, 0x130); void *unk130; };
s32 func_002E7490(s32 arg0) {
    S2E7490_local local;
    S2E7490_0p *value = 0;
    if (D_00672E68) {
        value = (S2E7490_0p *)func_004A9C3C(D_00672E68, D_00672E68->unk88, D_0067C604);
    }
    if (value->unk130) {
        local.unk0 = func_0017FC6C(value->unk130);
        RA2908 *value2 = func_000A2908((void *)func_000A28C4, &local, (void *)func_000A2828);
        if (value2) {
            if (func_000C95B0(arg0)) {
                func_000C96D0(D_006827A8, value2->unk0);
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

char *func_002E7548(void) {
    return D_0062E62C;
}

struct S2E80B8 { s32 unk0; s16 unk4; s16 unk6; };
S2E80B8 *func_002E80B8(S2E80B8 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

struct S5CF738 { void *unk0; };
void func_005CF738(S5CF738 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0484;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
