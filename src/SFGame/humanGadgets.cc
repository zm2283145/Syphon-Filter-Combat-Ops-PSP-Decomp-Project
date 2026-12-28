/* SFGame/humanGadgets.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct R24D490 { PAD(0, 0x28); u8 unk28; };

extern char D_005EEC44[];
extern char D_005EEC5C[];
extern char D_005EEC74[];
extern char D_005EEC8C[];
extern char D_005EECA4[];
extern char D_005EECBC[];
extern char D_005EECD4[];
extern char D_005EECEC[];
extern char D_005EED08[];
extern char D_005EED24[];
extern char D_005EED3C[];
extern char D_0061B0FC[];
extern f32 D_00657104;
extern void *D_00673190;
void func_00141840(void *, f32);
R24D490 *func_0024D490(void *, s32);

struct S141B28_0 { PAD(0, 0x890); s32 unk890; };
struct S141B28 { S141B28_0 *unk0; };
void func_00141B28(S141B28 *self, u8 arg1) {
    f32 value;
    if (arg1) {
        value = D_00657104 * 0.5f;
    } else {
        value = D_00657104;
    }
    f32 value2;
    if (!func_0024D490(D_00673190, self->unk0->unk890)->unk28) {
        value2 = value;
    } else {
        value2 = 0.0f;
    }
    func_00141840(self, value2);
}

void func_00142FE8(s32 arg0) {}

char *func_005EED5C(s32 arg0) {
    return D_005EEC44;
}

char *func_005EED68(s32 arg0) {
    return D_005EEC5C;
}

char *func_005EED74(s32 arg0) {
    return D_005EEC74;
}

char *func_005EED80(s32 arg0) {
    return D_005EEC8C;
}

char *func_005EED8C(s32 arg0) {
    return D_005EECA4;
}

char *func_005EED98(s32 arg0) {
    return D_005EECBC;
}

char *func_005EEDA4(s32 arg0) {
    return D_005EECD4;
}

char *func_005EEDB0(s32 arg0) {
    return D_005EECEC;
}

char *func_005EEDBC(s32 arg0) {
    return D_005EED08;
}

char *func_005EEDC8(s32 arg0) {
    return D_005EED24;
}

char *func_005EEDD4(s32 arg0) {
    return D_005EED3C;
}

char *func_005EEDE0(s32 arg0) {
    return D_0061B0FC;
}

}
