/* Part of an original object file of SFGame that starts at 0x1FC9EC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_00673AC0;
extern char D_0068EF50[];
extern char D_0068EFB0[];
extern char D_006C6D18[];
void func_003EAF08(void *);
void func_004220C4(void *, s32);
void func_004223DC(void *, void *, void *);
void func_0042244C(void *, void *, s32);
void func_0042247C(void *, void *, s32);
void func_004224AC(void *, void *, s32);
void func_004224DC(void *, void *, f32);

struct S1FC9EC { void *unk0; };
void func_001FC9EC(S1FC9EC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C6D18;
        D_00673AC0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_001FCA28(void *self, void *arg1, void *arg2) {
    func_004223DC(self, arg1, arg2);
}

void func_001FCA44(void *self, void *arg1, s32 arg2) {
    func_0042244C(self, arg1, arg2);
}

void func_001FCA60(void *self, void *arg1, u8 arg2) {
    func_0042247C(self, arg1, arg2);
}

void func_001FCA7C(void *self, void *arg1, s32 arg2) {
    func_004224AC(self, arg1, arg2);
}

void func_001FCA98(void *self, void *arg1, f32 f0) {
    func_004224DC(self, arg1, f0);
}

s32 func_001FCB18(void) {
    return 0;
}

struct S5CB6C8 { PAD(0, 8); void *unk8; void *unkC; };
void func_005CB6C8(S5CB6C8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068EF50;
        self->unkC = D_0068EFB0;
        if ((char *)self + 0xC) {
            self->unkC = D_006C6D18;
            D_00673AC0 = 0;
        }
        func_004220C4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
