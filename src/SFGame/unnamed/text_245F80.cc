/* Part of an original object file of SFGame that starts at 0x245F80 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006258D0[];
extern char D_006258DC[];
extern void *D_00672DF0;
extern void *D_00672E6C;
extern void *D_00673AAC;
extern void *D_00679014;
extern void *D_00680B2C;
extern char D_0069235C[];
extern char D_00692374[];
extern char D_006C7868[];
s32 func_00051FBC(void *, s32, void *, void *, s32, s32);
void func_00053C58(void *, void *);
s32 func_0017C858(void *, s32, void *, s32, void *, void *);
void func_0017CBD4(void *, s32, s32, void *);
s32 func_0017FC6C(void *);
void func_002261E8(void *, void *, void *);
void func_00226980(void *, void *, void *, s32);
struct S246310_arg1;
void func_00246310(s32 arg0, S246310_arg1 *arg1);
void *func_0033FE08(void *);
void func_003EAF08(void *);
s32 func_004F9E64(void *);

struct S24623C { void *unk0; };
void func_0024623C(S24623C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C7868;
        D_00680B2C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S246278 { void *unk0; void *unk4; PAD(8, 0x30); s32 unk30; s32 unk34; s32 unk38; };
S246278 *func_00246278(S246278 *self) {
    self->unk0 = D_006C7868;
    D_00680B2C = self;
    self->unk0 = D_0069235C;
    self->unk4 = D_00692374;
    self->unk38 = 0;
    self->unk34 = 0;
    self->unk30 = 0;
    return self;
}

struct S2462B8_local { char unk0[68]; };
struct S2462B8 { PAD(0, 0x40); s32 unk40; };
s32 func_002462B8(S2462B8 *self) {
    S2462B8_local local;
    func_00226980(&local, 0, 0, -1);
    func_002261E8(D_00673AAC, &local, (char *)self + 4);
    self->unk40 = 0;
    return 0;
}

struct S246308 { PAD(0, 8); s32 unk8; };
void func_00246308(S246308 *self) {
    self->unk8 = 0;
}

struct S246310_arg1 { s32 unk0; };
void func_00246310(s32 arg0, S246310_arg1 *arg1) {
    if (arg1->unk0 == -1) {
        arg1->unk0 = func_004F9E64(D_00672DF0);
    }
}

struct S2468D4_local { s32 unk0; };
struct S2468D4 { PAD(0, 8); s32 unk8; s32 unkC; };
s32 func_002468D4(S2468D4 *self, void *arg1, void *arg2, void *arg3, s32 arg4) {
    S2468D4_local local;
    local.unk0 = arg4;
    func_00246310((s32)self, (S246310_arg1 *)&local);
    s32 value = local.unk0;
    self->unkC = func_0017FC6C(arg1);
    s32 value2 = func_0017C858(D_00679014, value, arg1, 0, arg2, arg3);
    self->unk8 = value2;
    return value2;
}

struct S246960_local { s32 unk0; s32 unk4; };
s32 func_00246960(s32 arg0, s32 arg1, s32 arg2) {
    S246960_local local;
    local.unk0 = arg2;
    func_00246310(arg0, (S246310_arg1 *)&local);
    func_0017CBD4(D_00679014, local.unk0, arg1, &local.unk4);
    return local.unk4;
}

struct S2469A8 { PAD(0, 0x40); s32 unk40; };
void func_002469A8(S2469A8 *self) {
    void *value = D_00672E6C;
    void *value2 = func_0033FE08(D_006258D0);
    void *value3 = func_0033FE08(D_006258DC);
    self->unk40 = func_00051FBC(value, 1, value2, value3, 0, 0);
}

struct S246A1C { PAD(0, 0x40); void *unk40; };
void func_00246A1C(S246A1C *self) {
    func_00053C58(D_00672E6C, self->unk40);
    self->unk40 = 0;
}

}
