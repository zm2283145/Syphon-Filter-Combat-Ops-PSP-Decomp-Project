/* Part of an original object file of SFGame that starts at 0x03CAE4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00609370[];
extern s32 D_0065287C;
extern char D_00677F64[];
extern char D_0067825C[];
extern char D_006EA360[];
extern void *D_006EC324;
void func_0003A9C4(void *, s32);
void func_0003B0F4(void *, f32);
void func_0003E300(void *, f32);
void func_00341774(void *, s32);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
void func_003EB280(void *, void *);

struct S3CAE4 { PAD(0, 0x3C); s32 unk3C; };
void *func_0003CAE4(S3CAE4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S3CB04_data { PAD(0, 0x14); };
struct S3CB04 : Virtuals<S3CB04_data, 51> { virtual void v52(); };
void func_0003CB04(S3CB04 *self) {
    self->v52();
}

s32 func_0003CB30(void) {
    return 0;
}

struct S3CB38_data { PAD(0, 0x14); };
struct S3CB38 : Virtuals<S3CB38_data, 55> { virtual void v56(s32, s32); };
void func_0003CB38(S3CB38 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S3CB68_data { PAD(0, 0x14); };
struct S3CB68 : Virtuals<S3CB68_data, 62> { virtual void v63(s32); };
void func_0003CB68(S3CB68 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0003CB94(void) {
    return 0;
}

s32 func_0003CB9C(void) {
    return 0;
}

f32 func_0003CBA4(void) {
    return 1.0f;
}

s32 func_0003CBB0(void) {
    return 0;
}

s32 func_0003CBB8(void) {
    return 1;
}

s32 func_0003CBC0(void) {
    return 0;
}

f32 func_0003CBC8(void) {
    return 0.0f;
}

void func_0003CBD0(void) {}

s32 func_0003CBD8(void) {
    return -1;
}

s32 func_0003CBE0(void) {
    return 1;
}

struct S3CBE8 { PAD(0, 0x20); f32 unk20; };
s32 func_0003CBE8(S3CBE8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0003CC08(void) {
    return 0.0f;
}

void func_0003CC10(void) {}

void func_0003CC18(void) {}

void func_0003CC20(void) {}

void func_0003CC28(void) {}

s32 func_0003CC30(void) {
    return 0;
}

void func_0003CC38(void) {}

void func_0003CC40(void) {}

struct S3CDB4 { PAD(0, 0x14); void *unk14; };
void func_0003CDB4(S3CDB4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00677F64;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0003CE10(void) {}

void func_0003CE18(void) {}

void func_0003CE20(void) {}

s32 func_0003CE28(void) {
    return 0;
}

struct S3CE30_arg1 { vec4 unk0; };
struct S3CE30_arg0_50 { vec4 unk0; };
struct S3CE30_arg0 { PAD(0, 0x50); S3CE30_arg0_50 unk50; };
void func_0003CE30(S3CE30_arg0 *arg0, S3CE30_arg1 *arg1) {
    S3CE30_arg0_50 *value = &arg0->unk50;
    arg1->unk0 = value->unk0;
}

struct S3CF60 { PAD(0, 0x2C); s8 unk2C; };
void func_0003CF60(S3CF60 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S3CF70 { PAD(0, 0x2C); s8 unk2C; };
void func_0003CF70(S3CF70 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S3CF84 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0xD3); u8 unkD3; };
s32 func_0003CF84(S3CF84 *self, void *arg1) {
    func_003EB180(arg1, self->unk2C & 1 & 0xFF);
    func_003EB180(arg1, self->unkD3 & 0xFF);
    func_003EB280(arg1, (char *)self + 0x70);
    func_003EB280(arg1, (char *)self + 0x80);
    return 1;
}

struct S3D060 { PAD(0, 0x48); s32 unk48; };
void func_0003D060(S3D060 *self, f32 f0) {
    self->unk48 = (s32)((f32)D_0065287C * f0 / 100.0f);
}

void func_0003DF54(void) {
    D_006EC324 = D_00609370;
}

struct S3DF68 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0003DF68(S3DF68 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0003DF84(void) {
    return 1;
}

s32 func_0003DF8C(void) {
    return 1;
}

void func_0003DF94(void) {}

s32 func_0003DF9C(void) {
    return 0;
}

s32 func_0003DFA4(void) {
    return 0;
}

struct S3DFAC { PAD(0, 0x2C); s8 unk2C; };
s32 func_0003DFAC(S3DFAC *self) {
    return self->unk2C & 1;
}

s32 func_0003DFB8(void) {
    return 0;
}

void func_0003DFC0(void) {}

s32 func_0003DFC8(void) {
    return 0;
}

s32 func_0003DFD0(void) {
    return 0;
}

s32 func_0003DFD8(void) {
    return 0;
}

s32 func_0003DFE0(void) {
    return 0;
}

s32 func_0003DFE8(void) {
    return 0;
}

s32 func_0003DFF0(void) {
    return 0;
}

s32 func_0003DFF8(void) {
    return 0;
}

void func_0003E000(void) {}

struct S3E008 { PAD(0, 0x2D); s8 unk2D; };
void func_0003E008(S3E008 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S3E064 { PAD(0, 0x3C); s32 unk3C; };
void *func_0003E064(S3E064 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S3E084_data { PAD(0, 0x14); };
struct S3E084 : Virtuals<S3E084_data, 51> { virtual void v52(); };
void func_0003E084(S3E084 *self) {
    self->v52();
}

s32 func_0003E0B0(void) {
    return 0;
}

struct S3E0B8_data { PAD(0, 0x14); };
struct S3E0B8 : Virtuals<S3E0B8_data, 55> { virtual void v56(s32, s32); };
void func_0003E0B8(S3E0B8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S3E0E8_data { PAD(0, 0x14); };
struct S3E0E8 : Virtuals<S3E0E8_data, 62> { virtual void v63(s32); };
void func_0003E0E8(S3E0E8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0003E114(void) {
    return 0;
}

s32 func_0003E11C(void) {
    return 0;
}

f32 func_0003E124(void) {
    return 1.0f;
}

s32 func_0003E130(void) {
    return 0;
}

s32 func_0003E138(void) {
    return 1;
}

s32 func_0003E140(void) {
    return 0;
}

f32 func_0003E148(void) {
    return 0.0f;
}

void func_0003E150(void) {}

s32 func_0003E158(void) {
    return -1;
}

s32 func_0003E160(void) {
    return 1;
}

struct S3E168 { PAD(0, 0x20); f32 unk20; };
s32 func_0003E168(S3E168 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0003E188(void) {
    return 0.0f;
}

void func_0003E190(void) {}

void func_0003E198(void) {}

void func_0003E1A0(void) {}

void func_0003E1A8(void) {}

s32 func_0003E1B0(void) {
    return 0;
}

void func_0003E1B8(void) {}

void func_0003E1C0(void) {}

void func_0003E1C8(void) {}

void func_0003E1D0(void) {}

void func_0003E1D8(void) {}

struct S3E1E0 { PAD(0, 0x2C); s8 unk2C; };
void func_0003E1E0(S3E1E0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S3E1F0 { PAD(0, 0x2C); s8 unk2C; };
void func_0003E1F0(S3E1F0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S3E794_84_data { PAD(0, 0x14); };
struct S3E794_84 : Virtuals<S3E794_84_data, 26> { virtual s32 v27(); };
struct S3E794_data { PAD(0, 0x14); };
struct S3E794_table : Virtuals<S3E794_data, 26> { virtual s32 v27(f32); };
struct S3E794 : S3E794_table { PAD(0x18, 0x84); S3E794_84 *unk84; };
void func_0003E794(S3E794 *self, f32 f0) {
    if (self->v27(f0) && self->unk84) {
        if (self->unk84->v27()) {
            func_0003E300(self, f0);
        }
    }
    func_0003B0F4(self, f0);
}

s32 func_0003E9E4(void) {
    return -1;
}

void func_0003E9EC(void) {}

void func_0003E9F4(void) {}

struct S3E9FC { PAD(0, 8); s16 unk8; };
void func_0003E9FC(S3E9FC *self) {
    self->unk8 = 0x80;
}

void func_0003EA08(void) {}

s32 func_0003EA10(void) {
    return 0;
}

s32 func_0003EA18(void) {
    return 0;
}

void func_0003EA20(void) {}

f32 func_0003EA28(void) {
    return 1.0f;
}

s32 func_0003EA34(void) {
    return 1;
}

struct S5BCD68 { PAD(0, 0x14); void *unk14; };
void func_005BCD68(S5BCD68 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067825C;
        func_0003A9C4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
