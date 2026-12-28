/* SFGame/Loader.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern void *D_00673498;
void func_001A22D8(void *);
void func_002101EC(void);
void func_00241CB8(void *);

void func_00168930(s32 arg0) {}

struct S16C07C_arg1_0 { s32 unk0[1]; };
struct S16C07C_arg1 { S16C07C_arg1_0 *unk0; PAD(4, 6); u16 unk6; };
void func_0016C07C(s32 arg0, S16C07C_arg1 *arg1) {
    for (s32 i = 0; i < arg1->unk6; i++) {
        func_001A22D8((void *)arg1->unk0->unk0[i]);
    }
}

void func_0016C768(s32 arg0) {
    func_002101EC();
    func_00241CB8(D_00673498);
}

}
