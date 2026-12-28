/* SFGame/wpnFlameThrower.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00626F00[];
extern char D_00626F04[];
extern s32 D_006787C8;
extern char D_007158F8[];
void func_00261EE8(void *);
void func_0040C7B0(s32, void *, void *);
void func_004ABAF8(s32, void *, s32);
void func_004ADEC4(void *, void *, s32);

struct S261020 { PAD(0, 0x4C); s32 unk4C; s32 unk50; };
void func_00261020(S261020 *self) {
    self->unk4C = 0;
    self->unk50 = 0;
    func_00261EE8(self);
}

s32 func_00261040(void) {
    return 1;
}

struct S261048 { PAD(0, 0x10); s32 unk10; };
void func_00261048(S261048 *self, s32 arg1) {
    func_004ABAF8(arg1, D_00626F00, self->unk10);
}

struct S261074_local { char unk0[32]; };
void func_00261074(void) {
    S261074_local local;
    func_004ADEC4(&local, D_00626F04, 0x10);
    for (s32 i = 0; i < 1; i++) {
        func_0040C7B0(D_006787C8, &local, (char *)(0 + (s32)D_007158F8) + i * 4);
    }
}

void func_002610EC(void) {}

s32 func_002610F4(void) {
    return 1;
}

s32 func_002610FC(void) {
    return 0;
}

s32 func_00261104(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_0026110C(s32 arg0) {
    return arg0 + 0xE0;
}

}
