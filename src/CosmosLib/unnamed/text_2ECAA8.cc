/* Part of an original object file of CosmosLib that starts at 0x2ECAA8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct R346A24 { PAD(0, 0xA4); s32 unkA4; };

extern char D_0062F458[];
extern char D_0062F468[];
extern void *D_0067349C;
extern char D_006A0BBC[];
void func_00243BB8(void *, s32, f32);
R346A24 *func_00346A24(void);
void func_003545BC(void *, s32);
void func_00354C1C(void *);
void func_003EAF08(void *);

struct S2ECAA8 { PAD(0, 0xDC); s32 unkDC; };
void func_002ECAA8(S2ECAA8 *self) {
    func_00354C1C(self);
    R346A24 *value = func_00346A24();
    value->unkA4 = value->unkA4 & -0x51;
    if (self->unkDC == 2) {
        func_00243BB8(D_0067349C, 2, 0.001f);
    }
    self->unkDC = -1;
}

char *func_002EEF14(void) {
    return D_0062F458;
}

struct S2EEF20 {
    s32 unk0;
    s32 unk4;
    void *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
S2EEF20 *func_002EEF20(S2EEF20 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = D_0062F468;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    return self;
}

struct S5CF988 { void *unk0; };
void func_005CF988(S5CF988 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0BBC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
