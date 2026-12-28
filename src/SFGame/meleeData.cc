/* SFGame/meleeData.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0061CE60[];
extern char D_0061CE70[];
extern char D_0061CE80[];
extern char D_0061CE8C[];
extern char D_0061CE98[];
extern char D_0061CEA8[];
extern char D_0061CEB4[];
extern char D_0061CEC0[];
extern char D_0061CECC[];
extern char D_0061CEDC[];
extern char D_0061CEE8[];
extern char D_0061CEF4[];
extern char D_0061CEFC[];
extern char D_0061CF04[];
extern char D_0061CF0C[];
extern char D_0061CF18[];
extern char D_00688A2C[];
void func_00328F94(void *, void *, s32, s32, s32);
void func_003290F8(void *, s32);
s32 func_003292C4(void *, void *);
void func_003294C0(void *, s32, void *);
void func_0032951C(void *, s32, void *, f32);
void func_00329550(void *, s32, void *, void *);
void func_003EAF08(void *);

struct S172284 { PAD(0, 0x44); void *unk44; };
S172284 *func_00172284(S172284 *self, void *arg1) {
    func_00328F94(self, arg1, 0xF, 0, 1);
    self->unk44 = D_00688A2C;
    func_003294C0(self, 0, D_0061CE60);
    func_003294C0(self, 1, D_0061CE70);
    func_003294C0(self, 2, D_0061CE80);
    func_00329550(self, 3, D_0061CE8C, D_0061CE98);
    func_0032951C(self, 4, D_0061CEA8, 0.7f);
    func_0032951C(self, 5, D_0061CEB4, 7.0f);
    func_0032951C(self, 6, D_0061CEC0, 50.0f);
    func_0032951C(self, 7, D_0061CECC, 0.9f);
    func_0032951C(self, 8, D_0061CEDC, 26.0f);
    func_0032951C(self, 9, D_0061CEE8, 0.0f);
    func_0032951C(self, 10, D_0061CEF4, 0.0f);
    func_0032951C(self, 0xB, D_0061CEFC, 0.0f);
    func_0032951C(self, 0xC, D_0061CF04, 0.0f);
    func_0032951C(self, 0xD, D_0061CF0C, 0.0f);
    func_0032951C(self, 0xE, D_0061CF18, 0.0f);
    return self;
}

s32 func_001726B8(void *self, void *arg1) {
    return func_003292C4(self, arg1);
}

struct S5C60B0 { PAD(0, 0x44); void *unk44; };
void func_005C60B0(S5C60B0 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_00688A2C;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
