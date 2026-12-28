/* CosmosLib/fluidSurfaceRenderer.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s8 D_006617B8;
void func_00334984(void *, s32, s32);
void func_003EB180(void *, s32);
s32 func_003EB3C0(s32);
s32 func_003EB414(s32);

struct S335698 { u8 unk0; };
u8 func_00335698(S335698 *self) {
    return self->unk0;
}

struct S3356A0 { PAD(0, 3); u8 unk3; s32 unk4; };
s32 func_003356A0(S3356A0 *self, void *arg1, s32 arg2) {
    func_003EB180(arg1, self->unk4);
    func_003EB180(arg1, self->unk3 & 0xFF);
    return 1;
}

void func_003356EC(void *self, s32 arg1) {
    s32 value = func_003EB3C0(arg1);
    func_00334984(self, value, func_003EB414(arg1));
}

struct S33573C { PAD(0, 0x14); s32 unk14; };
void func_0033573C(S33573C *self, s32 arg1) {
    self->unk14 = arg1;
}

void func_00335744(u8 arg0) {
    D_006617B8 = arg0;
}

void func_00335754(s32 arg0) {}

void func_00335B84(void) {}

}
