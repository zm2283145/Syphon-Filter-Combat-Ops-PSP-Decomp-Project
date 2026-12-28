/* Part of an original object file of SFGame that starts at 0x088B38 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060D680[];
extern char D_006C4214[];
void func_0034FB48(void *, s32);
void func_003EAF08(void *);

char *func_00088B38(void) {
    return D_0060D680;
}

s32 func_00088F20(void) {
    return 0;
}

struct S5C042C { void *unk0; };
void func_005C042C(S5C042C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C4214;
        func_0034FB48(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
