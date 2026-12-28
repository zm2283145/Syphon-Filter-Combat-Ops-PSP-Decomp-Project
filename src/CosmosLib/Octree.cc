/* CosmosLib/Octree.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_006A6D44[];
void func_003EAF08(void *);
s32 func_00406BF8(void *, void *, void *, s32, s32, s32, s32);
void func_00406F48(void *);

struct S407088 { PAD(0, 0x3C); void *unk3C; };
void func_00407088(S407088 *self, s32 arg1) {
    if (self) {
        self->unk3C = D_006A6D44;
        func_00406F48(self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4072AC_data { PAD(0, 0x3C); };
struct S4072AC : Virtuals<S4072AC_data, 3> { virtual s32 v4(s32); };
struct S4072AC_arg1 { s16 unk0; s8 unk2; };
s32 func_004072AC(S4072AC *self, S4072AC_arg1 *arg1, u8 arg2) {
    arg1->unk0 = self->v4(arg2);
    arg1->unk2 = 0;
    return 1;
}

struct S40751C_arg1 { PAD(0, 2); u8 unk2; };
bool func_0040751C(s32 arg0, S40751C_arg1 *arg1) {
    return !notEqual(arg1->unk2, 0);
}

struct S407530 { PAD(0, 0x34); s32 unk34; u16 unk38; };
s32 func_00407530(S407530 *self, s32 arg1, u8 arg2, s32 arg3, u8 arg4) {
    s32 value = 0;
    if (self->unk38) {
        value = self->unk34;
    }
    s32 value2 = func_00406BF8((void *)value, self, self, arg2, arg1, arg3, arg4);
    s32 result = 0;
    if (value2 != -1) {
        result = value2;
    }
    return result;
}

}
