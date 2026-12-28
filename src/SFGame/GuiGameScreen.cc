/* SFGame/GuiGameScreen.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"

extern "C" {

struct P678F84 { PAD(0, 0x5C); s32 unk5C; };
struct P672E68 { PAD(0, 0x88); void *unk88; };
struct P6738D4 { PAD(0, 0x139); u8 unk139; };

extern char D_0060EB70[];
extern char D_0060EB7C[];
extern char D_0060ED30[];
extern char D_0060ED3C[];
extern char D_0060ED90[];
extern P672E68 *D_00672E68;
extern void *D_00672E80;
extern P6738D4 *D_006738D4;
extern P678F84 *D_00678F84;
extern char D_0067DF4C[];
extern char D_0067DF74[];
extern char D_0069BECC[];
extern char D_006A66A8[];
extern char D_006C46D4[];
extern char D_006C4734[];
extern s32 D_006F93E8;
extern s32 D_006F93F0;
extern char D_006F93F4[];
s32 func_0006B974(void);
void func_00095B34(void);
void func_00096B04(void *);
void *func_0017FFC4(void *, s32);
void *func_00181524(void *, s32);
s32 func_002B1EA0(void *);
void func_002B1F68(void *, void *);
void func_00353358(void *, void *, s32, s32);
void func_00353828(void *, void *, s32);
void func_003545BC(void *, s32);
void func_00355B04(void *, s32, s32);
void func_00356BA4(void *, void *, s32);
void func_003D1A74(void *, s32);
void func_003DB668(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_0045D2C8(void *, s32);
void *func_0045DA64(void *);
s32 func_004A9C3C(void *, void *, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);

struct S95378 { PAD(0, 8); void *unk8; };
void func_00095378(S95378 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067DF4C;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S953D4_arg1 { s32 unk0; };
s32 func_000953D4(s32 arg0, S953D4_arg1 *arg1) {
    if (arg1->unk0 == 0x15) {
        D_00678F84->unk5C = 8;
        func_003DB668(D_00678F84);
        return 0;
    }
    return 1;
}

char *func_00095418(void) {
    return D_0060EB70;
}

char *func_00095424(void) {
    return D_0060EB7C;
}

struct S954F4 { PAD(0, 0x28); void *unk28; };
void func_000954F4(S954F4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S95550 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_00095550(S95550 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

s32 func_00095A00(void) {
    return D_006F93E8;
}

struct S95AD0 { PAD(0, 0x28); void *unk28; };
void func_00095AD0(S95AD0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00095B2C(void) {}

s32 func_00095B74(void) {
    return D_006F93F0;
}

struct S97284_local { char unk0[12]; };
struct S97284_60 { PAD(0, 0xC); u16 unkC; };
struct S97284 { PAD(0, 0x60); S97284_60 *unk60; PAD(0x64, 0x518); void *unk518; void *unk51C; };
void func_00097284(S97284 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    S97284_local local;
    if (!D_006738D4->unk139) {
        if (notEqual(self->unk60->unkC & 2, 0)) {
            func_00096B04(self);
        }
        if (func_0006B974() == 3) {
            s32 value;
            if (D_00672E68) {
                value = func_004A9C3C(D_00672E68, D_00672E68->unk88, D_0069BECC);
            } else {
                value = 0;
            }
            void *value2 = self->unk518;
            func_002B1F68((void *)value, &local);
            func_00353828(value2, func_0045DA64(&local), 0);
            func_0045D2C8(&local, 2);
            s32 value3 = func_002B1EA0((void *)value);
            void *value5 = func_00181524(D_00672E80, value3);
            void *value4 = self->unk51C;
            func_00353828(value4, func_0017FFC4(value5, 0), 0);
        }
        func_00355B04(self, arg1, arg2);
    }
}

struct S98130 { PAD(0, 0x4A8); s32 unk4A8; PAD(0x4AC, 0x4B0); void *unk4B0; };
void func_00098130(S98130 *self, void *arg1) {
    if (self->unk4A8) {
        func_00353358(self->unk4B0, arg1, -1, 0);
    }
}

struct S98170 { PAD(0, 0x4A8); s32 unk4A8; void *unk4AC; };
void func_00098170(S98170 *self, void *arg1) {
    if (self->unk4A8) {
        func_00353828(self->unk4AC, arg1, 0);
    }
}

struct S981F0 { PAD(0, 0x4B4); s32 unk4B4; };
void func_000981F0(S981F0 *self, s32 arg1) {
    self->unk4B4 = arg1;
}

void func_00098668(void *self, u8 arg1) {
    func_00356BA4(self, D_0060ED30, arg1);
}

void func_0009868C(void *self, u8 arg1) {
    func_00356BA4(self, D_0060ED3C, arg1);
}

char *func_00098794(void) {
    return D_0060ED90;
}

struct S98978_local { PAD(0, 0x28); void *unk28; };
void func_00098978(void) {
    S98978_local local;
    func_003EB70C(&local, D_006F93F4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C4734;
    func_003F96C8(&local);
    func_00095B34();
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5C0B68 { PAD(0, 0x28); void *unk28; };
void func_005C0B68(S5C0B68 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C46D4;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C0BC4 { void *unk0; };
void func_005C0BC4(S5C0BC4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DF74;
        func_004AB258((char *)self + 0x264, 0x20, 0xC, (void *)func_0045D2C8, 0, 0);
        func_004AB258((char *)self + 100, 0x20, 0xC, (void *)func_0045D2C8, 0, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
