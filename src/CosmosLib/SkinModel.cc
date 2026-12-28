/* CosmosLib/SkinModel.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P673490 { PAD(0, 0x1450); s32 unk1450; };

extern void *D_0066C5BC;
extern s32 D_0067318C;
extern P673490 *D_00673490;
extern char D_006A83C4[];
extern char D_006A8454[];
extern char D_006CB9BC[];
void func_003EAF08(void *);
void func_00453994(void *, s32);
void func_00453A08(void *);
void func_00453D28(void *);
void func_00453F74(void *, s32);
void func_00471488(void *);
void func_00471A38(s32, s32);
void func_00471A60(void *);
void func_00471A8C(void *, s32);

void func_00452A3C(void *self) {
    func_00471488(self);
}

void func_00452A58(void) {}

void func_00452A60(void) {}

void func_00452A68(void) {}

void func_00452A70(void) {}

s32 func_00452A78(void) {
    return 0;
}

s32 func_00452A80(void) {
    return 0;
}

s32 func_00452A88(void) {
    return 0;
}

s32 func_00452A90(void) {
    return 0;
}

s32 func_00452A98(void) {
    return 0;
}

void func_00452AA0(void) {}

struct S4540D0 { PAD(0, 0x18); void *unk18; PAD(0x1C, 0x48); s32 unk48; s16 unk4C; s16 unk4E; };
S4540D0 *func_004540D0(S4540D0 *self, s32 arg1) {
    func_00471A60(self);
    self->unk18 = D_006A8454;
    self->unk4C = 0;
    self->unk4E = 0;
    self->unk48 = 0;
    func_00453D28(self);
    func_00453F74(self, arg1);
    return self;
}

void func_00454768(void) {}

void func_004547D8(s32 arg0, s32 arg1) {
    if (!D_0066C5BC) {
        D_00673490->unk1450 = D_00673490->unk1450 - 1;
    }
    func_00471A38(arg0, arg1);
}

void func_0045554C(void *self) {
    func_00453A08(self);
    D_0066C5BC = self;
}

void func_00455578(void) {
    D_0066C5BC = 0;
}

struct S455584 { PAD(0, 0x1C); s32 unk1C; };
s32 func_00455584(S455584 *self) {
    return self->unk1C + 0x40;
}

void func_00455590(void *self, s32 arg1) {
    func_00453994(self, arg1);
}

struct S4555AC { void *unk0; };
void func_004555AC(S4555AC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB9BC;
        D_0067318C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4555E8 { s32 unk0; PAD(4, 0x60); s8 unk60; };
S4555E8 *func_004555E8(S4555E8 *self) {
    self->unk0 = 0;
    self->unk60 = 0;
    return self;
}

struct S45569C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0045569C(S45569C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_004556B8(void) {
    return 1;
}

void func_004556C0(void) {}

void func_004556C8(void) {}

s32 func_004556D0(void) {
    return 1;
}

void func_004556D8(void) {}

s32 func_004556E0(void) {
    return 0;
}

s32 func_004556E8(void) {
    return 0;
}

struct S4556F0 { PAD(0, 0x2C); s8 unk2C; };
void func_004556F0(S4556F0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S455700 { PAD(0, 0x2C); s8 unk2C; };
void func_00455700(S455700 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S455714 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00455714(S455714 *self) {
    return self->unk2C & 1;
}

s32 func_00455720(void) {
    return 0;
}

void func_00455728(void) {}

s32 func_00455730(void) {
    return 0;
}

s32 func_00455738(void) {
    return 0;
}

s32 func_00455740(void) {
    return 0;
}

s32 func_00455748(void) {
    return 0;
}

s32 func_00455750(void) {
    return 0;
}

s32 func_00455758(void) {
    return 0;
}

void func_00455760(void) {}

struct S455768 { PAD(0, 0x2D); s8 unk2D; };
void func_00455768(S455768 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5E8BA0 { PAD(0, 0x18); void *unk18; };
void func_005E8BA0(S5E8BA0 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A83C4;
        func_00471A8C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E8BFC { void *unk0; };
void func_005E8BFC(S5E8BFC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB9BC;
        D_0067318C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
