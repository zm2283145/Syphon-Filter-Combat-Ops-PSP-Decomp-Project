/* SFGame/StartRespawnNode.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct S215BFC_arg0 { PAD(0, 0x98); s32 unk98[1]; };
s32 func_00215BFC(S215BFC_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 2) {
        return arg0->unk98[arg1];
    }
    return -2;
}

void func_00215C24(void) {}

struct S215C60_arg0_98 { s32 unk0[1]; };
struct S215C60_arg0 { PAD(0, 0x98); S215C60_arg0_98 unk98; };
s32 func_00215C60(S215C60_arg0 *arg0, s32 arg1) {
    S215C60_arg0_98 *value = &arg0->unk98;
    if (value->unk0[arg1] != -2) {
        return 1;
    }
    return 0;
}

}
