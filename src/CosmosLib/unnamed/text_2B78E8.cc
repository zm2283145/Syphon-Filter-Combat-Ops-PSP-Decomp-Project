/* Part of an original object file of CosmosLib that starts at 0x2B78E8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00629E04[];
extern char D_00629EB0[];
extern f32 D_006606E0;
extern f32 D_006606E8;
extern f32 D_006606F0;
extern void *D_006787F0;
extern char D_0069C320[];
extern char D_0069C408[];
extern char D_006C16BC[];
void func_0006858C(void *, s32);
void func_002ACCB0(void *, s32);
void func_002B57A0(void *, s32);
void func_002B58DC(void *);
void func_002B5B10(void *);
void func_002B5B40(void *);
void func_002B5ECC(void *);
void func_002B61CC(void *);
void func_003EAF08(void *);

struct S2B7994 { void *unk0; PAD(4, 0x18); void *unk18; };
void func_002B7994(S2B7994 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069C320;
        self->unk18 = D_0069C408;
        func_002B57A0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002B79FC(void) {}

void func_002B7A04(void *self) {
    func_002B58DC(self);
}

struct S2B7B74 { PAD(0, 0x20); void *unk20; };
void func_002B7B74(S2B7B74 *self) {
    func_002B5B10(self);
    func_002ACCB0(self->unk20, 4);
}

void func_002B7BA4(void *self) {
    func_002B5ECC(self);
}

struct S2B7D90 { PAD(0, 0x5C); s32 unk5C; };
void func_002B7D90(S2B7D90 *self) {
    func_0006858C(D_006787F0, self->unk5C - 1);
}

char *func_002B8160(void) {
    return D_00629E04;
}

void func_002B8AD8(void) {
    D_006606E0 = 32.0f;
}

struct S2B8AEC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002B8AEC(S2B8AEC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002B8B08(void) {
    return 1;
}

void func_002B8B10(void) {}

void func_002B8B18(void) {}

void func_002B8B20(void) {}

void func_002B8B28(void) {}

s32 func_002B8B30(void) {
    return 1;
}

struct S2B8E00 { PAD(0, 0x1D); s8 unk1D; };
void func_002B8E00(S2B8E00 *self) {
    self->unk1D = 1;
}

void func_002B8E0C(void) {}

struct S2B8E14 { PAD(0, 0x1C); u8 unk1C; };
u8 func_002B8E14(S2B8E14 *self) {
    return self->unk1C;
}

void func_002B8E1C(void) {}

s32 func_002B8E24(void) {
    return 1;
}

struct S2B8E2C { PAD(0, 0x58); s32 unk58; };
s32 func_002B8E2C(S2B8E2C *self) {
    return self->unk58;
}

void func_002B9154(void) {}

struct S2B915C { PAD(0, 0x5C); s32 unk5C; };
void func_002B915C(S2B915C *self) {
    func_002B58DC(self);
    self->unk5C = -2;
}

struct S2B9204 { PAD(0, 0x20); void *unk20; };
void func_002B9204(S2B9204 *self) {
    func_002B5B10(self);
    func_002ACCB0(self->unk20, 2);
}

struct S2B92F4_64_data { PAD(0, 0x14); };
struct S2B92F4_64 : Virtuals<S2B92F4_64_data, 104> { virtual void v105(); };
struct S2B92F4 { PAD(0, 0x64); S2B92F4_64 *unk64; };
void func_002B92F4(S2B92F4 *self) {
    func_002B61CC(self);
    self->unk64->v105();
}

void func_002B9334(void *self) {
    func_002B5B40(self);
}

char *func_002B96F0(void) {
    return D_00629EB0;
}

void func_002BA208(void) {
    D_006606E8 = 32.0f;
}

struct S2BA21C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002BA21C(S2BA21C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002BA238(void) {
    return 1;
}

void func_002BA240(void) {}

void func_002BA248(void) {}

void func_002BA250(void) {}

void func_002BA258(void) {}

s32 func_002BA260(void) {
    return 1;
}

s32 func_002BA268(void) {
    return 0;
}

struct S2BA270 { PAD(0, 0x1D); s8 unk1D; };
void func_002BA270(S2BA270 *self) {
    self->unk1D = 1;
}

struct S2BA27C { PAD(0, 0x1C); u8 unk1C; };
u8 func_002BA27C(S2BA27C *self) {
    return self->unk1C;
}

s32 func_002BA284(void) {
    return 1;
}

struct S2BA28C { PAD(0, 0x58); s32 unk58; };
s32 func_002BA28C(S2BA28C *self) {
    return self->unk58;
}

void func_002BBDF4(void) {
    D_006606F0 = 32.0f;
}

struct S2BBE08 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002BBE08(S2BBE08 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002BBE24(void) {
    return 1;
}

void func_002BBE2C(void) {}

void func_002BBE34(void) {}

void func_002BBE3C(void) {}

void func_002BBE44(void) {}

s32 func_002BBE4C(void) {
    return 1;
}

struct S2BBE54 { PAD(0, 0x1D); s8 unk1D; };
void func_002BBE54(S2BBE54 *self) {
    self->unk1D = 1;
}

struct S2BBE60 { PAD(0, 0x1C); u8 unk1C; };
u8 func_002BBE60(S2BBE60 *self) {
    return self->unk1C;
}

void func_002BBE68(void) {}

s32 func_002BBE70(void) {
    return 1;
}

struct S2BBE78 { PAD(0, 0x58); s32 unk58; };
s32 func_002BBE78(S2BBE78 *self) {
    return self->unk58;
}

struct S5CE4BC { PAD(0, 0xC); void *unkC; };
void func_005CE4BC(S5CE4BC *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
