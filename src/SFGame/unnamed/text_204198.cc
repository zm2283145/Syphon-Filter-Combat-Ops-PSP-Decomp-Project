/* Part of an original object file of SFGame that starts at 0x204198 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G6E4EF0 { PAD(0, 0x10C0); s32 unk10C0; s8 unk10C4; };

extern s32 D_006738D0;
extern char D_006C6DC4[];
extern G6E4EF0 D_006E4EF0;
void func_003EAF08(void *);

void func_00204304(void) {
    D_006E4EF0.unk10C0 = D_006E4EF0.unk10C0 - 1;
    D_006E4EF0.unk10C4 = 1;
}

struct S204324 { void *unk0; };
void func_00204324(S204324 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C6DC4;
        D_006738D0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002043B0(void) {}

}
