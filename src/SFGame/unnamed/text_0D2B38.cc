/* Part of an original object file of SFGame that starts at 0x0D2B38 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00615DF0[];
extern char D_00615F64[];
extern char D_00615F9C[];
extern char D_00682FEC[];
extern char D_006830FC[];
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354960(void *);
void func_00355E8C(void *, s32, s32, s32, s32);
s32 func_00356334(void *, void *);
void func_003EAF08(void *);
void func_00401CB4(void *);
void func_00401CEC(void *, s32);
void func_004ABAF8(void *, void *, ...);

struct SD2B38 { void *unk0; PAD(4, 0x4C); s32 unk4C; PAD(0x50, 0x68); s8 unk68; };
SD2B38 *func_000D2B38(SD2B38 *self) {
    func_003543E0(self);
    self->unk0 = D_00682FEC;
    func_00401CB4((char *)self + 80);
    func_00401CB4((char *)self + 0x58);
    func_00401CB4((char *)self + 0x60);
    self->unk4C = 0;
    self->unk68 = 0;
    return self;
}

struct SD2B8C { void *unk0; };
void func_000D2B8C(SD2B8C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00682FEC;
        func_00401CEC((char *)self + 0x60, 2);
        func_00401CEC((char *)self + 0x58, 2);
        func_00401CEC((char *)self + 80, 2);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_000D2C0C(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00355E8C(self, arg1, arg2, arg3, arg4);
}

s32 func_000D2C28(void) {
    return 0;
}

void func_000D2C30(s32 arg0) {}

char *func_000D2D1C(void) {
    return D_00615DF0;
}

struct SD3874 { void *unk0; PAD(4, 0x4C); s32 unk4C; };
SD3874 *func_000D3874(SD3874 *self) {
    func_003543E0(self);
    self->unk0 = D_006830FC;
    self->unk4C = 0;
    return self;
}

struct SD3E64_local { char unk0[20]; };
struct SD3E64 { PAD(0, 0x50); s32 unk50[1]; };
void func_000D3E64(SD3E64 *self) {
    SD3E64_local local;
    for (s32 i = 0; i < 4; i++) {
        func_004ABAF8(&local, D_00615F64, i);
        self->unk50[i] = func_00356334(self, &local);
    }
    func_00354960(self);
}

char *func_000D3F00(void) {
    return D_00615F9C;
}

s32 func_000D3FA0(void) {
    return 0;
}

struct SD3FA8 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
SD3FA8 *func_000D3FA8(SD3FA8 *self) {
    self->unk2C = -1;
    self->unk30 = -1;
    return self;
}

struct S5C33E0 { void *unk0; };
void func_005C33E0(S5C33E0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006830FC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
