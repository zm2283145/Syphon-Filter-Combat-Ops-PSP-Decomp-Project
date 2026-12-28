/* Part of an original object file of SFGame that starts at 0x037A30 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060900C[];
extern char D_006774A4[];
extern char D_006774B4[];
extern char D_006EC288[];
void func_00038134(void);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
s32 func_00500F34(void *, void *, s32);

char *func_00037A30(void) {
    return D_0060900C;
}

struct S37ADC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s8 unk10;
    PAD(0x11, 0x14);
    s32 unk14;
    PAD(0x18, 0x1C);
    void *unk1C;
};
S37ADC *func_00037ADC(S37ADC *self, s32 arg1) {
    self->unk1C = D_006774A4;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = arg1;
    self->unk10 = 1;
    self->unk14 = 0;
    return self;
}

struct S37EE8 { PAD(0, 0x14); s32 unk14; };
void func_00037EE8(S37EE8 *self, s32 arg1) {
    self->unk14 = arg1;
}

s32 func_000380F0(void) {
    s32 value = 0;
    if (!func_00500F34(D_006EC288, (void *)func_00038134, 0)) {
        value = 1;
    }
    return value;
}

struct S5BCCB0 { PAD(0, 0x28); void *unk28; };
void func_005BCCB0(S5BCCB0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006774B4;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
