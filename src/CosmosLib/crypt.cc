/* CosmosLib/crypt.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0063A1D8[];
void *func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(void *);
void func_003EAF08(void *);
struct S472DFC;
s32 func_00472DFC(S472DFC *self, void *arg1, s32 arg2);
void func_004ADEC4(void *, void *, s32);

struct S472DFC { void *unk0; s32 unk4; };
s32 func_00472DFC(S472DFC *self, void *arg1, s32 arg2) {
    if (!arg1 || !arg2) {
        return 0;
    }
    if (self->unk0) {
        func_003EAB58(D_0063A1D8, 70);
        func_003EABB4(self->unk0);
    }
    void *value = func_003EAB24(arg2, 0, D_0063A1D8, 0x48);
    self->unk0 = value;
    self->unk4 = arg2;
    func_004ADEC4(value, arg1, arg2);
    return 1;
}

struct S472EAC { s32 unk0; s32 unk4; };
S472EAC *func_00472EAC(S472EAC *self, void *arg1, s32 arg2) {
    self->unk0 = 0;
    self->unk4 = 0;
    func_00472DFC((S472DFC *)self, arg1, arg2);
    return self;
}

struct S472EDC { void *unk0; };
void func_00472EDC(S472EDC *self, s32 arg1) {
    if (self) {
        if (self->unk0) {
            func_003EAB58(D_0063A1D8, 0x25);
            func_003EABB4(self->unk0);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
