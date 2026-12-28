/* Part of an original object file of SFGame that starts at 0x094CB8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060E9CC[];
extern char D_0060E9D8[];
extern char D_0060EA0C[];
extern char D_0067DE3C[];
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, s32, s32);
s32 func_0034F774(void *, void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354AEC(s32, void *, s32, s32, s32);
void func_003EAF08(void *);

void func_00094CB8(s32 arg0) {
    func_00354AEC(arg0, func_00346A24(), 0x10, 4, 0);
    s32 value = func_0034F774(func_00346A30(), D_0060E9CC, D_0060E9D8);
    func_0034B600(func_00346A24(), arg0, value);
}

void func_00094F28(s32 arg0) {}

struct S95288 { void *unk0; PAD(4, 0x4C); s8 unk4C; s8 unk4D; s8 unk4E; };
S95288 *func_00095288(S95288 *self) {
    func_003543E0(self);
    self->unk0 = D_0067DE3C;
    self->unk4C = 0;
    self->unk4D = 0;
    self->unk4E = 0;
    return self;
}

char *func_000952C8(void) {
    return D_0060EA0C;
}

void func_00095368(void) {}

s32 func_00095370(void) {
    return 0;
}

struct S5C0B0C { void *unk0; };
void func_005C0B0C(S5C0B0C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DE3C;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
