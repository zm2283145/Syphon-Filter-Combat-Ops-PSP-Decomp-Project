/* SFGame/playerControls.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct G6E4AF0_108_280 { PAD(0, 0x68); s32 unk68; };
struct G6E4AF0_108 { PAD(0, 0x280); G6E4AF0_108_280 *unk280; };
struct G6E4AF0 { PAD(0, 0x108); G6E4AF0_108 *unk108; };

extern char D_00603E70[];
extern char D_00603E8C[];
extern char D_00603EA8[];
extern char D_00603EC8[];
extern char D_0062050C[];
extern char D_0062052C[];
extern char D_0062054C[];
extern char D_006205B4[];
extern f32 D_0065D8F8;
extern void *D_00674D0C;
extern char D_006C66F8[];
extern char D_006C6720[];
extern G6E4AF0 D_006E4AF0;
extern vec4 D_006EA360;
extern s32 D_006EEF78;
extern f32 D_00711AC8;
void func_001B02EC(void *, s32, f32);
s32 func_001D30BC(void *);
s32 func_001D5880(s32);
void func_001D7AB4(s32, void *);
void func_001E8C08(void *);
void func_001E8C1C(void *);
void func_001E8C40(void *, s32, void *);
void func_001E8C5C(void *);
void func_00209870(void *);
void func_00209D48(void *);
void func_00209E38(void *);
void func_00212B74(void *);
void func_003D1AF0(void *, s32);
void func_003D1B34(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void *func_003EB7C0(void *);
void func_0045DC48(s32, void *);
void func_00462880(void *, void *, void *, f32, f32);
void func_004ABAF8(void *, void *, ...);

struct S1D5468 { PAD(0, 0x20); void *unk20; };
void func_001D5468(S1D5468 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006C6720;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1D5A80 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001D5A80(S1D5A80 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001D5A9C(void) {
    return 0;
}

s32 func_001D5AA4(void) {
    return 1;
}

void func_001D5AAC(void) {}

void func_001D5AB4(void) {}

void func_001D5ABC(void) {}

void func_001D5AC4(void) {}

s32 func_001D5ACC(void) {
    return 1;
}

char *func_001D5AD4(void) {
    return D_0062054C;
}

struct S1D5E88 { PAD(0, 0x104); void *unk104; };
s32 func_001D5E88(S1D5E88 *self) {
    return func_001D30BC(self->unk104);
}

struct S1D5F2C_104 { PAD(0, 0x280); s32 unk280; };
struct S1D5F2C { PAD(0, 0x104); S1D5F2C_104 *unk104; };
s32 func_001D5F2C(S1D5F2C *self) {
    return self->unk104->unk280;
}

struct S1D76DC_E0 { PAD(0, 0xB8); f32 unkB8; };
struct S1D76DC { PAD(0, 0xE0); S1D76DC_E0 *unkE0; };
void func_001D76DC(S1D76DC *self) {
    if (self->unkE0) {
        self->unkE0->unkB8 = D_00711AC8;
    }
}

struct S1D76F8_E0 { PAD(0, 0xBC); f32 unkBC; };
struct S1D76F8 { PAD(0, 0xE0); S1D76F8_E0 *unkE0; };
void func_001D76F8(S1D76F8 *self) {
    if (self->unkE0) {
        self->unkE0->unkBC = D_00711AC8;
    }
}

struct S1D7714 { PAD(0, 0xE0); void *unkE0; };
void func_001D7714(S1D7714 *self) {
    if (self->unkE0) {
        func_00209870(self->unkE0);
    }
}

struct S1D776C_E0 { PAD(0, 0xC0); f32 unkC0; };
struct S1D776C { PAD(0, 0xE0); S1D776C_E0 *unkE0; };
void func_001D776C(S1D776C *self) {
    if (self->unkE0) {
        self->unkE0->unkC0 = D_00711AC8;
    }
}

struct S1D7788 { PAD(0, 0xE0); void *unkE0; };
void func_001D7788(S1D7788 *self) {
    if (self->unkE0) {
        func_00209D48(self->unkE0);
    }
}

struct S1D77B0 { PAD(0, 0xE8); void *unkE8; };
void func_001D77B0(S1D77B0 *self) {
    if (self->unkE8) {
        func_001E8C08(self->unkE8);
    }
}

struct S1D77D8 { PAD(0, 0xE8); void *unkE8; };
void func_001D77D8(S1D77D8 *self) {
    if (self->unkE8) {
        func_001E8C1C(self->unkE8);
    }
}

struct S1DADFC_0r { s32 unk0; };
void func_001DADFC(s32 arg0, void *arg1) {
    if (((S1DADFC_0r *)func_003EB7C0(arg1))->unk0 == D_006EEF78) {
        func_001D7AB4(arg0, arg1);
    } else {
        func_0045DC48(arg0, arg1);
    }
}

struct S1DAFD8_arg1 { PAD(0, 0x48); f32 unk48; };
struct S1DAFD8 { PAD(0, 0x100); void *unk100; };
void func_001DAFD8(S1DAFD8 *self, S1DAFD8_arg1 *arg1) {
    arg1->unk48 = D_0065D8F8 * 0.5f;
    func_001B02EC(arg1, 1, 0.0f);
    self->unk100 = arg1;
}

struct S1DB0C4_104 { PAD(0, 0x2C); s32 unk2C; };
struct S1DB0C4 { PAD(0, 0x104); S1DB0C4_104 *unk104; };
s32 func_001DB0C4(S1DB0C4 *self) {
    return self->unk104->unk2C;
}

struct S1DB0D0_1A4 { s32 unk0; s32 unk4; };
struct S1DB0D0 { PAD(0, 0x1A4); S1DB0D0_1A4 *unk1A4; s32 unk1A8; };
S1DB0D0_1A4 *func_001DB0D0(S1DB0D0 *self) {
    S1DB0D0_1A4 *result = 0;
    if (self->unk1A4 && !((self->unk1A4->unk4 ^ -0x41455022) | self->unk1A4->unk0 ^ self->unk1A8)) {
        result = self->unk1A4;
    }
    return result;
}

struct S1DB110_1AC { s32 unk0; s32 unk4; };
struct S1DB110 { PAD(0, 0x1AC); S1DB110_1AC *unk1AC; s32 unk1B0; };
S1DB110_1AC *func_001DB110(S1DB110 *self) {
    S1DB110_1AC *result = 0;
    if (self->unk1AC && !((self->unk1AC->unk4 ^ -0x41455022) | self->unk1AC->unk0 ^ self->unk1B0)) {
        result = self->unk1AC;
    }
    return result;
}

struct S1DB174_1AC_data { PAD(0, 0x14); };
struct S1DB174_1AC : Virtuals<S1DB174_1AC_data, 59> { virtual s32 v60(); };
struct S1DB174 { PAD(0, 0x1AC); S1DB174_1AC *unk1AC; PAD(0x1B0, 0x1D4); s32 unk1D4; };
void func_001DB174(S1DB174 *self) {
    S1DB174_1AC *value2 = self->unk1AC;
    s32 value = self->unk1D4 + 1;
    self->unk1D4 = value;
    if (value == value2->v60()) {
        self->unk1D4 = -1;
    }
}

struct S1DB1D0 { PAD(0, 0x10A); s8 unk10A; };
void func_001DB1D0(S1DB1D0 *self, u8 arg1) {
    self->unk10A = (self->unk10A & -0x41) | (arg1 & 1) << 6;
}

struct S1DB1F4 { PAD(0, 0x10A); s8 unk10A; };
bool func_001DB1F4(S1DB1F4 *self) {
    return (self->unk10A & 0x40) != 0;
}

bool func_001DB204(s32 arg0) {
    return !func_001D5880(arg0);
}

struct S1DB658 { PAD(0, 0xE8); void *unkE8; };
void func_001DB658(S1DB658 *self, s32 arg1, void *arg2) {
    if (self->unkE8) {
        func_001E8C40(self->unkE8, arg1, arg2);
    }
}

struct S1DB68C { PAD(0, 0xE8); void *unkE8; };
void func_001DB68C(S1DB68C *self) {
    if (self->unkE8) {
        func_001E8C5C(self->unkE8);
    }
}

struct S1DB6B4 { PAD(0, 0x108); s8 unk108; };
bool func_001DB6B4(S1DB6B4 *self) {
    return !(self->unk108 & 0x40) && (self->unk108 & 0x20);
}

struct S1DB7F8_local_10 { char unk0[1]; };
struct S1DB7F8_local {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    S1DB7F8_local_10 unk10;
    PAD(0x11, 0x74);
};
struct S1DB7F8 { PAD(0, 0x108); s8 unk108; };
void func_001DB7F8(S1DB7F8 *self, s32 arg1, s32 arg2) {
    S1DB7F8_local local;
    if (self->unk108 & 8) {
        local.unk0 = 1.9f;
        local.unk4 = 0.7f;
        local.unk8 = 0.8f;
        local.unkC = 1.0f;
        func_004ABAF8(&local.unk10, D_006205B4);
        func_00462880(D_00674D0C, &local.unk10, &local, -290.0f, 50.0f);
    }
}

void func_001DB894(s32 arg0, s32 arg1) {}

s32 func_001DB89C(s32 arg0, s32 arg1) {
    return 0;
}

struct S1DB940_D4 { PAD(0, 0xB0); u8 unkB0; };
struct S1DB940 { PAD(0, 0xD4); S1DB940_D4 *unkD4; };
bool func_001DB940(S1DB940 *self) {
    return self->unkD4 && self->unkD4->unkB0;
}

struct S1DBC54_D4_data { PAD(0, 8); };
struct S1DBC54_D4 : Virtuals<S1DBC54_D4_data, 5> { virtual void v6(); };
struct S1DBC54 { PAD(0, 0xD4); S1DBC54_D4 *unkD4; };
void func_001DBC54(S1DBC54 *self) {
    if (self->unkD4) {
        self->unkD4->v6();
    }
}

struct S1DBC8C_D4 { PAD(0, 0xE8); f32 unkE8; };
struct S1DBC8C { PAD(0, 0xD4); S1DBC8C_D4 *unkD4; };
void func_001DBC8C(S1DBC8C *self, f32 f0) {
    if (self->unkD4) {
        self->unkD4->unkE8 = f0;
    }
}

struct S1DBD40 { PAD(0, 0xF0); void *unkF0; };
void func_001DBD40(S1DBD40 *self) {
    if (self->unkF0) {
        func_003D1AF0(self->unkF0, 1);
    }
}

struct S1DBDF4 { PAD(0, 0xFC); void *unkFC; };
void func_001DBDF4(S1DBDF4 *self) {
    if (self->unkFC) {
        func_003D1B34(self->unkFC);
        self->unkFC = 0;
    }
}

struct S1DBE2C { PAD(0, 0xE0); void *unkE0; };
void func_001DBE2C(S1DBE2C *self) {
    func_00209E38(self->unkE0);
}

struct S1DBEC0_arg0_174 { s32 unk0; };
struct S1DBEC0_arg0 { PAD(0, 0x174); S1DBEC0_arg0_174 unk174; };
bool func_001DBEC0(S1DBEC0_arg0 *arg0) {
    S1DBEC0_arg0_174 *value2 = &arg0->unk174;
    return ((u32)value2->unk0 >> 0x1C & 1) && !((u32)value2->unk0 >> 0x11 & 1) && !((u32)value2->unk0 >> 0x12 & 1) && !((u32)value2->unk0 >> 0xD & 1) && !((u32)value2->unk0 >> 0xE & 1) && !((u32)value2->unk0 >> 0x17 & 1) && !((u32)value2->unk0 >> 0x15 & 1);
}

struct S1DBF30_arg0_174 { s32 unk0; };
struct S1DBF30_arg0 { PAD(0, 0x174); S1DBF30_arg0_174 unk174; };
bool func_001DBF30(S1DBF30_arg0 *arg0) {
    S1DBF30_arg0_174 *value2 = &arg0->unk174;
    return ((u32)value2->unk0 >> 0x11 & 1) || ((u32)value2->unk0 >> 0x12 & 1) || ((u32)value2->unk0 >> 0xD & 1) || ((u32)value2->unk0 >> 0xE & 1) || ((u32)value2->unk0 >> 0x17 & 1) || ((u32)value2->unk0 >> 0x15 & 1);
}

struct S1DBFEC_B8 { s32 unk0; s32 unk4; };
struct S1DBFEC { PAD(0, 0xB8); S1DBFEC_B8 *unkB8; s32 unkBC; };
S1DBFEC_B8 *func_001DBFEC(S1DBFEC *self) {
    S1DBFEC_B8 *result = 0;
    if (self->unkB8 && !((self->unkB8->unk4 ^ -0x41455022) | self->unkB8->unk0 ^ self->unkBC)) {
        result = self->unkB8;
    }
    return result;
}

struct S1DC8DC_arg1 { vec4 unk0; };
void func_001DC8DC(s32 arg0, S1DC8DC_arg1 *arg1, s32 arg2) {
    arg1->unk0 = D_006EA360;
}

struct S1DC964 { PAD(0, 0xEC); void *unkEC; };
void func_001DC964(S1DC964 *self) {
    if (self->unkEC) {
        func_00212B74(self->unkEC);
        func_003D1B34(self->unkEC);
        self->unkEC = 0;
    }
}

struct S1DCAD4 { PAD(0, 0x1C); u8 unk1C; };
void func_001DCAD4(S1DCAD4 *self, u8 arg1) {
    self->unk1C = arg1;
    if (!self->unk1C) {
        D_006E4AF0.unk108->unk280->unk68 = D_006E4AF0.unk108->unk280->unk68 & -0x2001;
    }
}

s32 func_001E61B0(void) {
    return 0;
}

void func_005C9F50(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

struct S5C9F7C { PAD(0, 0x28); void *unk28; };
void func_005C9F7C(S5C9F7C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C66F8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00603EE8(s32 arg0) {
    return D_0062050C;
}

char *func_00603EF4(s32 arg0) {
    return D_0062052C;
}

char *func_00603F00(s32 arg0) {
    return D_00603E70;
}

char *func_00603F0C(s32 arg0) {
    return D_00603E8C;
}

char *func_00603F18(s32 arg0) {
    return D_00603EA8;
}

char *func_00603F24(s32 arg0) {
    return D_00603EC8;
}

}
