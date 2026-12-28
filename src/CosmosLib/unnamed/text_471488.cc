/* Part of an original object file of CosmosLib that starts at 0x471488 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct T725940 { PAD(0, 4); s32 unk4; PAD(8, 0x24); s32 unk24; f32 unk28; };

extern char D_0063A240[];
extern f32 D_0066DCB8;
extern s32 D_0066DCCC;
extern s32 D_0066DCD0;
extern s32 D_0066DCD8;
extern s32 D_0066DCDC;
extern char D_006A9500[];
extern char D_006A9510[];
extern char D_006A9550[];
extern s8 D_00717740;
extern T725940 D_00725940[];
extern char D_00725D60[];
extern char D_00725F40[];
extern s32 D_007260A8[];
void func_003EAF08(void *);
void func_00471488(void *);
void func_00473860(void *, s32, s32);
void func_00473DB4(void *self);
void func_00473E34(s32 arg0, void *arg1);
s32 func_00473EC4(void *, s32);
s32 func_00473FF4(s32);
void func_004749FC(s32 arg0, s32 arg1, s32 arg2);
void func_00474A28(s32 arg0, s32 arg1);
struct S474AB0;
S474AB0 *func_00474AB0(S474AB0 *self);
struct S474B00;
S474B00 *func_00474B00(S474B00 *self);
void func_00474C70(void *arg0, s32 arg1);
s32 func_00475494(void *, s32, s32);
s32 func_00475BD4(void *, s32, s32, s32);
struct S476278;
void func_00476278(S476278 *self, s32 arg1);
void func_004AAFD4(void *, s32, s32, void *);
void func_004ADEC4(void *, void *, s32);
void func_004ADF98(void *, s32, s32);
s32 func_004BE2CC(void *, s32, void *, s32);
s32 func_004BE430(void *, s32);
void func_004BFA58(void *);
void func_00573B4C(void *);
void func_00573B88(void *, void *, s32);
void func_00573C88(void *, void *);
void func_00574BB4(void *, void *);

void func_00471D2C(void) {}

void func_00471D34(void) {}

void func_00471D3C(void) {
    D_00717740 = 1;
    D_0066DCB8 = 32.0f;
}

void func_00471F4C(s32 arg0) {
    D_0066DCD0 = arg0;
}

void func_00471F58(s32 arg0) {
    D_0066DCCC = arg0;
}

void func_00471F64(void) {
    for (s32 i = 0; i < 0x18; i++) {
        D_00725940[i].unk4 = -1;
        D_00725940[i].unk24 = 0;
        D_00725940[i].unk28 = 0.0f;
    }
}

void func_00472014(s32 arg0) {
    D_00725940[arg0].unk4 = -1;
    D_00725940[arg0].unk28 = 0.0f;
}

void func_00472DC0(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

struct S472DEC { s32 unk0; s32 unk4; };
S472DEC *func_00472DEC(S472DEC *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

s32 func_00473318(void) {
    return 8;
}

struct S4734C4 { s32 unk0; };
S4734C4 *func_004734C4(S4734C4 *self) {
    self->unk0 = -1;
    return self;
}

struct S4734D4 { s32 unk0; };
S4734D4 *func_004734D4(S4734D4 *self, s32 arg1) {
    self->unk0 = arg1;
    return self;
}

struct S4735C8 { s32 unk0; };
struct S4735C8_arg1 { s32 unk0; };
S4735C8 *func_004735C8(S4735C8 *self, S4735C8_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S473A74 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    s16 unk14;
    s16 unk16;
};
S473A74 *func_00473A74(S473A74 *self, s32 arg1, s32 arg2) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unkE = 0;
    self->unk8 = 0;
    self->unk14 = 0;
    self->unk16 = 0;
    self->unk10 = 0;
    if (arg2) {
        func_00473860(self, arg1, arg2);
    }
    return self;
}

void func_00473DB4(void *self) {
    func_004ADF98((char *)self + 0x58, 0, 0x10);
    func_00573B4C(self);
}

void *func_00473DEC(void *self) {
    func_00473DB4(self);
    return self;
}

s32 func_00473E14(void *self, void *arg1, s32 arg2) {
    func_00573B88(self, arg1, arg2);
    return 1;
}

void func_00473E34(s32 arg0, void *arg1) {
    if (arg1) {
        func_004ADEC4(arg1, (void *)(arg0 + 0x58), 0x10);
    }
}

s32 func_00473E64(void *self, void *arg1) {
    func_00574BB4(self, (char *)self + 0x58);
    func_00473E34((s32)self, arg1);
    return 1;
}

void func_00473EA8(s32 arg0, void *arg1) {
    func_00573C88((void *)(arg0 + 0x58), arg1);
}

s32 func_0047405C(void *self, s32 arg1) {
    s32 value = func_00473EC4(self, arg1);
    return func_00473FF4(value);
}

struct S47493C_local {
    s32 unk0;
    s32 unk4;
    PAD(8, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x20);
    void *unk20;
    void *unk24;
    s32 unk28;
    PAD(0x2C, 0x38);
};
bool func_0047493C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    S47493C_local local;
    if (D_0066DCD8 && D_0066DCDC) {
        local.unk0 = arg2;
        local.unk4 = arg3;
        local.unkC = arg0;
        local.unk10 = arg1;
        local.unk20 = (void *)func_004749FC;
        local.unk24 = (void *)func_00474A28;
        local.unk28 = 0;
        if (!func_004BE2CC(&local, -0xF, D_0063A240, 0x38)) {
            s32 value = func_004BE430(&local, 4);
            func_004BFA58(&local);
            return value == 1;
        }
        return 0;
    }
    return 0;
}

void func_004749FC(s32 arg0, s32 arg1, s32 arg2) {
    ((void (*)(s32, s32, s32))D_0066DCD8)(arg1 * arg2, D_0066DCD8, arg2);
}

void func_00474A28(s32 arg0, s32 arg1) {
    ((void (*)(s32))D_0066DCDC)(arg1);
}

struct S474AB0 { s32 unk0; s32 unk4; s32 unk8; s16 unkC; s16 unkE; };
S474AB0 *func_00474AB0(S474AB0 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unkE = 0;
    return self;
}

struct S474B00 { s32 unk0; s32 unk4; s16 unk8; };
S474B00 *func_00474B00(S474B00 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}

void func_00474C1C(void) {
    func_004AAFD4(D_00725D60, 20, 0x18, (void *)func_00474AB0);
    func_004AAFD4(D_00725F40, 30, 0xC, (void *)func_00474B00);
}

s32 func_00474C68(s32 arg0) {
    return arg0;
}

void func_00474C70(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

struct S47566C { PAD(0, 0x814); s8 unk814; };
s32 func_0047566C(S47566C *self, s32 arg1) {
    return func_00475494(self, arg1, self->unk814);
}

void func_00475784(void *arg0, s32 arg1) {
    if (arg0) {
        func_00474C70((char *)arg0 + 20, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S475CEC { PAD(0, 0x828); s8 unk828; };
s32 func_00475CEC(S475CEC *self, s32 arg1) {
    return func_00475BD4(self, arg1, 1, self->unk828);
}

struct S475D0C { s32 unk0[1]; };
s32 func_00475D0C(S475D0C *self, s32 arg1) {
    for (s32 i = 0; i < 4; i++) {
        if (!self->unk0[i]) {
            self->unk0[i] = arg1;
            return 1;
        }
    }
    return 0;
}

struct S475D40 { s32 unk0[1]; };
s32 func_00475D40(S475D40 *self, s32 arg1) {
    for (s32 i = 0; i < 4; i++) {
        if (self->unk0[i] == arg1) {
            self->unk0[i] = 0;
            return 1;
        }
    }
    return 0;
}

void func_00475DC8(void) {
    for (s32 i = 0; i < 8; i++) {
        D_007260A8[i] = 0;
    }
}

struct S475FB4 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; PAD(0xD, 0x10); void *unk10; };
S475FB4 *func_00475FB4(S475FB4 *self) {
    self->unk10 = D_006A9500;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    return self;
}

struct S47625C { s32 unk0; s32 unk4; void *unk8; };
S47625C *func_0047625C(S47625C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    self->unk8 = D_006A9510;
    self->unk0 = arg2;
    self->unk4 = arg1;
    return self;
}

struct S476278 { PAD(0, 8); void *unk8; };
void func_00476278(S476278 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006A9510;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S476624 { PAD(0, 8); void *unk8; };
void func_00476624(S476624 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006A9550;
        func_00476278((S476278 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S476680 { PAD(0, 0x28); f32 unk28; };
void func_00476680(S476680 *self) {
    self->unk28 = 0.0f;
}

struct S4768C8_data { PAD(0, 0x18); };
struct S4768C8 : Virtuals<S4768C8_data, 2> { virtual void v3(s32, s32); };
void func_004768C8(S4768C8 *self, s32 arg1) {
    self->v3(arg1, arg1);
}

void func_004768F8(void *self) {
    func_00471488(self);
}

void func_00476914(void) {}

void func_0047691C(void) {}

void func_00476924(void) {}

void func_0047692C(void) {}

s32 func_00476934(void) {
    return 0;
}

s32 func_0047693C(void) {
    return 0;
}

s32 func_00476944(void) {
    return 0;
}

s32 func_0047694C(void) {
    return 0;
}

s32 func_00476954(void) {
    return 0;
}

void func_0047695C(void) {}

struct S47810C { PAD(0, 0x1C); s32 unk1C; };
s32 func_0047810C(S47810C *self) {
    return self->unk1C + 0x40;
}

}
