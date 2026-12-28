/* CosmosLib/GuiMisModIGInteractList.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R24D0B0 { PAD(0, 0x184); s32 unk184; };
struct P6738D4_130 { void *unk0; };
struct P6738D4 { PAD(0, 0x130); P6738D4_130 *unk130; };

extern char D_0062B94C[];
extern void *D_00673190;
extern P6738D4 *D_006738D4;
extern char D_0069EB84[];
extern char D_0069EFF4[];
R24D0B0 *func_0024D0B0(void *, s32);
void func_002A779C(void *, s32);
void *func_002A7C70(void);
void func_002CA98C(void *, s32);
struct S2D0E84;
void func_002D0E84(S2D0E84 *self, u8 arg1);
void func_002D0F3C(void *, s32, s32);
void func_002D1F54(void *, s32, s32, void *, s32, s32, s32, s32);
void func_003545BC(void *, s32);
void func_003EAF08(void *);
s32 func_004A9C3C(void *, void *, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005CEEE8(void);

struct S2D0E84_54 : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct S2D0E84_58 : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct S2D0E84 { PAD(0, 0x54); S2D0E84_54 *unk54; S2D0E84_58 *unk58; };
void func_002D0E84(S2D0E84 *self, u8 arg1) {
    P6738D4_130 *value2 = D_006738D4->unk130;
    s32 value = 0;
    if (value2) {
        value = func_004A9C3C(value2, value2->unk0, D_0069EB84);
    }
    if (value) {
        func_002CA98C((void *)value, arg1);
    }
    if (!arg1) {
        self->unk54->v31(0, 0);
        self->unk58->v31(0, 0);
    }
}

void func_002D15F4(s32 self) {
    func_002D0E84((S2D0E84 *)self, 0);
}

struct S2D19E8_88_C { s32 unk0; PAD(4, 0x14); };
struct S2D19E8_88 { PAD(0, 0xC); S2D19E8_88_C unkC[1]; };
struct S2D19E8 { PAD(0, 0x88); S2D19E8_88 *unk88; };
void func_002D19E8(S2D19E8 *self, s32 arg1) {
    func_002D0F3C(self, 0, 6);
    s32 value = func_0024D0B0(D_00673190, self->unk88->unkC[arg1].unk0)->unk184;
    void *value2 = func_002A7C70();
    if (value2) {
        func_002A779C(value2, value);
    }
    func_002D0E84((S2D0E84 *)self, 0);
}

void func_002D2494(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_002D1F54(arg3, arg0, arg1, arg2, 0, arg5, arg6, arg7);
}

void func_002D24C4(s32 arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_002D1F54(arg3, arg0, arg1, arg2, 1, arg5, arg6, arg7);
}

char *func_002D24F4(void) {
    return D_0062B94C;
}

struct S2D2500 { s32 unk0; s16 unk4; s16 unk6; };
S2D2500 *func_002D2500(S2D2500 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    return self;
}

struct S5CEFB4 { void *unk0; };
void func_005CEFB4(S5CEFB4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069EFF4;
        func_004AB258((char *)self + 0x80, 3, 8, (void *)func_005CEEE8, 0, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
