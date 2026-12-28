/* Part of an original object file of CosmosLib that starts at 0x349898 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00631360[];
extern char D_0063136C[];
extern char D_00631378[];
extern char D_006A3398[];
void *func_00346A24(void);
s32 func_0034D1F0(void *, void *);
void func_003536E0(void *, s32);
void func_00353B94(void *);
s32 func_00354AEC(void *, void *, s32, void *, void *);
void func_00355E04(void *, f32);
void func_003EAF08(void *);

struct S349960_local_0 { PAD(0, 2); u16 unk2; PAD(4, 6); u16 unk6; };
struct S349960_local { S349960_local_0 *unk0; f32 unk4; };
struct S349960 { PAD(0, 0x90); s8 unk90; };
struct S349960_0r { PAD(0, 0x18); s32 unk18; };
void func_00349960(S349960 *self, f32 f0) {
    S349960_local local;
    func_00355E04(self, f0);
    if (self->unk90 & 1) {
        if (((S349960_0r *)func_00346A24())->unk18 == (s32)self) {
            local.unk0 = 0;
            if (func_00354AEC(self, self, 4, 0, &local)) {
                if (func_0034D1F0(local.unk0, D_0063136C) && local.unk0->unk2 == 1) {
                    local.unk4 = 0.0f;
                    func_00354AEC(self, self, 9, &local.unk4, 0);
                    if (local.unk0->unk6 == (s32)local.unk4) {
                        func_00354AEC(self, self, 6, D_00631360, 0);
                    }
                }
            } else {
                func_00354AEC(self, self, 6, D_00631360, 0);
            }
        }
    }
}

struct S349B7C_74 { PAD(0, 0x68); s32 unk68; };
struct S349B7C { PAD(0, 0x74); S349B7C_74 *unk74; };
void func_00349B7C(S349B7C *self) {
    func_00353B94(self);
    if (self->unk74) {
        self->unk74->unk68 = self->unk74->unk68 | 2;
    }
}

char *func_00349D14(void) {
    return D_00631378;
}

struct S5D46C4 { void *unk0; };
void func_005D46C4(S5D46C4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A3398;
        func_003536E0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
