/* CosmosLib/GuiMisModMapBuilder.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R346A24 : Virtuals<void, 32> { virtual void v33(s32, s32); virtual void v34(s32, s32); };

extern char D_0062D568[];
extern char D_0062D618[];
extern char D_0062D628[];
extern char D_0062D670[];
extern char D_0062D688[];
void func_002DD110(void *);
struct S2DD118;
void func_002DD118(S2DD118 *self);
void func_002DD1A8(void *, s32, s32, void *);
void *func_0033FE08(void *);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
s32 func_0034F774(void *, void *, void *);
void func_00353828(void *, void *, s32);
void func_003549F0(void *);
void func_00354AEC(s32, void *, s32, s32, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(s32);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_004AB258(s32, s32, s32, void *, s32, s32);
void func_005CF340(s32 arg0, s32 arg1);

struct S2DD118 { PAD(0, 0xF4); s32 unkF4; };
void func_002DD118(S2DD118 *self) {
    if (self->unkF4) {
        func_003EAB58(D_0062D568, 720);
        func_004AB258(self->unkF4, -1, 0x90, (void *)func_005CF340, 1, 0);
        self->unkF4 = 0;
    }
}

void func_002DD174(void *self) {
    func_003549F0(self);
    func_002DD110(self);
    func_002DD118((S2DD118 *)self);
}

void func_002DD7F8(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_002DD1A8(arg3, arg0, arg1, arg2);
}

struct S2DD824_A4 { s32 unk0; PAD(4, 0xC); s8 unkC; s8 unkD; PAD(0xE, 0x1C); };
struct S2DD824 { PAD(0, 0xA4); S2DD824_A4 unkA4[1]; };
void func_002DD824(S2DD824 *self) {
    for (s32 i = 0; i < 3; i++) {
        self->unkA4[i].unkC = 0;
        self->unkA4[i].unkD = 0;
        s32 value = self->unkA4[i].unk0;
        func_00353828((void *)value, func_0033FE08(D_0062D670), 0);
    }
}

struct S2DF800 { PAD(0, 0xF8); s32 unkF8; PAD(0xFC, 0x2E0); f32 unk2E0; };
void func_002DF800(S2DF800 *self) {
    if (self->unkF8 == 3) {
        if (self->unk2E0 <= 0.0f) {
            self->unk2E0 = 1.0f;
        }
    } else {
        self->unk2E0 = 0.0f;
    }
}

void func_002DFF7C(s32 arg0) {
    func_00354AEC(arg0, func_00346A24(), 0x10, 4, 0);
    s32 value = func_0034F774(func_00346A30(), D_0062D618, D_0062D628);
    R346A24 *value2 = func_00346A24();
    value2->v33(value, 0x1F6);
    R346A24 *value3 = func_00346A24();
    value3->v34(arg0, -1);
}

char *func_002E0460(void) {
    return D_0062D688;
}

struct S2E046C { PAD(0, 0x10); f32 unk10; f32 unk14; };
S2E046C *func_002E046C(S2E046C *self) {
    self->unk10 = 0.0f;
    self->unk14 = 0.0f;
    return self;
}

s32 func_002E0480(s32 arg0) {
    func_0045D500((void *)(arg0 + 0x70));
    return arg0;
}

void func_005CF340(s32 arg0, s32 arg1) {
    if (arg0) {
        func_0045D2C8((void *)(arg0 + 0x70), 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

}
