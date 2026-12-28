/* SFGame/UiLighting.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_00679010;
extern char D_006C77B4[];
void func_0023D294(void *);
void func_0023D2D0(void *, s32);
void func_0023DA94(void *);
void func_0023DDEC(void *);
void *func_0023E324(void *, void *);
void func_0023E474(void *, void *, s32);
void func_003EAF08(void *);
void func_004AE3BC(void *, void *, s32);

struct S23D8EC { s8 unk0; PAD(1, 0xF); s8 unkF; };
void func_0023D8EC(S23D8EC *self, void *arg1, s32 arg2) {
    if (arg1) {
        func_004AE3BC(self, arg1, 0x10);
        self->unkF = 0;
    } else {
        self->unk0 = 0;
    }
    if (arg2) {
        func_0023D2D0(self, arg2);
    } else {
        func_0023D294(self);
    }
}

struct S23DDB0 { void *unk0; };
void func_0023DDB0(S23DDB0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C77B4;
        D_00679010 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0023E4D0(void *self, void *arg1, u8 arg2) {
    func_0023E474(self, func_0023E324(self, arg1), arg2);
}

void func_0023E510(void *self, void *arg1) {
    void *value = func_0023E324(self, arg1);
    if (value) {
        func_0023DDEC(value);
    }
}

void func_0023E540(void *self, void *arg1) {
    void *value = func_0023E324(self, arg1);
    if (value) {
        func_0023DA94(value);
    }
}

struct S23E5F8 { f32 unk0; f32 unk4; };
S23E5F8 *func_0023E5F8(S23E5F8 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0.0f;
    return self;
}

}
