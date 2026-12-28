/* CosmosLib/GuiMisModTheme.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062DDD8[];
extern char D_0062DEA8[];
extern char D_006A0044[];
void func_002E4004(void *, s32, s32, void *, void *, s32, s32, s32);
void func_002E4B30(void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_004AB258(s32, s32, s32, void *, s32, s32);
void func_005CF56C(void *arg0, s32 arg1);

struct S2E3FA4 { PAD(0, 0x60); s32 unk60; };
void func_002E3FA4(S2E3FA4 *self) {
    func_003549F0(self);
    if (self->unk60) {
        func_003EAB58(D_0062DDD8, 0x7C);
        func_004AB258(self->unk60, -1, 0x24, (void *)func_005CF56C, 1, 0);
        self->unk60 = 0;
    }
}

void func_002E451C(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_002E4004(arg3, arg0, arg1, arg2, arg2, arg5, arg6, arg7);
}

struct S2E4A2C_4C { PAD(0, 0x94); s32 unk94; s32 unk98; };
struct S2E4A2C {
    PAD(0, 0x4C);
    S2E4A2C_4C *unk4C;
    PAD(0x50, 0x5C);
    void *unk5C;
    PAD(0x60, 0x68);
    f32 unk68;
};
void func_002E4A2C(S2E4A2C *self) {
    S2E4A2C_4C *value = self->unk4C;
    self->unk68 = 0.0f;
    value->unk94 = 0;
    value->unk98 = 0;
    func_00354C1C(self);
    if (self->unk5C) {
        func_003EAB58(D_0062DDD8, 0xA5);
        void *value2 = self->unk5C;
        if (value2) {
            func_0045D2C8((char *)value2 + 20, 2);
            func_003EAF08(value2);
        }
        self->unk5C = 0;
    }
}

struct S2E50D4 { PAD(0, 0x68); f32 unk68; };
void func_002E50D4(S2E50D4 *self) {
    self->unk68 = 1.0f;
}

struct S2E527C { PAD(0, 0x68); f32 unk68; };
void func_002E527C(S2E527C *self, f32 f0) {
    f32 value = self->unk68;
    if (!(value <= 0.0f)) {
        self->unk68 = value - f0 / 30.0f;
        if (value - f0 / 30.0f <= 0.0f) {
            func_002E4B30(self);
        }
    }
    func_00355E04(self, f0);
}

char *func_002E52EC(void) {
    return D_0062DEA8;
}

s32 func_002E52F8(s32 arg0) {
    func_0045D500((void *)(arg0 + 0xC));
    func_0045D500((void *)(arg0 + 0x18));
    return arg0;
}

s32 func_002E53CC(void) {
    return 0;
}

void func_005CF56C(void *arg0, s32 arg1) {
    if (arg0) {
        func_0045D2C8((char *)arg0 + 0x18, 2);
        func_0045D2C8((char *)arg0 + 0xC, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S5CF5C8 { void *unk0; };
void func_005CF5C8(S5CF5C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0044;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
