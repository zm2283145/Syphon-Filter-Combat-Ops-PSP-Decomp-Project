/* SFGame/WaterFx.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P6616A8 { s32 unk0; };
struct G6E4EF0 { PAD(0, 0x208); u8 unk208; };

extern char D_00625BC0[];
extern char D_00625BD0[];
extern char D_00625BF0[];
extern P6616A8 *D_006616A8;
extern f32 D_0066DC80;
extern void *D_00673194;
extern char D_006A66A8[];
extern char D_006C788C[];
extern char D_006C78A4[];
extern char D_006C78EC[];
extern char D_006C78FC[];
extern G6E4EF0 D_006E4EF0;
extern s8 D_00715664;
extern s8 D_00715665;
extern s8 D_00715666;
extern f32 D_00715668;
void *func_0020E494(s32);
void func_00247630(void);
void func_00248E44(void *);
struct S248FBC;
void func_00248FBC(S248FBC *self);
void func_0024A244(void);
void func_0024A700(f32);
struct S24A8E0;
void func_0024A8E0(S24A8E0 *self);
void func_0024A9AC(void *);
struct S24AD4C;
void func_0024AD4C(S24AD4C *self, u8 arg1);
struct S24ADB0;
void func_0024ADB0(S24ADB0 *self, u8 arg1);
void func_0024ADD8(void);
void func_0024AF84(u8 arg0);
struct S24B014;
void func_0024B014(S24B014 *self, f32 f0);
void func_0024B04C(f32 f0);
void *func_0024B22C(void *);
void func_0024B4B8(void *self, void *arg1, s32 arg2);
void func_0024B544(void *self, f32 f0, f32 f1, f32 f2);
void func_00330830(void *, void *, s32);
void func_00330864(void *, void *);
void func_00345D18(void *);
void *func_00346250(void *);
void func_003EAF08(void *);
void func_003EB36C(void *, void *);
void *func_003EB5E4(void *);
void func_003EB77C(void *, s32);
void func_0040620C(s32, s32);
void *func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D5EC(void *, void *);
void *func_0045DA64(void *);
void func_0045DCFC(void *, f32);
void func_0046819C(void *);
void func_00468200(void *);
void func_0046827C(void *, s32);
s32 func_004682F0(void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);

s32 func_00246E7C(void *self, void *arg1) {
    func_003EB36C(arg1, func_0045DA64(self));
    return 1;
}

struct S246EB0_local { PAD(0, 0xC); void *unkC; void *unk10; };
s32 func_00246EB0(void *self, void *arg1) {
    S246EB0_local local;
    func_0045D248(&local, func_003EB5E4(arg1));
    local.unk10 = D_006C788C;
    local.unkC = D_006C78A4;
    func_0045D5EC(self, &local);
    local.unk10 = D_006C788C;
    local.unkC = D_006C78A4;
    func_0045D2C8(&local, 0);
    return 1;
}

s32 func_00246F30(void *self, void *arg1) {
    func_003EB36C(arg1, self);
    return 1;
}

struct S247190 { void *unk0; };
void func_00247190(S247190 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C78EC;
        D_00673194 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2476A8 { PAD(0, 0x7C); void *unk7C; };
void func_002476A8(S2476A8 *self, s32 arg1) {
    if (self) {
        self->unk7C = D_006C78FC;
        func_004AB258((char *)self + 4, 10, 0xC, (void *)func_00247630, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S247718 { f32 unk0; PAD(4, 0x28); s32 unk28; };
struct S247718_0r { s32 unk0; };
S247718 *func_00247718(S247718 *self) {
    self->unk0 = 0.0f;
    self->unk28 = ((S247718_0r *)func_0020E494(0x54))->unk0;
    return self;
}

f32 func_002480D8(f32 f0, f32 f1, f32 f2) {
    return D_00715668;
}

f32 func_002480E4(f32 f0) {
    return 1.0f - (1.0f - f0) * (1.0f - f0);
}

struct S248FBC { PAD(0, 0x58C); void *unk58C; };
void func_00248FBC(S248FBC *self) {
    if (self->unk58C) {
        func_00345D18(self->unk58C);
        func_0045DCFC(self->unk58C, 0.1f);
    }
}

void func_00249004(void) {
    D_00715664 = 0;
    D_00715665 = 0;
    D_00715666 = 0;
    D_00715668 = -1.0f;
}

struct S249DB0_0r_data { PAD(0, 0x14); };
struct S249DB0_0r : Virtuals<S249DB0_0r_data, 25> { virtual void v26(s32); };
void func_00249DB0(void) {
    S249DB0_0r *value = (S249DB0_0r *)func_00346250(D_00625BC0);
    if (value) {
        value->v26(-1);
    }
}

struct S24A8E0_58C_data { PAD(0, 0x14); };
struct S24A8E0_58C_table : Virtuals<S24A8E0_58C_data, 19> { virtual void v20(); };
struct S24A8E0_58C : S24A8E0_58C_table { PAD(0x18, 0x2C); s32 unk2C; };
struct S24A8E0 { PAD(0, 0x58C); S24A8E0_58C *unk58C; };
void func_0024A8E0(S24A8E0 *self) {
    if (self->unk58C && equal(self->unk58C->unk2C & 7, 3)) {
        self->unk58C->v20();
    }
}

void func_0024A934(void *self, f32 f0) {
    func_0024A700(f0);
    func_0024A8E0((S24A8E0 *)self);
    func_0046819C(self);
    func_00248E44(self);
}

void func_0024A970(void *self) {
    func_00468200(self);
    P6616A8 *value = D_006616A8;
    D_006616A8 = (P6616A8 *)((char *)value + 4);
    value->unk0 = -0x19000000;
}

struct S24A9A4 { PAD(0, 0x584); s32 unk584; };
s32 func_0024A9A4(S24A9A4 *self) {
    return self->unk584;
}

struct S24AD4C_58C_data { PAD(0, 0x14); };
struct S24AD4C_58C : Virtuals<S24AD4C_58C_data, 24> {
    virtual void v25(s32);
    virtual void v26(s32);
};
struct S24AD4C { PAD(0, 0x58C); S24AD4C_58C *unk58C; };
void func_0024AD4C(S24AD4C *self, u8 arg1) {
    S24AD4C_58C *value = self->unk58C;
    if (value) {
        if (arg1) {
            value->v25(-1);
        } else {
            value->v26(-1);
        }
    }
}

struct S24ADB0 { PAD(0, 0x58C); s32 unk58C; };
void func_0024ADB0(S24ADB0 *self, u8 arg1) {
    if (self->unk58C) {
        func_0040620C(self->unk58C, arg1);
    }
}

void func_0024AF84(u8 arg0) {
    if (!func_004682F0(D_00673194)) {
        if (arg0) {
            func_0024A9AC(D_00673194);
            func_0024AD4C((S24AD4C *)D_00673194, 1);
            func_0024ADB0((S24ADB0 *)D_00673194, 1);
        } else {
            func_0024ADD8();
        }
    }
}

void func_0024AFF8(s32 arg0, u8 arg1) {
    func_0024AF84(arg1);
}

struct S24B014_58C_data { PAD(0, 0x14); };
struct S24B014_58C : Virtuals<S24B014_58C_data, 97> { virtual void v98(f32); };
struct S24B014 { PAD(0, 0x58C); S24B014_58C *unk58C; };
void func_0024B014(S24B014 *self, f32 f0) {
    if (self->unk58C) {
        self->unk58C->v98(f0);
    }
}

void func_0024B04C(f32 f0) {
    if (!func_004682F0(D_00673194)) {
        func_0024A9AC(D_00673194);
        func_0024B014((S24B014 *)D_00673194, f0);
    }
}

void func_0024B09C(f32 f0) {
    func_0024B04C(f0);
}

void func_0024B0B8(void *self, u8 arg1) {
    func_0046827C(self, arg1);
    func_00248FBC((S248FBC *)self);
}

void func_0024B210(void) {
    func_0024A244();
}

struct S24B2BC { PAD(0, 8); f32 unk8; };
f32 func_0024B2BC(S24B2BC *self) {
    f32 result = -10000000.0f;
    if (D_006E4EF0.unk208) {
        result = D_0066DC80 - self->unk8;
    }
    return result;
}

f32 func_0024B324(s32 arg0) {
    return D_0066DC80;
}

void func_0024B3CC(u8 arg0) {
    if (!func_004682F0(D_00673194)) {
        func_0024A9AC(D_00673194);
        func_0024ADB0((S24ADB0 *)D_00673194, arg0);
    }
}

struct S24B4B8_local { char unk0[12]; };
void func_0024B4B8(void *self, void *arg1, s32 arg2) {
    S24B4B8_local local;
    void *value = func_0024B22C(self);
    if (value) {
        func_00330830(value, func_0045D248(&local, arg1), arg2);
        func_0045D2C8(&local, 2);
    }
}

void func_0024B520(void *self, s32 arg1) {
    func_0024B4B8(0, self, arg1);
}

struct S24B544_local { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
void func_0024B544(void *self, f32 f0, f32 f1, f32 f2) {
    S24B544_local local;
    void *value = func_0024B22C(self);
    if (value) {
        local.unk0 = f0;
        local.unk4 = f1;
        local.unk8 = f2;
        local.unkC = 1.0f;
        func_00330864(value, &local);
    }
}

void func_0024B5AC(f32 f0, f32 f1, f32 f2) {
    func_0024B544(0, f0, f1, f2);
}

struct S24B6F8_arg0_48 { s32 unk0[1]; };
struct S24B6F8_arg0 { PAD(0, 0x48); S24B6F8_arg0_48 unk48; };
s32 func_0024B6F8(S24B6F8_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0) {
        S24B6F8_arg0_48 *value = &arg0->unk48;
        if (arg1 < 0x200) {
            return value->unk0[arg1];
        }
        return 0;
    }
    return 0;
}

struct S5CD5F4 { PAD(0, 0xC); void *unkC; void *unk10; };
void func_005CD5F4(S5CD5F4 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CD65C { PAD(0, 0x28); void *unk28; };
void func_005CD65C(S5CD65C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CD6B8 { PAD(0, 0x28); void *unk28; };
void func_005CD6B8(S5CD6B8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CD714 { PAD(0, 0x28); void *unk28; };
void func_005CD714(S5CD714 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_006045F8(s32 arg0) {
    return D_00625BD0;
}

char *func_00604604(s32 arg0) {
    return D_00625BF0;
}

}
