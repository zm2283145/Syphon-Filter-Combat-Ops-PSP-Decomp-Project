/* CosmosLib/physics.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P66C310 : Virtuals<void, 0> { virtual void v1(s32); };
struct P6A7568_data { PAD(0, 0x10); };
struct P6A7568 : Virtuals<P6A7568_data, 0> { virtual void v1(s32); };
struct P6A7564_data { PAD(0, 0x10); };
struct P6A7564 : Virtuals<P6A7564_data, 0> { virtual void v1(s32); };

extern char D_0063713C[];
extern char D_00637904[];
extern char D_00637918[];
extern char D_0063794C[];
extern P66C310 *D_0066C310;
extern f32 D_0066C314;
extern s32 D_0069246C;
extern char D_006A6E88[];
extern char D_006A7078[];
extern char D_006A7290[];
extern char D_006A72D0[];
extern char D_006A7310[];
extern char D_006A7518[];
extern char D_006A7530[];
extern char D_006A7548[];
extern P6A7564 *D_006A7564;
extern P6A7568 *D_006A7568;
extern char D_006C788C[];
extern char D_006C78A4[];
extern char D_006CA87C[];
extern char D_006CA94C[];
extern char D_006CA9BC[];
extern char D_006CA9FC[];
extern char D_006CAA0C[];
extern char D_006CAA4C[];
extern char D_006CAA7C[];
extern char D_007214B8[];
extern char D_007214D8[];
extern char D_007214E8[];
extern char D_007214F8[];
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB280(void *, void *);
void func_003EB434(void *, void *);
void func_0040ED28(void);
void func_0040F2F8(void *, void *);
void func_0040F370(void *, void *);
struct S40F9B8;
void func_0040F9B8(S40F9B8 *self);
void func_0040FA5C(void *, void *);
void func_0041439C(void *, void *, void *, s32);
void func_00414CB0(void *);
void func_00414D74(void *);
void func_00415680(void *, void *);
void func_00415B28(void *, void *);
void func_00415C70(void *, f32);
void func_00417244(void *, void *);
s32 func_0041B3F0(void *, void *, void *, s32, void *);
void *func_0041BCA8(void *, void *);
void func_0045D2C8(void *, s32);
s32 func_00500F34(void *, void *, s32);
void func_005DC1E8(void *, void *);
void func_005DC33C(void *, void *);
void func_005DC5B0(void *, void *);
void func_005DCBD4(void *, void *);
void func_005DCFA4(void *, s32);
void func_005DD108(void *, void *);
s32 func_005DD620(void *, void *, void *);
s32 func_005DD75C(void *, void *, void *);
struct S5DD7D8;
struct S5DD7D8_arg1;
void func_005DD7D8(S5DD7D8 *self, S5DD7D8_arg1 *arg1);
s32 func_005DD88C(void *, void *, void *);
s32 func_005DD9CC(void *, void *, void *);
struct S5DDA48;
struct S5DDA48_arg1;
void func_005DDA48(S5DDA48 *self, S5DDA48_arg1 *arg1);
s32 func_005DDAFC(void *, void *, void *);
s32 func_005DDC38(void *, void *, void *);
struct S5DDCB4;
struct S5DDCB4_arg1;
void func_005DDCB4(S5DDCB4 *self, S5DDCB4_arg1 *arg1);

char *func_0040EA90(void) {
    return D_0063713C;
}

s32 func_0040ECE4(void) {
    s32 value = 0;
    if (!func_00500F34(D_007214B8, (void *)func_0040ED28, 0)) {
        value = 1;
    }
    return value;
}

struct S40F274 { PAD(0, 0xC); void *unkC; void *unk10; PAD(0x14, 0x18); void *unk18; };
void func_0040F274(S40F274 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0040F2E8(void) {}

void func_0040F2F0(void) {}

struct S40F448 { void *unk0; };
void func_0040F448(S40F448 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA87C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0040F594(void) {
    return 0;
}

f32 func_0040F59C(void) {
    return 0.0f;
}

f32 func_0040F5A4(void) {
    return 0.0f;
}

f32 func_0040F5AC(void) {
    return 0.0f;
}

f32 func_0040F5B4(void) {
    return 0.0f;
}

f32 func_0040F5BC(void) {
    return 0.0f;
}

struct S40F9B8_14_data { PAD(0, 0xC); };
struct S40F9B8_14 : Virtuals<S40F9B8_14_data, 0> { virtual void v1(s32); };
struct S40F9B8 { PAD(0, 0x12); u8 unk12; PAD(0x13, 0x14); S40F9B8_14 *unk14; };
void func_0040F9B8(S40F9B8 *self) {
    if (self->unk12) {
        if (self->unk14) {
            func_003EAB58(D_00637904, 0x53A);
            S40F9B8_14 *value = self->unk14;
            if (value) {
                value->v1(3);
            }
            self->unk14 = 0;
        }
        self->unk12 = 0;
    }
}

struct S40FA28 { PAD(0, 0x14); s32 unk14; };
void func_0040FA28(S40FA28 *self, s32 arg1) {
    func_0040F9B8((S40F9B8 *)self);
    self->unk14 = arg1;
}

struct S40FB60_data { PAD(0, 0xC); };
struct S40FB60_table : Virtuals<S40FB60_data, 25> { virtual void v26(); };
struct S40FB60 : S40FB60_table { PAD(0x10, 0x14); void *unk14; };
void func_0040FB60(S40FB60 *self, void *arg1) {
    self->v26();
    if (self->unk14) {
        func_0040FA5C(self->unk14, arg1);
    }
}

struct S411318 { PAD(0, 0x14); s32 unk14; };
s32 func_00411318(S411318 *self) {
    return self->unk14;
}

struct S411320 { PAD(0, 0x14); s32 unk14; };
s32 func_00411320(S411320 *self) {
    return self->unk14;
}

struct S411328 { PAD(0, 0x18); f32 unk18; };
f32 func_00411328(S411328 *self) {
    return self->unk18;
}

f32 func_00411330(void) {
    return 0.0f;
}

s32 func_00411338(s32 arg0) {
    return arg0 + 0x30;
}

s32 func_00411340(s32 arg0) {
    return arg0 + 0x30;
}

s32 func_00411348(s32 arg0) {
    return arg0 + 0x90;
}

s32 func_00411350(s32 arg0) {
    return arg0 + 160;
}

struct S4113B0_arg1 { f32 unk0; };
struct S4113B0_arg2 { vec4 unk0; };
struct S4113B0_arg0_30 { vec4 unk0; };
struct S4113B0_arg0 { PAD(0, 0x30); S4113B0_arg0_30 unk30; };
void func_004113B0(S4113B0_arg0 *arg0, S4113B0_arg1 *arg1, S4113B0_arg2 *arg2) {
    S4113B0_arg0_30 *value = &arg0->unk30;
    arg1->unk0 = 0.0f;
    arg2->unk0 = value->unk0;
}

struct S4114E4 { s8 unk0; };
void func_004114E4(S4114E4 *self, u8 arg1) {
    self->unk0 = (self->unk0 & -5) | (arg1 & 1) << 2;
}

struct S411508 { s8 unk0; PAD(1, 0x20); f32 unk20; };
void func_00411508(S411508 *self, f32 f0) {
    s8 value = self->unk0;
    if (!(f0 < 0.0f)) {
        self->unk0 = value | 8;
        self->unk20 = f0;
    } else {
        self->unk0 = value & -9;
        self->unk20 = -1.0f;
    }
}

struct S41154C { PAD(0, 0x28); s32 unk28; };
void func_0041154C(S41154C *self, s32 arg1) {
    self->unk28 = arg1;
}

struct S411944 { void *unk0; };
void func_00411944(S411944 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A7078;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00411978(void) {
    return 0;
}

s32 func_00411980(void) {
    return 0;
}

void func_00411988(void) {}

struct S412D34 { PAD(0, 0xB0); s32 unkB0; };
s32 func_00412D34(S412D34 *self) {
    return self->unkB0;
}

struct S412D3C { PAD(0, 0xBC); f32 unkBC; };
f32 func_00412D3C(S412D3C *self) {
    return self->unkBC;
}

f32 func_00412D44(void) {
    return 1.0f;
}

f32 func_00412D50(void) {
    return 0.9f;
}

f32 func_00412D60(void) {
    return D_0066C314;
}

struct S412D6C { PAD(0, 0xC4); f32 unkC4; };
f32 func_00412D6C(S412D6C *self) {
    return self->unkC4;
}

struct S412D74 { PAD(0, 0xC0); f32 unkC0; };
f32 func_00412D74(S412D74 *self) {
    return self->unkC0;
}

struct S412D7C_arg1 { f32 unk0; };
struct S412D7C_30 { vec4 unk0; };
struct S412D7C { PAD(0, 0x30); S412D7C_30 unk30; PAD(0x40, 0xB4); f32 unkB4; };
struct S412D7C_arg2 { vec4 unk0; };
void func_00412D7C(S412D7C *self, S412D7C_arg1 *arg1, S412D7C_arg2 *arg2) {
    S412D7C_30 *value = &self->unk30;
    arg1->unk0 = self->unkB4;
    arg2->unk0 = value->unk0;
}

void func_004131F8(void) {}

void func_004135C4(void *self, void *arg1) {
    func_0040F2F8(self, arg1);
    func_003EB280(arg1, (char *)self + 0x20);
}

void func_00413600(void *self, void *arg1) {
    func_0040F370(self, arg1);
    func_003EB434(arg1, (char *)self + 0x20);
}

char *func_0041363C(void) {
    return D_007214D8;
}

char *func_0041422C(void) {
    return D_007214E8;
}

struct S41497C { PAD(0, 0x18); void *unk18; };
S41497C *func_0041497C(S41497C *self, void *arg1, void *arg2, u8 arg3) {
    func_0041439C(self, arg1, arg2, arg3);
    self->unk18 = D_006A7310;
    return self;
}

char *func_00414A88(void) {
    return D_007214F8;
}

struct S4150D0 { PAD(0, 0x14); s32 unk14; PAD(0x18, 0x3C); f32 unk3C; };
void func_004150D0(S4150D0 *self, s32 arg1) {
    self->unk14 = arg1;
    if (arg1 == 3 && !(self->unk3C <= 0.0f) && self->unk3C < 1.0f) {
        func_00414CB0(self);
    }
    func_00414D74(self);
}

struct S415DF8 { PAD(0, 0x14); s32 unk14; PAD(0x18, 0x3C); f32 unk3C; };
void func_00415DF8(S415DF8 *self, s32 arg1, f32 f0) {
    self->unk14 = arg1;
    s32 value = 0;
    if (f0 != 0.0f) {
        value = 1;
    }
    if (value & arg1 != 0) {
        func_00415C70(self, f0);
    } else {
        if (arg1 == 3 && !(self->unk3C <= 0.0f) && self->unk3C < 1.0f) {
            func_00414CB0(self);
        }
        func_00414D74(self);
    }
}

struct S415E9C { PAD(0, 0x50); f32 unk50; };
void func_00415E9C(S415E9C *self, f32 f0) {
    self->unk50 = f0;
}

struct S4175F0_8 { PAD(0, 8); u8 unk8; };
struct S4175F0 { PAD(0, 8); S4175F0_8 *unk8; };
bool func_004175F0(S4175F0 *self) {
    return self->unk8 && self->unk8->unk8;
}

struct S4187C8 { PAD(0, 0x20); s8 unk20; };
void func_004187C8(S4187C8 *self, u8 arg1) {
    self->unk20 = (self->unk20 & -0x81) | (arg1 & 1) << 7;
}

struct S418A44 { PAD(0, 0x20); s8 unk20; };
bool func_00418A44(S418A44 *self) {
    return (self->unk20 & 0x20) != 0;
}

struct S418A54 { PAD(0, 0x20); s8 unk20; };
bool func_00418A54(S418A54 *self) {
    return (self->unk20 & 0x40) != 0;
}

struct S41A53C { PAD(0, 0x21); s8 unk21; };
void func_0041A53C(S41A53C *self) {
    self->unk21 = self->unk21 & -3;
}

struct S41A550 { void *unk0; };
void func_0041A550(S41A550 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA94C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0041A584(void) {}

void func_0041A58C(void) {}

void func_0041A594(void) {}

void func_0041A59C(void) {}

void func_0041A5A4(void) {}

void func_0041A5AC(void) {}

void func_0041A5B4(void) {}

struct S41A5BC { void *unk0; };
void func_0041A5BC(S41A5BC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA9BC;
        D_0069246C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S41A5F8 { s32 unk0; s16 unk4; s16 unk6; void *unk8; };
S41A5F8 *func_0041A5F8(S41A5F8 *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    self->unk8 = D_006CA9FC;
    return self;
}

struct S41A774 { PAD(0, 8); f32 unk8; };
void func_0041A774(S41A774 *self, f32 f0) {
    self->unk8 = f0;
}

void func_0041A804(void) {
    if (D_0066C310) {
        func_003EAB58(D_00637904, 0x1D8E);
        P66C310 *value = D_0066C310;
        if (value) {
            value->v1(3);
        }
        D_0066C310 = 0;
    }
}

void func_0041ABD0(s32 arg0, void *arg1) {
    func_005DC1E8((void *)(arg0 + 0x15C), arg1);
    func_005DC33C((void *)(arg0 + 0x170), arg1);
    func_00415680((void *)(arg0 + 180), arg1);
}

void func_0041AF5C(s32 arg0, void *arg1) {
    func_005DC5B0((void *)(arg0 + 0x15C), arg1);
    func_005DCBD4((void *)(arg0 + 0x170), arg1);
    func_00415B28((void *)(arg0 + 180), arg1);
}

s32 func_0041AFA8(s32 arg0) {
    return arg0 + 180;
}

void func_0041B3D4(s32 arg0, s32 arg1) {
    func_005DCFA4((void *)(arg0 + 0x15C), arg1);
}

s32 func_0041B5E0(s32 arg0, void *arg1, void *arg2, s32 arg3, void *arg4) {
    return func_0041B3F0((void *)(arg0 + 0x15C), arg1, arg2, arg3, arg4);
}

struct S41C0C0_0r { PAD(0, 0xC); s32 unkC; };
s32 func_0041C0C0(s32 arg0, void *arg1) {
    S41C0C0_0r *value = (S41C0C0_0r *)func_0041BCA8((void *)(arg0 + 360), arg1);
    s32 result = 0;
    if (value) {
        result = value->unkC;
    }
    return result;
}

void func_0041C3D0(s32 arg0, void *arg1) {
    func_00417244((void *)(arg0 + 0xC), arg1);
    func_005DD108((void *)(arg0 + 0x170), arg1);
}

void func_0041C9EC(void) {}

void func_0041C9F4(void) {}

void func_0041CAB4(s32 self) {
    func_005DD7D8((S5DD7D8 *)D_006A7518, (S5DD7D8_arg1 *)self);
}

void func_0041CB90(s32 self) {
    func_005DDA48((S5DDA48 *)D_006A7530, (S5DDA48_arg1 *)self);
}

void func_0041CC6C(s32 self) {
    func_005DDCB4((S5DDCB4 *)D_006A7548, (S5DDCB4_arg1 *)self);
}

struct S41CC90 { void *unk0; };
void func_0041CC90(S41CC90 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAA4C;
        D_006A7564 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S41CCCC { void *unk0; };
void func_0041CCCC(S41CCCC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAA7C;
        D_006A7568 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S41CD08 { void *unk0; };
void func_0041CD08(S41CD08 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAA0C;
        if (notEqual((s32)D_006A7568, 0) && D_006A7568) {
            func_003EAB58(D_0063794C, 0xBC);
            P6A7568 *value = D_006A7568;
            if (value) {
                value->v1(3);
            }
            D_006A7568 = 0;
        }
        if (notEqual((s32)D_006A7564, 0) && D_006A7564) {
            func_003EAB58(D_0063794C, 0xBC);
            P6A7564 *value2 = D_006A7564;
            if (value2) {
                value2->v1(3);
            }
            D_006A7564 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DB1CC { PAD(0, 0xC); void *unkC; void *unk10; PAD(0x14, 0x18); void *unk18; };
void func_005DB1CC(S5DB1CC *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DB544_24_data { s32 unk0; };
struct S5DB544_24 : Virtuals<S5DB544_24_data, 1> { virtual void v2(); };
struct S5DB544_1C_data { s32 unk0; };
struct S5DB544_1C : Virtuals<S5DB544_1C_data, 1> { virtual void v2(); };
struct S5DB544 {
    PAD(0, 0xC);
    void *unkC;
    void *unk10;
    PAD(0x14, 0x18);
    void *unk18;
    S5DB544_1C *unk1C;
    PAD(0x20, 0x24);
    S5DB544_24 *unk24;
};
void func_005DB544(S5DB544 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A7290;
        if ((char *)self + 0x24) {
            S5DB544_24 *value = self->unk24;
            if (value) {
                s32 value2 = value->unk0 - 1;
                value->unk0 = value2;
                if (value2 <= 0) {
                    value->v2();
                }
            }
        }
        if ((char *)self + 0x1C) {
            S5DB544_1C *value3 = self->unk1C;
            if (value3) {
                s32 value4 = value3->unk0 - 1;
                value3->unk0 = value4;
                if (value4 <= 0) {
                    value3->v2();
                }
            }
        }
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DB644_1C_data { s32 unk0; };
struct S5DB644_1C : Virtuals<S5DB644_1C_data, 1> { virtual void v2(); };
struct S5DB644 {
    PAD(0, 0xC);
    void *unkC;
    void *unk10;
    PAD(0x14, 0x18);
    void *unk18;
    S5DB644_1C *unk1C;
};
void func_005DB644(S5DB644 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A72D0;
        if ((char *)self + 0x1C) {
            S5DB644_1C *value = self->unk1C;
            if (value) {
                s32 value2 = value->unk0 - 1;
                value->unk0 = value2;
                if (value2 <= 0) {
                    value->v2();
                }
            }
        }
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DBA0C_1C_data { s32 unk0; };
struct S5DBA0C_1C : Virtuals<S5DBA0C_1C_data, 1> { virtual void v2(); };
struct S5DBA0C {
    PAD(0, 0xC);
    void *unkC;
    void *unk10;
    PAD(0x14, 0x18);
    void *unk18;
    S5DBA0C_1C *unk1C;
};
void func_005DBA0C(S5DBA0C *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A72D0;
        if ((char *)self + 0x1C) {
            S5DBA0C_1C *value = self->unk1C;
            if (value) {
                s32 value2 = value->unk0 - 1;
                value->unk0 = value2;
                if (value2 <= 0) {
                    value->v2();
                }
            }
        }
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DBACC_1C_data { s32 unk0; };
struct S5DBACC_1C : Virtuals<S5DBACC_1C_data, 1> { virtual void v2(); };
struct S5DBACC {
    PAD(0, 0xC);
    void *unkC;
    void *unk10;
    PAD(0x14, 0x18);
    void *unk18;
    S5DBACC_1C *unk1C;
};
void func_005DBACC(S5DBACC *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A72D0;
        if ((char *)self + 0x1C) {
            S5DBACC_1C *value = self->unk1C;
            if (value) {
                s32 value2 = value->unk0 - 1;
                value->unk0 = value2;
                if (value2 <= 0) {
                    value->v2();
                }
            }
        }
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DD6A8_local { s32 unk0; };
struct S5DD6A8 { PAD(0, 4); s32 unk4; };
struct S5DD6A8_arg1_data { PAD(0, 0x18); };
struct S5DD6A8_arg1 : Virtuals<S5DD6A8_arg1_data, 0> { virtual void v1(s32); };
void func_005DD6A8(S5DD6A8 *self, S5DD6A8_arg1 *arg1) {
    S5DD6A8_local local;
    s32 value2 = func_005DD620(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637918, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5DD7D8_local { s32 unk0; };
struct S5DD7D8 { PAD(0, 4); s32 unk4; };
struct S5DD7D8_arg1_data { PAD(0, 4); };
struct S5DD7D8_arg1 : Virtuals<S5DD7D8_arg1_data, 0> { virtual void v1(s32); };
void func_005DD7D8(S5DD7D8 *self, S5DD7D8_arg1 *arg1) {
    S5DD7D8_local local;
    s32 value2 = func_005DD75C(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637918, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5DD918_local { s32 unk0; };
struct S5DD918 { PAD(0, 4); s32 unk4; };
struct S5DD918_arg1_data { PAD(0, 0x18); };
struct S5DD918_arg1 : Virtuals<S5DD918_arg1_data, 0> { virtual void v1(s32); };
void func_005DD918(S5DD918 *self, S5DD918_arg1 *arg1) {
    S5DD918_local local;
    s32 value2 = func_005DD88C(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637918, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5DDA48_local { s32 unk0; };
struct S5DDA48 { PAD(0, 4); s32 unk4; };
struct S5DDA48_arg1_data { PAD(0, 4); };
struct S5DDA48_arg1 : Virtuals<S5DDA48_arg1_data, 0> { virtual void v1(s32); };
void func_005DDA48(S5DDA48 *self, S5DDA48_arg1 *arg1) {
    S5DDA48_local local;
    s32 value2 = func_005DD9CC(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637918, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5DDB84_local { s32 unk0; };
struct S5DDB84 { PAD(0, 4); s32 unk4; };
struct S5DDB84_arg1_data { PAD(0, 0x18); };
struct S5DDB84_arg1 : Virtuals<S5DDB84_arg1_data, 0> { virtual void v1(s32); };
void func_005DDB84(S5DDB84 *self, S5DDB84_arg1 *arg1) {
    S5DDB84_local local;
    s32 value2 = func_005DDAFC(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637918, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5DDCB4_local { s32 unk0; };
struct S5DDCB4 { PAD(0, 4); s32 unk4; };
struct S5DDCB4_arg1_data { PAD(0, 4); };
struct S5DDCB4_arg1 : Virtuals<S5DDCB4_arg1_data, 0> { virtual void v1(s32); };
void func_005DDCB4(S5DDCB4 *self, S5DDCB4_arg1 *arg1) {
    S5DDCB4_local local;
    s32 value2 = func_005DDC38(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637918, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5DDD68 { s32 unk0; s32 unk4; s32 unk8; };
S5DDD68 *func_005DDD68(S5DDD68 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S5DDD7C { s32 unk0; PAD(4, 0xC); s32 unkC; s32 unk10; };
struct S5DDD7C_arg1 { s32 unk0; };
void func_005DDD7C(S5DDD7C *self, S5DDD7C_arg1 *arg1, s32 arg2, s32 arg3) {
    s32 value = arg1->unk0;
    self->unkC = arg2;
    self->unk0 = value;
    self->unk10 = arg3;
}

struct S5DE330 { s32 unk0; s32 unk4; s32 unk8; };
S5DE330 *func_005DE330(S5DE330 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S5DE344 { s32 unk0; PAD(4, 0xC); s32 unkC; s32 unk10; };
struct S5DE344_arg1 { s32 unk0; };
void func_005DE344(S5DE344 *self, S5DE344_arg1 *arg1, s32 arg2, s32 arg3) {
    s32 value = arg1->unk0;
    self->unkC = arg2;
    self->unk0 = value;
    self->unk10 = arg3;
}

struct S5DE8F8 { void *unk0; };
void func_005DE8F8(S5DE8F8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAA0C;
        if (notEqual((s32)D_006A7568, 0) && D_006A7568) {
            func_003EAB58(D_0063794C, 0xBC);
            P6A7568 *value = D_006A7568;
            if (value) {
                value->v1(3);
            }
            D_006A7568 = 0;
        }
        if (notEqual((s32)D_006A7564, 0) && D_006A7564) {
            func_003EAB58(D_0063794C, 0xBC);
            P6A7564 *value2 = D_006A7564;
            if (value2) {
                value2->v1(3);
            }
            D_006A7564 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DEA08 { void *unk0; };
void func_005DEA08(S5DEA08 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAA0C;
        if (notEqual((s32)D_006A7568, 0) && D_006A7568) {
            func_003EAB58(D_0063794C, 0xBC);
            P6A7568 *value = D_006A7568;
            if (value) {
                value->v1(3);
            }
            D_006A7568 = 0;
        }
        if (notEqual((s32)D_006A7564, 0) && D_006A7564) {
            func_003EAB58(D_0063794C, 0xBC);
            P6A7564 *value2 = D_006A7564;
            if (value2) {
                value2->v1(3);
            }
            D_006A7564 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DEB18 { void *unk0; };
void func_005DEB18(S5DEB18 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAA0C;
        if (notEqual((s32)D_006A7568, 0) && D_006A7568) {
            func_003EAB58(D_0063794C, 0xBC);
            P6A7568 *value = D_006A7568;
            if (value) {
                value->v1(3);
            }
            D_006A7568 = 0;
        }
        if (notEqual((s32)D_006A7564, 0) && D_006A7564) {
            func_003EAB58(D_0063794C, 0xBC);
            P6A7564 *value2 = D_006A7564;
            if (value2) {
                value2->v1(3);
            }
            D_006A7564 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
