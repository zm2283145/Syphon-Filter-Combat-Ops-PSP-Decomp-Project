/* Part of an original object file of SFGame that starts at 0x088F28 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060D7B0[];
extern char D_0067D6C4[];
void func_003545BC(void *, s32);
void func_003EAF08(void *);

char *func_00089120(void) {
    return D_0060D7B0;
}

struct S5C0488 { void *unk0; };
void func_005C0488(S5C0488 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D6C4;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
