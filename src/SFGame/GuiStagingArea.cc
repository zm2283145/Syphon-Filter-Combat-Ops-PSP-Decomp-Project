/* SFGame/GuiStagingArea.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R346A24 { PAD(0, 0xA4); s32 unkA4; };
struct R3F2034 { PAD(0, 0x1B); s8 unk1B; };
struct R32A54C_4 { PAD(0, 0x24); s8 unk24; };
struct R32A54C { PAD(0, 4); R32A54C_4 unk4; };
struct R3F2028 { PAD(0, 0x9C); s8 unk9C; };
struct P673AA8 { PAD(0, 0x30); s32 unk30; };

extern char D_00616FA8[];
extern char D_00616FD0[];
extern char D_00616FE8[];
extern char D_00617058[];
extern char D_006170EC[];
extern void *D_00672DF0;
extern void *D_00672E6C;
extern P673AA8 *D_00673AA8;
extern void *D_006767D0;
extern void *D_0067900C;
extern char D_006839E4[];
extern char D_00683BEC[];
extern void *D_00683C64;
extern char D_006A66A8[];
extern char D_006F9EFC[];
void func_00053EF0(void *, void *, void *, s32, s32, s32, s32, s32);
void func_00054C90(void *, f32, f32);
void func_00088BAC(void *, void *, void *, s32);
void func_000CDC0C(void *, s32, s32, s32, s32);
void func_000DCDB0(void *);
void func_000DE004(void *, s32);
void func_000DE82C(void *);
struct SDEB98;
struct SDEB98_arg1;
void func_000DEB98(SDEB98 *self, SDEB98_arg1 *arg1);
s32 func_000E00AC(s32);
void func_000E0230(void *, s32);
void func_00217E50(s32);
void func_002F9368(void *, s32);
R32A54C *func_0032A54C(void);
s32 func_0032AEA8(void);
void *func_0033FE08(void *);
R346A24 *func_00346A24(void);
void func_00346DD4(void *, s32, s32);
void func_0034ACA8(void *, void *);
void func_00353828(void *, void *, s32);
void func_00354C1C(void *);
void func_003578F0(void *, s32, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(s32);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003EF930(void *, void *);
void func_003F0468(void *);
R3F2028 *func_003F2028(void);
R3F2034 *func_003F2034(void *, s32);
s32 func_003F37E8(void);
void *func_003F47F4(void *);
void func_003F5FEC(void *, s32);
void func_003F67B4(void *, void *);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);
void func_004F929C(void *, void *);
void func_004F9434(void *, void *);
void func_004F9E24(void *, s32);

struct SDE954 {
    PAD(0, 0x128);
    s32 unk128;
    s32 unk12C;
    PAD(0x130, 0x194);
    s32 unk194;
    s32 unk198;
    s32 unk19C;
};
void func_000DE954(SDE954 *self) {
    func_003EF930(D_00683C64, (char *)self + 100);
    func_003F0468(D_00683C64);
    if (notEqual((s32)D_00672DF0, 0)) {
        func_004F929C(D_00672DF0, (char *)self + 0x5C);
        func_004F9434(D_00672DF0, (char *)self + 0x68);
    }
    R346A24 *value = func_00346A24();
    value->unkA4 = value->unkA4 & -0x301;
    if (self->unk194) {
        func_003EAB58(D_00616FE8, 0x2B8);
        func_003EAF08(self->unk194);
        self->unk194 = 0;
    }
    if (self->unk198) {
        func_003EAB58(D_00616FE8, 0x2B9);
        func_003EAF08(self->unk198);
        self->unk198 = 0;
    }
    if (self->unk19C) {
        func_003EAB58(D_00616FE8, 0x2BB);
        func_003EAF08(self->unk19C);
        self->unk19C = 0;
    }
    func_00054C90(D_00672E6C, 1.0f, 2.0f);
    if (func_003F37E8()) {
        R3F2028 *value2 = func_003F2028();
        s32 value3 = func_0032AEA8();
        R3F2034 *value4 = func_003F2034(value2, value3);
        if (value4) {
            value4->unk1B = 0;
            func_000DE82C(self);
        }
    }
    func_00354C1C(self);
    R32A54C_4 *value5 = &func_0032A54C()->unk4;
    func_00217E50(value5->unk24 & 1 & 0xFF);
    if (self->unk12C) {
        func_003EAB58(D_00616FE8, 0x2D2);
        func_003EABB4(self->unk12C);
        self->unk12C = 0;
    }
    self->unk128 = -1;
}

struct SDEAFC_arg1 : Virtuals<void, 30> { virtual void v31(s32, s32); };
void func_000DEAFC(s32 arg0, SDEAFC_arg1 *arg1) {
    arg1->v31(2, 1);
    func_00346DD4(arg1, 0, 0xBC);
    func_00346DD4(arg1, 1, 100);
}

struct SDEB5C { PAD(0, 0x114); u8 unk114; };
void func_000DEB5C(SDEB5C *self, s32 arg1) {
    if (!self->unk114) {
        func_003F5FEC(func_003F2028(), arg1);
    }
}

struct SDEB98 { PAD(0, 0xC0); void *unkC0; };
struct SDEB98_arg1 { s8 unk0; s8 unk1; s8 unk2; s8 unk3; };
void func_000DEB98(SDEB98 *self, SDEB98_arg1 *arg1) {
    if (arg1->unk0 != 0x67 || arg1->unk1 != 0x69 || arg1->unk2 != 100 || arg1->unk3 != 0x3D) {
        void *value = self->unkC0;
        func_003F2028();
        func_00088BAC(value, func_003F47F4(0), arg1, 4);
    }
    func_003F67B4(func_003F2028(), arg1);
}

struct SDEE70 { PAD(0, 0x114); u8 unk114; };
void func_000DEE70(SDEE70 *self) {
    if (self->unk114) {
        if (D_00673AA8->unk30 == 1) {
            func_002F9368(D_0067900C, 0);
        }
        if (notEqual((s32)D_00672DF0, 0)) {
            func_004F9E24(D_00672DF0, 1);
        }
        func_000DEB98((SDEB98 *)self, (SDEB98_arg1 *)D_00617058);
        self->unk114 = 0;
        func_003F2028()->unk9C = 0;
    }
}

struct SDF560 { PAD(0, 0xC0); void *unkC0; };
void func_000DF560(SDF560 *self, s32 arg1, void *arg2, void *arg3) {
    if (self->unkC0) {
        func_00088BAC(self->unkC0, arg2, arg3, 1);
    }
}

struct SDFB24_local { char unk0[128]; };
struct SDFB24 { PAD(0, 0x110); u8 unk110; };
void func_000DFB24(SDFB24 *self, void *arg1, void *arg2, void *arg3, void *arg4) {
    SDFB24_local local;
    if (self->unk110) {
        if (arg1) {
            func_0045CA98(&local, arg3, 0x80);
            func_00353828(arg1, &local, 0);
        }
        if (arg2) {
            func_0045CA98(&local, arg4, 0x80);
            func_00353828(arg2, &local, 0);
        }
    } else {
        if (arg1) {
            func_00353828(arg1, arg3, 0);
        }
        if (arg2) {
            func_00353828(arg2, arg4, 0);
        }
    }
}

void func_000DFBE0(s32 arg0) {
    void *value = D_00672E6C;
    func_00053EF0(value, func_0033FE08(D_006170EC), D_00616FA8, arg0, 0x40, 1, 0, 0);
}

char *func_000DFCC8(void) {
    return D_00616FD0;
}

struct SDFCD4 { PAD(0, 0xC); void *unkC; s32 unk10; };
SDFCD4 *func_000DFCD4(SDFCD4 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_000CDC0C(self, arg1, 1, 2, 0);
    self->unkC = D_00683BEC;
    self->unk10 = arg1;
    return self;
}

struct SDFD24_10_A0_8C { PAD(0, 0xC); u16 unkC; };
struct SDFD24_10_A0 { PAD(0, 0x8C); SDFD24_10_A0_8C *unk8C; };
struct SDFD24_10_19C { PAD(0, 8); s32 unk8; s32 unkC; };
struct SDFD24_10_table : Virtuals<void, 34> { virtual void v35(s32, s32); };
struct SDFD24_10 : SDFD24_10_table {
    PAD(4, 0xA0);
    SDFD24_10_A0 *unkA0;
    PAD(0xA4, 0x19C);
    SDFD24_10_19C *unk19C;
};
struct SDFD24 { PAD(0, 0x10); SDFD24_10 *unk10; };
void func_000DFD24(SDFD24 *self, s32 arg1, s32 arg2) {
    SDFD24_10 *value = self->unk10;
    if (arg2 == 1) {
        if (value->unkA0) {
            if (value->unkA0->unk8C) {
                value->unkA0->unk8C->unkC = value->unkA0->unk8C->unkC | 2;
            }
            func_0034ACA8(func_00346A24(), self->unk10->unkA0);
        }
    } else {
        value->v35(value->unk19C->unk8, value->unk19C->unkC);
        func_0034ACA8(func_00346A24(), self->unk10);
    }
}

struct SDFDD0_10_A0_8C { PAD(0, 0xC); u16 unkC; };
struct SDFDD0_10_A0 { PAD(0, 0x8C); SDFDD0_10_A0_8C *unk8C; };
struct SDFDD0_10_19C { PAD(0, 8); s32 unk8; s32 unkC; };
struct SDFDD0_10_table : Virtuals<void, 35> { virtual void v36(s32, s32); };
struct SDFDD0_10 : SDFDD0_10_table {
    PAD(4, 0xA0);
    SDFDD0_10_A0 *unkA0;
    PAD(0xA4, 0x19C);
    SDFDD0_10_19C *unk19C;
};
struct SDFDD0 { PAD(0, 0x10); SDFDD0_10 *unk10; };
void func_000DFDD0(SDFDD0 *self, s32 arg1, s32 arg2) {
    SDFDD0_10 *value = self->unk10;
    if (arg2 == 1) {
        if (value->unkA0 && value->unkA0->unk8C) {
            value->unkA0->unk8C->unkC = value->unkA0->unk8C->unkC & -3;
        }
    } else {
        value->v36(value->unk19C->unk8, value->unk19C->unkC);
    }
}

s32 func_000E0140(void) {
    s32 value = 0;
    for (s32 i = 0; i < 8; i++) {
        value = value + func_000E00AC(i);
    }
    return value;
}

void func_000E0188(u8 arg0) {
    if (notEqual((s32)D_006767D0, 0)) {
        func_003578F0(D_006767D0, arg0, 0);
    }
}

struct SE01C0_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_000E01C0(s32 arg0) {
    SE01C0_local local;
    func_003EB70C(&local, D_006F9EFC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006839E4;
    func_003F96C8(&local);
    func_000DE004(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct SE0AB8_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x2A4); };
void func_000E0AB8(s32 arg0) {
    SE0AB8_local local;
    func_000DCDB0(&local);
    func_003F96C8(&local);
    func_000E0230(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

}
