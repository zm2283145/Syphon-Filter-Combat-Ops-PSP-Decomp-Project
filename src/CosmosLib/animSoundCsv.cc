/* CosmosLib/animSoundCsv.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062FC40[];
extern char D_00660E80[];
extern s32 D_00686D74;
extern char D_006A1330[];
extern char D_006A1348[];
extern char D_006C8B70[];
extern char D_007176C8[];
void func_002FA90C(void *, void *);
void func_003290F8(void *, s32);
void func_003292C4(void *, void *);
void func_003EAF08(void *);
void func_004A96E0(void *);

struct S2FA8D0 { void *unk0; };
void func_002FA8D0(S2FA8D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C8B70;
        D_00686D74 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002FABA8(void *self, void *arg1) {
    func_003292C4(self, arg1);
}

void func_002FABEC(void) {
    func_002FA90C(D_007176C8, D_0062FC40);
    func_004A96E0(D_00660E80);
}

struct S5D0204 { PAD(0, 0x44); void *unk44; void *unk48; };
void func_005D0204(S5D0204 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_006A1330;
        self->unk48 = D_006A1348;
        if ((char *)self + 0x48) {
            self->unk48 = D_006C8B70;
            D_00686D74 = 0;
        }
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
