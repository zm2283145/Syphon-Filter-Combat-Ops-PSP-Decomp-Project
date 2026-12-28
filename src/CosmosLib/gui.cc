/* CosmosLib/gui.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P661BF8 : Virtuals<void, 0> { virtual void v1(s32); };

extern char D_006311A8[];
extern char D_0063124C[];
extern P661BF8 *D_00661BF8;
extern void *D_00661BFC;
extern u8 D_00661C00;
extern char D_00661C40[];
extern s32 D_00661D64;
void func_00347650(void *, void *, s32);
void func_0034E8B4(void *, s32);
void func_00350974(void *, s32, s32, s32, s32);
void func_00354C1C(void *);
void func_00354CFC(void *, s32, s32, s32);
void func_00354D88(void *);
void func_00354DAC(void *);
void func_003EAB58(void *, s32);

u8 func_00346960(void) {
    return D_00661C00;
}

void func_0034696C(void) {
    if (D_00661C00) {
        func_003EAB58(D_006311A8, 0x2E);
        P661BF8 *value = D_00661BF8;
        if (value) {
            value->v1(3);
        }
        D_00661BF8 = 0;
        func_003EAB58(D_006311A8, 0x31);
        func_0034E8B4(D_00661BFC, 3);
        D_00661BFC = 0;
    }
    if (D_00661D64) {
        D_00661D64 = 0;
    }
    *(s8 *)&D_00661C00 = 0;
}

void *func_00346A30(void) {
    return D_00661BFC;
}

struct S346B40 {
    PAD(0, 0x50);
    s32 unk50;
    PAD(0x54, 0x58);
    s32 unk58;
    PAD(0x5C, 0x90);
    void *unk90;
};
void func_00346B40(S346B40 *self) {
    if (self->unk90) {
        func_00350974(self->unk90, 0, self->unk58, 0, self->unk50 - 1);
    }
}

struct S346DA4_64 { s32 unk0[1]; };
struct S346DA4 { PAD(0, 0x4C); s32 unk4C; PAD(0x50, 0x64); S346DA4_64 *unk64; };
s32 func_00346DA4(S346DA4 *self, s32 arg1) {
    if ((u32)arg1 < (u32)self->unk4C) {
        return self->unk64->unk0[arg1];
    }
    return 0;
}

struct S347174_arg1 { s32 unk0; };
struct S347174 { PAD(0, 0x4C); s32 unk4C; s32 unk50; };
struct S347174_arg2 { s32 unk0; };
void func_00347174(S347174 *self, S347174_arg1 *arg1, S347174_arg2 *arg2) {
    arg1->unk0 = self->unk4C;
    arg2->unk0 = self->unk50;
}

struct S347308_arg1 { s32 unk0; };
struct S347308 { PAD(0, 0x54); s32 unk54; s32 unk58; };
struct S347308_arg2 { s32 unk0; };
void func_00347308(S347308 *self, S347308_arg1 *arg1, S347308_arg2 *arg2) {
    arg1->unk0 = self->unk54;
    arg2->unk0 = self->unk58;
}

struct S34734C_arg1 { s32 unk0; };
struct S34734C { PAD(0, 0x74); s32 unk74; s32 unk78; };
struct S34734C_arg2 { s32 unk0; };
void func_0034734C(S34734C *self, S34734C_arg1 *arg1, S34734C_arg2 *arg2) {
    arg1->unk0 = self->unk74;
    arg2->unk0 = self->unk78;
}

struct S347360 { PAD(0, 0x7C); s32 unk7C; s32 unk80; };
void func_00347360(S347360 *self, s32 arg1, s32 arg2) {
    self->unk7C = arg1;
    self->unk80 = arg2;
}

struct S34736C_arg1 { s32 unk0; };
struct S34736C { PAD(0, 0x7C); s32 unk7C; s32 unk80; };
struct S34736C_arg2 { s32 unk0; };
void func_0034736C(S34736C *self, S34736C_arg1 *arg1, S34736C_arg2 *arg2) {
    arg1->unk0 = self->unk7C;
    arg2->unk0 = self->unk80;
}

struct S347380_6C { s32 unk0[1]; };
struct S347380 { PAD(0, 0x6C); S347380_6C *unk6C; PAD(0x70, 0x72); u16 unk72; };
void func_00347380(S347380 *self, s32 arg1, s32 arg2) {
    if ((u32)arg1 < (u32)self->unk72) {
        self->unk6C->unk0[arg1] = arg2;
    }
}

struct S3473A8_6C { s32 unk0[1]; };
struct S3473A8 { PAD(0, 0x6C); S3473A8_6C *unk6C; PAD(0x70, 0x72); u16 unk72; };
s32 func_003473A8(S3473A8 *self, s32 arg1) {
    if ((u32)arg1 >= (u32)self->unk72) {
        return -1;
    }
    return self->unk6C->unk0[arg1];
}

struct S34757C_table : Virtuals<void, 35> { virtual void v36(s32, s32); };
struct S34757C : S34757C_table { PAD(4, 0x54); s32 unk54; s32 unk58; };
void func_0034757C(S34757C *self) {
    func_00354C1C(self);
    self->v36(self->unk54, self->unk58);
}

struct S3475C0_table : Virtuals<void, 34> { virtual void v35(s32, s32); };
struct S3475C0 : S3475C0_table { PAD(4, 0x54); s32 unk54; s32 unk58; };
void func_003475C0(S3475C0 *self) {
    func_00354D88(self);
    self->v35(self->unk54, self->unk58);
}

struct S347604_table : Virtuals<void, 35> { virtual void v36(s32, s32); };
struct S347604 : S347604_table { PAD(4, 0x54); s32 unk54; s32 unk58; };
void func_00347604(S347604 *self) {
    func_00354DAC(self);
    self->v36(self->unk54, self->unk58);
}

void func_00347648(void) {}

struct S348234 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x58); s32 unk58; };
void func_00348234(S348234 *self, s32 arg1, void *arg2) {
    if (notEqual(self->unkC & 0x100, 0) && arg1 == self->unk58) {
        func_00347650(arg2, D_00661C40, 0);
    }
}

struct S34827C { PAD(0, 0x94); s32 unk94; s32 unk98; };
void func_0034827C(S34827C *self, s32 arg1, s32 arg2, s32 arg3) {
    if (self->unk98) {
        ((void (*)(s32, s32, s32, s32))self->unk94)(arg1, arg2, arg3, self->unk98);
    }
}

void func_003482C8(void *self, s32 arg1, s32 arg2) {
    func_00354CFC(self, 0x17, arg1, arg2);
}

void func_003482EC(void *self, s32 arg1, s32 arg2) {
    func_00354CFC(self, 0x18, arg1, arg2);
}

char *func_00348310(void) {
    return D_0063124C;
}

s32 func_0034909C(void) {
    return 0;
}

}
