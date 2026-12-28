/* CosmosLib/pspmovie_main.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00638190[];
extern s32 D_0066C3C8;
extern s32 D_006D40E4;
extern s32 D_006D40E8;
extern s32 D_006D40EC;
extern s32 D_006D40F0;
extern s32 D_006D40F4;
extern s32 D_006D40F8;
extern s32 D_006D40FC;
extern s32 D_006D41A8;
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_00605998(s32);

void func_00423740(s32 arg0) {
    if (arg0) {
        s32 value = D_0066C3C8;
        if (value) {
            ((void (*)(s32))value)(arg0);
        } else {
            func_003EAB58(D_00638190, 0x77);
            func_003EABB4(arg0);
        }
    }
}

s32 func_00423828(void) {
    func_00605998(0x303);
    return 0;
}

void func_00424168(void) {
    D_006D40F8 = 0;
    D_006D40F4 = 1;
    D_006D40E8 = 0;
    D_006D40EC = 0;
    D_006D41A8 = 0;
    D_006D40FC = 1;
    D_006D40E4 = 0;
    D_006D40F0 = 1;
}

}
