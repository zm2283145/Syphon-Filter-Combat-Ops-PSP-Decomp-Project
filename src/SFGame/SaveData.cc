/* SFGame/SaveData.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00621DCC[];
void func_003EAB58(void *, s32);
void func_003EABB4(s32);

struct S1FDE90_arg1 { s32 unk0; };
void func_001FDE90(s32 arg0, S1FDE90_arg1 *arg1) {
    if (arg1->unk0) {
        func_003EAB58(D_00621DCC, 0x3E3);
        func_003EABB4(arg1->unk0);
        arg1->unk0 = 0;
    }
}

}
