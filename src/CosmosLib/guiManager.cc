/* CosmosLib/guiManager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P672E74 { PAD(0, 0x20); s8 unk20; };

extern char D_00631680[];
extern P672E74 *D_00672E74;
void func_0032E2C8(void *);
void func_0032E2F8(void *, void *, s32, s32);
void func_0032E7C4(void *, s32);
s32 func_0034EEB4(void *, void *, void *);
s32 func_00354278(void *);
void func_0045CC18(void *, s32, void *, ...);
void func_0045D654(void *, void *);
void func_00605DA0(s32);
void func_00605DB8(s32);

s32 func_0034EAE4(s32 arg0, s32 arg1) {
    return func_00354278((void *)(arg1 + 1));
}

struct S34F044_local_4 { char unk0[1]; };
struct S34F044_local_24 { char unk0[1]; };
struct S34F044_local {
    PAD(0, 4);
    S34F044_local_4 unk4;
    PAD(5, 0x24);
    S34F044_local_24 unk24;
    PAD(0x25, 0x140);
};
s32 func_0034F044(void *self, s32 arg1, void *arg2, void *arg3) {
    S34F044_local local;
    D_00672E74->unk20 = 1;
    func_00605DB8(0);
    func_0045D654((char *)self + 0x2C, arg2);
    func_0045CC18(&local.unk4, 0x1F, D_00631680, arg2);
    func_0032E2C8(&local.unk24);
    func_0032E2F8(&local.unk24, &local.unk4, arg1, 0);
    s32 value = func_0034EEB4(self, &local.unk24, arg3);
    func_0032E7C4(&local.unk24, 2);
    D_00672E74->unk20 = 0;
    func_00605DA0(0);
    return value;
}

}
