/* Part of an original object file of SFGame that starts at 0x296704 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00628350[];
extern f32 D_006602D0;
extern f32 D_006602D8;
extern char D_00692C60[];
extern char D_00698EDC[];
void func_00259558(void *, s32);
struct S296968;
void func_00296968(S296968 *self);
void *func_0033FE08(void *);
void func_003EAF08(void *);
void func_004ABAF8(s32, void *, void *);

struct S296928_10_data { PAD(0, 0x10); };
struct S296928_10 : Virtuals<S296928_10_data, 2> { virtual void v3(); };
struct S296928 { PAD(0, 0x10); S296928_10 *unk10; s8 unk14; };
void func_00296928(S296928 *self) {
    self->unk10->v3();
    self->unk14 = 0;
}

struct S296968_10_data { PAD(0, 0x10); };
struct S296968_10 : Virtuals<S296968_10_data, 2> { virtual void v3(); };
struct S296968 { PAD(0, 0x10); S296968_10 *unk10; s8 unk14; };
void func_00296968(S296968 *self) {
    self->unk10->v3();
    self->unk14 = 0;
}

void func_002969A8(void *self, u8 arg1) {
    func_00259558(self, arg1);
    func_00296968((S296968 *)self);
}

struct S2969D8 { PAD(0, 0x14); u8 unk14; };
bool func_002969D8(S2969D8 *self) {
    return !self->unk14;
}

struct S2969E4_10_data { PAD(0, 0x10); };
struct S2969E4_10 : Virtuals<S2969E4_10_data, 4> { virtual void v5(); };
struct S2969E4 { PAD(0, 0x10); S2969E4_10 *unk10; };
void func_002969E4(S2969E4 *self) {
    self->unk10->v5();
}

struct S296AFC { PAD(0, 0x15); u8 unk15; };
u8 func_00296AFC(S296AFC *self) {
    return self->unk15;
}

s32 func_00296B04(void) {
    return 1;
}

struct S296B0C { PAD(0, 0x15); s8 unk15; };
void func_00296B0C(S296B0C *self) {
    self->unk15 = 0;
}

void func_00296B78(void) {
    D_006602D0 = 32.0f;
}

s32 func_00296C34(void) {
    return 0;
}

s32 func_00296C3C(void) {
    return 0;
}

void func_00296C44(void) {}

s32 func_00296C4C(void) {
    return 0;
}

void func_00296C54(void) {}

s32 func_00296C5C(void) {
    return 0;
}

struct S296C64_0 { PAD(0, 0xB8); s32 unkB8; };
struct S296C64 { S296C64_0 *unk0; };
void func_00296C64(S296C64 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558(self, arg1);
    }
}

s32 func_00296C9C(void) {
    return 0;
}

void func_00296CA4(void) {}

s32 func_00296CAC(void) {
    return 0;
}

s32 func_00296CB4(void) {
    return 1;
}

s32 func_00296CBC(void) {
    return 1;
}

s32 func_00296CC4(void) {
    return 0;
}

s32 func_00296CCC(void) {
    return 0;
}

s32 func_00296CD4(void) {
    return 0;
}

s32 func_00296CDC(void) {
    return 0;
}

s32 func_00296CE4(void) {
    return 0;
}

s32 func_00296CEC(void) {
    return 0;
}

s32 func_00296CF4(void) {
    return 0;
}

s32 func_00296CFC(void) {
    return 0;
}

s32 func_00296D04(void) {
    return 0;
}

s32 func_00296D0C(void) {
    return 0;
}

s32 func_00296D14(void) {
    return 0;
}

s32 func_00296D1C(void) {
    return 0;
}

s32 func_00296D24(void) {
    return 0;
}

s32 func_00296D2C(void) {
    return 0;
}

s32 func_00296D34(void) {
    return 0;
}

void func_00296D3C(void) {}

void func_00296D44(void) {}

s32 func_00296D4C(void) {
    return 0;
}

void func_00296D54(void) {}

void func_00296D5C(void) {}

s32 func_00296D64(void) {
    return 0;
}

void func_00296D6C(void) {}

struct S296D74_data { PAD(0, 0xC); };
struct S296D74 : Virtuals<S296D74_data, 55> { virtual void v56(s32); };
void func_00296D74(S296D74 *self, s32 arg1) {
    self->v56(arg1);
}

f32 func_00296DA0(void) {
    return 0.0f;
}

void func_00296DA8(void) {}

struct S296DB0 {
    s32 unk0;
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10;
    s8 unk14;
};
S296DB0 *func_00296DB0(S296DB0 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    self->unk0 = arg2;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unkC = D_00698EDC;
    self->unk10 = arg3;
    self->unk14 = 0;
    return self;
}

s32 func_00296DD8(void) {
    return 1;
}

struct S296DE0 { PAD(0, 0x14); u8 unk14; };
u8 func_00296DE0(S296DE0 *self) {
    return self->unk14;
}

struct S296DE8 { PAD(0, 0x14); s8 unk14; };
void func_00296DE8(S296DE8 *self) {
    self->unk14 = 0;
}

s32 func_00296DF0(void) {
    return 1;
}

s32 func_00296DF8(void) {
    return 0;
}

struct S296E00 { PAD(0, 0x14); u8 unk14; };
bool func_00296E00(S296E00 *self) {
    return !self->unk14;
}

struct S296E0C { PAD(0, 0x10); s32 unk10; };
bool func_00296E0C(S296E0C *self) {
    return 0 < self->unk10;
}

struct S296E18 { PAD(0, 0x14); s8 unk14; };
void func_00296E18(S296E18 *self) {
    self->unk14 = 0;
}

s32 func_00296E20(void) {
    return 0;
}

struct S296E84_0 { PAD(0, 0xB0); s32 unkB0; };
struct S296E84 { S296E84_0 *unk0; PAD(4, 0x10); s32 unk10; };
bool func_00296E84(S296E84 *self, s32 arg1) {
    return self->unk0->unkB0 == arg1 && self->unk10 > 0;
}

struct S296EB0 { PAD(0, 0x10); s32 unk10; };
void func_00296EB0(S296EB0 *self, s32 arg1) {
    self->unk10 = self->unk10 + arg1;
}

struct S296EC0 { PAD(0, 0x10); s32 unk10; };
void func_00296EC0(S296EC0 *self, s32 arg1, s32 arg2) {
    self->unk10 = arg2;
}

struct S297000 { PAD(0, 0x10); s32 unk10; };
s32 func_00297000(S297000 *self) {
    return self->unk10;
}

struct S297008 { PAD(0, 0x10); s32 unk10; };
s32 func_00297008(S297008 *self) {
    return self->unk10;
}

struct S297070_data { PAD(0, 0xC); };
struct S297070_table : Virtuals<S297070_data, 37> { virtual s32 v38(); };
struct S297070 : S297070_table { s32 unk10; };
bool func_00297070(S297070 *self) {
    s32 value = self->v38();
    if (value > 0) {
        self->unk10 = self->unk10 + value;
    }
    return 0 < value;
}

struct S2970C4 { void *unk0; };
void func_002970C4(S2970C4 *self, s32 arg1) {
    void *value = func_0033FE08(D_00628350);
    func_004ABAF8(arg1, value, func_0033FE08(self->unk0));
}

void func_00297118(void) {}

struct S297120_4 : Virtuals<void, 21> { virtual void v22(s32, s32); };
struct S297120 { s32 unk0; S297120_4 *unk4; PAD(8, 0x10); s32 unk10; s8 unk14; };
void func_00297120(S297120 *self) {
    s32 value = self->unk10;
    self->unk14 = 0;
    if (value > 0) {
        self->unk4->v22(self->unk0, 0);
    }
}

s32 func_0029736C(void) {
    return 0;
}

s32 func_00297608(void) {
    return 0;
}

void func_00297610(void) {}

void func_00299010(void) {
    D_006602D8 = 32.0f;
}

void func_00299024(void) {}

struct S5CDFFC { PAD(0, 0xC); void *unkC; };
void func_005CDFFC(S5CDFFC *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE030 { PAD(0, 0xC); void *unkC; };
void func_005CE030(S5CE030 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE064 { PAD(0, 0xC); void *unkC; };
void func_005CE064(S5CE064 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE098 { PAD(0, 0xC); void *unkC; };
void func_005CE098(S5CE098 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
