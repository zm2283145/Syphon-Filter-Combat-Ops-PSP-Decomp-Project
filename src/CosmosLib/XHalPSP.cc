/* CosmosLib/XHalPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_0032AD50(s32);
void func_006061F0(s32);
void func_00606210(s32, void *);

struct S46AC90_local { char unk0[16]; };
struct S46AC90 { PAD(0, 0xF8); s32 unkF8; };
void func_0046AC90(S46AC90 *self) {
    S46AC90_local local;
    func_00606210(1, &local);
    func_006061F0(self->unkF8);
    func_0032AD50(-1);
}

}
