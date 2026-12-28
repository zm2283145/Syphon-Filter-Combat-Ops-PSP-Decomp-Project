/* SFGame/blastMgr.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006077E0[];
extern char D_006077EC[];
extern char D_00607884[];
extern s32 D_006519E8;
extern s32 D_00661AF0;
extern char D_006738E0[];
extern char D_00673930[];
extern s32 D_00673980;
extern char D_006A66A8[];
extern char D_006C193C[];
extern s32 D_006EAC20;
extern char D_006EAC24[];
extern s32 D_006EAC28;
extern char D_006EAC2C[];
struct S10164;
void func_00010164(S10164 *self, s32 arg1);
void func_00010284(s32 arg0);
void func_000104EC(void *);
void func_00012130(void *, s32);
void *func_0020E494(s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);

char *func_000100E0(void) {
    return D_006077EC;
}

struct S100EC { PAD(0, 0x28); void *unk28; };
void func_000100EC(S100EC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S10148 { PAD(0, 0x2C); void *unk2C; };
void func_00010148(S10148 *self) {
    func_003F919C(self->unk2C);
}

struct S10164 { PAD(0, 0x20); s32 unk20; };
void func_00010164(S10164 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x2C);
    self->unk20 = 1;
    if (arg1) {
        ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
    }
}

s32 func_000101BC(void) {
    return D_006EAC20;
}

struct S10284_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_00010284(s32 arg0) {
    S10284_local local;
    func_003EB70C(&local, D_006EAC24);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006738E0;
    func_003F96C8(&local);
    func_00010164((S10164 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_000102F4(void) {
    D_006519E8 = func_003F95A4((void *)func_00010284, &D_006EAC20, D_006077E0, 1);
    *(s32 *)D_006EAC24 = (s32)D_006077E0;
}

struct S115E4 { PAD(0, 0x20); s8 unk20; PAD(0x21, 0x44); s32 unk44; };
struct S115E4_arg1 { s32 unk0; };
struct S115E4_0r { s32 unk0; };
void func_000115E4(S115E4 *self, S115E4_arg1 *arg1, u8 arg2) {
    self->unk20 = self->unk20 | 0x20;
    self->unk20 = (self->unk20 & -0x41) | (arg2 & 1) << 6;
    self->unk44 = ((S115E4_0r *)func_0020E494(arg1->unk0))->unk0;
}

struct S11640 { void *unk0; };
void func_00011640(S11640 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C193C;
        D_00673980 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1167C { void *unk0; };
void func_0001167C(S1167C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C193C;
        D_00673980 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_000116B8(void) {
    return D_00607884;
}

s32 func_0001290C(void) {
    return D_006EAC28;
}

struct S12C20_local_30 { char unk0[1]; };
struct S12C20_local {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    S12C20_local_30 unk30;
    PAD(0x31, 0xB0);
};
void func_00012C20(s32 arg0) {
    S12C20_local local;
    func_003EB70C(&local, D_006EAC2C);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00673930;
    func_000104EC(&local.unk30);
    func_003F96C8(&local);
    func_00012130(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5BB2E8 { PAD(0, 0x28); void *unk28; };
void func_005BB2E8(S5BB2E8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
