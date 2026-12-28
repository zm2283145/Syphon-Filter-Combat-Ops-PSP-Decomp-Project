/* CosmosLib/DispListPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G6616A0 { s32 unk0; s32 unk4; };

extern char D_00630918[];
extern G6616A0 D_006616A0;
void func_003EAB58(void *, s32);
void func_003EABB4(s32);

void func_0032AA78(void) {
    if (D_006616A0.unk0) {
        func_003EAB58(D_00630918, 0x48);
        func_003EABB4(D_006616A0.unk0);
        D_006616A0.unk0 = 0;
    }
    if (D_006616A0.unk4) {
        func_003EAB58(D_00630918, 0x4D);
        func_003EABB4(D_006616A0.unk4);
        D_006616A0.unk4 = 0;
    }
}

}
