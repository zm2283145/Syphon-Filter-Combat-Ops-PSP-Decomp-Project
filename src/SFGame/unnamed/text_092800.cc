/* Part of an original object file of SFGame that starts at 0x092800 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0060E70C[];
extern char D_0060E744[];
extern char D_0067DD24[];
void func_00064034(void *);
void func_0007B44C(void *);
void func_0007B83C(void *, s32);
void func_00092F1C(void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00355E04(void *, f32);
void func_003EAF08(void *);

struct S92FC8 { void *unk0; PAD(4, 0x7C); s32 unk7C; PAD(0x80, 0x610); s8 unk610; };
S92FC8 *func_00092FC8(S92FC8 *self) {
    func_003543E0(self);
    self->unk0 = D_0067DD24;
    func_00064034((char *)self + 0x80);
    func_0007B44C((char *)self + 0xD0);
    func_0007B44C((char *)self + 880);
    self->unk7C = 0;
    self->unk610 = 0;
    return self;
}

void func_00093098(void *self, f32 f0) {
    func_00355E04(self, f0);
    func_00092F1C(self);
}

char *func_000930C4(void) {
    return D_0060E70C;
}

void func_0009312C(void) {}

char *func_00093134(void) {
    return D_0060E744;
}

struct S5C0A24 { void *unk0; };
void func_005C0A24(S5C0A24 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DD24;
        func_0007B83C((char *)self + 880, 2);
        func_0007B83C((char *)self + 0xD0, 2);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C0A98 { void *unk0; };
void func_005C0A98(S5C0A98 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DD24;
        func_0007B83C((char *)self + 880, 2);
        func_0007B83C((char *)self + 0xD0, 2);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
