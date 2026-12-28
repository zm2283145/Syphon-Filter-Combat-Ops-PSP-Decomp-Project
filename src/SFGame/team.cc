/* SFGame/team.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00624DE4[];
extern void *D_006787D0;
extern char D_0069193C[];
extern char D_006C76B8[];
struct S2311CC;
void func_002311CC(S2311CC *self);
void func_003EAB58(void *, s32);
void func_003EAF08(s32);

struct S2311CC { PAD(0, 4); s32 unk4; s8 unk8; PAD(9, 0x10); u8 unk10; };
void func_002311CC(S2311CC *self) {
    if (self->unk4 && !self->unk10) {
        func_003EAB58(D_00624DE4, 0x22);
        func_003EAF08(self->unk4);
    }
    self->unk10 = 0;
    self->unk4 = 0;
    self->unk8 = 1;
}

struct S231224 { void *unk0; };
S231224 *func_00231224(S231224 *self) {
    self->unk0 = D_006C76B8;
    D_006787D0 = self;
    self->unk0 = D_0069193C;
    func_002311CC((S2311CC *)self);
    return self;
}

void func_002314CC(s32 arg0, s32 arg1) {}

}
