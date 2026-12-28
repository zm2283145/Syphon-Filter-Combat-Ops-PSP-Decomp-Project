/* SFGame/humanScript.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_0061B758[];
extern char D_0061B780[];
extern char D_0061B798[];
extern char D_00686DE0[];
extern char D_006877D0[];
extern char D_00687848[];
extern char D_006878B8[];
extern char D_006878D0[];
extern char D_00687A48[];
extern char D_00687A80[];
extern char D_00687A98[];
extern char D_00687AC8[];
extern char D_00687B00[];
extern char D_00687B40[];
extern char D_00687B80[];
extern char D_00687B98[];
extern char D_006A66A8[];
extern char D_006EA360[];
extern s32 D_006FA268;
void func_00122AE8(void *, s32);
s32 func_0039A2B4(void *);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_00417ABC(void *, void *);
void func_00451B54(void *, s32, f32);
void func_00455D68(void *);

struct S15CCA8 { s32 unk0; PAD(4, 0xC); u8 unkC; };
void func_0015CCA8(S15CCA8 *self, s32 arg1) {
    if (self) {
        if (self->unkC) {
            func_003EAB58(D_0061B758, 0x15);
            func_003EABB4(self->unk0);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_0015CD10(void) {
    return D_0061B780;
}

void func_0015CF8C(void) {}

struct S15CF94_data { PAD(0, 0x14); };
struct S15CF94 : Virtuals<S15CF94_data, 138> { virtual s32 v139(); };
s32 func_0015CF94(S15CF94 *self) {
    return self->v139() + 0x40;
}

void func_0015D234(void) {}

struct S15D874_5D0_190 { char unk0[1]; };
struct S15D874_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x190); S15D874_5D0_190 unk190; };
struct S15D874 { PAD(0, 0x5D0); S15D874_5D0 *unk5D0; };
S15D874_5D0_190 *func_0015D874(S15D874 *self) {
    S15D874_5D0_190 *result = 0;
    if (self->unk5D0 && self->unk5D0->unk174) {
        result = (S15D874_5D0_190 *)((char *)self->unk5D0 + 400);
    }
    return result;
}

s32 func_0015D9EC(void) {
    return 1;
}

void func_0015D9F4(void) {}

struct S15D9FC { PAD(0, 0x59E); s8 unk59E; };
bool func_0015D9FC(S15D9FC *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S15DA0C { PAD(0, 0x59E); s8 unk59E; };
void func_0015DA0C(S15DA0C *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x11) | (arg1 & 1) << 4;
}

struct S15DA30 { PAD(0, 0x59E); s8 unk59E; };
bool func_0015DA30(S15DA30 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S15DA40 { PAD(0, 0x59E); s8 unk59E; };
void func_0015DA40(S15DA40 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x21) | (arg1 & 1) << 5;
}

struct S15DA64 { PAD(0, 0x664); f32 unk664; };
void func_0015DA64(S15DA64 *self, f32 f0) {
    self->unk664 = f0;
}

struct S15DB04 { PAD(0, 0x5D0); void *unk5D0; };
void *func_0015DB04(S15DB04 *self) {
    void *result;
    if (self->unk5D0) {
        result = (void *)func_0039A2B4(self->unk5D0);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

s32 func_0015DB38(s32 arg0) {
    return arg0 + 0x800;
}

struct S15DB40_arg0_5C4 { s32 unk0; };
struct S15DB40_arg0 { PAD(0, 0x5C4); S15DB40_arg0_5C4 unk5C4; };
s32 func_0015DB40(S15DB40_arg0 *arg0) {
    S15DB40_arg0_5C4 *value = &arg0->unk5C4;
    return value->unk0;
}

struct S15DB4C { PAD(0, 0x5C4); s32 unk5C4; };
s32 func_0015DB4C(S15DB4C *self) {
    return self->unk5C4;
}

struct S15DB54_data { PAD(0, 0x14); };
struct S15DB54 : Virtuals<S15DB54_data, 139> { virtual s32 v140(); };
void func_0015DB54(S15DB54 *self, void *arg1) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
    func_00417ABC((void *)(self->v140() + 0x270), arg1);
}

struct S15DBCC_data { PAD(0, 0x14); };
struct S15DBCC : Virtuals<S15DBCC_data, 139> { virtual s32 v140(); };
void func_0015DBCC(S15DBCC *self) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
}

s32 func_0015DE34(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_0015DE3C(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_0015DE44(s32 arg0) {
    return arg0;
}

s32 func_0015DE4C(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_0015DE54(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_0015DE5C(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_0015DE64(s32 arg0) {
    return arg0 + 0x60;
}

struct S15DE6C { PAD(0, 0x594); s32 unk594; };
s32 func_0015DE6C(S15DE6C *self) {
    return self->unk594;
}

struct S15DE74 { PAD(0, 0x594); s32 unk594; };
s32 func_0015DE74(S15DE74 *self) {
    return self->unk594;
}

void func_0015DE7C(void *self) {
    func_00455D68(self);
}

struct S15E1C8 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_0015E1C8(S15E1C8 *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S15E3D8 { PAD(0, 8); u8 unk8; };
u8 func_0015E3D8(S15E3D8 *self) {
    return self->unk8;
}

struct S15E3E0_data { PAD(0, 0x14); };
struct S15E3E0 : Virtuals<S15E3E0_data, 78> { virtual s32 v79(); };
s32 func_0015E3E0(S15E3E0 *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

struct S15E658 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_0015E658(S15E658 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S15E668_5D0 { PAD(0, 0x100); s8 unk100; };
struct S15E668 { PAD(0, 0x5D0); S15E668_5D0 *unk5D0; };
bool func_0015E668(S15E668 *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 8, 0);
}

struct S15E698 { PAD(0, 0x8CC); f32 unk8CC; };
void func_0015E698(S15E698 *self, f32 f0) {
    self->unk8CC = f0;
}

s32 func_0015E6A0(void) {
    return 0;
}

s32 func_0015E6A8(void) {
    return 0;
}

s32 func_0015E6B0(void) {
    return 0;
}

s32 func_0015E6B8(void) {
    return 0;
}

s32 func_0015E6C0(void) {
    return 0;
}

s32 func_0015E6C8(void) {
    return 0;
}

s32 func_0015E6D0(void) {
    return 0;
}

s32 func_0015E6D8(void) {
    return 0;
}

void func_0015E6E0(void) {}

void func_0015E6E8(void) {}

void func_0015E6F0(void) {}

void func_0015E6F8(void) {}

void func_0015E700(void) {}

void func_0015E708(void) {}

void func_0015E710(void) {}

void func_0015E718(void) {}

char *func_0015E720(void) {
    return D_0061B798;
}

void func_0015E72C(void) {}

void func_0015E734(void) {}

s32 func_0015E73C(void) {
    return 1;
}

s32 func_0015E744(s32 arg0) {
    return arg0;
}

struct S15E74C { PAD(0, 0x32); u16 unk32; };
bool func_0015E74C(S15E74C *self) {
    return (self->unk32 ^ 0x80) != 0;
}

struct S15E75C { PAD(0, 0x3E4); s32 unk3E4; };
bool func_0015E75C(S15E75C *self) {
    return self->unk3E4 == 3;
}

struct S15E76C { PAD(0, 0x8C4); s8 unk8C4; };
bool func_0015E76C(S15E76C *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S15E77C { PAD(0, 0x8C5); s8 unk8C5; };
bool func_0015E77C(S15E77C *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S15E78C { PAD(0, 0x8E0); s32 unk8E0; };
bool func_0015E78C(S15E78C *self) {
    return self->unk8E0 != 0;
}

s32 func_0015E7CC(void) {
    return 1;
}

struct S15E7D4 { PAD(0, 0x5A0); s8 unk5A0; };
bool func_0015E7D4(S15E7D4 *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct S15E7E4 { PAD(0, 0xA1C); s32 unkA1C; };
void func_0015E7E4(S15E7E4 *self, s32 arg1) {
    self->unkA1C = arg1;
}

struct S15E7EC { PAD(0, 0x28); void *unk28; };
void func_0015E7EC(S15E7EC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S15E8D0 { PAD(0, 0x2C); u8 unk2C; };
void func_0015E8D0(S15E8D0 *self) {
    writeByte(self->unk2C);
}

s32 func_0015E8FC(void) {
    return D_006FA268;
}

struct S15EB28 { s32 unk0; s32 unk4; s16 unk8; s16 unkA; };
S15EB28 *func_0015EB28(S15EB28 *self) {
    self->unk0 = 0;
    self->unk8 = 0;
    self->unkA = 0;
    self->unk4 = 0;
    return self;
}

struct S15EB40 { s32 unk0; };
s32 func_0015EB40(S15EB40 *self) {
    return self->unk0;
}

struct S15EB48 { PAD(0, 0xA); u16 unkA; };
u16 func_0015EB48(S15EB48 *self) {
    return self->unkA;
}

struct S15EB50_4 { s32 unk0[1]; };
struct S15EB50 { PAD(0, 4); S15EB50_4 *unk4; PAD(8, 0xA); u16 unkA; };
s32 func_0015EB50(S15EB50 *self, s32 arg1, s32 arg2) {
    if ((u32)arg1 < (u32)self->unkA) {
        return self->unk4->unk0[arg1];
    }
    return arg2;
}

struct S5C4E94 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    void *unk48;
    void *unk4C;
    PAD(0x50, 0x390);
    void *unk390;
    void *unk394;
    void *unk398;
    void *unk39C;
    void *unk3A0;
    PAD(0x3A4, 0x3A8);
    void *unk3A8;
    void *unk3AC;
    PAD(0x3B0, 0x3B4);
    void *unk3B4;
    void *unk3B8;
    PAD(0x3BC, 0x820);
    void *unk820;
};
void func_005C4E94(S5C4E94 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00686DE0;
        self->unk48 = D_006877D0;
        self->unk4C = D_00687848;
        self->unk390 = D_006878B8;
        self->unk394 = D_006878D0;
        self->unk398 = D_00687A48;
        self->unk39C = D_00687A80;
        self->unk3A0 = D_00687A98;
        self->unk3A8 = D_00687AC8;
        self->unk3AC = D_00687B00;
        self->unk3B4 = D_00687B40;
        self->unk3B8 = D_00687B80;
        self->unk820 = D_00687B98;
        func_00122AE8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
