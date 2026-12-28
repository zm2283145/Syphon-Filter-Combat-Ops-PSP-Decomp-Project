/* SFGame/WpnDTU.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00626E3C[];
extern char D_00692C60[];
extern char D_0069318C[];
void func_00259558(void *, s32);
s32 func_0025C50C(void *, s32, s32);
void func_0025CB20(void *, void *);
struct S25FF04;
void func_0025FF04(S25FF04 *self);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_004AE3BC(void *, void *, s32);

struct S25FDE4_10_data { PAD(0, 0x10); };
struct S25FDE4_10 : Virtuals<S25FDE4_10_data, 0> { virtual void v1(s32); };
struct S25FDE4 { PAD(0, 0xC); void *unkC; S25FDE4_10 *unk10; };
void func_0025FDE4(S25FDE4 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0069318C;
        func_003EAB58(D_00626E3C, 0x4BB);
        if (self->unk10) {
            self->unk10->v1(3);
        }
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S25FE78 { PAD(0, 8); u8 unk8; PAD(9, 0x10); void *unk10; u8 unk14; };
struct S25FE78_arg1 { u8 unk0; PAD(1, 4); s32 unk4; };
u8 func_0025FE78(S25FE78 *self, S25FE78_arg1 *arg1) {
    if (!self->unk8) {
        self->unk14 = func_0025C50C(self->unk10, arg1->unk4, arg1->unk0);
        return self->unk14;
    }
    return 0;
}

struct S25FEC4_10_data { PAD(0, 0x10); };
struct S25FEC4_10 : Virtuals<S25FEC4_10_data, 2> { virtual void v3(); };
struct S25FEC4 { PAD(0, 0x10); S25FEC4_10 *unk10; s8 unk14; };
void func_0025FEC4(S25FEC4 *self) {
    self->unk10->v3();
    self->unk14 = 0;
}

struct S25FF04_10_data { PAD(0, 0x10); };
struct S25FF04_10 : Virtuals<S25FF04_10_data, 2> { virtual void v3(); };
struct S25FF04 { PAD(0, 0x10); S25FF04_10 *unk10; s8 unk14; };
void func_0025FF04(S25FF04 *self) {
    self->unk10->v3();
    self->unk14 = 0;
}

void func_0025FF44(void *self, u8 arg1) {
    func_00259558(self, arg1);
    func_0025FF04((S25FF04 *)self);
}

struct S25FF74 { PAD(0, 0x14); u8 unk14; };
bool func_0025FF74(S25FF74 *self) {
    return !self->unk14;
}

struct S25FF80_10_data { PAD(0, 0x10); };
struct S25FF80_10 : Virtuals<S25FF80_10_data, 4> { virtual void v5(); };
struct S25FF80 { PAD(0, 0x10); S25FF80_10 *unk10; };
void func_0025FF80(S25FF80 *self) {
    self->unk10->v5();
}

s32 func_0025FFB0(void) {
    return 1;
}

s32 func_0025FFB8(void) {
    return 0;
}

s32 func_0025FFC0(void) {
    return 0;
}

s32 func_0025FFC8(void) {
    return 0;
}

struct S25FFD0 { PAD(0, 0x10); void *unk10; };
void func_0025FFD0(S25FFD0 *self, void *arg1) {
    func_0025CB20(self->unk10, arg1);
}

struct S260018 { PAD(0, 0x1C); s8 unk1C; };
void func_00260018(S260018 *self, void *arg1) {
    self->unk1C = 1;
    func_004AE3BC((char *)self + 0x1D, arg1, 0x10);
}

}
