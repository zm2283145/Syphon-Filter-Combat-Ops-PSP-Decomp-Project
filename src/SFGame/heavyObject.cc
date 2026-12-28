/* SFGame/heavyObject.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_00618148[];
extern void *D_00672DFC;
extern void *D_006738DC;
extern s32 D_00674924;
extern char D_00684754[];
extern char D_00684ABC[];
extern char D_006A66A8[];
extern char D_006C5144[];
extern char D_006EA360[];
extern s32 D_006F9FA8;
extern char D_006F9FAC[];
struct SEF558;
void func_000EF558(SEF558 *self);
struct SF07E4;
void func_000F07E4(SF07E4 *self);
void func_000F1430(void *, s32);
void func_00161308(void *, void *, s32);
void func_003D1A50(void *);
void func_003D1A74(void *, s32);
void func_003D1AF0(void *, s32);
void func_003D2F90(void *, void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
void func_003F96C8(void *);

struct SEEC94 { s32 unk0; PAD(4, 8); void *unk8; f32 unkC; };
SEEC94 *func_000EEC94(SEEC94 *self) {
    func_003D1A50(self);
    self->unk8 = D_00684754;
    self->unk0 = 1;
    func_003D2F90(D_00672DFC, self);
    self->unkC = 0.0f;
    return self;
}

struct SEECE8 { PAD(0, 8); void *unk8; };
void func_000EECE8(SEECE8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00684754;
        func_003D1AF0(self, 1);
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SEF2EC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000EF2EC(SEF2EC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000EF308(void) {
    return 1;
}

void func_000EF310(void) {}

void func_000EF318(void) {}

s32 func_000EF320(void) {
    return 1;
}

void func_000EF328(void) {}

s32 func_000EF330(void) {
    return 0;
}

s32 func_000EF338(void) {
    return 0;
}

struct SEF340 { PAD(0, 0x2C); s8 unk2C; };
s32 func_000EF340(SEF340 *self) {
    return self->unk2C & 1;
}

s32 func_000EF34C(void) {
    return 0;
}

void func_000EF354(void) {}

s32 func_000EF35C(void) {
    return 0;
}

s32 func_000EF364(void) {
    return 0;
}

s32 func_000EF36C(void) {
    return 0;
}

s32 func_000EF374(void) {
    return 0;
}

s32 func_000EF37C(void) {
    return 0;
}

void func_000EF384(void) {}

struct SEF38C { PAD(0, 0x2D); s8 unk2D; };
void func_000EF38C(SEF38C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SEF3E8 { PAD(0, 0x3C); s32 unk3C; };
void *func_000EF3E8(SEF3E8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct SEF408_data { PAD(0, 0x14); };
struct SEF408 : Virtuals<SEF408_data, 51> { virtual void v52(); };
void func_000EF408(SEF408 *self) {
    self->v52();
}

s32 func_000EF434(void) {
    return 0;
}

struct SEF43C_data { PAD(0, 0x14); };
struct SEF43C : Virtuals<SEF43C_data, 55> { virtual void v56(s32, s32); };
void func_000EF43C(SEF43C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SEF46C_data { PAD(0, 0x14); };
struct SEF46C : Virtuals<SEF46C_data, 62> { virtual void v63(s32); };
void func_000EF46C(SEF46C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_000EF498(void) {
    return 0;
}

s32 func_000EF4A0(void) {
    return 0;
}

f32 func_000EF4A8(void) {
    return 1.0f;
}

s32 func_000EF4B4(void) {
    return 0;
}

s32 func_000EF4BC(void) {
    return 1;
}

s32 func_000EF4C4(void) {
    return 0;
}

f32 func_000EF4CC(void) {
    return 0.0f;
}

void func_000EF4D4(void) {}

s32 func_000EF4DC(void) {
    return -1;
}

s32 func_000EF4E4(void) {
    return 1;
}

struct SEF4EC { PAD(0, 0x20); f32 unk20; };
s32 func_000EF4EC(SEF4EC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000EF50C(void) {
    return 0.0f;
}

void func_000EF514(void) {}

void func_000EF51C(void) {}

void func_000EF524(void) {}

void func_000EF52C(void) {}

s32 func_000EF534(void) {
    return 0;
}

void func_000EF53C(void) {}

void func_000EF544(void) {}

char *func_000EF54C(void) {
    return D_00618148;
}

struct SEF558 { f32 unk0; f32 unk4; f32 unk8; };
void func_000EF558(SEF558 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

void func_000EF788(void) {}

struct SEFBD0_4C_data { PAD(0, 0x14); };
struct SEFBD0_4C : Virtuals<SEFBD0_4C_data, 10> { virtual void v11(s32); };
struct SEFBD0 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x4C); SEFBD0_4C *unk4C; };
void func_000EFBD0(SEFBD0 *self, s32 arg1) {
    self->unk4C->v11(arg1);
    self->unk2C = self->unk2C & -2;
}

struct SEFC1C_4C_data { PAD(0, 0x14); };
struct SEFC1C_4C : Virtuals<SEFC1C_4C_data, 10> { virtual void v11(s32); };
struct SEFC1C { PAD(0, 0x4C); SEFC1C_4C *unk4C; PAD(0x50, 0x124); s8 unk124; };
void func_000EFC1C(SEFC1C *self) {
    self->unk124 = 0;
    func_00161308(D_006738DC, self, 0x19);
    self->unk4C->v11(-1);
}

struct SEFC74_4C_data { PAD(0, 0x14); };
struct SEFC74_4C : Virtuals<SEFC74_4C_data, 9> { virtual void v10(s32); };
struct SEFC74 {
    PAD(0, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x4C);
    SEFC74_4C *unk4C;
    PAD(0x50, 0x124);
    s8 unk124;
};
void func_000EFC74(SEFC74 *self) {
    if (!(self->unk2C & 0x40)) {
        self->unk4C->v10(-1);
        self->unk124 = 1;
    }
}

void func_000EFD64(void) {}

void func_000EFD6C(void) {}

void func_000EFD74(void) {}

struct SF048C { PAD(0, 0x28); void *unk28; };
void func_000F048C(SF048C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SF07E4 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x54); void *unk54; void *unk58; f32 unk5C; };
void func_000F07E4(SF07E4 *self) {
    writeFloat(self->unk5C);
    writeByte((u32)(self->unk2C & 0x40) >> 6);
    writeByte(self->unk2C & 1);
    func_003F919C(self->unk54);
    func_003F919C(self->unk58);
}

struct SF0924 { PAD(0, 0x5C); f32 unk5C; };
bool func_000F0924(SF0924 *self) {
    return !(self->unk5C <= 0.0f);
}

struct SF0C70 { void *unk0; };
void func_000F0C70(SF0C70 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5144;
        D_00674924 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SF11A4_30 { s32 unk0; };
struct SF11A4_40 { char unk0[1]; };
struct SF11A4 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x2C);
    s32 unk2C;
    SF11A4_30 *unk30;
    void *unk34;
    s32 unk38;
    PAD(0x3C, 0x40);
    SF11A4_40 unk40;
};
void func_000F11A4(SF11A4 *self) {
    writeByte(self->unk2C);
    writeByte(self->unk38);
    writeLong(self->unk30->unk0);
    func_003F919C(self->unk34);
    func_000EF558((SEF558 *)((char *)self + 0x40));
    if (self->unk2C == 3 || !self->unk2C || self->unk2C == 6 || self->unk2C == 7) {
        func_000F07E4((SF07E4 *)self->unk30);
    }
    self->unk1C = 0x40;
}

s32 func_000F1310(void) {
    return D_006F9FA8;
}

struct SF19E8_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x50); };
void func_000F19E8(s32 arg0) {
    SF19E8_local local;
    func_003EB70C(&local, D_006F9FAC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00684ABC;
    func_003F96C8(&local);
    func_000F1430(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

}
