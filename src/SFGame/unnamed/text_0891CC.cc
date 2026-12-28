/* Part of an original object file of SFGame that starts at 0x0891CC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };

extern char D_0060D920[];
extern void *D_00672DE0;
extern char D_0067D7D4[];
extern G6E4EF0 D_006E4EF0;
struct S89320;
void func_00089320(S89320 *self);
void func_003545BC(void *, s32);
void func_00354C1C(void *);
void func_0035ABF0(void *, void *);
void func_003EAF08(void *);
void func_00460EE4(void *, s32, s32);

struct S89320 { PAD(0, 0xD0); s32 unkD0; PAD(0xD4, 0xD8); s32 unkD8[1]; };
void func_00089320(S89320 *self) {
    for (s32 i = 0; i < self->unkD0; i++) {
        if (self->unkD8[i] != -1) {
            func_00460EE4(D_006E4EF0.unk1200, self->unkD8[i], 0);
        }
    }
    self->unkD0 = 0;
    func_0035ABF0(D_00672DE0, (char *)self + 0x4C);
}

void func_00089764(void *self) {
    func_00354C1C(self);
    func_00089320((S89320 *)self);
}

char *func_00089AC8(void) {
    return D_0060D920;
}

struct S5C04E4 { void *unk0; };
void func_005C04E4(S5C04E4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D7D4;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
