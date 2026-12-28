/* Part of an original object file of SFGame that starts at 0x0D1FA4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00615C94[];
extern char D_00682EDC[];
void func_000D21C0(void *);
void func_003545BC(void *, s32);
void func_00355E04(void *, f32);
void func_003EAF08(void *);

void func_000D2A1C(void *self, f32 f0) {
    func_00355E04(self, f0);
    func_000D21C0(self);
}

char *func_000D2A48(void) {
    return D_00615C94;
}

struct S5C3384 { void *unk0; };
void func_005C3384(S5C3384 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00682EDC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
