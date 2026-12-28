/* CosmosLib/interface_manager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_006787F4;
extern char D_006A560C[];
extern char D_006CA0F8[];
void func_003D463C(s32, s32);
void func_003D4644(void *);
void func_003D6ECC(void *);
void func_003EAF08(void *);
void func_0045D418(void *, void *);
s32 func_0045D4A0(void *, void *);
void func_0045D4C0(void *);

struct S3D7154 { void *unk0; };
void func_003D7154(S3D7154 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A560C;
        func_003D6ECC(self);
        self->unk0 = D_006CA0F8;
        D_006787F4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3D729C_8 { s32 unk0; s32 unk4; s32 unk8; PAD(0xC, 0x10); };
struct S3D729C { PAD(0, 8); S3D729C_8 unk8[1]; };
void func_003D729C(S3D729C *self) {
    for (s32 i = 0; i < 80; i++) {
        if (self->unk8[i].unk4 && self->unk8[i].unk0) {
            if (self->unk8[i].unk8) {
                func_003D463C(self->unk8[i].unk0, self->unk8[i].unk8);
            }
        }
    }
}

struct S3D7308_8 { s32 unk0; s32 unk4; PAD(8, 0x10); };
struct S3D7308 { PAD(0, 8); S3D7308_8 unk8[1]; };
void func_003D7308(S3D7308 *self) {
    for (s32 i = 0; i < 80; i++) {
        if (self->unk8[i].unk4 && self->unk8[i].unk0) {
            func_003D4644((void *)self->unk8[i].unk0);
        }
    }
}

struct S3D7364_arg0_8 { s32 unk0; PAD(4, 0x10); };
struct S3D7364_arg0 { PAD(0, 8); S3D7364_arg0_8 unk8[1]; };
s32 func_003D7364(S3D7364_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 80) {
        return arg0->unk8[arg1].unk0;
    }
    return 0;
}

struct S3D738C_local { char unk0[132]; };
struct S3D738C_4 { s32 unk0; PAD(4, 8); s32 unk8; PAD(0xC, 0x10); };
struct S3D738C { PAD(0, 4); S3D738C_4 unk4[1]; };
s32 func_003D738C(S3D738C *self, void *arg1) {
    S3D738C_local local;
    func_0045D418(&local, arg1);
    func_0045D4C0(&local);
    for (s32 i = 0; i < 80; i++) {
        if (self->unk4[i].unk8) {
            if (func_0045D4A0(&local, (void *)self->unk4[i].unk0)) {
                return i;
            }
        }
    }
    return -1;
}

}
