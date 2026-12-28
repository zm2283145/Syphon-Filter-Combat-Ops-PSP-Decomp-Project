/* Part of an original object file of CosmosLib that starts at 0x3F0F18 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern s32 D_006616C4;
s32 func_0032AEA8(void);
void func_0032B3D4(void);
void *func_00345FA8(void *);
void *func_003F2028(void);
void *func_003F2034(void *, s32);
void *func_003F37DC(void);
void *func_003F3DF8(void *, s32);
void func_003FD8F0(void);
s32 func_0045DD70(void *);
void func_005015C8(s32);

struct S3F1178 { PAD(0, 0x27); u8 unk27; };
void func_003F1178(S3F1178 *self) {
    if (self->unk27) {
        func_005015C8(D_006616C4);
        self->unk27 = 0;
    }
}

struct S3F1324 { PAD(0, 0x25); s8 unk25; };
void func_003F1324(S3F1324 *self, u8 arg1) {
    self->unk25 = arg1;
    func_0032B3D4();
}

void func_003F1344(void) {
    func_003FD8F0();
}

struct S3F16B8_local { s32 unk0; };
struct S3F16B8_0r { PAD(0, 0xA); s16 unkA; };
void func_003F16B8(s32 arg0, s32 arg1, s32 arg2) {
    S3F16B8_local local;
    local.unk0 = arg1;
    S3F16B8_0r *value = (S3F16B8_0r *)func_00345FA8(&local);
    if (value) {
        value->unkA = arg2;
    }
}

struct S3F16F0_local { s32 unk0; };
s32 func_003F16F0(s32 arg0, s32 arg1) {
    S3F16F0_local local;
    local.unk0 = arg1;
    void *value = func_00345FA8(&local);
    s32 result = -1;
    if (value) {
        result = func_0045DD70(value);
    }
    return result;
}

struct S3F1724_local { s32 unk0; };
bool func_003F1724(s32 arg0, s32 arg1) {
    S3F1724_local local;
    local.unk0 = arg1;
    void *value2 = func_00345FA8(&local);
    s32 value = -1;
    if (value2) {
        value = func_0045DD70(value2);
    }
    s32 value3 = func_0032AEA8();
    return value == value3;
}

struct S3F1890_0r_data { PAD(0, 0x14); };
struct S3F1890_0r : Virtuals<S3F1890_0r_data, 6> { virtual void v7(s32); };
struct S3F1890_1r { PAD(0, 0x20); s32 unk20; };
void func_003F1890(s32 arg0) {
    void *value = func_003F37DC();
    S3F1890_0r *value2 = (S3F1890_0r *)func_003F3DF8(value, func_0032AEA8());
    for (s32 i = 0; i != 8; i++) {
        void *value3 = func_003F37DC();
        S3F1890_1r *value4 = (S3F1890_1r *)func_003F2034(value3, i);
        if (value4 && value4->unk20 == 1) {
            value2->v7(i);
        }
    }
}

struct S3F1ABC { PAD(0, 0x26); u8 unk26; };
u8 func_003F1ABC(S3F1ABC *self) {
    return self->unk26;
}

struct S3F1AC4 { PAD(0, 0x26); s8 unk26; };
void func_003F1AC4(S3F1AC4 *self, u8 arg1) {
    self->unk26 = arg1;
}

struct S3F1AD0 { s32 unk0; PAD(4, 8); s32 unk8; };
struct S3F1AD0_0r { PAD(0, 0x24); s32 unk24; };
struct S3F1AD0_1r_A8 { s32 unk0; };
struct S3F1AD0_1r { PAD(0, 0xA8); S3F1AD0_1r_A8 *unkA8; };
void func_003F1AD0(S3F1AD0 *self) {
    if (!self->unk0) {
        void *value = func_003F37DC();
        S3F1AD0_0r *value2 = (S3F1AD0_0r *)func_003F2034(value, self->unk8);
        if (value2) {
            value2->unk24 = 0;
        }
        S3F1AD0_1r *value3 = (S3F1AD0_1r *)func_003F2028();
        value3->unkA8->unk0 = value3->unkA8->unk0 + 1;
    }
}

struct S3F1C3C_0r : Virtuals<void, 10> { virtual void v11(s32); };
void func_003F1C3C(s32 arg0) {
    S3F1C3C_0r *value = (S3F1C3C_0r *)func_003F2028();
    value->v11(arg0);
}

}
