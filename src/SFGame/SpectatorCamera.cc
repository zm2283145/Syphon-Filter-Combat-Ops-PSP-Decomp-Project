/* SFGame/SpectatorCamera.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct G6E4AF0_108 { PAD(0, 0x2C); void *unk2C; };
struct G6E4AF0 { PAD(0, 0x108); G6E4AF0_108 *unk108; };
struct P673E14 : Virtuals<void, 13> { virtual void v14(void *, f32); };
struct P673AB0 : Virtuals<void, 20> { virtual s32 v21(void *); };

extern char D_00623198[];
extern char D_0062321C[];
extern f32 D_0065E90C;
extern s32 D_0065E910;
extern s32 D_00661AF0;
extern void *D_006738D0;
extern P673AB0 *D_00673AB0;
extern P673E14 *D_00673E14;
extern char D_00686D58[];
extern char D_0068B944[];
extern char D_0068FB80[];
extern char D_006A66A8[];
extern char D_006C16BC[];
extern G6E4AF0 D_006E4AF0;
extern char D_006EA360[];
extern char D_006FA198[];
extern s32 D_00713B04;
void *func_001D30BC(void *);
void *func_001D5E88(void *);
void func_00202054(void *, void *, s32, s32);
void *func_002044C8(void *, void *);
struct S212748;
void func_00212748(S212748 *self, s32 arg1);
struct S212AEC_0p_208_40;
struct S212AEC;
S212AEC_0p_208_40 *func_00212AEC(S212AEC *self);
void func_00212F28(void *);
void func_00213D20(void *, s32);
void func_00214874(void *, void *);
void func_00215240(s32 arg0);
void func_00240060(void *, f32);
void func_00312B9C(void *, f32, f32);
void func_00312CD0(s32, f32, f32);
void func_00312CF4(s32, f32, f32, f32);
void func_00342440(void *, void *);
void func_00345D18(void *);
void func_0036D648(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
s32 func_004A9C3C(void *, void *, void *);

struct S211F7C { PAD(0, 0x3C); s32 unk3C; };
void *func_00211F7C(S211F7C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S211F9C_data { PAD(0, 0x14); };
struct S211F9C : Virtuals<S211F9C_data, 51> { virtual void v52(); };
void func_00211F9C(S211F9C *self) {
    self->v52();
}

s32 func_00211FC8(void) {
    return 0;
}

struct S211FD0_data { PAD(0, 0x14); };
struct S211FD0 : Virtuals<S211FD0_data, 55> { virtual void v56(s32, s32); };
void func_00211FD0(S211FD0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S212000_data { PAD(0, 0x14); };
struct S212000 : Virtuals<S212000_data, 62> { virtual void v63(s32); };
void func_00212000(S212000 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0021202C(void) {
    return 0;
}

s32 func_00212034(void) {
    return 0;
}

f32 func_0021203C(void) {
    return 1.0f;
}

s32 func_00212048(void) {
    return 0;
}

s32 func_00212050(void) {
    return 1;
}

s32 func_00212058(void) {
    return 0;
}

f32 func_00212060(void) {
    return 0.0f;
}

void func_00212068(void) {}

s32 func_00212070(void) {
    return -1;
}

s32 func_00212078(void) {
    return 1;
}

struct S212080 { PAD(0, 0x20); f32 unk20; };
s32 func_00212080(S212080 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002120A0(void) {
    return 0.0f;
}

void func_002120A8(void) {}

void func_002120B0(void) {}

void func_002120B8(void) {}

void func_002120C0(void) {}

s32 func_002120C8(void) {
    return 0;
}

void func_002120D0(void) {}

void func_002120D8(void) {}

void func_002120E0(void) {}

void func_002120E8(void) {}

s32 func_002120F0(void) {
    return 0;
}

struct S2120F8 { PAD(0, 0x78); f32 unk78; };
f32 func_002120F8(S2120F8 *self) {
    return self->unk78;
}

struct S212100 { PAD(0, 0x7C); f32 unk7C; };
f32 func_00212100(S212100 *self) {
    return self->unk7C;
}

struct S212108 { PAD(0, 0x80); s8 unk80; };
bool func_00212108(S212108 *self) {
    return (self->unk80 & 2) != 0;
}

char *func_00212118(void) {
    return D_0062321C;
}

void func_00212624(void *self, void *arg1) {
    func_00342440(self, arg1);
}

struct S212640 { PAD(0, 0x1F1); s8 unk1F1; };
void func_00212640(S212640 *self) {
    self->unk1F1 = 1;
}

void func_0021264C(s32 arg0, f32 f0, f32 f1) {
    func_00312B9C((void *)(arg0 + 0xDB0), f0, f1);
}

void func_00212668(s32 arg0, f32 f0, f32 f1) {
    func_00312CD0(arg0 + 0xDB0, f0, f1);
}

void func_00212684(s32 arg0, f32 f0, f32 f1, f32 f2) {
    func_00312CF4(arg0 + 0xDB0, f0, f1, f2);
}

s32 func_002126A0(void) {
    return 0;
}

struct S2126A8 { PAD(0, 0x28); void *unk28; };
void func_002126A8(S2126A8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S212704 { PAD(0, 0x2C); u8 unk2C; PAD(0x2D, 0x30); void *unk30; };
void func_00212704(S212704 *self) {
    writeByte(self->unk2C);
    func_003F919C(self->unk30);
}

struct S212748 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
void func_00212748(S212748 *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    func_003F90E8((char *)self + 0x30);
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 1);
}

s32 func_002127B8(void) {
    return D_00713B04;
}

struct S212AEC { PAD(0, 0x14); void *unk14; };
struct S212AEC_0p_208_40 { s32 unk0; s32 unk4; };
struct S212AEC_0p_208 { PAD(0, 0x40); S212AEC_0p_208_40 *unk40; s32 unk44; };
struct S212AEC_0p { PAD(0, 0x208); S212AEC_0p_208 *unk208; };
S212AEC_0p_208_40 *func_00212AEC(S212AEC *self) {
    S212AEC_0p *value = 0;
    if (self) {
        value = (S212AEC_0p *)func_004A9C3C(self, self->unk14, D_00686D58);
    }
    if (value) {
        S212AEC_0p_208_40 *result = 0;
        if (value->unk208->unk40 && !((value->unk208->unk40->unk4 ^ -0x41455022) | value->unk208->unk40->unk0 ^ value->unk208->unk44)) {
            result = value->unk208->unk40;
        }
        return result;
    }
    return 0;
}

struct S212B74_C_FC4 { s32 unk0; s32 unk4; };
struct S212B74_C { PAD(0, 0xFC4); S212B74_C_FC4 *unkFC4; s32 unkFC8; };
struct S212B74 { PAD(0, 0xC); S212B74_C *unkC; };
void func_00212B74(S212B74 *self) {
    S212B74_C *value3 = self->unkC;
    void *value4 = D_006738D0;
    S212B74_C_FC4 *value2 = value3->unkFC4;
    S212B74_C_FC4 *value = 0;
    if (value2 && !((value2->unk4 ^ -0x41455022) | value2->unk0 ^ value3->unkFC8)) {
        value = value2;
    }
    void *value6 = func_002044C8(value4, value);
    if (value6) {
        void *value5 = D_006E4AF0.unk108->unk2C;
        func_00202054(value6, value5, (s32)func_00212AEC((S212AEC *)value5), 1);
    }
    D_00673E14->v14(self->unkC, 0.0f);
    func_00345D18(self->unkC);
}

struct S212C58_C_FE0 { vec4 unk0; };
struct S212C58_C { PAD(0, 0xFE0); S212C58_C_FE0 unkFE0; };
struct S212C58_80 { vec4 unk0; };
struct S212C58 { PAD(0, 0xC); S212C58_C *unkC; PAD(0x10, 0x80); S212C58_80 unk80; };
void func_00212C58(S212C58 *self, f32 f0) {
    func_00240060((char *)self + 0x10, f0);
    S212C58_80 *value2 = &self->unk80;
    S212C58_C_FE0 *value = &self->unkC->unkFE0;
    value->unk0 = value2->unk0;
}

struct S213C78_FC4 { s32 unk0; s32 unk4; };
struct S213C78 { PAD(0, 0xFC4); S213C78_FC4 *unkFC4; s32 unkFC8; };
void func_00213C78(S213C78 *self, u8 arg1) {
    void *value2 = func_001D30BC(D_006E4AF0.unk108);
    if (value2) {
        S213C78_FC4 *value = 0;
        if (self->unkFC4 && !((self->unkFC4->unk4 ^ -0x41455022) | self->unkFC4->unk0 ^ self->unkFC8)) {
            value = self->unkFC4;
        }
        if ((s32)value == (s32)value2 || !arg1) {
            func_0036D648(value2, 0);
        } else {
            func_0036D648(value2, 1);
        }
    }
}

void func_002143B4(void *self) {
    func_00213D20(self, 0);
}

struct S214804 { PAD(0, 0x1014); u8 unk1014; u8 unk1015; };
void func_00214804(S214804 *self) {
    if (self->unk1014 && self->unk1015) {
        if (D_00673AB0->v21(D_006E4AF0.unk108->unk2C)) {
            func_00212F28(self);
        }
    }
}

struct S214B24 { PAD(0, 0x1016); u8 unk1016; };
struct S214B24_0r { PAD(0, 0x14); void *unk14; };
struct S214B24_1p { PAD(0, 0xA98); void *unkA98; };
void func_00214B24(S214B24 *self) {
    if (!self->unk1016) {
        S214B24_0r *value2 = (S214B24_0r *)func_001D5E88((char *)D_006E4AF0.unk108 + 80);
        S214B24_1p *value = 0;
        if (value2) {
            value = (S214B24_1p *)func_004A9C3C(value2, value2->unk14, D_0068B944);
        }
        if (value->unkA98) {
            func_00214874(self, value->unkA98);
        }
        self->unk1016 = 1;
    }
}

struct S215240_local {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    s8 unk2C;
    PAD(0x2D, 0x30);
    s32 unk30;
};
void func_00215240(s32 arg0) {
    S215240_local local;
    func_003EB70C(&local, D_006FA198);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068FB80;
    local.unk30 = 0;
    local.unk2C = 0;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    func_00212748((S212748 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_002154E8(void) {
    D_0065E910 = func_003F95A4((void *)func_00215240, &D_00713B04, D_00623198, 1);
    *(s32 *)D_006FA198 = (s32)D_00623198;
    D_0065E90C = 1.134464f;
}

struct S21554C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0021554C(S21554C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00215568(void) {
    return 1;
}

void func_00215570(void) {}

void func_00215578(void) {}

s32 func_00215580(void) {
    return 1;
}

void func_00215588(void) {}

s32 func_00215590(void) {
    return 0;
}

s32 func_00215598(void) {
    return 0;
}

s32 func_002155A0(void) {
    return 0;
}

void func_002155A8(void) {}

s32 func_002155B0(void) {
    return 0;
}

s32 func_002155B8(void) {
    return 0;
}

s32 func_002155C0(void) {
    return 0;
}

s32 func_002155C8(void) {
    return 0;
}

s32 func_002155D0(void) {
    return 0;
}

s32 func_002155D8(void) {
    return 0;
}

void func_002155E0(void) {}

struct S2155E8 { PAD(0, 0x2D); s8 unk2D; };
void func_002155E8(S2155E8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CC5BC { PAD(0, 0xC); void *unkC; };
void func_005CC5BC(S5CC5BC *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
