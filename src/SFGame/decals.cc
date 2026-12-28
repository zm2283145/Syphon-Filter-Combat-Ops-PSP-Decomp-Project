/* SFGame/decals.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct R20E494 { s32 unk0; };

extern s32 D_00673984;
extern char D_006C204C[];
extern s32 D_006EB780;
extern s32 D_006EB784;
extern s32 D_006EB788;
extern s32 D_006EB78C;
extern s32 D_006EB790;
extern s32 D_006EB794;
extern s32 D_006EB798;
extern s32 D_006EB79C;
extern s32 D_006EB7A0;
extern s32 D_006EB7A4;
extern s32 D_006EB7A8;
extern s32 D_006EB7AC;
extern s32 D_006EB7B0;
extern s32 D_006EB7B4;
extern s32 D_006EB7B8;
extern s32 D_006EB7BC;
R20E494 *func_0020E494(s32);
void func_003EAF08(void *);

struct S2DC08 { void *unk0; };
void func_0002DC08(S2DC08 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C204C;
        D_00673984 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0002E824(s32 arg0) {
    D_006EB780 = func_0020E494(0x10)->unk0;
    D_006EB784 = func_0020E494(0x11)->unk0;
    D_006EB788 = func_0020E494(0x12)->unk0;
    D_006EB78C = func_0020E494(0x13)->unk0;
    D_006EB790 = func_0020E494(20)->unk0;
    D_006EB794 = func_0020E494(0x15)->unk0;
    D_006EB798 = func_0020E494(0x16)->unk0;
    D_006EB79C = func_0020E494(0x17)->unk0;
    D_006EB7A0 = func_0020E494(0x19)->unk0;
    D_006EB7A4 = func_0020E494(0x1A)->unk0;
    D_006EB7A8 = func_0020E494(0x1B)->unk0;
    D_006EB7AC = func_0020E494(0x1C)->unk0;
    D_006EB7B0 = func_0020E494(0x1D)->unk0;
    D_006EB7B4 = func_0020E494(30)->unk0;
    D_006EB7B8 = func_0020E494(0x1F)->unk0;
    D_006EB7BC = func_0020E494(0x20)->unk0;
}

}
