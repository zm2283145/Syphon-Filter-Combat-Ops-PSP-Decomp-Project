/* Part of an original object file of CosmosLib that starts at 0x3490A4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };

extern char D_006312D8[];
extern char D_006A3288[];
extern G6E4EF0 D_006E4EF0;
s32 func_003490A4(void *);
struct S3491EC;
void func_003491EC(S3491EC *self);
struct S349280;
void func_00349280(S349280 *self);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D654(void *, void *);
void func_0045D7A8(void *);
void func_0045DAC8(void *);
void func_00460EE4(void *, s32, s32);

void func_003491C0(void *self) {
    func_00354A68(self);
    func_003490A4(self);
}

struct S3491EC { PAD(0, 0x4C); s32 unk4C; PAD(0x50, 0x58); s32 unk58; };
void func_003491EC(S3491EC *self) {
    if (self->unk4C != -1) {
        if (!equal(self->unk58, 0)) {
            func_00460EE4(D_006E4EF0.unk1200, self->unk4C, 0);
        }
        self->unk4C = -1;
    }
}

void func_00349254(void *self) {
    func_00354C1C(self);
    func_003491EC((S3491EC *)self);
}

struct S349280 { PAD(0, 0x50); s32 unk50; };
void func_00349280(S349280 *self) {
    func_003491EC((S3491EC *)self);
    self->unk50 = 0;
    func_0045D7A8((char *)self + 0x54);
}

void func_003492B0(void *self) {
    func_003549F0(self);
    func_00349280((S349280 *)self);
}

struct S349758 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x50); s32 unk50; };
struct S349758_arg1 { s8 unk0; };
s32 func_00349758(S349758 *self, S349758_arg1 *arg1, s32 arg2) {
    func_00349280((S349280 *)self);
    if (!arg1 || !arg1->unk0) {
        return 1;
    }
    self->unk50 = arg2;
    func_0045D654((char *)self + 0x54, arg1);
    func_0045DAC8((char *)self + 0x54);
    s32 result = 1;
    if (notEqual(self->unkC & 8, 0)) {
        result = func_003490A4(self);
    }
    return result;
}

char *func_003497F8(void) {
    return D_006312D8;
}

struct S5D465C { void *unk0; };
void func_005D465C(S5D465C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A3288;
        func_0045D2C8((char *)self + 0x54, 2);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
