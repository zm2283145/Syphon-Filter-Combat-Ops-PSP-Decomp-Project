/* Part of an original object file of CosmosLib that starts at 0x2FAC20 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062FCB0[];
extern char D_00660E90[];
extern char D_006612A0[];
extern void *D_0068F140;
extern char D_006A1370[];
extern char D_006C8B94[];
extern char D_006C8BA4[];
extern void *D_00711AA0;
struct S2FB014;
S2FB014 *func_002FB014(S2FB014 *self);
void func_002FC464(void *);
void func_002FC4F0(void *);
void func_00320088(void *);
void func_00320120(void *, s32);
void func_003EAF08(void *);
void func_00468DA0(void *);
s32 func_00468F08(void *);
void func_00469100(void *, void *);
void *func_00469ABC(void *);
void *func_00469D2C(void *);
void func_00469E04(void *, void *, s32, void *);
void func_004A96E0(void *);
void func_004ADF98(void *, s32, s32);

struct S2FAC20 { f32 unk0; PAD(4, 0x40); s32 unk40; void *unk44; };
S2FAC20 *func_002FAC20(S2FAC20 *self) {
    self->unk44 = D_006C8B94;
    func_00320088((char *)self + 0x10);
    self->unk0 = 0.0f;
    self->unk40 = -1;
    return self;
}

struct S2FAC68 { PAD(0, 0x44); void *unk44; };
void func_002FAC68(S2FAC68 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_006C8B94;
        func_00320120((char *)self + 0x10, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002FAFD0(void) {}

struct S2FAFD8 { void *unk0; };
void func_002FAFD8(S2FAFD8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C8BA4;
        D_0068F140 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2FB014 { void *unk0; };
S2FB014 *func_002FB014(S2FB014 *self) {
    self->unk0 = D_006C8BA4;
    D_0068F140 = self;
    self->unk0 = D_006A1370;
    func_004ADF98(self, 0, 1040);
    return self;
}

struct S2FB068 { void *unk0; };
void func_002FB068(S2FB068 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C8BA4;
        D_0068F140 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002FB0A4(s32 arg0) {}

void func_002FB0AC(void) {
    (void)func_002FB014((S2FB014 *)D_00660E90);
    func_004A96E0(D_006612A0);
}

void func_002FB0D8(void) {
    D_00711AA0 = D_0062FCB0;
}

struct S2FC41C { PAD(0, 0x58); s32 unk58; };
void func_002FC41C(S2FC41C *self, s32 arg1) {
    if (arg1) {
        func_00469E04((char *)self + 0xC0, (void *)(arg1 + 0xC0), 0, 0);
    }
    self->unk58 = arg1;
}

void func_002FC56C(void *self) {
    func_002FC464(self);
    func_002FC4F0(self);
}

struct S2FC598 { PAD(0, 0x1B0); f32 unk1B0; };
void func_002FC598(S2FC598 *self, f32 f0) {
    self->unk1B0 = f0;
}

struct S2FC5A0 { PAD(0, 0x1B4); f32 unk1B4; };
void func_002FC5A0(S2FC5A0 *self, f32 f0) {
    self->unk1B4 = f0;
}

struct S2FC5A8 { PAD(0, 0x1B8); f32 unk1B8; };
void func_002FC5A8(S2FC5A8 *self, f32 f0) {
    self->unk1B8 = f0;
}

struct S2FC5B0 { PAD(0, 0x1BC); f32 unk1BC; };
void func_002FC5B0(S2FC5B0 *self, f32 f0) {
    self->unk1BC = f0;
    func_002FC4F0(self);
}

void *func_002FC84C(void *self, void *arg1) {
    func_00468DA0(self);
    void *value = func_00469D2C(arg1);
    func_00469E04(self, value, 3, func_00469ABC(arg1));
    return self;
}

void *func_002FCBB8(void *self, void *arg1) {
    func_00468DA0(self);
    func_00469100(self, arg1);
    return self;
}

void *func_002FE3D8(void *self, void *arg1, void *arg2) {
    func_00468DA0(self);
    func_00469E04(self, arg2, 3, arg1);
    return self;
}

void *func_002FE42C(void *self, void *arg1) {
    func_00468DA0(self);
    func_00469E04(self, arg1, 2, 0);
    return self;
}

s32 func_002FE474(void *self) {
    return func_00468F08(self);
}

void func_002FE490(void) {}

void func_002FE498(void) {}

void func_002FE4A0(void) {}

void func_002FE4A8(void) {}

void func_002FE4B0(void) {}

void func_002FE4B8(void) {}

void func_002FE4C0(void) {}

void func_002FE4C8(void) {}

void func_002FE4D0(void) {}

void func_002FE4D8(void) {}

}
