/* Part of an original object file of SFGame that starts at 0x0620D4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R4AE0E0 { PAD(0, 1); s8 unk1; s8 unk2; s8 unk3; };
struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };

extern char D_00677838[];
extern char D_0067ADF4[];
extern char D_0067AE4C[];
extern char D_0067AE5C[];
extern char D_0067B15C[];
extern char D_006C33A8[];
extern G6E4EF0 D_006E4EF0;
extern char D_006EA360[];
extern char D_006EEF8C[];
extern char D_006EEF90[];
void func_00062414(void *, void *);
void func_000624F0(void *, void *);
void func_0006295C(void *, s32);
void func_001FB140(void *, void *, s32, void *);
void func_001FC71C(void *, s32);
s32 func_001FC7AC(void *, s32);
void func_0032E3C8(void *, void *, s32, s32);
void func_0032E7C4(void *, s32);
void func_00341BC4(void *);
void func_00341C14(void *);
void func_003DD1D4(void *);
void func_003DD280(void *, s32);
void func_003EAF08(void *);
void func_0045CA98(void *, void *, s32);
s32 func_00460CCC(void *, void *, s32);
R4AE0E0 *func_004AE0E0(void *, s32);

struct S620D4 { PAD(0, 0x3C); s32 unk3C; };
void *func_000620D4(S620D4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S620F4_data { PAD(0, 0x14); };
struct S620F4 : Virtuals<S620F4_data, 51> { virtual void v52(); };
void func_000620F4(S620F4 *self) {
    self->v52();
}

s32 func_00062120(void) {
    return 0;
}

struct S62128_data { PAD(0, 0x14); };
struct S62128 : Virtuals<S62128_data, 55> { virtual void v56(s32, s32); };
void func_00062128(S62128 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S62158_data { PAD(0, 0x14); };
struct S62158 : Virtuals<S62158_data, 62> { virtual void v63(s32); };
void func_00062158(S62158 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00062184(void) {
    return 0;
}

s32 func_0006218C(void) {
    return 0;
}

f32 func_00062194(void) {
    return 1.0f;
}

s32 func_000621A0(void) {
    return 0;
}

s32 func_000621A8(void) {
    return 1;
}

s32 func_000621B0(void) {
    return 0;
}

f32 func_000621B8(void) {
    return 0.0f;
}

void func_000621C0(void) {}

s32 func_000621C8(void) {
    return -1;
}

s32 func_000621D0(void) {
    return 1;
}

struct S621D8 { PAD(0, 0x20); f32 unk20; };
s32 func_000621D8(S621D8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000621F8(void) {
    return 0.0f;
}

void func_00062200(void) {}

void func_00062208(void) {}

void func_00062210(void) {}

void func_00062218(void) {}

s32 func_00062220(void) {
    return 0;
}

void func_00062228(void) {}

void func_00062230(void) {}

struct S623BC {
    PAD(0, 0x1494);
    void *unk1494;
    PAD(0x1498, 0x14A0);
    void *unk14A0;
    PAD(0x14A4, 0x15F0);
    s32 unk15F0;
    s32 unk15F4;
    void *unk15F8;
    s32 unk15FC;
};
S623BC *func_000623BC(S623BC *self) {
    func_003DD1D4(self);
    self->unk1494 = D_0067ADF4;
    self->unk14A0 = D_0067AE4C;
    self->unk15F0 = 0;
    self->unk15F8 = D_00677838;
    self->unk15F4 = 0;
    self->unk15FC = 0;
    return self;
}

struct S625F0 { PAD(0, 0x15F0); void *unk15F0; PAD(0x15F4, 0x15FC); s32 unk15FC; };
void func_000625F0(S625F0 *self, void *arg1) {
    if (self->unk15F0) {
        func_00062414(self, self->unk15F0);
        self->unk15F0 = 0;
    }
    if (arg1) {
        func_000624F0(self, arg1);
        self->unk15FC = 1;
    }
    self->unk15FC = 1;
    self->unk15F0 = arg1;
}

void func_000629F0(void) {}

void func_000629F8(void) {}

void func_00062A00(void) {}

struct S62A08_48_data { PAD(0, 0xC); };
struct S62A08_48 : Virtuals<S62A08_48_data, 14> { virtual void v15(); };
struct S62A08 { PAD(0, 0x48); S62A08_48 *unk48; };
void func_00062A08(S62A08 *self) {
    func_00341BC4(self);
    self->unk48->v15();
}

struct S62A48_48_data { PAD(0, 0xC); };
struct S62A48_48 : Virtuals<S62A48_48_data, 15> { virtual void v16(); };
struct S62A48 { PAD(0, 0x48); S62A48_48 *unk48; };
void func_00062A48(S62A48 *self) {
    func_00341C14(self);
    self->unk48->v16();
}

char *func_00062B3C(void) {
    return D_006EEF8C;
}

struct S62B48 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x48); s32 unk48; s8 unk4C; };
S62B48 *func_00062B48(S62B48 *self) {
    func_001FB140(self, 0, 6, D_006EEF8C);
    self->unk14 = D_0067AE5C;
    self->unk48 = 0;
    self->unk4C = 1;
    return self;
}

char *func_00062B98(void) {
    return D_006EEF90;
}

struct S62BA4_arg1 { s32 unk0; s32 unk4; };
struct S62BA4_C_4 { s32 unk0; };
struct S62BA4_C { s32 unk0; S62BA4_C_4 unk4; };
struct S62BA4 { PAD(0, 0xC); S62BA4_C *unkC; };
void func_00062BA4(S62BA4 *self, S62BA4_arg1 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S62BA4_C_4 *value = &self->unkC->unk4;
    self->unkC = (S62BA4_C *)value;
    arg1->unk4 = value->unk0;
    self->unkC = (S62BA4_C *)((char *)self->unkC + 4);
}

s32 func_00062C08(void *self) {
    if (func_001FC7AC(self, -0x1124542)) {
        func_001FC71C(self, 4);
        return 1;
    }
    return 0;
}

struct S62C50_local_80 { char unk0[1]; };
struct S62C50_local { PAD(0, 0x80); S62C50_local_80 unk80; PAD(0x81, 0x19C); };
s32 func_00062C50(s32 arg0, void *arg1, s32 arg2) {
    S62C50_local local;
    func_0045CA98(&local, arg1, 0x80);
    R4AE0E0 *value = func_004AE0E0(&local, 0x2E);
    if (value) {
        value->unk1 = 0x54;
        value->unk2 = 0x44;
        value->unk3 = 0x58;
        func_0032E3C8(&local.unk80, &local, arg2, 0);
        s32 value2 = func_00460CCC(D_006E4EF0.unk1200, &local.unk80, 0);
        func_0032E7C4(&local.unk80, 2);
        return value2;
    }
    return -1;
}

struct S62F10_48_data { PAD(0, 0xC); };
struct S62F10_48 : Virtuals<S62F10_48_data, 14> { virtual void v15(); };
struct S62F10 { PAD(0, 0x48); S62F10_48 *unk48; };
void func_00062F10(S62F10 *self) {
    func_00341BC4(self);
    self->unk48->v15();
}

struct S62F50_48_data { PAD(0, 0xC); };
struct S62F50_48 : Virtuals<S62F50_48_data, 15> { virtual void v16(); };
struct S62F50 { PAD(0, 0x48); S62F50_48 *unk48; };
void func_00062F50(S62F50 *self) {
    func_00341C14(self);
    self->unk48->v16();
}

struct S63AD0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00063AD0(S63AD0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00063AEC(void) {
    return 1;
}

s32 func_00063AF4(void) {
    return 1;
}

void func_00063AFC(void) {}

struct S63B04 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00063B04(S63B04 *self) {
    return self->unk2C & 1;
}

s32 func_00063B10(void) {
    return 0;
}

void func_00063B18(void) {}

s32 func_00063B20(void) {
    return 0;
}

s32 func_00063B28(void) {
    return 0;
}

s32 func_00063B30(void) {
    return 0;
}

s32 func_00063B38(void) {
    return 0;
}

s32 func_00063B40(void) {
    return 0;
}

void func_00063B48(void) {}

struct S63B50 { PAD(0, 0x2D); s8 unk2D; };
void func_00063B50(S63B50 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5BEDEC { PAD(0, 0x1494); void *unk1494; PAD(0x1498, 0x14A0); void *unk14A0; };
void func_005BEDEC(S5BEDEC *self, s32 arg1) {
    if (self) {
        self->unk1494 = D_0067ADF4;
        self->unk14A0 = D_0067AE4C;
        func_003DD280(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BEE54 { PAD(0, 0x14); void *unk14; };
void func_005BEE54(S5BEE54 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C33A8;
        func_0006295C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BEEB0 { PAD(0, 0x14); void *unk14; };
void func_005BEEB0(S5BEEB0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067B15C;
        func_0006295C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
