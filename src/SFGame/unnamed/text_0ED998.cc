/* Part of an original object file of SFGame that starts at 0x0ED998 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00617F94[];
extern char D_00684644[];
void func_003545BC(void *, s32);
s32 func_003DAE2C(void *, s32);
void func_003DAECC(void *, void *);
void func_003EAF08(void *);

s32 func_000EDB1C(void) {
    return 0;
}

struct SEDDC4_A4 { PAD(0, 8); void *unk8; };
struct SEDDC4 { PAD(0, 0xA4); SEDDC4_A4 *unkA4; };
void func_000EDDC4(SEDDC4 *self, void *arg1) {
    if (self->unkA4) {
        func_003DAECC(self->unkA4->unk8, self->unkA4);
        self->unkA4 = 0;
    }
    if (arg1) {
        self->unkA4 = (SEDDC4_A4 *)func_003DAE2C(arg1, -1);
    }
}

char *func_000EDE1C(void) {
    return D_00617F94;
}

void func_000EEC84(void) {}

s32 func_000EEC8C(void) {
    return 0;
}

struct S5C3C28 { void *unk0; };
void func_005C3C28(S5C3C28 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00684644;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
