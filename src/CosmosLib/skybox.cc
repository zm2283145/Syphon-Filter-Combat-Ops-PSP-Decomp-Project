/* CosmosLib/skybox.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00639420[];
extern char D_006A8C9C[];
extern char D_006CBA18[];
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

struct S4578D0_8_data { PAD(0, 0x14); };
struct S4578D0_8 : Virtuals<S4578D0_8_data, 0> { virtual void v1(s32); };
struct S4578D0 { PAD(0, 4); void *unk4; S4578D0_8 *unk8; };
void func_004578D0(S4578D0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A8C9C;
        func_003EAB58(D_00639420, 0xFD);
        if (self->unk8) {
            self->unk8->v1(3);
        }
        self->unk4 = D_006CBA18;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S457964_8_data { PAD(0, 0x14); };
struct S457964_8 : Virtuals<S457964_8_data, 15> { virtual void v16(); };
struct S457964 { PAD(0, 8); S457964_8 *unk8; };
void func_00457964(S457964 *self) {
    self->unk8->v16();
}

struct S457994_8_data { PAD(0, 0x14); };
struct S457994_8 : Virtuals<S457994_8_data, 19> { virtual void v20(); };
struct S457994 { PAD(0, 8); S457994_8 *unk8; };
void func_00457994(S457994 *self) {
    self->unk8->v20();
}

}
