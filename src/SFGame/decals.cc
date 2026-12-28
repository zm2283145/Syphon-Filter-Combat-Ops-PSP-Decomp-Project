/* SFGame/decals.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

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
void *func_0020E494(s32);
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

struct S2E824_0r { s32 unk0; };
struct S2E824_1r { s32 unk0; };
struct S2E824_2r { s32 unk0; };
struct S2E824_3r { s32 unk0; };
struct S2E824_4r { s32 unk0; };
struct S2E824_5r { s32 unk0; };
struct S2E824_6r { s32 unk0; };
struct S2E824_7r { s32 unk0; };
struct S2E824_8r { s32 unk0; };
struct S2E824_9r { s32 unk0; };
struct S2E824_10r { s32 unk0; };
struct S2E824_11r { s32 unk0; };
struct S2E824_12r { s32 unk0; };
struct S2E824_13r { s32 unk0; };
struct S2E824_14r { s32 unk0; };
struct S2E824_15r { s32 unk0; };
void func_0002E824(s32 arg0) {
    D_006EB780 = ((S2E824_0r *)func_0020E494(0x10))->unk0;
    D_006EB784 = ((S2E824_1r *)func_0020E494(0x11))->unk0;
    D_006EB788 = ((S2E824_2r *)func_0020E494(0x12))->unk0;
    D_006EB78C = ((S2E824_3r *)func_0020E494(0x13))->unk0;
    D_006EB790 = ((S2E824_4r *)func_0020E494(20))->unk0;
    D_006EB794 = ((S2E824_5r *)func_0020E494(0x15))->unk0;
    D_006EB798 = ((S2E824_6r *)func_0020E494(0x16))->unk0;
    D_006EB79C = ((S2E824_7r *)func_0020E494(0x17))->unk0;
    D_006EB7A0 = ((S2E824_8r *)func_0020E494(0x19))->unk0;
    D_006EB7A4 = ((S2E824_9r *)func_0020E494(0x1A))->unk0;
    D_006EB7A8 = ((S2E824_10r *)func_0020E494(0x1B))->unk0;
    D_006EB7AC = ((S2E824_11r *)func_0020E494(0x1C))->unk0;
    D_006EB7B0 = ((S2E824_12r *)func_0020E494(0x1D))->unk0;
    D_006EB7B4 = ((S2E824_13r *)func_0020E494(30))->unk0;
    D_006EB7B8 = ((S2E824_14r *)func_0020E494(0x1F))->unk0;
    D_006EB7BC = ((S2E824_15r *)func_0020E494(0x20))->unk0;
}

}
