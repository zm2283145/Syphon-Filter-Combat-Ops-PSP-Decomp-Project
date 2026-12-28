/* Part of an original object file of CosmosLib that starts at 0x406330 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006CA7A4[];
void func_003EAF08(void *);
s32 func_004ADC64(void);

struct S4064C8 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
struct S4064C8_arg1 { f32 unk0; f32 unk4; f32 unk8; };
void func_004064C8(S4064C8 *self, S4064C8_arg1 *arg1, s32 arg2, s32 arg3) {
    if (arg2 != arg3) {
        if ((arg2 ^ arg3) & 1) {
            f32 value = self->unk0;
            f32 value2 = arg1->unk0;
            f32 value3 = self->unk10;
            if (arg2 & 1) {
                self->unk0 = value - value2;
                self->unk10 = value3 - arg1->unk0;
            } else {
                self->unk0 = value + value2;
                self->unk10 = value3 + arg1->unk0;
            }
        }
        if ((arg2 ^ arg3) & 2) {
            f32 value4 = self->unk4;
            f32 value5 = arg1->unk4;
            f32 value6 = self->unk14;
            if (arg2 & 2) {
                self->unk4 = value4 - value5;
                self->unk14 = value6 - arg1->unk4;
            } else {
                self->unk4 = value4 + value5;
                self->unk14 = value6 + arg1->unk4;
            }
        }
        if ((arg2 ^ arg3) & 4) {
            f32 value7 = self->unk8;
            f32 value8 = arg1->unk8;
            f32 value9 = self->unk18;
            if (arg2 & 4) {
                self->unk8 = value7 - value8;
                self->unk18 = value9 - arg1->unk8;
            } else {
                self->unk8 = value7 + value8;
                self->unk18 = value9 + arg1->unk8;
            }
        }
    }
}

struct S407E70 { PAD(0, 8); void *unk8; };
void func_00407E70(S407E70 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006CA7A4;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4080D0_arg1 { vec4 unk0; };
struct S4080D0 { vec4 unk0; };
void func_004080D0(S4080D0 *self, S4080D0_arg1 *arg1) {
    arg1->unk0 = self->unk0;
}

struct S408158 { PAD(0, 4); f32 unk4[1]; };
S408158 *func_00408158(S408158 *self, s32 arg1, s32 arg2) {
    for (s32 i = 0; i < 0x203; i++) {
        s32 value = func_004ADC64();
        self->unk4[i] = (f32)value * 4.656613e-10f;
    }
    return self;
}

struct S4081CC { PAD(0, 0x64); f32 unk64; f32 unk68; };
void func_004081CC(S4081CC *self, f32 f0) {
    self->unk64 = f0 + f0 * self->unk68;
}

struct S4097C8 { PAD(0, 0x74); s8 unk74; };
void func_004097C8(S4097C8 *self) {
    self->unk74 = 1;
}

s32 func_004097D4(void) {
    return 0;
}

struct S5DAD1C { PAD(0, 8); void *unk8; };
void func_005DAD1C(S5DAD1C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006CA7A4;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
