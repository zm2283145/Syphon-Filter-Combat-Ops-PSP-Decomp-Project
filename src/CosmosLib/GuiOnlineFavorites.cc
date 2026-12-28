/* CosmosLib/GuiOnlineFavorites.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_0062E278[];
extern char D_0062E310[];
extern char D_006A0374[];
void func_002E60C4(void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

struct S2E5F60 { void *unk0; };
S2E5F60 *func_002E5F60(S2E5F60 *self) {
    func_003543E0(self);
    self->unk0 = D_006A0374;
    return self;
}

void func_002E63AC(void *self) {
    func_002E60C4(self);
    func_00354A68(self);
}

struct S2E63D8_60_data { PAD(0, 0x24); };
struct S2E63D8_60 : Virtuals<S2E63D8_60_data, 0> { virtual void v1(s32); };
struct S2E63D8 { PAD(0, 0x60); S2E63D8_60 *unk60; };
void func_002E63D8(S2E63D8 *self) {
    func_00354C1C(self);
    if (self->unk60) {
        func_003EAB58(D_0062E278, 0x4C);
        S2E63D8_60 *value = self->unk60;
        if (value) {
            value->v1(3);
        }
        self->unk60 = 0;
    }
}

char *func_002E6798(void) {
    return D_0062E310;
}

struct S5CF6DC { void *unk0; };
void func_005CF6DC(S5CF6DC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0374;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
