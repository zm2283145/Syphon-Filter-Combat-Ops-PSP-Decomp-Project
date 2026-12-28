/* CosmosLib/CollisionOctree.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006A2254[];
void func_003224B4(void *, void *, void *);
void func_0032277C(void *, s32);
void func_0032298C(void *);
void func_003EAF08(void *);
void func_00407088(void *, s32);
void func_0040759C(void *, s32, s32);

struct S3229E4 { PAD(0, 0x3C); void *unk3C; };
void func_003229E4(S3229E4 *self, s32 arg1) {
    if (self) {
        self->unk3C = D_006A2254;
        func_0032277C(self, 1);
        func_0032298C(self);
        func_00407088(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S322A54 { PAD(0, 0x34); s32 unk34; u16 unk38; };
void func_00322A54(S322A54 *self) {
    s32 value = 1;
    if (self->unk38) {
        value = !self->unk34;
    }
    if (!value) {
        s32 value2 = 0;
        if (self->unk38) {
            value2 = self->unk34;
        }
        func_003224B4((void *)value2, self, (char *)self + 0x20);
    }
}

void func_00323C00(void *self, s32 arg1, s32 arg2) {
    func_0040759C(self, arg1 & 0xFFFF, arg2 & 0xFFFF);
}

}
