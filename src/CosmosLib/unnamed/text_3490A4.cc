/* Part of an original object file of CosmosLib that starts at 0x3490A4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006312D8[];
extern char D_006A3288[];
void func_003490A4(void *);
void func_003491EC(void *);
struct S349280;
void func_00349280(S349280 *self);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D7A8(void *);

void func_003491C0(void *self) {
    func_00354A68(self);
    func_003490A4(self);
}

void func_00349254(void *self) {
    func_00354C1C(self);
    func_003491EC(self);
}

struct S349280 { PAD(0, 0x50); s32 unk50; };
void func_00349280(S349280 *self) {
    func_003491EC(self);
    self->unk50 = 0;
    func_0045D7A8((char *)self + 0x54);
}

void func_003492B0(void *self) {
    func_003549F0(self);
    func_00349280((S349280 *)self);
}

char *func_003497F8(void) {
    return D_006312D8;
}

struct S5D465C { void *unk0; };
void func_005D465C(S5D465C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A3288;
        func_0045D2C8((char *)self + 0x54, 2);
        func_003545BC(self, 0);
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

}
