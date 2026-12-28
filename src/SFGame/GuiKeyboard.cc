/* SFGame/GuiKeyboard.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060FE60[];
extern char D_0060FE94[];
extern char D_0060FEC8[];
void func_0009B6DC(void *, s32);
void func_0009C8D0(void *);
void *func_00346A24(void);
void *func_0034BB88(void *, void *);
void func_0034BC64(void *, s32);
void func_0034C8CC(void *, void *);
s32 func_0034CA4C(void *);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00355E04(void *, f32);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);

struct S9BBF0 { PAD(0, 0xCC); s8 unkCC; PAD(0xCD, 0xD0); s32 unkD0; };
void func_0009BBF0(S9BBF0 *self, u8 arg1) {
    func_00354AEC(self, func_00346A24(), 0x10, 0xB, 0);
    s32 value = self->unkD0;
    if (value & 1) {
        func_0009B6DC(self, value & -2);
        if (!arg1) {
            self->unkCC = 0;
        }
    } else {
        func_0009B6DC(self, value | 1);
        if (!arg1) {
            self->unkCC = 1;
        }
    }
}

void func_0009CB48(void *self, f32 f0) {
    func_00355E04(self, f0);
    func_0009C8D0(self);
}

char *func_0009CDD8(void) {
    return D_0060FE94;
}

struct S9CDE4_local_C { char unk0[1]; };
struct S9CDE4_local { PAD(0, 0xC); S9CDE4_local_C unkC; PAD(0xD, 0x18); };
s32 func_0009CDE4(void *self) {
    S9CDE4_local local;
    func_0045D248(&local.unkC, D_0060FE60);
    func_0034C8CC(self, func_0034BB88(&local, &local.unkC));
    func_0034BC64(&local, 2);
    s32 value = func_0034CA4C(self);
    func_0045D2C8(&local.unkC, 2);
    return value;
}

char *func_0009D620(void) {
    return D_0060FEC8;
}

}
