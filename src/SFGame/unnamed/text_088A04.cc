/* Part of an original object file of SFGame that starts at 0x088A04 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060D590[];
extern char D_0067D5B4[];
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_003EAF08(void *);

struct S88A04 { void *unk0; PAD(4, 0x4C); s32 unk4C; };
S88A04 *func_00088A04(S88A04 *self) {
    func_003543E0(self);
    self->unk0 = D_0067D5B4;
    self->unk4C = 0;
    return self;
}

void func_00088A3C(void *self) {
    func_00354A68(self);
}

char *func_00088A90(void) {
    return D_0060D590;
}

s32 func_00088B30(void) {
    return 0;
}

struct S5C03D0 { void *unk0; };
void func_005C03D0(S5C03D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D5B4;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
