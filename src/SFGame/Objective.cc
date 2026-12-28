/* SFGame/Objective.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_006787E4;
extern char D_0068A6A8[];
extern char D_0068A710[];
extern char D_006C5FC0[];
void func_001A3410(void);
void func_001A34E4(void *);
void func_001A43B8(void *, void *);
void func_003EAF08(void *);
void func_0045DBB4(void *, s32);
void func_004AB258(void *, s32, s32, void *, s32, s32);

struct S1A36E4 { PAD(0, 0x14); void *unk14; void *unk18; };
void func_001A36E4(S1A36E4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068A6A8;
        self->unk18 = D_0068A710;
        func_001A34E4(self);
        func_004AB258((char *)self + 0xA8, 2, 0xC, (void *)func_001A3410, 0, 0);
        if ((char *)self + 0x18) {
            self->unk18 = D_006C5FC0;
            D_006787E4 = 0;
        }
        func_0045DBB4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A44C4 { PAD(0, 0xA4); u8 unkA4; };
void func_001A44C4(S1A44C4 *self) {
    if (self->unkA4) {
        func_001A43B8(self, 0);
    }
}

}
