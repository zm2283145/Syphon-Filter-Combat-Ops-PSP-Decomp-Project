/* SFGame/StickyGrenade.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern void *D_006787E8;
extern char D_006EAC30[];
void func_00081D70(void *, void *);
void func_002166E4(void *, void *, void *);
void func_00216B34(void *, void *, void *);
s32 func_00468F08(void *);

s32 func_00216AF4(void *self) {
    func_002166E4(self, (char *)self + 0xC0, (char *)self + 0xB0);
    func_00081D70(D_006787E8, self);
    return 1;
}

struct S216E08 { PAD(0, 0x38); void *unk38; };
s32 func_00216E08(S216E08 *self) {
    func_00216B34(self, (void *)(func_00468F08(self->unk38) + 0x30), D_006EAC30);
    return 1;
}

}
