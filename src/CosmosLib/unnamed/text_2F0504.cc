/* Part of an original object file of CosmosLib that starts at 0x2F0504 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062F670[];
extern char D_0062F674[];
extern void *D_00660E1C;
extern void *D_00660E20;
extern char D_006A0CCC[];
void func_00353828(void *, void *, s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354960(void *);
void func_00354A68(void *);
s32 func_00356334(void *, void *);
void func_003EAF08(void *);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);

struct S2F0504 { void *unk0; };
S2F0504 *func_002F0504(S2F0504 *self) {
    func_003543E0(self);
    self->unk0 = D_006A0CCC;
    return self;
}

struct S2F0538_local { char unk0[32]; };
struct S2F0538 { PAD(0, 0x4C); s32 unk4C; s32 unk50[1]; };
void func_002F0538(S2F0538 *self) {
    S2F0538_local local;
    for (s32 i = 0; i < 2; i++) {
        func_0045CC18(&local, 0x20, D_00660E1C, i + 1);
        self->unk50[i] = func_00356334(self, &local);
    }
    self->unk4C = func_00356334(self, D_00660E20);
    func_00354960(self);
}

struct S2F05D0 { PAD(0, 0x4C); void *unk4C; };
void func_002F05D0(S2F05D0 *self) {
    func_0045CA98((char *)self + 0x58, D_0062F670, 0x10);
    func_00353828(self->unk4C, (char *)self + 0x58, 0);
    func_00354A68(self);
}

char *func_002F07F4(void) {
    return D_0062F674;
}

struct S5CF9E4 { void *unk0; };
void func_005CF9E4(S5CF9E4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0CCC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
