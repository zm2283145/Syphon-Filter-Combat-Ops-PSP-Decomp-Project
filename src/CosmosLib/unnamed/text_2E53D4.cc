/* Part of an original object file of CosmosLib that starts at 0x2E53D4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062DF38[];
extern char D_0062DF44[];
extern char D_0062DF4C[];
extern char D_0062DF58[];
extern char D_0062DF60[];
extern char D_006A0154[];
s32 func_000545FC(void *, void *, void *);
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, void *, s32);
s32 func_0034F774(void *, void *, void *);
void func_003545BC(void *, s32);
void func_00355E04(void *, f32);
void func_003EAF08(void *);

void func_002E5474(void *self, f32 f0) {
    func_00355E04(self, f0);
    if (func_000545FC(self, D_0062DF38, D_0062DF44)) {
        s32 value = func_0034F774(func_00346A30(), D_0062DF4C, D_0062DF58);
        func_0034B600(func_00346A24(), self, value);
    }
}

char *func_002E54F8(void) {
    return D_0062DF60;
}

struct S2E55DC { PAD(0, 0x4C); f32 unk4C; };
void func_002E55DC(S2E55DC *self) {
    self->unk4C = 1.0f;
}

struct S5CF624 { void *unk0; };
void func_005CF624(S5CF624 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0154;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
