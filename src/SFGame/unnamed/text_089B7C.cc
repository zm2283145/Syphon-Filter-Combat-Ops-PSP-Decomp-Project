/* Part of an original object file of SFGame that starts at 0x089B7C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060DB68[];
extern char D_0060DBA4[];
void func_000C3A38(s32, s32);
void func_00354C1C(void *);

struct S8AA2C { s32 unk0; };
S8AA2C *func_0008AA2C(S8AA2C *self) {
    self->unk0 = -1;
    return self;
}

struct S8AA3C { s32 unk0; };
struct S8AA3C_arg1 { s32 unk0; };
S8AA3C *func_0008AA3C(S8AA3C *self, S8AA3C_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

void func_0008B214(void *self) {
    func_00354C1C(self);
    func_000C3A38(1, 1);
}

char *func_0008B704(void) {
    return D_0060DB68;
}

char *func_0008B784(void) {
    return D_0060DBA4;
}

}
