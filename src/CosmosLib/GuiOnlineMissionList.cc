/* CosmosLib/GuiOnlineMissionList.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062EA58[];
extern char D_006A0594[];
void func_002E80B8(void);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003D5468(f32);
void func_003EAF08(void *);
void func_004AAFD4(void *, s32, s32, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005CF794(void);

struct S2E80CC { void *unk0; };
S2E80CC *func_002E80CC(S2E80CC *self) {
    func_003543E0(self);
    self->unk0 = D_006A0594;
    func_004AAFD4((char *)self + 180, 7, 8, (void *)func_002E80B8);
    return self;
}

struct S2E8C84 { PAD(0, 0x5C); s32 unk5C[1]; };
void func_002E8C84(S2E8C84 *self, f32 f0) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk5C[i]) {
            func_003D5468(f0);
        }
    }
}

char *func_002E8FAC(void) {
    return D_0062EA58;
}

struct S5CF830 { void *unk0; };
void func_005CF830(S5CF830 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0594;
        func_004AB258((char *)self + 180, 7, 8, (void *)func_005CF794, 0, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
