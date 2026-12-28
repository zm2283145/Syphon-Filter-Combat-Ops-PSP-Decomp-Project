/* CosmosLib/guiTextWidget.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00631B4C[];
void func_00354C1C(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(s32);
void func_0045D2C8(void *, s32);

struct S353CA0 { PAD(0, 0x74); s32 unk74; };
void func_00353CA0(S353CA0 *self) {
    func_00354C1C(self);
    if (self->unk74) {
        func_003EAB58(D_00631B4C, 110);
        s32 value = self->unk74;
        if (value) {
            func_0045D2C8((void *)(value + 20), 2);
            func_003EAF08(value);
        }
        self->unk74 = 0;
    }
}

}
