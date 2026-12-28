/* SFGame/SpecFxDefs.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00623038[];
extern char D_0062306C[];
extern char D_006230D0[];
extern char D_006230E8[];
extern s32 D_0065E778;
extern s32 D_0065E77C;
extern char D_0068FAA4[];
extern char D_0068FADC[];
extern char D_006A66A8[];
extern char D_006C71F8[];
extern char D_006C7250[];
extern char D_006C7270[];
extern char D_006C7290[];
extern char D_006EA360[];
extern s32 D_00711FA8;
extern char D_00711FAC[];
extern s32 D_00711FB0;
extern char D_00711FB4[];
extern char D_00711FB8[];
void func_0020E0D8(void *, void *);
void func_0020FAAC(void *, s32);
void func_0020FEC4(void *, s32);
struct S2100F8;
S2100F8 *func_002100F8(S2100F8 *self);
void func_0021010C(s32 arg0);
void func_0021017C(s32 arg0);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_0040869C(void *, s32);
void func_0040898C(void *, void *, s32, f32);
void func_00408E6C(void *, s32, void *);
void func_0045B374(void *);
void func_0045B97C(void *);
void func_0045B9B4(void *, s32);
void *func_0045BA1C(s32);
void func_004AAFD4(void *, s32, s32, void *);

struct S20E238_local { s32 unk0; s32 unk4; };
void func_0020E238(s32 arg0, s32 arg1) {
    S20E238_local local;
    local.unk0 = arg0;
    local.unk4 = arg1;
    void *value = func_0045BA1C(0x18);
    if (value) {
        func_0020E0D8(value, &local);
    }
}

struct S20E760 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0020E760(S20E760 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0020E77C(void) {
    return 1;
}

void func_0020E784(void) {}

void func_0020E78C(void) {}

s32 func_0020E794(void) {
    return 1;
}

void func_0020E79C(void) {}

s32 func_0020E7A4(void) {
    return 0;
}

s32 func_0020E7AC(void) {
    return 0;
}

struct S20E7B4 { PAD(0, 0x2C); s8 unk2C; };
void func_0020E7B4(S20E7B4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S20E7C4 { PAD(0, 0x2C); s8 unk2C; };
void func_0020E7C4(S20E7C4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S20E7D8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0020E7D8(S20E7D8 *self) {
    return self->unk2C & 1;
}

s32 func_0020E7E4(void) {
    return 0;
}

void func_0020E7EC(void) {}

s32 func_0020E7F4(void) {
    return 0;
}

s32 func_0020E7FC(void) {
    return 0;
}

s32 func_0020E804(void) {
    return 0;
}

s32 func_0020E80C(void) {
    return 0;
}

s32 func_0020E814(void) {
    return 0;
}

s32 func_0020E81C(void) {
    return 0;
}

struct S20E824 { PAD(0, 0x2D); s8 unk2D; };
void func_0020E824(S20E824 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S20E848 { PAD(0, 0x3C); s32 unk3C; };
void *func_0020E848(S20E848 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S20E868_data { PAD(0, 0x14); };
struct S20E868 : Virtuals<S20E868_data, 51> { virtual void v52(); };
void func_0020E868(S20E868 *self) {
    self->v52();
}

s32 func_0020E894(void) {
    return 0;
}

struct S20E89C_data { PAD(0, 0x14); };
struct S20E89C : Virtuals<S20E89C_data, 55> { virtual void v56(s32, s32); };
void func_0020E89C(S20E89C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S20E8CC_data { PAD(0, 0x14); };
struct S20E8CC : Virtuals<S20E8CC_data, 62> { virtual void v63(s32); };
void func_0020E8CC(S20E8CC *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0020E8F8(void) {
    return 0;
}

s32 func_0020E900(void) {
    return 0;
}

f32 func_0020E908(void) {
    return 1.0f;
}

s32 func_0020E914(void) {
    return 0;
}

s32 func_0020E91C(void) {
    return 1;
}

s32 func_0020E924(void) {
    return 0;
}

f32 func_0020E92C(void) {
    return 0.0f;
}

void func_0020E934(void) {}

s32 func_0020E93C(void) {
    return -1;
}

s32 func_0020E944(void) {
    return 1;
}

struct S20E94C { PAD(0, 0x20); f32 unk20; };
s32 func_0020E94C(S20E94C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0020E96C(void) {
    return 0.0f;
}

void func_0020E974(void) {}

void func_0020E97C(void) {}

void func_0020E984(void) {}

void func_0020E98C(void) {}

s32 func_0020E994(void) {
    return 0;
}

void func_0020E99C(void) {}

void func_0020E9A4(void) {}

char *func_0020E9AC(void) {
    return D_00623038;
}

struct S20E9B8 { PAD(0, 0x54); f32 unk54; };
void func_0020E9B8(S20E9B8 *self, f32 f0) {
    self->unk54 = f0;
}

struct S20E9C0 { PAD(0, 0xC); void *unkC; };
void func_0020E9C0(S20E9C0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C71F8;
        if (arg1 & 1) {
            func_0045B374(self);
        }
    }
}

s32 func_0020E9F4(void) {
    return -1;
}

void func_0020E9FC(void) {}

void func_0020EA04(void) {}

struct S20EA0C { PAD(0, 8); s16 unk8; };
void func_0020EA0C(S20EA0C *self) {
    self->unk8 = 0x80;
}

void func_0020EA18(void) {}

s32 func_0020EA20(void) {
    return 0;
}

s32 func_0020EA28(void) {
    return 0;
}

struct S20EA30 { PAD(0, 0x14); void *unk14; };
void func_0020EA30(S20EA30 *self) {
    if (self->unk14) {
        func_003EAB58(D_0062306C, 0x1C5);
        func_0040869C(self->unk14, 3);
        self->unk14 = 0;
    }
}

struct S20EAD8 { PAD(0, 0x10); s32 unk10; };
s32 func_0020EAD8(S20EAD8 *self) {
    return self->unk10;
}

struct S20EB54_14 { PAD(0, 0x18); s32 unk18; };
struct S20EB54 { PAD(0, 0xA); s8 unkA; PAD(0xB, 0x14); S20EB54_14 *unk14; };
void func_0020EB54(S20EB54 *self, f32 f0) {
    if (self->unk14) {
        func_0040898C(self->unk14, (char *)self + 0x20, 0, f0);
        if (equal(self->unk14->unk18, 0)) {
            self->unkA = 1;
        }
    }
}

struct S20EC5C { PAD(0, 0x14); s32 unk14; };
s32 func_0020EC5C(S20EC5C *self) {
    return self->unk14 + 0x30;
}

s32 func_0020EC68(s32 arg0) {
    return arg0 + 0x20;
}

struct S20EC70 { PAD(0, 8); u16 unk8; PAD(0xA, 0x14); void *unk14; };
void func_0020EC70(S20EC70 *self) {
    func_00408E6C(self->unk14, self->unk8, (char *)self + 0x20);
}

struct S20EF78 { PAD(0, 0x14); void *unk14; };
void func_0020EF78(S20EF78 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C7250;
        func_0045B9B4(self, 0);
        if (arg1 & 1) {
            func_0045B97C(self);
        }
    }
}

struct S20F138 { void *unk0; };
void func_0020F138(S20F138 *self, s32 arg1) {
    if (self) {
        if (self->unk0) {
            func_003EAB58(D_0062306C, 0x291);
            func_0040869C(self->unk0, 3);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S20F89C_64 { PAD(0, 0x32); u16 unk32; };
struct S20F89C { PAD(0, 0x64); S20F89C_64 *unk64; };
bool func_0020F89C(S20F89C *self) {
    return self->unk64 && notEqual(self->unk64->unk32 ^ 0x80, 0);
}

struct S20F8CC { PAD(0, 0x14); void *unk14; };
void func_0020F8CC(S20F8CC *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C7270;
        func_0045B9B4(self, 0);
        if (arg1 & 1) {
            func_0045B97C(self);
        }
    }
}

struct S20F928 { PAD(0, 0x28); void *unk28; };
void func_0020F928(S20F928 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S20F984 { PAD(0, 0x2C); void *unk2C; s32 unk30; };
void func_0020F984(S20F984 *self) {
    func_003F919C(self->unk2C);
    writeByte(self->unk30);
}

s32 func_0020FB18(void) {
    return D_00711FA8;
}

struct S20FBE8 { PAD(0, 0x28); void *unk28; };
void func_0020FBE8(S20FBE8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S20FC44 { PAD(0, 0x2C); void *unk2C; f32 unk30; f32 unk34; };
void func_0020FC44(S20FC44 *self) {
    func_003F919C(self->unk2C);
    writeFloat(self->unk30);
    writeFloat(self->unk34);
}

s32 func_00210020(void) {
    return D_00711FB0;
}

struct S2100F8 { s32 unk0; s8 unk4; };
S2100F8 *func_002100F8(S2100F8 *self) {
    self->unk0 = -1;
    self->unk4 = 0;
    return self;
}

struct S21010C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_0021010C(s32 arg0) {
    S21010C_local local;
    func_003EB70C(&local, D_00711FAC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068FAA4;
    func_003F96C8(&local);
    func_0020FAAC(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S21017C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_0021017C(s32 arg0) {
    S21017C_local local;
    func_003EB70C(&local, D_00711FB4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068FADC;
    func_003F96C8(&local);
    func_0020FEC4(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00211B24(void) {
    func_004AAFD4(D_00711FB8, 0x65, 8, (void *)func_002100F8);
    D_0065E778 = func_003F95A4((void *)func_0021010C, &D_00711FA8, D_006230D0, 1);
    *(s32 *)D_00711FAC = (s32)D_006230D0;
    D_0065E77C = func_003F95A4((void *)func_0021017C, &D_00711FB0, D_006230E8, 1);
    *(s32 *)D_00711FB4 = (s32)D_006230E8;
}

struct S211E4C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00211E4C(S211E4C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00211E68(void) {
    return 1;
}

void func_00211E70(void) {}

void func_00211E78(void) {}

s32 func_00211E80(void) {
    return 1;
}

void func_00211E88(void) {}

s32 func_00211E90(void) {
    return 0;
}

s32 func_00211E98(void) {
    return 0;
}

struct S211EA0 { PAD(0, 0x2C); s8 unk2C; };
void func_00211EA0(S211EA0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S211EB0 { PAD(0, 0x2C); s8 unk2C; };
void func_00211EB0(S211EB0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S211EC4 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00211EC4(S211EC4 *self) {
    return self->unk2C & 1;
}

s32 func_00211ED0(void) {
    return 0;
}

void func_00211ED8(void) {}

s32 func_00211EE0(void) {
    return 0;
}

s32 func_00211EE8(void) {
    return 0;
}

s32 func_00211EF0(void) {
    return 0;
}

s32 func_00211EF8(void) {
    return 0;
}

s32 func_00211F00(void) {
    return 0;
}

s32 func_00211F08(void) {
    return 0;
}

s32 func_00211F10(void) {
    return 0;
}

void func_00211F18(void) {}

struct S211F20 { PAD(0, 0x2D); s8 unk2D; };
void func_00211F20(S211F20 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CC560 { PAD(0, 0x14); void *unk14; };
void func_005CC560(S5CC560 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C7290;
        func_0045B9B4(self, 0);
        if (arg1 & 1) {
            func_0045B97C(self);
        }
    }
}

}
