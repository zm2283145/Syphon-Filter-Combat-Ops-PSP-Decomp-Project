/* Part of an original object file of SFGame that starts at 0x0CB2AC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00614EE4[];
extern char D_00614EF0[];
extern char D_00614EF8[];
extern char D_00614F08[];
extern char D_00614F14[];
extern char D_006828BC[];
s32 func_000545FC(void *, void *, void *);
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, void *, s32);
s32 func_0034F774(void *, void *, void *);
void func_003545BC(void *, s32);
void func_00355E04(void *, f32);
void func_003EAF08(void *);

void func_000CB338(void *self, f32 f0) {
    func_00355E04(self, f0);
    if (func_000545FC(self, D_00614EE4, D_00614EF0)) {
        s32 value = func_0034F774(func_00346A30(), D_00614EF8, D_00614F08);
        func_0034B600(func_00346A24(), self, value);
    }
}

char *func_000CB3BC(void) {
    return D_00614F14;
}

struct S5C31A0 { void *unk0; };
void func_005C31A0(S5C31A0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006828BC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
