/* CosmosLib/xform.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_006A9368[];
void func_003EAF08(void *);
void func_00469070(void *);
void func_00469248(void *, s32);
void func_00469484(void *);
void func_004694E4(void *self);

struct S469020_data { u8 unk0; PAD(1, 0x50); };
struct S469020 : Virtuals<S469020_data, 0> { virtual void v1(); };
void func_00469020(S469020 *self) {
    if (!self->unk0) {
        self->unk0 = 1;
        self->v1();
        func_00469070(self);
    }
}

void func_004694E4(void *self) {
    func_00469248(self, 0);
    func_00469484(self);
}

struct S469514 { PAD(0, 0x50); void *unk50; };
void func_00469514(S469514 *self, s32 arg1) {
    if (self) {
        self->unk50 = D_006A9368;
        func_004694E4(self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S469D2C { PAD(0, 4); s32 unk4; };
s32 func_00469D2C(S469D2C *self) {
    return self->unk4;
}

}
