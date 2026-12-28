/* SFGame/RemotePropertyTagModule.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00621B38[];
s32 func_005739F8(void *, s32, s32, s32, void *);
void *func_00574DAC(void);
void *func_00575028(void *);

s32 func_001FCBBC(s32 arg0) {
    void *value = func_00574DAC();
    void *value2 = func_00575028(value);
    return func_005739F8(value2, arg0, 0, 90, D_00621B38);
}

}
