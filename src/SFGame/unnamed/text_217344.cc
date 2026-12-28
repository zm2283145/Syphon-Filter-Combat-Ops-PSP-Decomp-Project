/* Part of an original object file of SFGame that starts at 0x217344 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_006235C8[];
extern char D_006235D8[];
extern char D_006905C4[];
extern char D_006905FC[];
extern s32 D_00690624;
extern char D_006C7334[];
void func_003EAF08(void *);
void func_0045CC80(void *, s32, void *, s32);
void func_00574D78(void *, s32);
s32 func_005A5E08(void);
s32 func_005A5E14(s32, s32, s32, void *, s32);
s32 func_005A9EFC(void);
s32 func_005A9F08(s32, void *);

struct S217344 { void *unk0; };
void func_00217344(S217344 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C7334;
        D_00690624 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S217380_local { char unk0[1024]; };
void func_00217380(s32 arg0, void *arg1, s32 arg2) {
    S217380_local local;
    func_0045CC80(&local, 0x400, arg1, arg2);
}

void func_002173A8(void) {}

struct S2173F4_arg2 { f32 unk0; };
struct S2173F4_arg1 { f32 unk0; };
void func_002173F4(s32 arg0, S2173F4_arg1 *arg1, S2173F4_arg2 *arg2) {
    arg2->unk0 = 1.0f;
    arg1->unk0 = 1.0f;
}

struct S2174B4 { PAD(0, 8); s32 unk8; };
void func_002174B4(S2174B4 *self) {
    s32 value = func_005A9EFC();
    self->unk8 = func_005A9F08(value, D_006235C8);
}

void func_00217548(void) {}

void func_00217550(void) {}

void func_00217558(void) {}

void func_00217560(void) {}

struct S217568 { PAD(0, 0xC); s32 unkC; };
void func_00217568(S217568 *self) {
    if (!self->unkC) {
        s32 value = func_005A5E08();
        self->unkC = func_005A5E14(value, 0, 0x2000, D_006235D8, 0xEA60);
    }
}

struct S2175B8_C_table1 : Virtuals<void, 0> { virtual void v1(s32); };
struct S2175B8_C : Virtuals<S2175B8_C_table1, 6> { virtual void v8(); };
struct S2175B8 { PAD(0, 0xC); S2175B8_C *unkC; };
void func_002175B8(S2175B8 *self) {
    if (self->unkC) {
        self->unkC->v8();
        S2175B8_C *value = self->unkC;
        if (value) {
            value->v1(3);
        }
        self->unkC = 0;
    }
}

struct S5CC64C { void *unk0; void *unk4; };
void func_005CC64C(S5CC64C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006905C4;
        self->unk4 = D_006905FC;
        if ((char *)self + 4) {
            self->unk4 = D_006C7334;
            D_00690624 = 0;
        }
        func_00574D78(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
