/* CosmosLib/GuiMisModTeam.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062DAC4[];
extern char D_0062DB20[];
extern char D_0062DB78[];
extern void *D_00679010;
extern char D_006C8930[];
void func_0023E4D0(void *, void *, s32);
void func_0023E540(void *, void *);
void func_002E1108(void *, s32);
void func_002E1970(void *, s32, s32, void *, void *, s32, s32, s32);
void func_002E2028(void *);
void func_002E2E2C(void *);
void func_003290F8(void *, s32);
void func_003549F0(void *);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);

struct S2E11E0 { PAD(0, 0x60); s32 unk60[1]; };
void func_002E11E0(S2E11E0 *self) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk60[i]) {
            func_002E1108(self, i);
        }
    }
}

void func_002E193C(void *self) {
    func_003549F0(self);
    func_0023E4D0(D_00679010, D_0062DB20, 0);
}

void func_002E1E58(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_002E1970(arg3, arg0, arg1, arg2, arg2, arg5, arg6, arg7);
}

void func_002E1E84(s32 arg0) {}

void func_002E1E8C(s32 arg0) {}

struct S2E2558 { PAD(0, 0x6C); s32 unk6C; };
void func_002E2558(S2E2558 *self) {
    if (self->unk6C <= 0) {
        if (self->unk6C >= 0) {
            self->unk6C = 1;
            func_002E2028(self);
        }
    } else {
        if (self->unk6C < 2) {
            self->unk6C = 2;
            func_002E2028(self);
        }
    }
}

struct S2E2B4C_88 { PAD(0, 0x94); s32 unk94; s32 unk98; };
struct S2E2B4C { PAD(0, 0x84); void *unk84; S2E2B4C_88 *unk88; PAD(0x8C, 0x24C); f32 unk24C; };
void func_002E2B4C(S2E2B4C *self) {
    S2E2B4C_88 *value = self->unk88;
    self->unk24C = 0.0f;
    value->unk94 = 0;
    value->unk98 = 0;
    func_00354C1C(self);
    if (self->unk84) {
        func_003EAB58(D_0062DAC4, 0x1E8);
        void *value2 = self->unk84;
        if (value2) {
            func_0045D2C8((char *)value2 + 20, 2);
            func_003EAF08(value2);
        }
        self->unk84 = 0;
    }
    func_0023E540(D_00679010, D_0062DB20);
}

struct S2E2BE0 { PAD(0, 0x6C); s32 unk6C; PAD(0x70, 0x24C); f32 unk24C; };
void func_002E2BE0(S2E2BE0 *self) {
    f32 value;
    if (self->unk6C == 2) {
        value = 1.0f;
    } else {
        value = 0.0f;
    }
    self->unk24C = value;
}

struct S2E3248 { PAD(0, 0x24C); f32 unk24C; };
void func_002E3248(S2E3248 *self, f32 f0) {
    f32 value = self->unk24C;
    if (!(value <= 0.0f)) {
        self->unk24C = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_002E2E2C(self);
        }
    }
    func_00355E04(self, f0);
}

struct S2E33C0 { PAD(0, 0x54); s32 unk54; s32 unk58; PAD(0x5C, 0x6C); s32 unk6C; };
void func_002E33C0(S2E33C0 *self) {
    if (self->unk6C < 2) {
        if (self->unk6C > 0) {
            self->unk6C = 0;
            func_002E2028(self);
            self->unk54 = -1;
        }
    } else {
        if (self->unk6C < 3) {
            self->unk6C = 1;
            func_002E2028(self);
            self->unk58 = -1;
        }
    }
}

char *func_002E342C(void) {
    return D_0062DB78;
}

struct S2E3438 { PAD(0, 0x10); f32 unk10; f32 unk14; };
S2E3438 *func_002E3438(S2E3438 *self) {
    self->unk10 = 0.0f;
    self->unk14 = 0.0f;
    return self;
}

struct S5CF450 { PAD(0, 0x44); void *unk44; };
void func_005CF450(S5CF450 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_006C8930;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
