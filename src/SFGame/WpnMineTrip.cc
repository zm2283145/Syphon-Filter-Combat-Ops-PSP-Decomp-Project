/* SFGame/WpnMineTrip.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_006279BC[];
extern char D_006279E4[];
extern char D_00627A0C[];
extern char D_00627A34[];
extern char D_00627A58[];
extern f32 D_0065FF50;
extern f32 D_0065FF54;
extern void *D_006738DC;
extern char D_00697268[];
extern char D_006EA360[];
void func_001614D0(void *, s32, f32);
void func_0026A358(void *, void *, s32, s32);
void func_0026A3F0(void *, s32);
void func_003EAF08(void *);
s32 func_003EB3C0(s32);
f32 func_003EB3F4(s32);

struct S2791D4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002791D4(S2791D4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002791F0(void) {
    return 1;
}

s32 func_002791F8(void) {
    return 1;
}

void func_00279200(void) {}

struct S279208 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00279208(S279208 *self) {
    return self->unk2C & 1;
}

s32 func_00279214(void) {
    return 0;
}

void func_0027921C(void) {}

s32 func_00279224(void) {
    return 0;
}

s32 func_0027922C(void) {
    return 0;
}

s32 func_00279234(void) {
    return 0;
}

s32 func_0027923C(void) {
    return 0;
}

void func_00279244(void) {}

struct S27924C { PAD(0, 0x2D); s8 unk2D; };
void func_0027924C(S27924C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2792A8 { PAD(0, 0x3C); s32 unk3C; };
void *func_002792A8(S2792A8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2792C8_data { PAD(0, 0x14); };
struct S2792C8 : Virtuals<S2792C8_data, 51> { virtual void v52(); };
void func_002792C8(S2792C8 *self) {
    self->v52();
}

struct S2792F4_data { PAD(0, 0x14); };
struct S2792F4 : Virtuals<S2792F4_data, 55> { virtual void v56(s32, s32); };
void func_002792F4(S2792F4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S279324_data { PAD(0, 0x14); };
struct S279324 : Virtuals<S279324_data, 62> { virtual void v63(s32); };
void func_00279324(S279324 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00279350(void) {
    return 0;
}

f32 func_00279358(void) {
    return 1.0f;
}

s32 func_00279364(void) {
    return 0;
}

s32 func_0027936C(void) {
    return 1;
}

s32 func_00279374(void) {
    return 0;
}

f32 func_0027937C(void) {
    return 0.0f;
}

void func_00279384(void) {}

s32 func_0027938C(void) {
    return -1;
}

struct S279394 { PAD(0, 0x20); f32 unk20; };
s32 func_00279394(S279394 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002793B4(void) {
    return 0.0f;
}

void func_002793BC(void) {}

s32 func_002793C4(void) {
    return 0;
}

void func_002793CC(void) {}

struct S2797F8 { PAD(0, 0x2C); s8 unk2C; };
void func_002797F8(S2797F8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S279808 { PAD(0, 0x2C); s8 unk2C; };
void func_00279808(S279808 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S27981C_54_data { PAD(0, 0x14); };
struct S27981C_54 : Virtuals<S27981C_54_data, 53> { virtual s32 v54(); };
struct S27981C { PAD(0, 0x54); S27981C_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0027981C(S27981C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S27985C { PAD(0, 0x58); s32 unk58; };
void func_0027985C(S27985C *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S279864 { PAD(0, 0x86); s8 unk86; };
void func_00279864(S279864 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S27986C { PAD(0, 0x54); s32 unk54; };
s32 func_0027986C(S27986C *self) {
    return self->unk54;
}

struct S279874 { PAD(0, 0x54); s32 unk54; };
s32 func_00279874(S279874 *self) {
    return self->unk54;
}

s32 func_0027987C(void) {
    return 1;
}

s32 func_00279884(void) {
    return 0;
}

void func_0027988C(void) {}

s32 func_00279894(void) {
    return 1;
}

s32 func_0027989C(void) {
    return 0;
}

void func_002798A4(void) {}

s32 func_002798AC(void) {
    return 0;
}

void func_002798B4(void) {}

s32 func_002798BC(void) {
    return 0;
}

s32 func_002798C4(void) {
    return 0;
}

void func_002798CC(void) {}

s32 func_002798D4(void) {
    return 1;
}

s32 func_002798DC(void) {
    return 0;
}

s32 func_002798E4(void) {
    return 0;
}

s32 func_002798EC(void) {
    return 0;
}

s32 func_002798F4(void) {
    return 0;
}

s32 func_002798FC(void) {
    return 0;
}

s32 func_00279904(void) {
    return 0;
}

s32 func_0027990C(void) {
    return 0;
}

s32 func_00279914(void) {
    return 0;
}

s32 func_0027991C(void) {
    return 0;
}

s32 func_00279924(void) {
    return 0;
}

s32 func_0027992C(void) {
    return 0;
}

s32 func_00279934(void) {
    return 0;
}

s32 func_0027993C(void) {
    return 0;
}

void func_00279944(void) {}

s32 func_0027994C(void) {
    return 0;
}

void func_00279954(void) {}

void func_0027995C(void) {}

s32 func_00279964(void) {
    return 0;
}

void func_0027996C(void) {}

void func_00279974(void) {}

s32 func_0027997C(void) {
    return 0;
}

void func_00279984(void) {}

struct S27998C_data { PAD(0, 0xC); };
struct S27998C : Virtuals<S27998C_data, 55> { virtual void v56(s32); };
void func_0027998C(S27998C *self, s32 arg1) {
    self->v56(arg1);
}

f32 func_002799B8(void) {
    return 0.0f;
}

void func_002799C0(void) {}

struct S279D78_data { PAD(0, 0x10); };
struct S279D78 : Virtuals<S279D78_data, 4> { virtual void v5(); };
void func_00279D78(S279D78 *self) {
    self->v5();
}

struct S279DA4 { PAD(0, 0xB0); s32 unkB0; };
s32 func_00279DA4(S279DA4 *self) {
    return self->unkB0;
}

s32 func_00279DAC(void) {
    return 1;
}

void func_00279DB4(void) {}

s32 func_00279DBC(void) {
    return 1;
}

struct S279DC4 { PAD(0, 0x1C); s32 unk1C; };
s32 func_00279DC4(S279DC4 *self) {
    return self->unk1C;
}

struct S279DCC { PAD(0, 0x1C); s32 unk1C; };
s32 func_00279DCC(S279DCC *self) {
    return self->unk1C;
}

struct S279DD4 { PAD(0, 0x1C); s32 unk1C; };
bool func_00279DD4(S279DD4 *self) {
    return 0 < self->unk1C;
}

struct S279DE0_10_data { PAD(0, 0x14); };
struct S279DE0_10 : Virtuals<S279DE0_10_data, 283> { virtual s32 v284(s32); };
struct S279DE0_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S279DE0 { S279DE0_0 *unk0; PAD(4, 0x10); S279DE0_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_00279DE0(S279DE0 *self, s32 arg1) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg1) {
        self->unk1C = self->unk1C + arg1;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

struct S279E94_10_data { PAD(0, 0x14); };
struct S279E94_10 : Virtuals<S279E94_10_data, 283> { virtual s32 v284(s32); };
struct S279E94_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S279E94 { S279E94_0 *unk0; PAD(4, 0x10); S279E94_10 *unk10; PAD(0x14, 0x1C); s32 unk1C; };
void func_00279E94(S279E94 *self, s32 arg1, s32 arg2) {
    if (self->unk0->unk100 * self->unk10->v284(self->unk0->unk104) >= arg2) {
        self->unk1C = arg2;
    } else {
        self->unk1C = self->unk0->unk100 * self->unk10->v284(self->unk0->unk104);
    }
}

s32 func_00279F9C(void) {
    return 1;
}

s32 func_00279FA4(void) {
    return 0;
}

s32 func_00279FAC(void) {
    return 1;
}

s32 func_00279FB4(void) {
    return 0;
}

s32 func_00279FBC(void) {
    return 0;
}

struct S279FC4 { PAD(0, 0x18); s8 unk18; };
void func_00279FC4(S279FC4 *self, u8 arg1) {
    self->unk18 = arg1;
}

struct S279FD0 { PAD(0, 0x18); u8 unk18; };
u8 func_00279FD0(S279FD0 *self) {
    return self->unk18;
}

struct S279FD8 { PAD(0, 0x20); f32 unk20; };
f32 func_00279FD8(S279FD8 *self) {
    return self->unk20;
}

s32 func_00279FE0(void) {
    return 1;
}

void func_00279FE8(void) {}

s32 func_00279FF0(void) {
    return 1;
}

void func_00279FF8(void) {}

struct S27A530_data { PAD(0, 0x14); };
struct S27A530_table1 : Virtuals<S27A530_data, 22> { virtual void v23(); };
struct S27A530_table2 : Virtuals<S27A530_table1, 52> { virtual void v76(s32, s32); };
struct S27A530 : S27A530_table2 {
    PAD(0x18, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x8C);
    s32 unk8C;
    PAD(0x90, 0xA8);
    s32 unkA8;
    PAD(0xAC, 0xB9);
    s8 unkB9;
    s8 unkBA;
    PAD(0xBB, 0xBC);
    f32 unkBC;
    PAD(0xC0, 0xD0);
    f32 unkD0;
};
void func_0027A530(S27A530 *self, s32 arg1) {
    self->unkA8 = func_003EB3C0(arg1);
    self->unkD0 = func_003EB3F4(arg1);
    self->unkBC = func_003EB3F4(arg1);
    self->v76((s32)func_003EB3F4(arg1), 1);
    self->unk2C = self->unk2C | 8;
    self->v23();
    self->unkB9 = 0;
    self->unkBA = 0;
    self->unk8C = 2;
}

s32 func_0027A6F4(void) {
    return 3;
}

f32 func_0027A818(void) {
    return D_0065FF54;
}

struct S27ADCC { PAD(0, 0xC0); s32 unkC0; PAD(0xC4, 0xC6); u16 unkC6; };
s32 func_0027ADCC(S27ADCC *self) {
    return self->unkC0 + ((s32)((f32)self->unkC6 * 0.5f) << 4);
}

struct S27AEB0 { PAD(0, 0xCC); f32 unkCC; };
f32 func_0027AEB0(S27AEB0 *self) {
    return self->unkCC;
}

struct S27B214 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x18); s8 unk18; };
S27B214 *func_0027B214(S27B214 *self, void *arg1, s32 arg2, s32 arg3) {
    func_0026A358(self, arg1, arg2, arg3);
    self->unkC = D_00697268;
    self->unk18 = 0;
    return self;
}

struct S27B24C { PAD(0, 0xC); void *unkC; };
void func_0027B24C(S27B24C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00697268;
        func_0026A3F0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0027B2A8(void) {
    return 1;
}

s32 func_0027B2B0(void) {
    return 0;
}

struct S27B394_10 { PAD(0, 8); u8 unk8; };
struct S27B394 { PAD(0, 0x10); S27B394_10 *unk10; PAD(0x14, 0x20); f32 unk20; };
s32 func_0027B394(S27B394 *self, f32 f0) {
    S27B394_10 *value = self->unk10;
    self->unk20 = self->unk20 + f0;
    if (value->unk8) {
        func_001614D0(D_006738DC, 0, 0.5f);
    }
    return 0;
}

struct S27B3DC { PAD(0, 0x18); s8 unk18; };
void func_0027B3DC(S27B3DC *self) {
    self->unk18 = 0;
}

f32 func_0027B3E4(void) {
    return D_0065FF50;
}

void func_0027FEA4(void) {}

char *func_00604D5C(s32 arg0) {
    return D_006279BC;
}

char *func_00604D68(s32 arg0) {
    return D_006279E4;
}

char *func_00604D74(s32 arg0) {
    return D_00627A0C;
}

char *func_00604D80(s32 arg0) {
    return D_00627A34;
}

char *func_00604D8C(s32 arg0) {
    return D_00627A58;
}

}
