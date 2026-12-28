/* SFGame/callouts.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

extern char D_005ED900[];
extern char D_005ED924[];
extern s32 D_0066DC14;
extern void *D_00673188;
extern void *D_006738D4;
extern char D_00673E18[];
extern char D_00673E60[];
extern char D_00673EA8[];
extern char D_00673EF0[];
extern char D_00673F38[];
extern char D_00673FC8[];
extern char D_00674010[];
extern char D_00674058[];
extern char D_006740E8[];
struct S1AEB8;
void func_0001AEB8(S1AEB8 *self, s32 arg1);
void func_0001AF64(void *);
void func_0001AF90(void *);
s32 func_0001B0E0(void *);
struct S1B350;
void func_0001B350(S1B350 *self);
struct S1B80C;
void func_0001B80C(S1B80C *self, s32 arg1);
s32 func_000FEEE0(void *, void *, s32, s32, s32);
void func_00228FA0(void *, void *);
void *func_00345FA8(void *);
void func_003D52A0(void *);
void func_003D54A4(void *, void *);
void func_003D5B8C(void *, s32, f32);
void func_003D5BD4(void *, s32, f32);
void func_003D6978(void *, f32);
void func_003EAF08(void *);

struct S1AE70 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    void *unk24;
};
struct S1AE70_arg3 { s32 unk0; };
S1AE70 *func_0001AE70(S1AE70 *self, s32 arg1, s32 arg2, S1AE70_arg3 *arg3, s32 arg4, f32 f0, f32 f1) {
    self->unk24 = D_00673E18;
    self->unk0 = -1;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unk18 = 0.0f;
    s32 value = arg3->unk0;
    self->unk14 = arg2;
    self->unk0 = value;
    self->unk20 = f0;
    self->unk10 = arg4;
    self->unk1C = f1;
    self->unkC = 0;
    return self;
}

struct S1AEB8 { PAD(0, 4); s32 unk4; void *unk8; PAD(0xC, 0x24); void *unk24; };
struct S1AEB8_0r { PAD(0, 0x34); s32 unk34; };
void func_0001AEB8(S1AEB8 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00673E18;
        S1AEB8_0r *value = (S1AEB8_0r *)func_00345FA8(self);
        if (value) {
            if (!isCurrent(value)) {
                func_00228FA0(D_00673188, value);
            }
        }
        void *value2 = self->unk8;
        if (value2) {
            func_003D6978(value2, 0.0f);
        }
        self->unk8 = 0;
        self->unk4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1B350_4 { PAD(0, 0x67); u8 unk67; };
struct S1B350 { PAD(0, 4); S1B350_4 *unk4; PAD(8, 0x14); s32 unk14; };
void func_0001B350(S1B350 *self) {
    S1B350_4 *value = self->unk4;
    if (value) {
        func_003D5B8C(value, 0, 0.5f);
        if (lessThan(self->unk4->unk67, 1)) {
            if (!func_000FEEE0(D_006738D4, self, self->unk14, 0, 0)) {
                self->unk4 = 0;
            }
        }
    } else {
        func_000FEEE0(D_006738D4, self, self->unk14, 0, 0);
    }
}

void func_0001B3E8(void) {}

void func_0001B3F0(void) {}

struct S1B3F8 { PAD(0, 0x18); f32 unk18; PAD(0x1C, 0x20); f32 unk20; };
void func_0001B3F8(S1B3F8 *self, f32 f0) {
    f32 value = self->unk20;
    if (!(value <= 0.0f)) {
        self->unk20 = value - f0;
        if (value - f0 <= 0.0f) {
            self->unk18 = 1.0f;
        }
    }
    if (!func_00345FA8(self)) {
        self->unk18 = 1.0f;
    }
}

struct S1B460_4 { PAD(0, 0x60); s32 unk60; };
struct S1B460 { PAD(0, 4); S1B460_4 *unk4; PAD(8, 0x18); f32 unk18; PAD(0x1C, 0x20); f32 unk20; };
void func_0001B460(S1B460 *self, void *arg1, f32 f0) {
    if (self->unk4 && self->unk4->unk60) {
        func_003D54A4(self->unk4, arg1);
    }
    self->unk20 = f0;
    if (!(f0 <= 0.0f)) {
        self->unk18 = 0.0f;
    }
}

s32 func_0001B4D4(void) {
    return 0;
}

s32 func_0001B4DC(void) {
    return 0;
}

struct S1B7FC { s32 unk0; s32 unk4; };
S1B7FC *func_0001B7FC(S1B7FC *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S1B80C { void *unk0; void *unk4; };
void func_0001B80C(S1B80C *self, s32 arg1) {
    if (self) {
        if (self->unk0) {
            func_003D52A0(self->unk0);
        }
        void *value = self->unk4;
        if (value) {
            func_003D52A0(value);
        }
        self->unk0 = 0;
        self->unk4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1BBB4 { void *unk0; void *unk4; };
void func_0001BBB4(S1BBB4 *self) {
    if (self->unk4) {
        func_003D5B8C(self->unk4, 0, 0.5f);
    }
    if (self->unk0) {
        func_003D5B8C(self->unk0, 0, 0.5f);
    }
}

struct S1BC08 { void *unk0; void *unk4; };
void func_0001BC08(S1BC08 *self) {
    if (self->unk4) {
        func_003D5BD4(self->unk4, 0xFF, 0.5f);
    }
    if (self->unk0) {
        func_003D5BD4(self->unk0, 0xFF, 0.5f);
    }
}

struct S1C4F4_2C { char unk0[1]; };
struct S1C4F4 { PAD(0, 0x24); void *unk24; PAD(0x28, 0x2C); S1C4F4_2C unk2C; };
void func_0001C4F4(S1C4F4 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00673E60;
        func_0001B80C((S1B80C *)((char *)self + 0x2C), 2);
        func_0001AEB8((S1AEB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1C8D8 { PAD(0, 0x28); u8 unk28; };
u8 func_0001C8D8(S1C8D8 *self) {
    return self->unk28;
}

s32 func_0001C8E0(void) {
    return 0;
}

struct S1CB40_38 { char unk0[1]; };
struct S1CB40 { PAD(0, 0x24); void *unk24; PAD(0x28, 0x38); S1CB40_38 unk38; };
void func_0001CB40(S1CB40 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00673EA8;
        func_0001B80C((S1B80C *)((char *)self + 0x38), 2);
        func_0001AEB8((S1AEB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0001CC84(void) {
    return 1;
}

struct S1CED8_38 { char unk0[1]; };
struct S1CED8 { PAD(0, 0x24); void *unk24; PAD(0x28, 0x38); S1CED8_38 unk38; };
void func_0001CED8(S1CED8 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00673EF0;
        func_0001B80C((S1B80C *)((char *)self + 0x38), 2);
        func_0001AEB8((S1AEB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0001D2AC(void) {
    return 2;
}

struct S1D4B4 { PAD(0, 0x24); void *unk24; };
void func_0001D4B4(S1D4B4 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00673F38;
        func_0001AEB8((S1AEB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0001D6A0(void) {
    return 3;
}

s32 func_0001DC2C(void) {
    return 4;
}

struct S1DDE4 { PAD(0, 0x24); void *unk24; };
void func_0001DDE4(S1DDE4 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00673FC8;
        func_0001AEB8((S1AEB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0001E024(s32 self) {
    func_0001B350((S1B350 *)self);
}

s32 func_0001E040(void) {
    return 8;
}

struct S1E1F8 { PAD(0, 0x24); void *unk24; };
void func_0001E1F8(S1E1F8 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00674010;
        func_0001AEB8((S1AEB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0001E310(s32 self) {
    func_0001B350((S1B350 *)self);
}

s32 func_0001E32C(void) {
    return 9;
}

struct S1E334_2C { char unk0[1]; };
struct S1E334 { PAD(0, 0x24); void *unk24; PAD(0x28, 0x2C); S1E334_2C unk2C; };
void func_0001E334(S1E334 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00674058;
        func_0001B80C((S1B80C *)((char *)self + 0x2C), 2);
        func_0001AEB8((S1AEB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0001E39C(void *self, s32 arg1) {
    if (func_0001B0E0(self)) {
        return 1;
    }
    return 0;
}

struct S1E66C { PAD(0, 0x28); u8 unk28; };
u8 func_0001E66C(S1E66C *self) {
    return self->unk28;
}

s32 func_0001E674(void) {
    return 5;
}

struct S1E788 { PAD(0, 0x28); void *unk28; void *unk2C; };
void func_0001E788(S1E788 *self) {
    func_0001AF90(self);
    if (self->unk2C) {
        func_003D5B8C(self->unk2C, 0, 0.5f);
    }
    if (self->unk28) {
        func_003D5B8C(self->unk28, 0, 0.5f);
    }
}

struct S1E7E0 { PAD(0, 0x28); void *unk28; void *unk2C; };
void func_0001E7E0(S1E7E0 *self) {
    func_0001AF64(self);
    if (self->unk2C) {
        func_003D5BD4(self->unk2C, 0xFF, 0.5f);
    }
    if (self->unk28) {
        func_003D5BD4(self->unk28, 0xFF, 0.5f);
    }
}

s32 func_0001E960(void) {
    return 6;
}

struct S1ECA4 { PAD(0, 0x24); void *unk24; };
void func_0001ECA4(S1ECA4 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_006740E8;
        func_0001AEB8((S1AEB8 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0001EDD8(void) {
    return 7;
}

s32 func_0001EDE0(void) {
    return D_0066DC14;
}

struct S1EDEC { f32 unk0; f32 unk4; };
struct S1EDEC_arg1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
bool func_0001EDEC(S1EDEC *self, S1EDEC_arg1 *arg1) {
    return !(self->unk0 < arg1->unk0) && self->unk0 <= arg1->unk0 + arg1->unk8 && !(self->unk4 < arg1->unk4) && self->unk4 <= arg1->unk4 + arg1->unkC;
}

struct S20FA0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00020FA0(S20FA0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00020FBC(void) {
    return 1;
}

void func_00020FC4(void) {}

void func_00020FCC(void) {}

s32 func_00020FD4(void) {
    return 1;
}

void func_00020FDC(void) {}

s32 func_00020FE4(void) {
    return 0;
}

s32 func_00020FEC(void) {
    return 0;
}

struct S20FF4 { PAD(0, 0x2C); s8 unk2C; };
void func_00020FF4(S20FF4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S21004 { PAD(0, 0x2C); s8 unk2C; };
void func_00021004(S21004 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S21018 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00021018(S21018 *self) {
    return self->unk2C & 1;
}

s32 func_00021024(void) {
    return 0;
}

void func_0002102C(void) {}

s32 func_00021034(void) {
    return 0;
}

s32 func_0002103C(void) {
    return 0;
}

s32 func_00021044(void) {
    return 0;
}

s32 func_0002104C(void) {
    return 0;
}

s32 func_00021054(void) {
    return 0;
}

s32 func_0002105C(void) {
    return 0;
}

s32 func_00021064(void) {
    return 0;
}

void func_0002106C(void) {}

struct S21074 { PAD(0, 0x2D); s8 unk2D; };
void func_00021074(S21074 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S21098 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_00021098(S21098 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S5BB610_0 { PAD(0, 8); s32 unk8; };
struct S5BB610_4 { PAD(0, 4); s32 unk4; };
struct S5BB610 { S5BB610_0 *unk0; S5BB610_4 *unk4; };
S5BB610 *func_005BB610(S5BB610 *self) {
    S5BB610_0 *value = self->unk0;
    if (value) {
        self->unk0 = (S5BB610_0 *)value->unk8;
    } else {
        self->unk0 = (S5BB610_0 *)self->unk4->unk4;
    }
    return self;
}

char *func_005ED94C(s32 arg0) {
    return D_005ED900;
}

char *func_005ED958(s32 arg0) {
    return D_005ED924;
}

}
