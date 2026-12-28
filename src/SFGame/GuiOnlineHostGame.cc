/* SFGame/GuiOnlineHostGame.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R346A24 : Virtuals<void, 33> { virtual void v34(s32, s32); };
struct R356334 { void *unk0; PAD(4, 8); s32 unk8; };
struct P672E68 { PAD(0, 0x88); void *unk88; };

extern char D_00613624[];
extern void *D_00656040;
extern P672E68 *D_00672E68;
extern void *D_00672E80;
extern char D_0067C604[];
extern char D_00680F30[];
extern char D_00681048[];
extern char D_006A3498[];
struct SBE6D4;
void func_000BE6D4(SBE6D4 *self);
void func_000BE6F0(void *);
void func_000BEF7C(void *);
void func_000BF1A8(void *);
void func_000C3A38(s32, s32);
void func_000C3AE8(s32);
s32 func_0017F994(void *);
s32 func_00181524(void *, s32);
R346A24 *func_00346A24(void);
void func_003545BC(void *, s32);
s32 func_00354960(void *);
void func_00354AEC(s32, void *, s32, s32, s32);
R356334 *func_00356334(void *, void *);
void func_00358FD0(void *, s32);
void func_003D5468(f32);
void func_003D5A30(void *, f32);
void func_003D5A48(void *, f32);
void func_003EAF08(void *);
void func_00401CEC(void *, s32);
s32 func_004A9C3C(void *, void *, void *);
void func_004ABAF8(void *, void *, ...);
void func_004DCF44(void *, s32);

struct SBE678 { PAD(0, 0xB4); void *unkB4; s32 unkB8; };
void func_000BE678(SBE678 *self, void *arg1) {
    if (arg1) {
        self->unkB4 = arg1;
        void *value = D_00672E80;
        s32 value2 = func_0017F994(arg1);
        self->unkB8 = func_00181524(value, value2);
    } else {
        self->unkB4 = 0;
        self->unkB8 = 0;
    }
}

struct SBE6D4 {
    PAD(0, 0xA4);
    s8 unkA4;
    PAD(0xA5, 0xA8);
    s32 unkA8;
    s8 unkAC;
    PAD(0xAD, 0xB0);
    s32 unkB0;
};
void func_000BE6D4(SBE6D4 *self) {
    self->unkA4 = 1;
    self->unkA8 = 8;
    self->unkAC = 1;
    self->unkB0 = 0;
}

void func_000BE80C(s32 arg0) {}

struct SBE950_arg0 { PAD(0, 0x84); s32 unk84[1]; };
void func_000BE950(SBE950_arg0 *arg0, s32 arg1, u8 arg2) {
    if (arg1 >= 0 && arg1 < 4 && arg0->unk84[arg1 * 2 + (arg2 != 0)]) {
        func_003D5A30((void *)arg0->unk84[arg1 * 2 + (arg2 != 0)], 0.0f);
        func_003D5A48((void *)arg0->unk84[arg1 * 2 + (arg2 != 0)], 12.0f);
    }
}

void func_000BE9B4(s32 arg0) {
    func_00354AEC(arg0, func_00346A24(), 0x10, 4, 0);
    R346A24 *value = func_00346A24();
    value->v34(arg0, -1);
    func_000C3AE8(0);
    func_000C3A38(1, 1);
}

struct SBF090_local { char unk0[16]; };
struct SBF090 { PAD(0, 0x74); s32 unk74[1]; PAD(0x78, 0x308); s8 unk308; };
s32 func_000BF090(SBF090 *self) {
    SBF090_local local;
    if (!func_00354960(self)) {
        return 0;
    }
    self->unk308 = 0;
    for (s32 i = 0; i < 4; i++) {
        func_004ABAF8(&local, D_00656040, i + 1);
        R356334 *value = func_00356334(self, &local);
        if (value) {
            value->unk8 = i;
        }
        s32 value2 = 0;
        if (value) {
            value2 = func_004A9C3C(value, value->unk0, D_006A3498);
        }
        self->unk74[i] = value2;
    }
    func_000BE6D4((SBE6D4 *)self);
    func_000BEF7C(self);
    func_000BE6F0(self);
    return 1;
}

void func_000BF178(s32 arg0) {
    if (D_00672E68) {
        func_004A9C3C(D_00672E68, D_00672E68->unk88, D_0067C604);
    }
}

struct SBF58C { PAD(0, 0x84); s32 unk84[1]; };
void func_000BF58C(SBF58C *self, f32 f0) {
    for (s32 i = 0; (u32)i < 8u; i++) {
        if (self->unk84[i]) {
            func_003D5468(f0);
        }
    }
}

void func_000BF5E8(s32 arg0) {}

struct SBFC00 { PAD(0, 0xA4); u8 unkA4; };
void func_000BFC00(SBFC00 *self) {
    self->unkA4 = !self->unkA4;
    func_000BF1A8(self);
}

struct SBFC24 { PAD(0, 0xA8); s32 unkA8; };
void func_000BFC24(SBFC24 *self, u8 arg1) {
    s32 value3 = self->unkA8;
    s32 value;
    if (arg1) {
        s32 value2 = 2;
        if (value3 < 8) {
            value2 = value3 + 2;
        }
        value = value2;
    } else {
        s32 value4 = 8;
        if (value3 >= 3) {
            value4 = value3 - 2;
        }
        value = value4;
    }
    self->unkA8 = value;
}

struct SBFC60 { PAD(0, 0xAC); u8 unkAC; };
void func_000BFC60(SBFC60 *self) {
    self->unkAC = !self->unkAC;
}

char *func_000BFDD4(void) {
    return D_00613624;
}

struct SC0548 { s32 unk0; s32 unk4; };
SC0548 *func_000C0548(SC0548 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S5C281C { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_005C281C(S5C281C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00680F30;
        self->unk4C = D_00681048;
        func_00401CEC((char *)self + 0x314, 2);
        func_00358FD0((char *)self + 0xBC, 2);
        func_004DCF44((char *)self + 0x4C, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
