/* SFGame/humanMines.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0061B610[];
extern char D_0061B630[];
void func_00041810(void *);
void func_000418EC(void *, s32);
void func_00041B64(void *, void *);
void func_00041C20(void *, s32);
s32 func_0032AE8C(void);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

struct S15B1D8 { PAD(0, 0xC); void *unkC; void *unk10; void *unk14; };
void func_0015B1D8(S15B1D8 *self, s32 arg1) {
    if (self) {
        func_003EAB58(D_0061B630, 0x2F);
        func_000418EC(self->unkC, 3);
        func_003EAB58(D_0061B630, 0x30);
        func_000418EC(self->unk10, 3);
        func_003EAB58(D_0061B630, 0x31);
        func_000418EC(self->unk14, 3);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S15B274 { PAD(0, 0xC); void *unkC; void *unk10; void *unk14; };
void func_0015B274(S15B274 *self) {
    func_00041810(self->unkC);
    func_00041810(self->unk10);
    func_00041810(self->unk14);
}

struct S15BBAC { PAD(0, 0xC); void *unkC; };
void func_0015BBAC(S15BBAC *self, void *arg1) {
    if (!func_0032AE8C()) {
        func_00041B64(self->unkC, arg1);
    }
}

struct S15BBF0 { PAD(0, 0xC); void *unkC; };
void func_0015BBF0(S15BBF0 *self, s32 arg1) {
    if (!func_0032AE8C()) {
        func_00041C20(self->unkC, arg1);
    }
}

s32 func_0015CBBC(void) {
    return 1;
}

void func_0015CBC4(void) {}

s32 func_0015CBCC(void) {
    return 0;
}

s32 func_0015CBD4(void) {
    return 0;
}

struct S15CBDC { PAD(0, 0x2C); s8 unk2C; };
void func_0015CBDC(S15CBDC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S15CBEC { PAD(0, 0x2C); s8 unk2C; };
void func_0015CBEC(S15CBEC *self) {
    self->unk2C = self->unk2C & -2;
}

struct S15CC00 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0015CC00(S15CC00 *self) {
    return self->unk2C & 1;
}

s32 func_0015CC0C(void) {
    return 0;
}

s32 func_0015CC14(void) {
    return 0;
}

s32 func_0015CC1C(void) {
    return 0;
}

s32 func_0015CC24(void) {
    return 0;
}

void func_0015CC2C(void) {}

struct S15CC34 { PAD(0, 0x2D); s8 unk2D; };
void func_0015CC34(S15CC34 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_0015CC90(void) {
    return 0;
}

s32 func_0015CC98(void) {
    return -1;
}

s32 func_0015CCA0(void) {
    return 0;
}

char *func_005EEFC4(s32 arg0) {
    return D_0061B610;
}

}
