/* Part of an original object file of SFGame that starts at 0x0A9E34 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00611074[];
extern char D_0067ED08[];
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003EAF08(void *);

struct SA9E34_5C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
struct SA9E34 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    SA9E34_5C unk5C[1];
};
SA9E34 *func_000A9E34(SA9E34 *self) {
    func_003543E0(self);
    self->unk0 = D_0067ED08;
    for (s32 i = 0; i < 3; i++) {
        self->unk5C[i].unk0 = 0;
        self->unk5C[i].unk4 = 0;
        self->unk5C[i].unk8 = 0;
        self->unk5C[i].unkC = 0;
        self->unk5C[i].unk10 = 0;
    }
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk58 = 0;
    return self;
}

s32 func_000AA408(void) {
    return 0;
}

char *func_000AA49C(void) {
    return D_00611074;
}

struct S5C1DB0 { void *unk0; };
void func_005C1DB0(S5C1DB0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067ED08;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
