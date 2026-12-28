/* SFGame/WeaponDatabase.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062614C[];
extern char D_00626358[];
extern char D_0062636C[];
extern char D_00626378[];
extern char D_0062638C[];
extern char D_00626398[];
extern char D_006263CC[];
extern char D_006263D8[];
extern char D_006263F0[];
extern char D_00626400[];
extern char D_00626414[];
extern char D_00626428[];
extern char D_00626438[];
extern char D_00626444[];
extern char D_00626448[];
extern char D_006264AC[];
extern f32 D_0065F6B0;
extern char D_0065F6C8[];
extern char D_0065F8D4[];
extern s32 D_00673190;
extern s32 D_006787D8;
extern char D_00692498[];
extern char D_006924A8[];
extern char D_006924B8[];
extern char D_006C7984[];
s32 func_0024B6F8(void *, s32);
s32 func_0024B724(void *, s32);
s32 func_0024B75C(void *, void *);
f32 func_0024C6C0(void *, f32, f32, f32, f32);
void func_0024CF6C(void *);
s32 func_0024D0B0(void *, s32);
void func_0024D114(void *);
struct S24D368;
s32 func_0024D368(S24D368 *self);
struct S24D44C;
s32 func_0024D44C(S24D44C *self, s32 arg1);
void func_00328C20(s32, void *);
void func_00328F94(void *, void *, s32, s32, s32);
void func_003290F8(void *, s32);
s32 func_00329238(void *, s32);
void func_003294C0(void *, s32, void *);
void func_0032951C(void *, s32, void *, f32);
void func_00329550(void *, s32, void *, void *);
void func_0032E7C4(void *, s32);
void func_003EAF08(void *);
void func_004A96E0(void *);

struct S24C75C { PAD(0, 0x114); s32 unk114; s32 unk118; s32 unk11C; };
f32 func_0024C75C(S24C75C *self, f32 f0) {
    return func_0024C6C0(self, f0, (f32)self->unk114, (f32)self->unk118, (f32)self->unk11C);
}

struct S24C7D4 { PAD(0, 0xE0); f32 unkE0; f32 unkE4; f32 unkE8; };
f32 func_0024C7D4(S24C7D4 *self, f32 f0) {
    return func_0024C6C0(self, f0, self->unkE0, self->unkE4, self->unkE8);
}

struct S24C89C { PAD(0, 0x44); void *unk44; };
S24C89C *func_0024C89C(S24C89C *self, void *arg1) {
    func_00328F94(self, arg1, 5, 0, 1);
    self->unk44 = D_006924A8;
    func_003294C0(self, 0, D_00626358);
    func_0032951C(self, 1, D_0062636C, 100.0f);
    func_0032951C(self, 2, D_00626378, 0.0f);
    func_0032951C(self, 3, D_0062638C, 0.0f);
    func_0032951C(self, 4, D_00626398, 0.0f);
    return self;
}

void func_0024CB54(void *self, s32 arg1) {
    func_00329238(self, arg1);
}

struct S24CB70 { PAD(0, 0x44); void *unk44; };
S24CB70 *func_0024CB70(S24CB70 *self, void *arg1) {
    func_00328F94(self, arg1, 9, 0, 1);
    self->unk44 = D_006924B8;
    func_003294C0(self, 0, D_006263CC);
    func_0032951C(self, 1, D_006263D8, -1.0f);
    func_0032951C(self, 2, D_006263F0, 0.0f);
    func_0032951C(self, 3, D_00626400, 0.0f);
    func_00329550(self, 4, D_00626414, D_0062614C);
    func_0032951C(self, 5, D_00626428, 0.0f);
    func_00329550(self, 6, D_00626438, D_00626444);
    func_00329550(self, 8, D_00626448, D_00626444);
    return self;
}

s32 func_0024CF14(void *self, s32 arg1) {
    return func_00329238(self, arg1);
}

struct S24CF30 { void *unk0; };
void func_0024CF30(S24CF30 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C7984;
        D_00673190 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0024D0F8(void *self, s32 arg1) {
    return func_0024D0B0(self, arg1);
}

struct S24D2F0 { void *unk0; };
void func_0024D2F0(S24D2F0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00692498;
        func_0024D114(self);
        func_0032E7C4((char *)self + 8, 2);
        self->unk0 = D_006C7984;
        D_00673190 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S24D368 { PAD(0, 0x198); s32 unk198; void *unk19C; };
s32 func_0024D368(S24D368 *self) {
    func_00328C20(D_006787D8, self->unk19C);
    self->unk198 = func_0024B75C(self->unk19C, D_006264AC);
    return 1;
}

struct S24D3B0 { PAD(0, 5); u8 unk5; };
u8 func_0024D3B0(S24D3B0 *self) {
    self->unk5 = func_0024D368((S24D368 *)self);
    return self->unk5;
}

struct S24D3DC { PAD(0, 0x19C); void *unk19C; };
s32 func_0024D3DC(S24D3DC *self, void *arg1) {
    return func_0024B75C(self->unk19C, arg1);
}

struct S24D44C { PAD(0, 0x19C); void *unk19C; };
s32 func_0024D44C(S24D44C *self, s32 arg1) {
    s32 value = func_0024B6F8(self->unk19C, arg1);
    if (!value) {
        return func_0024B724(self->unk19C, 0);
    }
    return value;
}

s32 func_0024D550(s32 self, s32 arg1) {
    return func_0024D44C((S24D44C *)self, arg1);
}

struct S24E4DC_arg1 { PAD(0, 0x184); s32 unk184; };
s32 func_0024E4DC(s32 arg0, S24E4DC_arg1 *arg1) {
    if (arg1) {
        return arg1->unk184;
    }
    return -1;
}

void func_0024EBFC(void) {
    D_0065F6B0 = 32.0f;
    func_0024CF6C(D_0065F6C8);
    func_004A96E0(D_0065F8D4);
}

struct S5CD7CC { PAD(0, 0x44); void *unk44; };
void func_005CD7CC(S5CD7CC *self, s32 arg1) {
    if (self) {
        self->unk44 = D_006924A8;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CD828 { PAD(0, 0x44); void *unk44; };
void func_005CD828(S5CD828 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_006924B8;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
