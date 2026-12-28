/* Part of an original object file of SFGame that starts at 0x21FD34 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P679004_A3C { PAD(0, 0x14); s8 unk14; };
struct P679004 { PAD(0, 0xA3C); P679004_A3C *unkA3C; };

extern char D_00623D60[];
extern char D_00623D78[];
extern char D_00623E18[];
extern char D_00623E2C[];
extern char D_00623E38[];
extern u8 D_0065EA38;
extern s32 D_0065EA40;
extern s32 D_0065EA44;
extern char D_0065EA5C[];
extern char D_0065EA7C[];
extern void *D_006787FC;
extern P679004 *D_00679004;
extern char D_00690FF8[];
extern char D_00691130[];
extern char D_00691230[];
extern char D_006C7568[];
extern char D_006C7578[];
extern char D_006CCA84[];
void func_0021F2F8(void *, void *, s32, void *, s32);
void func_0021FDA0(void *);
void func_0021FF1C(s32 arg0, s32 arg1, s32 arg2);
void func_0022011C(void *, s32);
s32 func_00220340(s32, void *);
s32 func_0022043C(s32, void *);
char *func_00220674(s32 arg0, s32 arg1);
void func_00220748(void *);
struct S2209A8;
void func_002209A8(S2209A8 *self, s32 arg1);
struct S2209B0;
void func_002209B0(S2209B0 *self, s32 arg1);
struct S2209EC;
void func_002209EC(S2209EC *self, s32 arg1);
void func_00220A44(s32 arg0, s32 arg1);
void func_00220A68(void *, s32);
void func_00220BDC(void *, void *);
s32 func_00220DD0(s32 arg0);
void func_00221D9C(void *, void *);
struct S222270;
void func_00222270(S222270 *self, s32 arg1, s32 arg2);
struct S223288;
S223288 *func_00223288(S223288 *self);
void func_003EAF08(void *);
void func_0045CC18(s32, s32, void *, ...);
void func_004A96E0(void *);
void func_004ABAF8(void *, void *, ...);
void func_00573AA4(void);
void *func_0057E000(void);
void func_0057E190(void *);
void func_0057E1B8(void *);
s32 func_00580450(void *, void *, void *);
s32 func_00580558(void *, void *, void *);
s32 func_00580684(void *, void *, void *);
void func_00581774(void *);
void func_0058D0B0(void *);
s32 func_0058D19C(void *, void *);
void func_0058D414(void *);
void func_00605A60(void *, s32, void *, s32, s32, s32);
void func_00605BF0(s32);

struct S21FEB8_local { s32 unk0; };
struct S21FEB8 { PAD(0, 0x13C); s32 unk13C; };
void func_0021FEB8(S21FEB8 *self) {
    S21FEB8_local local;
    D_0065EA40 = 0;
    if (self->unk13C > 0) {
        local.unk0 = self->unk13C;
        func_00605A60(D_00623D60, 0x2415822, &local, 4, 0, 0);
        func_00605BF0(self->unk13C);
    }
}

void func_0021FF1C(s32 arg0, s32 arg1, s32 arg2) {
    D_0065EA40 = arg1;
    D_0065EA44 = arg2;
}

u8 func_0021FF30(void) {
    return D_0065EA38;
}

struct S220024 { s8 unk0; };
s32 func_00220024(S220024 *self, s32 arg1) {
    if (!self || !self->unk0) {
        func_0045CC18(arg1, 0x100, D_00623E18, D_00623E2C);
    } else {
        func_0045CC18(arg1, 0x100, D_00623E38, D_00623E2C, self);
    }
    return arg1;
}

char *func_00220674(s32 arg0, s32 arg1) {
    func_004ABAF8(D_006CCA84, D_00623D78, arg1);
    return D_006CCA84;
}

struct S2206B0_arg1 { PAD(0, 0x18); s32 unk18; };
void func_002206B0(s32 arg0, S2206B0_arg1 *arg1) {
    (void *)func_00220674(arg0, arg1->unk18);
}

struct S2209A0 { PAD(0, 0x148); s32 unk148; };
s32 func_002209A0(S2209A0 *self) {
    return self->unk148;
}

struct S2209A8 { PAD(0, 0x158); s32 unk158; };
void func_002209A8(S2209A8 *self, s32 arg1) {
    self->unk158 = arg1;
}

struct S2209B0 { PAD(0, 0x158); s32 unk158; s32 unk15C; };
void func_002209B0(S2209B0 *self, s32 arg1) {
    if (self->unk158 == 8) {
        self->unk15C = arg1;
        func_002209A8((S2209A8 *)self, 9);
    }
}

struct S2209EC { PAD(0, 0x158); s32 unk158; };
void func_002209EC(S2209EC *self, s32 arg1) {
    if (arg1 == 1 && self->unk158 != 0xE && self->unk158 != 0x11) {
        if (self->unk158 == 8) {
            func_002209B0((S2209B0 *)self, 2);
        } else {
            func_002209A8((S2209A8 *)self, 0x11);
        }
    }
}

void func_00220A44(s32 arg0, s32 arg1) {
    func_002209EC((S2209EC *)arg1, arg0);
}

void func_00220DAC(void *self) {
    func_00220748(self);
}

void func_00220DC8(void) {}

s32 func_00220DD0(s32 arg0) {
    for (s32 i = 0; i < 1; i++) {
        void *value = (void *)func_00220674(arg0, i);
        if (func_00220340(arg0, value) >= 0) {
            if (func_0022043C(arg0, value) < 0) {
                return 0;
            }
        }
    }
    return 1;
}

struct S220E54 { PAD(0, 0x150); s32 unk150; u8 unk154; };
void func_00220E54(S220E54 *self) {
    if (self->unk154) {
        func_0022011C(self, self->unk150);
        func_00220DD0((s32)self);
        self->unk154 = 0;
    }
}

void func_00220FA0(void) {}

struct S220FA8 { PAD(0, 0x150); s32 unk150; u8 unk154; };
void func_00220FA8(S220FA8 *self) {
    if (self->unk154) {
        func_0022011C(self, self->unk150);
        self->unk154 = 0;
    }
    func_0057E190(func_0057E000());
    func_0057E1B8(func_0057E000());
    func_002209A8((S2209A8 *)self, 0xF);
}

void func_0022100C(void) {}

struct S221260 {
    PAD(0, 0x124);
    void *unk124;
    PAD(0x128, 0x13C);
    s32 unk13C;
    s32 unk140;
    s16 unk144;
    s16 unk146;
    s32 unk148;
};
S221260 *func_00221260(S221260 *self, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    func_0021F2F8(self, arg1, arg2, arg3, arg4);
    self->unk124 = D_00690FF8;
    self->unk13C = -1;
    self->unk144 = 0;
    self->unk146 = 0;
    self->unk140 = 0;
    self->unk148 = 0;
    return self;
}

void func_002213D0(void *self) {
    func_0021FDA0(self);
    func_0021FF1C((s32)self, (s32)(void *)func_00220A44, (s32)self);
    D_00679004->unkA3C->unk14 = 0;
    func_00222270((S222270 *)self, (s32)self, 0x11);
    func_002209A8((S2209A8 *)self, 0);
}

void func_00221698(s32 arg0, s32 arg1, void *arg2) {
    func_00220A68(arg2, arg0);
}

void func_002216B8(void *self, void *arg1) {
    func_00220BDC(arg1, self);
}

struct S221B7C_data { PAD(0, 0x10); };
struct S221B7C : Virtuals<S221B7C_data, 5> { virtual void v6(s32); };
void func_00221B7C(S221B7C *self, s32 arg1) {
    self->v6(arg1);
}

s32 func_00221C38(void) {
    return 0x400;
}

struct S221C40_data { PAD(0, 0x10); };
struct S221C40 : Virtuals<S221C40_data, 4> { virtual void v5(s32, s32, s32, s32); };
void func_00221C40(S221C40 *self, s32 arg1, s32 arg2) {
    self->v5(arg1, arg2, 0, 0);
}

void func_00221CE0(s32 arg0) {
    func_00573AA4();
}

struct S221CFC { PAD(0, 8); s32 unk8; };
s32 func_00221CFC(S221CFC *self) {
    return self->unk8;
}

struct S221D04 { PAD(0, 0xC); s32 unkC; };
s32 func_00221D04(S221D04 *self) {
    return self->unkC;
}

struct S221D0C { PAD(0, 0x10); s32 unk10; };
s32 func_00221D0C(S221D0C *self) {
    return self->unk10;
}

s32 func_00221D14(void) {
    return 0;
}

struct S221D1C { PAD(0, 4); s32 unk4; };
s32 func_00221D1C(S221D1C *self) {
    return self->unk4;
}

struct S221D24 { PAD(0, 0x28); s32 unk28; };
s32 func_00221D24(S221D24 *self) {
    return self->unk28;
}

s32 func_00221D2C(void) {
    return 1;
}

struct S221D34 { PAD(0, 0x6C); s32 unk6C; };
s32 func_00221D34(S221D34 *self) {
    return self->unk6C;
}

s32 func_00221D3C(void) {
    return 0;
}

struct S221D44 { PAD(0, 4); void *unk4; s32 unk8; };
S221D44 *func_00221D44(S221D44 *self) {
    func_00581774(self);
    self->unk4 = D_00691130;
    self->unk8 = 0;
    return self;
}

void func_00221D7C(void) {}

s32 func_00221D84(void) {
    return 0;
}

struct S221D8C_arg2 { s32 unk0; };
void func_00221D8C(s32 arg0, s32 arg1, S221D8C_arg2 *arg2) {
    arg2->unk0 = 0;
}

void func_00221D94(void) {}

void func_00221DE4(void *self, void *arg1) {
    func_00221D9C(self, arg1);
}

s32 func_00221F70(void) {
    return 1;
}

void func_00221F78(void) {}

void func_00221F80(void) {}

struct S22203C { void *unk0; };
bool func_0022203C(S22203C *self, void *arg1, void *arg2) {
    return func_00580450(self->unk0, arg1, arg2) != 0;
}

struct S22205C { void *unk0; };
bool func_0022205C(S22205C *self, void *arg1, void *arg2) {
    return func_00580558(self->unk0, arg1, arg2) != 0;
}

struct S22207C { void *unk0; };
bool func_0022207C(S22207C *self, void *arg1, void *arg2) {
    return func_00580684(self->unk0, arg1, arg2) != 0;
}

struct S222224_134_data { PAD(0, 0x10); };
struct S222224_134 : Virtuals<S222224_134_data, 18> { virtual void v19(s32, s32, void *); };
struct S222224 { PAD(0, 0x134); S222224_134 *unk134; };
void func_00222224(S222224 *self, s32 arg1, s32 arg2) {
    if (self->unk134) {
        self->unk134->v19(arg1, arg2, self);
    }
}

struct S222270_134_data { PAD(0, 0x10); };
struct S222270_134 : Virtuals<S222270_134_data, 20> { virtual void v21(s32, s32, void *); };
struct S222270 { PAD(0, 0x134); S222270_134 *unk134; };
void func_00222270(S222270 *self, s32 arg1, s32 arg2) {
    if (self->unk134) {
        self->unk134->v21(arg1, arg2, self);
    }
}

void func_002222BC(void) {}

void func_002222C4(void) {}

void func_002222CC(void) {}

void func_002222D4(void) {}

void func_002222DC(void) {}

s32 func_002222E4(void) {
    return 0;
}

void func_002222EC(void) {}

struct S2222F4 {
    PAD(0, 0x10);
    void *unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
};
S2222F4 *func_002222F4(S2222F4 *self) {
    func_0058D0B0(self);
    self->unk10 = D_00691230;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk14 = 0;
    self->unk20 = 0;
    self->unk24 = -1;
    return self;
}

struct S222340_data { PAD(0, 0x10); };
struct S222340 : Virtuals<S222340_data, 16> { virtual void v17(); };
s32 func_00222340(S222340 *self) {
    self->v17();
    return 1;
}

struct S222370_data { PAD(0, 0x10); };
struct S222370 : Virtuals<S222370_data, 15> { virtual void v16(); };
s32 func_00222370(S222370 *self) {
    self->v16();
    return 1;
}

s32 func_002223A0(void) {
    return 1;
}

void func_002223A8(void) {}

void func_002223B0(void) {}

void func_002223B8(void) {}

struct S2223C0_local { char unk0[8]; };
struct S2223C0_data { PAD(0, 0x10); };
struct S2223C0 : Virtuals<S2223C0_data, 27> { virtual void v28(void *); };
void func_002223C0(S2223C0 *self) {
    S2223C0_local local;
    func_0058D414(&local);
    while (true) {
        if (!func_0058D19C(self, &local)) {
            break;
        }
        self->v28(&local);
    }
}

void func_00222420(void) {}

s32 func_00222428(void) {
    return 0;
}

struct S222650 { s32 unk0; s8 unk4; PAD(5, 0x24); s32 unk24; s32 unk28; s32 unk2C; };
S222650 *func_00222650(S222650 *self) {
    self->unk0 = 0;
    self->unk24 = 0;
    self->unk28 = 0;
    self->unk2C = 0;
    self->unk4 = 0;
    return self;
}

struct S22321C_data { PAD(0, 0x10); };
struct S22321C : Virtuals<S22321C_data, 28> { virtual s32 v29(s32, s32); };
bool func_0022321C(S22321C *self, s32 arg1, s32 arg2) {
    return self->v29(arg1, arg2) != 0;
}

struct S22324C { void *unk0; };
void func_0022324C(S22324C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C7568;
        D_006787FC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S223288 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s16 unk1C;
    s16 unk1E;
};
S223288 *func_00223288(S223288 *self) {
    self->unk0 = D_006C7568;
    D_006787FC = self;
    self->unk0 = D_006C7578;
    self->unk4 = -1;
    self->unk8 = 0;
    self->unkC = 5000;
    self->unk10 = 0;
    self->unk14 = -1;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk18 = 0;
    return self;
}

void func_002248FC(void) {
    (void)func_00223288((S223288 *)D_0065EA5C);
    func_004A96E0(D_0065EA7C);
}

}
