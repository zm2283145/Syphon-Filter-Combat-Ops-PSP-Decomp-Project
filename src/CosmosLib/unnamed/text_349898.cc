/* Part of an original object file of CosmosLib that starts at 0x349898 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00631378[];
extern char D_006A3398[];
void func_003536E0(void *, s32);
void func_00353B94(void *);
void func_003EAF08(void *);

struct S349B7C_74 { PAD(0, 0x68); s32 unk68; };
struct S349B7C { PAD(0, 0x74); S349B7C_74 *unk74; };
void func_00349B7C(S349B7C *self) {
    func_00353B94(self);
    if (self->unk74) {
        self->unk74->unk68 = self->unk74->unk68 | 2;
    }
}

char *func_00349D14(void) {
    return D_00631378;
}

struct S5D46C4 { void *unk0; };
void func_005D46C4(S5D46C4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A3398;
        func_003536E0(self, 0);
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

}
