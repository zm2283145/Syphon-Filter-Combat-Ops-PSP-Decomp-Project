/* SFGame/WeatherFXGame.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R2577B8 { PAD(0, 0x10); s32 unk10; };

extern char D_00626BC8[];
extern char D_006C83D0[];
extern char D_006EA360[];
extern char D_006EA370[];
void func_00257548(void *);
R2577B8 *func_002577B8(void *);
void func_0033EA98(void *, void *, s32);
void func_00341D74(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0040869C(void *, s32);
void func_00408E6C(void *, s32, void *);
void func_004ADF98(void *, s32, s32);

void func_00257890(void *self) {
    R2577B8 *value = func_002577B8(self);
    if (value && value->unk10 != -1) {
        func_00257548(value);
    }
}

void func_002578D0(void) {
    func_00257548(0);
}

void *func_002578EC(void *self) {
    func_004ADF98(self, 0, 0x20);
    return self;
}

struct S258118 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00258118(S258118 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00258134(void) {
    return 1;
}

void func_0025813C(void) {}

void func_00258144(void) {}

s32 func_0025814C(void) {
    return 1;
}

void func_00258154(void) {}

s32 func_0025815C(void) {
    return 0;
}

s32 func_00258164(void) {
    return 0;
}

struct S25816C { PAD(0, 0x2C); s8 unk2C; };
void func_0025816C(S25816C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S25817C { PAD(0, 0x2C); s8 unk2C; };
void func_0025817C(S25817C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S258190 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00258190(S258190 *self) {
    return self->unk2C & 1;
}

s32 func_0025819C(void) {
    return 0;
}

void func_002581A4(void) {}

s32 func_002581AC(void) {
    return 0;
}

s32 func_002581B4(void) {
    return 0;
}

s32 func_002581BC(void) {
    return 0;
}

s32 func_002581C4(void) {
    return 0;
}

s32 func_002581CC(void) {
    return 0;
}

s32 func_002581D4(void) {
    return 0;
}

struct S2581DC { PAD(0, 0x2D); s8 unk2D; };
void func_002581DC(S2581DC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S258200 { PAD(0, 0x3C); s32 unk3C; };
void *func_00258200(S258200 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S258220_data { PAD(0, 0x14); };
struct S258220 : Virtuals<S258220_data, 51> { virtual void v52(); };
void func_00258220(S258220 *self) {
    self->v52();
}

s32 func_0025824C(void) {
    return 0;
}

struct S258254_data { PAD(0, 0x14); };
struct S258254 : Virtuals<S258254_data, 55> { virtual void v56(s32, s32); };
void func_00258254(S258254 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S258284_data { PAD(0, 0x14); };
struct S258284 : Virtuals<S258284_data, 62> { virtual void v63(s32); };
void func_00258284(S258284 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002582B0(void) {
    return 0;
}

s32 func_002582B8(void) {
    return 0;
}

f32 func_002582C0(void) {
    return 1.0f;
}

s32 func_002582CC(void) {
    return 0;
}

s32 func_002582D4(void) {
    return 1;
}

s32 func_002582DC(void) {
    return 0;
}

f32 func_002582E4(void) {
    return 0.0f;
}

void func_002582EC(void) {}

s32 func_002582F4(void) {
    return -1;
}

s32 func_002582FC(void) {
    return 1;
}

struct S258304 { PAD(0, 0x20); f32 unk20; };
s32 func_00258304(S258304 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00258324(void) {
    return 0.0f;
}

void func_0025832C(void) {}

void func_00258334(void) {}

void func_0025833C(void) {}

void func_00258344(void) {}

s32 func_0025834C(void) {
    return 0;
}

void func_00258354(void) {}

void func_0025835C(void) {}

struct S2583C4 { PAD(0, 0x54); f32 unk54; };
void func_002583C4(S2583C4 *self, f32 f0) {
    self->unk54 = f0;
}

struct S2583CC { void *unk0; };
void func_002583CC(S2583CC *self, s32 arg1) {
    if (self) {
        if (self->unk0) {
            func_003EAB58(D_00626BC8, 0x65);
            func_0040869C(self->unk0, 3);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S258634 { PAD(0, 0x64); s32 unk64; };
bool func_00258634(S258634 *self) {
    return !equal(self->unk64, 0);
}

struct S2586CC { PAD(0, 0x32); u16 unk32; PAD(0x34, 0x4C); void *unk4C; };
void func_002586CC(S2586CC *self) {
    if (self->unk4C) {
        func_00408E6C(self->unk4C, self->unk32, D_006EA370);
    }
}

s32 func_00258704(void) {
    return 0;
}

struct S25870C { PAD(0, 0x1C); f32 unk1C; };
void func_0025870C(S25870C *self) {
    func_00341D74(self);
    self->unk1C = 1024.0f;
}

void func_0025873C(void *self, void *arg1) {
    func_0033EA98(self, arg1, 1);
}

struct S258758 { PAD(0, 0xD0); void *unkD0; };
void func_00258758(S258758 *self, s32 arg1) {
    if (self) {
        self->unkD0 = D_006C83D0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
