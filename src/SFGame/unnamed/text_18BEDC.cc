/* Part of an original object file of SFGame that starts at 0x18BEDC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0061E54C[];
extern char D_0061E57C[];
extern f32 D_006579D0;
extern s32 D_006579D4;
extern char D_00688FB4[];
extern char D_006A66A8[];
extern char D_006FA250[];
extern s32 D_0070259C;
void func_0018C360(void *, void *);
void func_0018C7C8(void *self);
s32 func_0018CBE0(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
s32 func_0053EC84(void *);
s32 func_0053ECE4(void *);

char *func_0018BEDC(void) {
    return D_0061E57C;
}

s32 func_0018C6DC(void) {
    return D_0070259C;
}

struct S18C7C8_local { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x50); };
void func_0018C7C8(void *self) {
    S18C7C8_local local;
    func_003EB70C(&local, D_006FA250);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688FB4;
    local.unk2C = -1;
    func_003F96C8(&local);
    func_0018C360(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_0018C840(void) {
    D_006579D0 = 32.0f;
    D_006579D4 = func_003F95A4((void *)func_0018C7C8, &D_0070259C, D_0061E54C, 1);
    *(s32 *)D_006FA250 = (s32)D_0061E54C;
}

struct S18CC60_local { s32 unk0; s32 unk4; };
struct S18CC60 { PAD(0, 0x38); s32 unk38; s8 unk3C; };
void func_0018CC60(S18CC60 *self) {
    S18CC60_local local;
    if (func_0018CBE0(self)) {
        s32 value = self->unk38;
        local.unk4 = 0;
        local.unk0 = value;
        if (!func_0053ECE4(&local)) {
            self->unk3C = 0;
        }
    }
}

struct S18CCAC_local { s32 unk0; s32 unk4; };
struct S18CCAC { PAD(0, 0x38); s32 unk38; u8 unk3C; };
void func_0018CCAC(S18CCAC *self) {
    S18CCAC_local local;
    if (!self->unk3C) {
        s32 value = self->unk38;
        local.unk4 = 0;
        local.unk0 = value;
        if (!func_0053EC84(&local)) {
            self->unk3C = 1;
        }
    }
}

}
