/* Part of an original object file of SFGame that starts at 0x038218 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_005EDAF4[];
extern char D_005EDB14[];
extern char D_005EDB28[];
extern char D_005EDB3C[];
extern char D_005EDB50[];
extern char D_005EDB64[];
extern char D_005EDB8C[];
extern char D_005EDBAC[];
extern char D_005EDBCC[];
extern char D_005EDBEC[];
extern char D_005EDC0C[];
extern char D_005EDC34[];
extern char D_005EDC50[];
extern char D_005EDC6C[];
extern char D_005EDC88[];
extern char D_005EDCA4[];
extern char D_005EDCCC[];
extern char D_005EDCE8[];
extern char D_005EDD04[];
extern char D_005EDD20[];
extern char D_005EDD3C[];
extern char D_005EDD60[];
extern char D_005EDD7C[];
extern char D_005EDD98[];
extern char D_005EDDB4[];
extern char D_005EDDD0[];
extern char D_005EDDF8[];
extern char D_005EDE18[];
extern char D_005EDE38[];
extern char D_005EDE58[];
extern char D_005EDE78[];
extern char D_005EDEA0[];
extern char D_005EDEBC[];
extern char D_005EDED8[];
extern char D_005EDEF8[];
extern char D_005EDF14[];
extern char D_005EDF38[];
extern char D_005EDF54[];
extern char D_005EDF70[];
extern char D_005EDF8C[];
extern char D_00609084[];
extern s32 D_00661AF0;
extern s32 D_00672DF8;
extern char D_00677508[];
extern char D_00677558[];
extern char D_00677868[];
extern char D_006A66A8[];
extern char D_006C2494[];
extern char D_006C253C[];
extern char D_006EA360[];
extern s32 D_006EC290;
extern char D_006EC294[];
struct S382AC;
void func_000382AC(S382AC *self, s32 arg1);
void func_001FC71C(void *, s32);
s32 func_001FC7AC(void *, s32);
void func_00341774(void *, s32);
void func_003DE49C(void *, s32);
void func_003DEB18(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);

char *func_00038218(void) {
    return D_00609084;
}

struct S38224 { PAD(0, 0x28); void *unk28; };
void func_00038224(S38224 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S38280 { PAD(0, 0x2C); u8 unk2C; };
void func_00038280(S38280 *self) {
    writeByte(self->unk2C);
}

struct S382AC { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s8 unk2C; };
void func_000382AC(S382AC *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    if (arg1) {
        self->unk20 = 1;
        ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 1);
    }
}

s32 func_00038310(void) {
    return D_006EC290;
}

struct S383D8_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_000383D8(s32 arg0) {
    S383D8_local local;
    func_003EB70C(&local, D_006EC294);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00677508;
    func_003F96C8(&local);
    func_000382AC((S382AC *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S384C4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000384C4(S384C4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000384E0(void) {
    return 1;
}

void func_000384E8(void) {}

void func_000384F0(void) {}

s32 func_000384F8(void) {
    return 1;
}

void func_00038500(void) {}

s32 func_00038508(void) {
    return 0;
}

s32 func_00038510(void) {
    return 0;
}

struct S38518 { PAD(0, 0x2C); s8 unk2C; };
void func_00038518(S38518 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S38528 { PAD(0, 0x2C); s8 unk2C; };
void func_00038528(S38528 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S3853C { PAD(0, 0x2C); s8 unk2C; };
s32 func_0003853C(S3853C *self) {
    return self->unk2C & 1;
}

s32 func_00038548(void) {
    return 0;
}

void func_00038550(void) {}

s32 func_00038558(void) {
    return 0;
}

s32 func_00038560(void) {
    return 0;
}

s32 func_00038568(void) {
    return 0;
}

s32 func_00038570(void) {
    return 0;
}

s32 func_00038578(void) {
    return 0;
}

s32 func_00038580(void) {
    return 0;
}

s32 func_00038588(void) {
    return 0;
}

void func_00038590(void) {}

struct S38598 { PAD(0, 0x2D); s8 unk2D; };
void func_00038598(S38598 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S385F4 { PAD(0, 0x3C); s32 unk3C; };
void *func_000385F4(S385F4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S38614_data { PAD(0, 0x14); };
struct S38614 : Virtuals<S38614_data, 51> { virtual void v52(); };
void func_00038614(S38614 *self) {
    self->v52();
}

s32 func_00038640(void) {
    return 0;
}

struct S38648_data { PAD(0, 0x14); };
struct S38648 : Virtuals<S38648_data, 55> { virtual void v56(s32, s32); };
void func_00038648(S38648 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S38678_data { PAD(0, 0x14); };
struct S38678 : Virtuals<S38678_data, 62> { virtual void v63(s32); };
void func_00038678(S38678 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_000386A4(void) {
    return 0;
}

s32 func_000386AC(void) {
    return 0;
}

f32 func_000386B4(void) {
    return 1.0f;
}

s32 func_000386C0(void) {
    return 0;
}

s32 func_000386C8(void) {
    return 1;
}

s32 func_000386D0(void) {
    return 0;
}

f32 func_000386D8(void) {
    return 0.0f;
}

void func_000386E0(void) {}

s32 func_000386E8(void) {
    return -1;
}

s32 func_000386F0(void) {
    return 1;
}

struct S386F8 { PAD(0, 0x20); f32 unk20; };
s32 func_000386F8(S386F8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00038718(void) {
    return 0.0f;
}

void func_00038720(void) {}

void func_00038728(void) {}

void func_00038730(void) {}

void func_00038738(void) {}

s32 func_00038740(void) {
    return 0;
}

void func_00038748(void) {}

void func_00038750(void) {}

s32 func_00038758(void) {
    return -1;
}

void func_00038760(void) {}

void func_00038768(void) {}

struct S38770 { PAD(0, 8); s16 unk8; };
void func_00038770(S38770 *self) {
    self->unk8 = 0x80;
}

void func_0003877C(void) {}

s32 func_00038784(void) {
    return 0;
}

s32 func_0003878C(void) {
    return 0;
}

void func_00038794(void) {}

f32 func_0003879C(void) {
    return 1.0f;
}

s32 func_000387A8(void) {
    return 1;
}

f32 func_00038934(void) {
    return 0.0f;
}

struct S3893C_data { PAD(0, 0xC); };
struct S3893C : Virtuals<S3893C_data, 14> { virtual void v15(); };
void func_0003893C(S3893C *self) {
    self->v15();
}

struct S38968_data { PAD(0, 0xC); };
struct S38968 : Virtuals<S38968_data, 15> { virtual void v16(); };
void func_00038968(S38968 *self) {
    self->v16();
}

struct S38994 { PAD(0, 0xC); void *unkC; };
void func_00038994(S38994 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C2494;
        func_003DE49C(self, 0);
        if (arg1 & 1) {
            func_003DEB18(self);
        }
    }
}

struct S38A24 { PAD(0, 0x14); void *unk14; };
void func_00038A24(S38A24 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00677558;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00038A80(void) {}

void func_00038A88(void) {}

struct S38BE4_arg1 { s32 unk0; s32 unk4; };
struct S38BE4_C_4 { s32 unk0; };
struct S38BE4_C { s32 unk0; S38BE4_C_4 unk4; };
struct S38BE4 { PAD(0, 0xC); S38BE4_C *unkC; };
void func_00038BE4(S38BE4 *self, S38BE4_arg1 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S38BE4_C_4 *value = &self->unkC->unk4;
    self->unkC = (S38BE4_C *)value;
    arg1->unk4 = value->unk0;
    self->unkC = (S38BE4_C *)((char *)self->unkC + 4);
}

s32 func_00038C48(void *self) {
    if (func_001FC7AC(self, -0x1124542)) {
        func_001FC71C(self, 4);
        return 1;
    }
    return 0;
}

struct S38C90 { s32 unk0; };
void func_00038C90(S38C90 *self, s32 arg1) {
    self->unk0 = arg1;
}

struct S38C98 { s32 unk0; };
s32 func_00038C98(S38C98 *self) {
    return self->unk0;
}

struct S38E1C { PAD(0, 4); void *unk4; };
void func_00038E1C(S38E1C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00677868;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S39350 { s32 unk0; };
s32 func_00039350(S39350 *self) {
    return self->unk0;
}

struct S39538 { void *unk0; };
void func_00039538(S39538 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C253C;
        D_00672DF8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3A75C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0003A75C(S3A75C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0003A778(void) {
    return 1;
}

s32 func_0003A780(void) {
    return 1;
}

void func_0003A788(void) {}

s32 func_0003A790(void) {
    return 0;
}

s32 func_0003A798(void) {
    return 0;
}

struct S3A7A0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0003A7A0(S3A7A0 *self) {
    return self->unk2C & 1;
}

s32 func_0003A7AC(void) {
    return 0;
}

void func_0003A7B4(void) {}

s32 func_0003A7BC(void) {
    return 0;
}

s32 func_0003A7C4(void) {
    return 0;
}

s32 func_0003A7CC(void) {
    return 0;
}

s32 func_0003A7D4(void) {
    return 0;
}

s32 func_0003A7DC(void) {
    return 0;
}

s32 func_0003A7E4(void) {
    return 0;
}

s32 func_0003A7EC(void) {
    return 0;
}

void func_0003A7F4(void) {}

struct S3A7FC { PAD(0, 0x2D); s8 unk2D; };
void func_0003A7FC(S3A7FC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

char *func_005EDFA8(s32 arg0) {
    return D_005EDAF4;
}

char *func_005EDFB4(s32 arg0) {
    return D_005EDB14;
}

char *func_005EDFC0(s32 arg0) {
    return D_005EDB28;
}

char *func_005EDFCC(s32 arg0) {
    return D_005EDB3C;
}

char *func_005EDFD8(s32 arg0) {
    return D_005EDB50;
}

char *func_005EDFE4(s32 arg0) {
    return D_005EDB64;
}

char *func_005EDFF0(s32 arg0) {
    return D_005EDB8C;
}

char *func_005EDFFC(s32 arg0) {
    return D_005EDBAC;
}

char *func_005EE008(s32 arg0) {
    return D_005EDBCC;
}

char *func_005EE014(s32 arg0) {
    return D_005EDBEC;
}

char *func_005EE020(s32 arg0) {
    return D_005EDC0C;
}

char *func_005EE02C(s32 arg0) {
    return D_005EDC34;
}

char *func_005EE038(s32 arg0) {
    return D_005EDC50;
}

char *func_005EE044(s32 arg0) {
    return D_005EDC6C;
}

char *func_005EE050(s32 arg0) {
    return D_005EDC88;
}

char *func_005EE05C(s32 arg0) {
    return D_005EDCA4;
}

char *func_005EE068(s32 arg0) {
    return D_005EDCCC;
}

char *func_005EE074(s32 arg0) {
    return D_005EDCE8;
}

char *func_005EE080(s32 arg0) {
    return D_005EDD04;
}

char *func_005EE08C(s32 arg0) {
    return D_005EDD20;
}

char *func_005EE098(s32 arg0) {
    return D_005EDD3C;
}

char *func_005EE0A4(s32 arg0) {
    return D_005EDD60;
}

char *func_005EE0B0(s32 arg0) {
    return D_005EDD7C;
}

char *func_005EE0BC(s32 arg0) {
    return D_005EDD98;
}

char *func_005EE0C8(s32 arg0) {
    return D_005EDDB4;
}

char *func_005EE0D4(s32 arg0) {
    return D_005EDDD0;
}

char *func_005EE0E0(s32 arg0) {
    return D_005EDDF8;
}

char *func_005EE0EC(s32 arg0) {
    return D_005EDE18;
}

char *func_005EE0F8(s32 arg0) {
    return D_005EDE38;
}

char *func_005EE104(s32 arg0) {
    return D_005EDE58;
}

char *func_005EE110(s32 arg0) {
    return D_005EDE78;
}

char *func_005EE11C(s32 arg0) {
    return D_005EDEA0;
}

char *func_005EE128(s32 arg0) {
    return D_005EDEBC;
}

char *func_005EE134(s32 arg0) {
    return D_005EDED8;
}

char *func_005EE140(s32 arg0) {
    return D_005EDEF8;
}

char *func_005EE14C(s32 arg0) {
    return D_005EDF14;
}

char *func_005EE158(s32 arg0) {
    return D_005EDF38;
}

char *func_005EE164(s32 arg0) {
    return D_005EDF54;
}

char *func_005EE170(s32 arg0) {
    return D_005EDF70;
}

char *func_005EE17C(s32 arg0) {
    return D_005EDF8C;
}

}
