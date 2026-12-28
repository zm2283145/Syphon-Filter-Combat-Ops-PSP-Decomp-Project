/* Part of an original object file of SFGame that starts at 0x18D044 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_0061E608[];
extern char D_0061E618[];
extern char D_0061E660[];
extern char D_0061E66C[];
extern char D_0061E680[];
extern char D_0061E6B4[];
extern s32 D_006579E0;
extern s32 D_006579E8;
extern s32 D_006579EC;
extern s32 D_006579F0;
extern char D_00689004[];
extern char D_0068908C[];
extern char D_006890C4[];
extern char D_006A66A8[];
extern char D_006F8D00[];
extern s32 D_007025A4;
extern s32 D_007025A8;
extern void *D_007025AC;
extern s32 D_007025B0;
extern char D_007025B4[];
extern s32 D_007025B8;
extern char D_007025BC[];
void func_0018D384(void *, s32);
void func_0018D744(s32 arg0);
struct S18D81C;
void func_0018D81C(S18D81C *self);
void func_0018E2E8(void *, void *);
void func_0018E814(void *, void *);
void func_0018F7B0(void);
void func_0018F83C(void *self);
void func_0018F8B0(void *self);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);

char *func_0018D044(void) {
    return D_0061E618;
}

struct S18D050 { PAD(0, 0x28); void *unk28; };
void func_0018D050(S18D050 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S18D0AC { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; s32 unk38; };
void func_0018D0AC(S18D0AC *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
}

s32 func_0018D664(void) {
    return D_007025A4;
}

struct S18D744_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); s32 unk34; s32 unk38; };
void func_0018D744(s32 arg0) {
    S18D744_local local;
    func_003EB70C(&local, D_006F8D00);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00689004;
    local.unk34 = -1;
    local.unk38 = -1;
    func_003F96C8(&local);
    func_0018D384(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_0018D7C0(void) {
    D_006579E0 = func_003F95A4((void *)func_0018D744, &D_007025A4, D_0061E608, 1);
    *(s32 *)D_006F8D00 = (s32)D_0061E608;
}

char *func_0018D810(void) {
    return D_0061E6B4;
}

struct S18D81C { f32 unk0; f32 unk4; f32 unk8; };
void func_0018D81C(S18D81C *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S18DA4C { PAD(0, 0x28); void *unk28; };
void func_0018DA4C(S18DA4C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0018E0E0(void) {
    return D_007025A8;
}

struct S18E1D0 { PAD(0, 0x28); void *unk28; };
void func_0018E1D0(S18E1D0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S18E22C { PAD(0, 0x2C); s32 unk2C; };
void func_0018E22C(S18E22C *self) {
    writeLong(self->unk2C);
}

s32 func_0018E3FC(void) {
    return D_007025B0;
}

struct S18E4C4 { PAD(0, 0x28); void *unk28; };
void func_0018E4C4(S18E4C4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S18E520_30 { char unk0[1]; };
struct S18E520 {
    PAD(0, 0x30);
    S18E520_30 unk30;
    PAD(0x31, 0x40);
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};
void func_0018E520(S18E520 *self) {
    func_0018D81C((S18D81C *)((char *)self + 0x30));
    writeLong(self->unk40);
    writeLong(self->unk44);
    writeLong(self->unk48);
    writeLong(self->unk4C);
}

s32 func_0018EC64(void) {
    return D_007025B8;
}

struct S18F83C_local { PAD(0, 0x28); void *unk28; s32 unk2C; };
void func_0018F83C(void *self) {
    S18F83C_local local;
    func_003EB70C(&local, D_007025B4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068908C;
    local.unk2C = 0;
    func_003F96C8(&local);
    func_0018E2E8(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S18F8B0_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x48); s32 unk48; PAD(0x4C, 0x50); };
void func_0018F8B0(void *self) {
    S18F8B0_local local;
    func_003EB70C(&local, D_007025BC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006890C4;
    local.unk48 = 0;
    func_003F96C8(&local);
    func_0018E814(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_0018F924(void) {
    D_006579E8 = func_003F95A4((void *)func_0018F7B0, &D_007025A8, D_0061E660, 1);
    D_007025AC = D_0061E660;
    D_006579EC = func_003F95A4((void *)func_0018F83C, &D_007025B0, D_0061E66C, 1);
    *(s32 *)D_007025B4 = (s32)D_0061E66C;
    D_006579F0 = func_003F95A4((void *)func_0018F8B0, &D_007025B8, D_0061E680, 1);
    *(s32 *)D_007025BC = (s32)D_0061E680;
}

}
