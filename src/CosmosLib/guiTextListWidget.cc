/* CosmosLib/guiTextListWidget.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00631AA4[];
s32 func_00347418(void *);
void func_0034757C(void *);
void func_00352E94(void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(s32);
void func_0045D2C8(void *, s32);

s32 func_00352EEC(void *self) {
    if (func_00347418(self)) {
        func_00352E94(self, 0);
        return 1;
    }
    return 0;
}

struct S35301C { PAD(0, 0xA4); s32 unkA4; };
void func_0035301C(S35301C *self) {
    func_0034757C(self);
    if (self->unkA4) {
        func_003EAB58(D_00631AA4, 0x4A);
        s32 value = self->unkA4;
        if (value) {
            func_0045D2C8((void *)(value + 20), 2);
            func_003EAF08(value);
        }
        self->unkA4 = 0;
    }
}

}
