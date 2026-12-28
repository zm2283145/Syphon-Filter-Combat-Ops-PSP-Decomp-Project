/* CosmosLib/volatileMemMan.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006399FC[];
extern char D_00639A04[];
extern f32 D_0066DC38;
extern char D_0066DC40[];
extern s32 D_0066DC68;
extern s32 D_0066DC6C;
extern char D_0066DC70[];
extern void *D_00672E78;
extern s32 D_006A92B8;
extern char D_006CBB48[];
extern char D_006CBB6C[];
extern char D_006CBB7C[];
extern char D_006E4EF0[];
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_00466F9C(void *);
struct S467948;
void func_00467948(S467948 *self, s32 arg1);
s32 func_004679C8(s32 arg0, s32 arg1);
struct S467A28;
S467A28 *func_00467A28(S467A28 *self);
void func_00467BE8(void *);
void func_00467C3C(void *);
void func_00467D68(void *);
s32 func_0046E94C(void *, void *, void *, void *, void *);
void func_004A96E0(void *);
s32 func_00605A30(s32, s32);
void func_00605BC8(s32);
s32 func_00605BE0(void *, void *, s32);

struct S466820 { void *unk0; };
void func_00466820(S466820 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CBB48;
        D_006A92B8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S466944_arg1 { PAD(0, 8); s32 unk8; };
void func_00466944(s32 arg0, S466944_arg1 *arg1) {
    func_00605BC8(arg1->unk8);
}

void *func_00467044(void *self) {
    func_00466F9C(self);
    return self;
}

struct S46706C { PAD(0, 8); f32 unk8; f32 unkC; PAD(0x10, 0x134); f32 unk134; };
void func_0046706C(S46706C *self) {
    self->unk134 = self->unk8 / self->unkC;
}

void func_004678C8(void) {
    D_0066DC38 = 32.0f;
}

struct S4678DC_local { vec4 unk0; vec4 unk10; };
struct S4678DC_10 { vec4 unk0; };
struct S4678DC { vec4 unk0; S4678DC_10 unk10; };
struct S4678DC_arg3 { f32 unk0; };
struct S4678DC_arg2 { s32 unk0; };
void func_004678DC(S4678DC *self, void *arg1, S4678DC_arg2 *arg2, S4678DC_arg3 *arg3) {
    S4678DC_local local;
    local.unk0 = self->unk0;
    S4678DC_10 *value = &self->unk10;
    local.unk10 = value->unk0;
    arg2->unk0 = func_0046E94C(D_006E4EF0, &local, &local.unk10, arg1, arg3);
    arg3->unk0 = -arg3->unk0;
}

struct S467948 {
    PAD(0, 0x18);
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 unk22;
    PAD(0x23, 0x24);
    u8 unk24;
};
void func_00467948(S467948 *self, s32 arg1) {
    if (self->unk22 && !self->unk24) {
        if (arg1 & 0x20000) {
            if (!self->unk20 && !self->unk18) {
                self->unk18 = D_0066DC6C;
            }
        } else {
            if ((arg1 & 0x90000) && self->unk21 && !self->unk1C) {
                s32 value = D_0066DC68;
                self->unk18 = 0;
                self->unk1C = value;
            }
        }
    }
}

s32 func_004679C8(s32 arg0, s32 arg1) {
    func_00467948((S467948 *)D_00672E78, arg1);
    return 0;
}

struct S4679EC { void *unk0; };
void func_004679EC(S4679EC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CBB6C;
        D_00672E78 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S467A28 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s8 unk20;
    s8 unk21;
    s8 unk22;
    s8 unk23;
    s8 unk24;
};
S467A28 *func_00467A28(S467A28 *self) {
    self->unk0 = D_006CBB6C;
    D_00672E78 = self;
    self->unk0 = D_006CBB7C;
    s32 value = func_00605BE0(D_006399FC, (void *)func_004679C8, 0);
    self->unk14 = value;
    self->unk8 = func_00605A30(-1, value);
    self->unk20 = 1;
    self->unk21 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk22 = 0;
    self->unk4 = 0;
    self->unk23 = 0;
    self->unk24 = 0;
    return self;
}

struct S467E44 {
    PAD(0, 4);
    void *unk4;
    PAD(8, 0x1C);
    s32 unk1C;
    s8 unk20;
    u8 unk21;
    s8 unk22;
};
void func_00467E44(S467E44 *self) {
    if (self->unk21) {
        if (self->unk4) {
            func_003EAB58(D_00639A04, 80);
            func_003EAF08(self->unk4);
            self->unk4 = 0;
        }
        self->unk1C = 2;
        do {
            func_00467D68(self);
        } while (self->unk1C);
        self->unk22 = 0;
        self->unk20 = 1;
    }
}

struct S467EB8 { PAD(0, 0x24); u8 unk24; };
void func_00467EB8(S467EB8 *self) {
    if (self->unk24) {
        self->unk24 = 0;
        func_00467C3C(self);
    }
}

struct S467EE0 { PAD(0, 0x18); s32 unk18; s32 unk1C; PAD(0x20, 0x24); u8 unk24; };
void func_00467EE0(S467EE0 *self) {
    if (!self->unk24) {
        func_00467BE8(self);
        self->unk18 = 0;
        self->unk1C = 0;
        self->unk24 = 1;
    }
}

void func_00467F20(void) {
    (void)func_00467A28((S467A28 *)D_0066DC40);
    func_004A96E0(D_0066DC70);
}

struct S467F4C { s32 unk0; s32 unk4; s32 unk8; };
S467F4C *func_00467F4C(S467F4C *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S5E93CC { void *unk0; };
void func_005E93CC(S5E93CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CBB6C;
        D_00672E78 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
