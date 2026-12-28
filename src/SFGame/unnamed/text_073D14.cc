/* Part of an original object file of SFGame that starts at 0x073D14 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3F37DC { PAD(0, 0xA8); s32 unkA8; };

extern char D_0060C32C[];
extern char D_0060C348[];
extern f32 D_00653088;
extern void *D_00673AB0;
extern char D_0067C624[];
extern char D_0067C66C[];
extern char D_0067C734[];
extern char D_006A66A8[];
extern char D_006C2C18[];
extern char D_006C3CA4[];
extern char D_006EF0BC[];
extern char D_006EF0C0[];
void func_00075484(void *, s32, void *);
s32 func_0032AE8C(void);
void func_003EAF08(void *);
void func_003EB70C(void *, s32);
void func_003EB77C(void *, s32);
void func_003F0F18(s32, void *);
R3F37DC *func_003F37DC(void);
void func_00426170(void *);
void func_0045D2C8(void *, s32);
s32 func_0045D9F0(void *, void *);
void *func_0045DA64(void *);
void func_0045DB30(void *, void *, void *);
void func_0045DBB4(void *, s32);

char *func_00073D14(void) {
    return D_0060C32C;
}

struct S73D20 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00073D20(S73D20 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00073D3C(void) {
    return 0;
}

s32 func_00073D44(void) {
    return 1;
}

void func_00073D4C(void) {}

void func_00073D54(void) {}

void func_00073D5C(void) {}

void func_00073D64(void) {}

s32 func_00073D6C(void) {
    return 1;
}

struct S73D74 { PAD(0, 0x28); void *unk28; s32 unk2C; };
S73D74 *func_00073D74(S73D74 *self, s32 arg1) {
    func_003EB70C(self, arg1);
    self->unk28 = D_0067C624;
    self->unk2C = 0;
    return self;
}

struct S73DAC { PAD(0, 0x28); void *unk28; };
void func_00073DAC(S73DAC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S73F24 { PAD(0, 0x2C); s32 unk2C; };
s32 func_00073F24(S73F24 *self) {
    return self->unk2C;
}

struct S73F2C { void *unk0; };
void func_00073F2C(S73F2C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C3CA4;
        D_00673AB0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S73F68 { void *unk0; PAD(4, 0x18); void *unk18; };
S73F68 *func_00073F68(S73F68 *self) {
    self->unk0 = D_006C3CA4;
    D_00673AB0 = self;
    func_0045DB30((char *)self + 4, D_006EF0BC, 0);
    self->unk0 = D_0067C66C;
    self->unk18 = D_0067C734;
    if (func_0032AE8C()) {
        R3F37DC *value = func_003F37DC();
        if (value->unkA8) {
            func_003F0F18(value->unkA8, (char *)self + 4);
        }
    }
    return self;
}

struct S74000 { void *unk0; PAD(4, 0x18); void *unk18; };
void func_00074000(S74000 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067C66C;
        self->unk18 = D_0067C734;
        func_0045DBB4((char *)self + 4, 0);
        self->unk0 = D_006C3CA4;
        D_00673AB0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0007407C(void) {}

struct S74084 { PAD(0, 0x1C); s8 unk1C; s8 unk1D; s8 unk1E; };
void func_00074084(S74084 *self) {
    self->unk1E = 0;
    self->unk1C = 0;
    self->unk1D = 0;
}

void func_000740A0(void) {}

struct S740A8 { PAD(0, 0x1D); s8 unk1D; };
void func_000740A8(S740A8 *self) {
    self->unk1D = 1;
}

struct S740B4 { PAD(0, 0x1C); s8 unk1C; };
void func_000740B4(S740B4 *self) {
    self->unk1C = 1;
}

void func_000740C0(void) {}

void func_000740C8(void) {}

void func_000740D0(void) {}

void func_000740D8(void) {}

void func_000740E0(void) {}

void func_000740E8(void) {}

s32 func_000740F0(void) {
    return -1;
}

s32 func_000740F8(void) {
    return 0;
}

s32 func_000741D0(void) {
    return 0;
}

struct S741D8 { PAD(0, 0x1C); u8 unk1C; };
u8 func_000741D8(S741D8 *self) {
    return self->unk1C;
}

s32 func_000741E0(void) {
    return -2;
}

s32 func_000741E8(void) {
    return 0;
}

char *func_000741F0(void) {
    return D_0060C348;
}

s32 func_000741FC(void) {
    return 1;
}

void func_00074220(void) {}

void func_00074228(void) {}

void func_0007438C(void) {}

void func_00074394(void) {}

void *func_0007439C(void *self, void *arg1) {
    void *value = func_0045DA64(arg1);
    if (equal(func_0045D9F0(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S743EC_arg1_data { PAD(0, 4); };
struct S743EC_arg1 : Virtuals<S743EC_arg1_data, 1> { virtual void v2(s32); };
void func_000743EC(s32 arg0, S743EC_arg1 *arg1) {
    arg1->v2(arg0);
}

void func_00074420(void) {}

struct S74428 { PAD(0, 0x10); void *unk10; };
void func_00074428(S74428 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00074484(void) {}

void func_0007448C(void) {}

struct S74494_arg1_data { PAD(0, 4); };
struct S74494_arg1 : Virtuals<S74494_arg1_data, 3> { virtual void v4(s32); };
void func_00074494(s32 arg0, S74494_arg1 *arg1) {
    arg1->v4(arg0);
}

s32 func_00074A70(s32 arg0) {
    return arg0 + 0x1C;
}

s32 func_00074A78(s32 arg0) {
    return arg0 + 0x1C;
}

struct S74A80_arg1_data { PAD(0, 4); };
struct S74A80_arg1 : Virtuals<S74A80_arg1_data, 5> { virtual void v6(s32); };
void func_00074A80(s32 arg0, S74A80_arg1 *arg1) {
    arg1->v6(arg0);
}

struct S74DCC_data { PAD(0, 0x10); };
struct S74DCC_table : Virtuals<S74DCC_data, 3> { virtual s32 v4(void *); };
struct S74DCC : S74DCC_table {
    PAD(0x14, 0x34);
    u8 unk34;
    PAD(0x35, 0x38);
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
void func_00074DCC(S74DCC *self) {
    if (!self->unk34) {
        self->unk38 = self->v4((char *)D_006EF0C0 + 60);
        self->unk3C = self->v4((char *)D_006EF0C0 + 0x48);
        self->unk40 = self->v4((char *)D_006EF0C0 + 0x60);
        self->unk34 = 1;
    }
    func_00426170(self);
}

struct S74EE0_data { PAD(0, 0x10); };
struct S74EE0_table : Virtuals<S74EE0_data, 3> { virtual s32 v4(void *); };
struct S74EE0 : S74EE0_table { PAD(0x14, 0x34); u8 unk34; PAD(0x35, 0x38); s32 unk38; s32 unk3C; };
void func_00074EE0(S74EE0 *self) {
    if (!self->unk34) {
        self->unk38 = self->v4((char *)D_006EF0C0 + 0x6C);
        self->unk3C = self->v4((char *)D_006EF0C0 + 0x60);
        self->unk34 = 1;
    }
    func_00426170(self);
}

struct S755FC { PAD(0, 0xD); s8 unkD; };
void func_000755FC(S755FC *self, s32 arg1) {
    if (self->unkD & 1) {
        func_00075484(self, arg1, (char *)self + 0x1C);
    }
}

void func_000784E4(void) {
    D_00653088 = 32.0f;
}

struct S784F8 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000784F8(S784F8 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00078514(void) {
    return 1;
}

void func_0007851C(void) {}

void func_00078524(void) {}

s32 func_0007852C(void) {
    return 1;
}

void func_00078534(void) {}

s32 func_0007853C(void) {
    return 0;
}

s32 func_00078544(void) {
    return 0;
}

struct S7854C { PAD(0, 0x2C); s8 unk2C; };
void func_0007854C(S7854C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S7855C { PAD(0, 0x2C); s8 unk2C; };
void func_0007855C(S7855C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S78570 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00078570(S78570 *self) {
    return self->unk2C & 1;
}

s32 func_0007857C(void) {
    return 0;
}

void func_00078584(void) {}

s32 func_0007858C(void) {
    return 0;
}

s32 func_00078594(void) {
    return 0;
}

s32 func_0007859C(void) {
    return 0;
}

s32 func_000785A4(void) {
    return 0;
}

s32 func_000785AC(void) {
    return 0;
}

s32 func_000785B4(void) {
    return 0;
}

s32 func_000785BC(void) {
    return 0;
}

void func_000785C4(void) {}

struct S785CC { PAD(0, 0x2D); s8 unk2D; };
void func_000785CC(S785CC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5BFF04 { PAD(0, 0x10); void *unk10; };
void func_005BFF04(S5BFF04 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BFF60 { PAD(0, 0x10); void *unk10; };
void func_005BFF60(S5BFF60 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
