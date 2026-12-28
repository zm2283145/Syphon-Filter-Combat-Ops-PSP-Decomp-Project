/* SFGame/turretData.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006251D0[];
extern char D_006251DC[];
extern char D_006251E8[];
extern char D_006251F4[];
extern char D_00625204[];
extern char D_00625218[];
extern char D_00625228[];
extern char D_00625230[];
extern char D_0062523C[];
extern char D_00625248[];
extern char D_00625254[];
extern char D_00625264[];
extern char D_00625274[];
extern char D_0062528C[];
extern char D_006252A0[];
extern char D_006252B4[];
extern char D_006252C8[];
extern char D_006252D8[];
extern char D_006252E8[];
extern char D_006252F8[];
extern char D_00625308[];
extern char D_00625318[];
extern char D_00625328[];
extern char D_00625334[];
extern char D_00625340[];
extern char D_00625350[];
extern char D_00692244[];
void func_00328F94(void *, void *, s32, s32, s32);
void func_003290F8(void *, s32);
s32 func_00329270(void *, s32, s32, s32);
void func_003294C0(void *, s32, void *);
void func_0032951C(void *, s32, void *, f32);
void func_003EAF08(void *);

struct S23CA64 { PAD(0, 0x44); void *unk44; };
S23CA64 *func_0023CA64(S23CA64 *self, void *arg1) {
    func_00328F94(self, arg1, 0x1A, 0, 1);
    self->unk44 = D_00692244;
    func_003294C0(self, 0, D_006251D0);
    func_0032951C(self, 1, D_006251DC, 149.0f);
    func_0032951C(self, 2, D_006251E8, 1.0f);
    func_0032951C(self, 3, D_006251F4, 0.008f);
    func_0032951C(self, 4, D_00625204, 0.095f);
    func_0032951C(self, 5, D_00625218, 0.5f);
    func_0032951C(self, 6, D_00625228, 0.0f);
    func_0032951C(self, 7, D_00625230, 1500.0f);
    func_0032951C(self, 8, D_0062523C, 0.1f);
    func_0032951C(self, 9, D_00625248, 0.12f);
    func_0032951C(self, 10, D_00625254, 0.07f);
    func_0032951C(self, 0xB, D_00625264, 0.0f);
    func_0032951C(self, 0xC, D_00625274, 0.75f);
    func_0032951C(self, 0xD, D_0062528C, 0.0f);
    func_0032951C(self, 0xE, D_006252A0, 0.5f);
    func_0032951C(self, 0xF, D_006252B4, 0.5f);
    func_0032951C(self, 0x10, D_006252C8, 0.0f);
    func_0032951C(self, 0x11, D_006252D8, 0.7f);
    func_0032951C(self, 0x12, D_006252E8, 20.0f);
    func_0032951C(self, 0x13, D_006252F8, 10.0f);
    func_0032951C(self, 20, D_00625308, 1.0f);
    func_0032951C(self, 0x15, D_00625318, 5.0f);
    func_0032951C(self, 0x16, D_00625328, 5.0f);
    func_0032951C(self, 0x17, D_00625334, 1.0f);
    func_0032951C(self, 0x18, D_00625340, 3.0f);
    func_0032951C(self, 0x19, D_00625350, 0.1f);
    return self;
}

s32 func_0023CD9C(void *self, s32 arg1, s32 arg2, s32 arg3) {
    return func_00329270(self, arg1, arg2, arg3);
}

struct S5CD2F8 { PAD(0, 0x44); void *unk44; };
void func_005CD2F8(S5CD2F8 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_00692244;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
