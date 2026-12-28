/* CosmosLib/libinit_psp.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00634F3C[];
void func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);

struct S3DBA6C_arg2 { s32 unk0; };
void func_003DBA6C(s32 arg0, s32 arg1, S3DBA6C_arg2 *arg2) {
    if (arg2) {
        arg2->unk0 = arg0;
    }
    func_003EAB24(arg0, 0, D_00634F3C, 0x1F);
}

void func_003DBA9C(s32 arg0) {
    func_003EAB58(D_00634F3C, 0x23);
    func_003EABB4(arg0);
}

}
