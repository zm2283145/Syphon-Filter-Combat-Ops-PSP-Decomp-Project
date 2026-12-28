/* CosmosLib/GuiMisModIGGameType.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062B530[];
extern char D_0062B594[];
extern char D_0069EEE4[];
void func_002CE9F0(void *, s32, s32, void *, void *, s32, s32, s32);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_004AB258(s32, s32, s32, void *, s32, s32);
void func_005CEE3C(void *arg0, s32 arg1);

struct S2CE990 { PAD(0, 0x64); s32 unk64; };
void func_002CE990(S2CE990 *self) {
    func_003549F0(self);
    if (self->unk64) {
        func_003EAB58(D_0062B530, 0x72);
        func_004AB258(self->unk64, -1, 0x1C, (void *)func_005CEE3C, 1, 0);
        self->unk64 = 0;
    }
}

void func_002CEF08(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_002CE9F0(arg3, arg0, arg1, arg2, arg2, arg5, arg6, arg7);
}

char *func_002CFFA4(void) {
    return D_0062B594;
}

s32 func_002CFFB0(s32 arg0) {
    func_0045D500((void *)(arg0 + 8));
    return arg0;
}

void func_005CEE3C(void *arg0, s32 arg1) {
    if (arg0) {
        func_0045D2C8((char *)arg0 + 8, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S5CEE8C { void *unk0; };
void func_005CEE8C(S5CEE8C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069EEE4;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
