/* CosmosLib/ManSKL.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006351C0[];
extern char D_006351E4[];
extern s32 D_00678678;
extern char D_006CA1F8[];
extern char D_006EC3E8[];
void func_00359750(void *);
void *func_0035A5F4(void *, void *, s32, s32);
struct S3E0C74;
void func_003E0C74(S3E0C74 *self, s32 arg1);
void func_003E1570(void *, void *);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_0045CC18(void *, s32, void *, ...);
void func_004AB258(s32, s32, s32, void *, s32, s32);

struct S3E0C74 { PAD(0, 0x80); s32 unk80; };
void func_003E0C74(S3E0C74 *self, s32 arg1) {
    if (self) {
        if (self->unk80) {
            func_003EAB58(D_006351C0, 0x16);
            func_003EABB4(self->unk80);
            self->unk80 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3E1534 { void *unk0; };
void func_003E1534(S3E1534 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA1F8;
        D_00678678 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3E173C_local { char unk0[128]; };
void func_003E173C(void *self, s32 arg1, s32 arg2) {
    S3E173C_local local;
    func_0045CC18(&local, 0x7F, D_006351E4, arg1, arg2);
    void *value = func_0035A5F4(D_006EC3E8, &local, 0, 0);
    func_003E1570(self, value);
    func_00359750(value);
}

struct S3E17A8 { PAD(0, 4); s32 unk4; s32 unk8; };
void func_003E17A8(S3E17A8 *self) {
    if (self->unk4) {
        func_003EAB58(D_006351C0, 0x197);
        func_004AB258(self->unk4, -1, 140, (void *)func_003E0C74, 1, 0);
        self->unk4 = 0;
    }
    self->unk8 = 0;
}

}
