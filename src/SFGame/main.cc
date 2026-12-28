/* SFGame/main.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006578D4[];
s32 func_00171954(void *);
void func_004B9F24(s32);
void func_00604388(void *);
void func_00605BE8(s32, s32);
s32 func_00605C18(void);
void func_00605C70(s32, s32);

s32 func_00171990(s32 arg0, s32 arg1) {
    if (func_00171954((void *)(arg1 - 1))) {
        return 1;
    }
    return 0;
}

void func_00171C68(void) {
    func_00604388(D_006578D4);
}

void func_005EEFD0(void) {
    func_00605C70(func_00605C18(), 0x4C);
    func_00605BE8(0, 0x4000);
    func_004B9F24(0);
}

}
