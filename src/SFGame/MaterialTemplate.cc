/* SFGame/MaterialTemplate.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0061CD98[];
extern char D_0061CDA8[];
extern char D_0061CDB4[];
extern char D_0061CDB8[];
extern char D_0061CDC4[];
extern char D_00688A04[];
void func_00328F94(void *, void *, s32, s32, s32);
void func_003290F8(void *, s32);
s32 func_003292C4(void *, void *);
void func_003294C0(void *, s32, void *);
void func_00329550(void *, s32, void *, void *);
void func_003EAF08(void *);

struct S171FD4 { PAD(0, 0x44); void *unk44; };
S171FD4 *func_00171FD4(S171FD4 *self, void *arg1) {
    func_00328F94(self, arg1, 4, 0, 1);
    self->unk44 = D_00688A04;
    func_003294C0(self, 0, D_0061CD98);
    func_00329550(self, 1, D_0061CDA8, D_0061CDB4);
    func_00329550(self, 2, D_0061CDB8, D_0061CDB4);
    func_00329550(self, 3, D_0061CDC4, D_0061CDB4);
    return self;
}

s32 func_00172200(void *self, void *arg1) {
    return func_003292C4(self, arg1);
}

struct S5C6054 { PAD(0, 0x44); void *unk44; };
void func_005C6054(S5C6054 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_00688A04;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
