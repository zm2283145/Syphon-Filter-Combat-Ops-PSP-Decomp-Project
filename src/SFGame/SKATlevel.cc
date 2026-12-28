/* SFGame/SKATlevel.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

extern char D_006224AC[];
extern char D_006224CC[];
extern char D_006224E0[];
extern char D_006224E8[];
extern char D_00653461[];
extern u8 D_0066C420;
extern s32 D_0066DC14;
extern void *D_00672DE0;
extern void *D_006787DC;
extern char D_006A1094[];
extern char D_006E4AF0[];
extern char D_006EC3E8[];
void func_002069A4(void *, s32);
void func_00206D1C(void *);
void func_00207A58(void *);
s32 func_002087C4(void);
void func_002F20FC(void *, s32);
void func_002F5DD8(void *);
void *func_002F5E84(void *, s32);
s32 func_002F7D08(void *, s32);
void func_002F7D7C(void *, void *);
s32 func_0032AE8C(void);
void func_0032DC90(void *, void *, s32, s32);
void func_0032E2C8(void *);
void func_0032E2F8(void *, void *, void *, s32);
void *func_0032E570(void *);
void func_0032E76C(void *, void *, void *);
void func_0032E7C4(void *, s32);
s32 func_0032E9F8(void *);
s32 func_0032EA54(void *);
void func_0032EAA8(void *);
void func_0032EB14(void *, void *, s32);
s32 func_0032ED04(void *);
s32 func_0032EEA4(void *);
void *func_0035AB68(void *, void *);
void func_003E52A4(void *, void *);
void *func_003EAB24(s32, s32, void *, s32);
void func_003EAF08(void *);
void func_0045CC18(void *, s32, void *, ...);
void func_004ADF98(void *, s32, s32);

struct S207AEC { PAD(0, 0x354); u8 unk354; };
void func_00207AEC(S207AEC *self) {
    if (self->unk354) {
        if (func_002F7D08(self, 0) >= 0x1F5) {
            func_00206D1C(D_006787DC);
        }
        func_00207A58(self);
    }
}

struct S207C94 { PAD(0, 0x360); s8 unk360; PAD(0x361, 0x370); s32 unk370; };
void func_00207C94(S207C94 *self) {
    self->unk360 = 1;
    func_002F5DD8(self);
    self->unk370 = 0;
}

struct S207CC8_local { PAD(0, 0x11C); void *unk11C; };
struct S207CC8_arg4 { s32 unk0; };
void *func_00207CC8(s32 arg0, void *arg1, s32 arg2, s32 arg3, S207CC8_arg4 *arg4) {
    S207CC8_local local;
    func_0032E76C(&local, arg1, D_006EC3E8);
    local.unk11C = 0;
    if (!func_0032E9F8(&local)) {
        if (arg4) {
            arg4->unk0 = func_0032EEA4(&local);
        }
        if (arg2) {
            local.unk11C = func_003EAB24(arg2, 0, D_006224AC, 0x22F);
            func_0032DC90(func_0032E570(&local), local.unk11C, arg2, arg3);
        } else {
            if (D_0066C420) {
                local.unk11C = (void *)func_0032ED04(&local);
            } else {
                func_0032EB14(&local, &local.unk11C, 0);
            }
        }
        func_0032EAA8(&local);
        void *value = local.unk11C;
        func_0032E7C4(&local, 2);
        return value;
    }
    func_0032E7C4(&local, 2);
    return 0;
}

struct S207DD4_local_40 { char unk0[1]; };
struct S207DD4_local_C0 { char unk0[1]; };
struct S207DD4_local {
    PAD(0, 0x40);
    S207DD4_local_40 unk40;
    PAD(0x41, 0xC0);
    S207DD4_local_C0 unkC0;
    PAD(0xC1, 0x1DC);
    void *unk1DC;
};
struct S207DD4_arg3 { s32 unk0; };
struct S207DD4_0r { PAD(0, 0x1A0); s32 unk1A0; };
void *func_00207DD4(s32 arg0, void *arg1, s32 arg2, S207DD4_arg3 *arg3) {
    S207DD4_local local;
    if (func_0032AE8C()) {
        func_0045CC18(&local, 0x40, D_006224CC, D_00653461);
    } else {
        func_0045CC18(&local, 0x40, D_006224E0, D_00653461, (char *)D_006E4AF0 + 620);
    }
    func_0045CC18(&local.unk40, 0x7F, D_006224E8, &local);
    S207DD4_0r *value = (S207DD4_0r *)func_0035AB68(D_00672DE0, &local.unk40);
    if (value && notEqual(value->unk1A0, 0)) {
        func_0032E2C8(&local.unkC0);
        func_0032E2F8(&local.unkC0, arg1, value, 0);
        if (!func_0032E9F8(&local.unkC0)) {
            local.unk1DC = 0;
            if (arg3) {
                arg3->unk0 = func_0032EEA4(&local.unkC0);
            }
            if (arg2) {
                local.unk1DC = func_003EAB24(arg2, 0, D_006224AC, 600);
                func_0032EB14(&local.unkC0, &local.unk1DC, arg2);
            } else {
                s32 value2 = func_0032EA54(&local.unkC0);
                void *value3 = func_003EAB24(value2, 0, D_006224AC, 0x25E);
                local.unk1DC = value3;
                func_004ADF98(value3, 0, value2);
                func_0032EB14(&local.unkC0, &local.unk1DC, value2);
            }
            func_0032EAA8(&local.unkC0);
            void *value4 = local.unk1DC;
            func_0032E7C4(&local.unkC0, 2);
            return value4;
        }
        func_0032E7C4(&local.unkC0, 2);
        return 0;
    }
    return 0;
}

void func_00208214(void) {
    func_002087C4();
}

struct S208230_arg2 { PAD(0, 0x31); u8 unk31; PAD(0x32, 0x380); void *unk380; };
void func_00208230(s32 arg0, void *arg1, S208230_arg2 *arg2) {
    if (arg2->unk31 == 2) {
        func_003E52A4(arg2->unk380, arg1);
    }
}

s32 func_002084BC(void *self, void *arg1) {
    func_002F7D7C(self, arg1);
    return 1;
}

s32 func_002084DC(void) {
    return 1;
}

void func_0020874C(void) {}

struct S208754_arg1 { s32 unk0; };
struct S208754_0r { s32 unk0; };
s32 func_00208754(void *self, S208754_arg1 *arg1) {
    S208754_0r *value = (S208754_0r *)func_002F5E84(self, 0);
    if (value && arg1->unk0 == value->unk0) {
        return 1;
    }
    return 0;
}

void func_002087A4(s32 arg0, s32 arg1) {
    func_002069A4(D_006787DC, arg1);
}

s32 func_002087C4(void) {
    return D_0066DC14;
}

struct S208FFC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00208FFC(S208FFC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00209018(void) {
    return 1;
}

s32 func_00209020(void) {
    return 1;
}

void func_00209028(void) {}

s32 func_00209030(void) {
    return 0;
}

s32 func_00209038(void) {
    return 0;
}

struct S209040 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00209040(S209040 *self) {
    return self->unk2C & 1;
}

s32 func_0020904C(void) {
    return 0;
}

void func_00209054(void) {}

s32 func_0020905C(void) {
    return 0;
}

s32 func_00209064(void) {
    return 0;
}

s32 func_0020906C(void) {
    return 0;
}

s32 func_00209074(void) {
    return 0;
}

s32 func_0020907C(void) {
    return 0;
}

s32 func_00209084(void) {
    return 0;
}

s32 func_0020908C(void) {
    return 0;
}

void func_00209094(void) {}

struct S20909C { PAD(0, 0x2D); s8 unk2D; };
void func_0020909C(S20909C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CC02C { PAD(0, 0x224); void *unk224; };
void func_005CC02C(S5CC02C *self, s32 arg1) {
    if (self) {
        self->unk224 = D_006A1094;
        func_002F20FC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CC088 { PAD(0, 0x224); void *unk224; };
void func_005CC088(S5CC088 *self, s32 arg1) {
    if (self) {
        self->unk224 = D_006A1094;
        func_002F20FC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
