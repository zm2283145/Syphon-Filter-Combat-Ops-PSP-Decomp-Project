/* CosmosLib/UiFrameMan.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_0069062C;
extern char D_006A9268[];
extern char D_006CBB00[];
void func_003EAF08(void *);
void func_00464EE8(void *);

struct S464F68 { void *unk0; };
void func_00464F68(S464F68 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A9268;
        func_00464EE8(self);
        self->unk0 = D_006CBB00;
        D_0069062C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
