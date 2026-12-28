/* SFGame/PlayerController.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern f32 D_0065D7F0;
extern void *D_0065D7F4;
extern f32 D_0065D7FC;
extern f32 D_0065D800;
extern f32 D_0065D804;
extern f32 D_0065D808;
extern char D_0068BDE4[];
extern char D_006A209C[];
extern char D_006C16BC[];
void func_00060384(void *);
void func_000603D0(void *, s32);
void func_00060464(void *, void *);
void func_001D2E54(void *);
void func_001D5C50(void *, s32);
void func_001DAFD8(void *, void *);
void func_001DB7F8(void *, s32, s32);
void *func_001DC084(s32);
void func_001DD838(void *, void *);
void func_001DE290(void *);
s32 func_00250924(void *, s32);
void func_00251884(void *, s32);
void func_00301B9C(void *);
s32 func_0032AE8C(void);
s32 func_00341CCC(void *);
void func_00345CF0(void *);
void func_00345D18(void *);
void func_0036D5B4(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void *func_003F2028(void);
s32 func_003F37E8(void);
void *func_003F45F0(void *);
void *func_003FF67C(void *, s32);
void func_0045DCFC(void *, f32);

struct S1D2FC0 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x154);
    void *unk154;
    PAD(0x158, 0x280);
    s32 unk280;
    s32 unk284;
    f32 unk288;
    f32 unk28C;
    s32 unk290;
    s32 unk294;
    s32 unk298;
    s8 unk29C;
    PAD(0x29D, 0x2A0);
    s32 unk2A0;
    s8 unk2A4;
    s8 unk2A5;
    s8 unk2A6;
    s8 unk2A7;
    s8 unk2A8;
};
S1D2FC0 *func_001D2FC0(S1D2FC0 *self) {
    func_00060384(self);
    self->unk14 = D_0068BDE4;
    func_001DE290((char *)self + 80);
    self->unk280 = 0;
    self->unk2A0 = 0;
    self->unk2A4 = 0;
    func_001D2E54((char *)self + 0x2B0);
    self->unk294 = 0;
    self->unk290 = 0;
    self->unk288 = 0.0f;
    self->unk28C = 0.0f;
    self->unk29C = 0;
    self->unk298 = -1;
    self->unk284 = 0;
    self->unk2A5 = 0;
    self->unk2A6 = 0;
    self->unk2A7 = 1;
    self->unk154 = self;
    self->unk2A8 = 0;
    return self;
}

struct S1D304C { PAD(0, 0x14); void *unk14; };
void func_001D304C(S1D304C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068BDE4;
        D_0065D7F4 = 0;
        func_001D5C50((char *)self + 80, 2);
        func_000603D0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1D34C8 { PAD(0, 0x2C); s32 unk2C; PAD(0x30, 0x280); s32 unk280; };
void func_001D34C8(S1D34C8 *self) {
    func_001DB7F8((char *)self + 80, self->unk280, self->unk2C);
}

struct S1D3B0C { PAD(0, 0x288); f32 unk288; };
void func_001D3B0C(S1D3B0C *self, f32 f0) {
    if (!(f0 <= self->unk288)) {
        self->unk288 = f0;
    }
}

struct S1D3B28 { PAD(0, 0x28C); f32 unk28C; };
void func_001D3B28(S1D3B28 *self, f32 f0) {
    if (!(f0 <= self->unk28C)) {
        self->unk28C = f0;
    }
}

void func_001D3B44(void) {}

s32 func_001D3CA8(void) {
    return 1;
}

struct S1D3CB0 { PAD(0, 0x2C); void *unk2C; };
struct S1D3CB0_0r { PAD(0, 0x24); s32 unk24; };
s32 func_001D3CB0(S1D3CB0 *self) {
    if (func_003F37E8()) {
        s32 value2 = func_00341CCC(self->unk2C);
        void *value = func_003F2028();
        void *value3 = func_003F45F0(value);
        S1D3CB0_0r *value4 = (S1D3CB0_0r *)func_003FF67C(value3, value2);
        if (value4) {
            return value4->unk24;
        }
        return 0;
    }
    return 0;
}

struct S1D3D18_2C { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x59E); s8 unk59E; };
struct S1D3D18 { PAD(0, 0x2C); S1D3D18_2C *unk2C; };
struct S1D3D18_arg1 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x59E); s8 unk59E; };
void func_001D3D18(S1D3D18 *self, S1D3D18_arg1 *arg1) {
    if (self->unk2C && isCurrent(self->unk2C)) {
        self->unk2C->unk59E = self->unk2C->unk59E & -2;
    }
    func_00060464(self, arg1);
    if (arg1 && isCurrent(arg1)) {
        arg1->unk59E = arg1->unk59E | 1;
    }
}

struct S1D3DB0_arg1 { vec4 unk0; };
struct S1D3DB0_0r { vec4 unk0; };
void func_001D3DB0(s32 arg0, S1D3DB0_arg1 *arg1) {
    arg1->unk0 = ((S1D3DB0_0r *)func_001DC084(arg0 + 80))->unk0;
}

void func_001D3E88(void) {}

struct S1D3E90_280_data { PAD(0, 0x14); };
struct S1D3E90_280 : Virtuals<S1D3E90_280_data, 23> { virtual void v24(); };
struct S1D3E90 { PAD(0, 0x280); S1D3E90_280 *unk280; };
struct S1D3E90_arg1_data { PAD(0, 0x14); };
struct S1D3E90_arg1 : Virtuals<S1D3E90_arg1_data, 22> { virtual void v23(); };
void func_001D3E90(S1D3E90 *self, S1D3E90_arg1 *arg1) {
    if (self->unk280) {
        self->unk280->v24();
    }
    self->unk280 = (S1D3E90_280 *)arg1;
    if (arg1) {
        func_001DAFD8((char *)self + 80, arg1);
        arg1->v23();
    }
}

struct S1D3F08 { PAD(0, 0x2C); void *unk2C; };
void func_001D3F08(S1D3F08 *self) {
    func_0036D5B4(self->unk2C);
}

struct S1D3F24 { PAD(0, 0x15A); s8 unk15A; PAD(0x15B, 0x254); s32 unk254; };
bool func_001D3F24(S1D3F24 *self, s32 arg1, s32 arg2, s32 arg3) {
    return notEqual(self->unk15A & 8, 0) && !notEqual(self->unk254, 0);
}

struct S1D3FB0_2C_8E4 { PAD(0, 0xEC); s32 unkEC; };
struct S1D3FB0_2C { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x8E4); S1D3FB0_2C_8E4 *unk8E4; };
struct S1D3FB0 { PAD(0, 0x2C); S1D3FB0_2C *unk2C; };
s32 func_001D3FB0(S1D3FB0 *self) {
    s32 result = -1;
    if (self->unk2C && isCurrent(self->unk2C)) {
        s32 value = -1;
        if (self->unk2C->unk8E4->unkEC != 0x12) {
            value = func_00250924(self->unk2C->unk8E4, self->unk2C->unk8E4->unkEC);
        }
        result = value;
    }
    return result;
}

struct S1D408C_2C { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x8E4); void *unk8E4; };
struct S1D408C { PAD(0, 0x2C); S1D408C_2C *unk2C; };
void func_001D408C(S1D408C *self, s32 arg1) {
    S1D408C_2C *value = self->unk2C;
    if (value && isCurrent(value)) {
        func_00251884(value->unk8E4, arg1);
        if (func_0032AE8C()) {
            func_001DD838((char *)self + 80, value);
        }
    }
}

void func_001D4280(s32 arg0) {
    if (D_0065D7F4) {
        func_00301B9C(D_0065D7F4);
        D_0065D7F4 = 0;
    }
}

struct S1D42B8_284_data { PAD(0, 0x14); };
struct S1D42B8_284 : Virtuals<S1D42B8_284_data, 23> { virtual void v24(); };
struct S1D42B8 { PAD(0, 0x284); S1D42B8_284 *unk284; };
struct S1D42B8_arg1_data { PAD(0, 0x14); };
struct S1D42B8_arg1 : Virtuals<S1D42B8_arg1_data, 22> { virtual void v23(); };
void func_001D42B8(S1D42B8 *self, S1D42B8_arg1 *arg1) {
    if (self->unk284) {
        self->unk284->v24();
        func_00345D18(self->unk284);
        func_0045DCFC(self->unk284, 0.1f);
        self->unk284 = 0;
    }
    if (arg1) {
        self->unk284 = (S1D42B8_284 *)arg1;
        func_00345CF0(arg1);
        arg1->v23();
    }
}

void func_001D52DC(void) {
    D_0065D7FC = 0.06981317f;
    D_0065D800 = 0.16000001f;
    D_0065D808 = 36.0f;
    D_0065D7F0 = 32.0f;
    D_0065D804 = 9.0f;
}

struct S5C8734 { PAD(0, 0xC); void *unkC; };
void func_005C8734(S5C8734 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_005C8768(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

struct S5C8794 { PAD(0, 0x28); void *unk28; };
void func_005C8794(S5C8794 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
