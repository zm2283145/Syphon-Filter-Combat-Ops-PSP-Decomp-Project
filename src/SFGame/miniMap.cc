/* SFGame/miniMap.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };

extern char D_006C5E40[];
extern G6E4EF0 D_006E4EF0;
void func_003290F8(void *, s32);
void func_003EAF08(void *);
void func_00460EE4(void *, s32, s32);

struct S175A28 { s32 unk0; };
void func_00175A28(S175A28 *self, s32 arg1) {
    if (self) {
        if (self->unk0 >= 0) {
            func_00460EE4(D_006E4EF0.unk1200, self->unk0, 1);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C610C { PAD(0, 0x44); void *unk44; };
void func_005C610C(S5C610C *self, s32 arg1) {
    if (self) {
        self->unk44 = D_006C5E40;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
