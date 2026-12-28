/* SFGame/GuiAdHocGameList.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060D1A0[];
extern char D_0060D4E4[];
extern char D_0067D37C[];
extern char D_0067D474[];
void func_003543E0(void *);
void func_003D5468(f32);
void func_00401CB4(void *);

struct S854B8 {
    void *unk0;
    PAD(4, 0x50);
    void *unk50;
    PAD(0x54, 0xB0);
    s32 unkB0;
    s16 unkB4;
    s16 unkB6;
    PAD(0xB8, 0xE4);
    s8 unkE4;
    PAD(0xE5, 0x105);
    s8 unk105;
};
S854B8 *func_000854B8(S854B8 *self) {
    func_003543E0(self);
    func_00401CB4((char *)self + 0x4C);
    self->unk0 = D_0067D37C;
    self->unk50 = D_0067D474;
    self->unkB4 = 0;
    self->unkB6 = 0;
    self->unkB0 = 0;
    func_00401CB4((char *)self + 0xF4);
    self->unk105 = 0;
    self->unkE4 = 0;
    return self;
}

struct S86C14 { PAD(0, 0x98); s32 unk98[1]; };
void func_00086C14(S86C14 *self, f32 f0) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk98[i]) {
            func_003D5468(f0);
        }
    }
}

char *func_00086C70(void) {
    return D_0060D1A0;
}

s32 func_0008816C(void) {
    return 0;
}

char *func_0008893C(void) {
    return D_0060D4E4;
}

s32 func_000889FC(void) {
    return 0;
}

}
