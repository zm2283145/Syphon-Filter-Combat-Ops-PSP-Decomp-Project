/* Part of an original object file of SFGame that starts at 0x21FA8C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00623D0C[];
extern char D_00623D18[];
extern char D_00623D24[];
extern char D_00690D20[];
extern char D_00690DE0[];
extern char D_006C7494[];
void func_0021F2F8(void *, void *, s32, void *, s32);
void func_0021FA8C(void *);
void func_00221F04(void *, s32);
void *func_00221F88(void *, void *);
s32 func_002220D4(void *, void *, void *);
s32 func_002221D8(void *, void *);
void func_00222224(void *, s32, s32);
s32 func_004ACBE8(void *);
void func_004DCF44(void *, s32);
void func_00581F44(void *);

struct S21FBC4 {
    PAD(0, 0x124);
    void *unk124;
    PAD(0x128, 0x13C);
    void *unk13C;
    s32 unk140;
    s32 unk144;
};
S21FBC4 *func_0021FBC4(S21FBC4 *self, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    func_0021F2F8(self, arg1, arg2, arg3, arg4);
    self->unk124 = D_00690D20;
    self->unk13C = D_00690DE0;
    self->unk140 = 0;
    self->unk144 = -1;
    return self;
}

struct S21FC10 { PAD(0, 0x140); s32 unk140; };
void func_0021FC10(S21FC10 *self) {
    self->unk140 = func_002220D4(self, D_00623D0C, D_00623D18);
    func_00222224(self, func_002221D8(self, D_00623D0C), 0x10);
}

struct S21FC74 { PAD(0, 0x144); s32 unk144; };
void func_0021FC74(S21FC74 *self, s32 arg1, s32 arg2) {
    if (arg2 == 0x10) {
        if (self->unk144 == -1) {
            void *value = func_00221F88(self, D_00623D24);
            self->unk144 = func_004ACBE8(value);
        }
        func_0021FA8C(self);
    }
}

struct S21FCCC { PAD(0, 8); s32 unk8; };
s32 func_0021FCCC(S21FCCC *self) {
    return self->unk8;
}

struct S21FCD4 { PAD(0, 0xC); s32 unkC; };
s32 func_0021FCD4(S21FCD4 *self) {
    return self->unkC;
}

struct S21FCDC { PAD(0, 0x10); s32 unk10; };
s32 func_0021FCDC(S21FCDC *self) {
    return self->unk10;
}

s32 func_0021FCE4(void) {
    return 0;
}

struct S21FCEC { PAD(0, 4); s32 unk4; };
s32 func_0021FCEC(S21FCEC *self) {
    return self->unk4;
}

struct S21FCF4 { PAD(0, 0x28); s32 unk28; };
s32 func_0021FCF4(S21FCF4 *self) {
    return self->unk28;
}

s32 func_0021FCFC(void) {
    return 1;
}

struct S21FD04 { PAD(0, 0x6C); s32 unk6C; };
s32 func_0021FD04(S21FD04 *self) {
    return self->unk6C;
}

s32 func_0021FD0C(void) {
    return 1;
}

void func_0021FD14(void) {}

void func_0021FD1C(void) {}

void func_0021FD24(void) {}

void func_0021FD2C(void) {}

struct S5CCD94 { PAD(0, 0x124); void *unk124; PAD(0x128, 0x13C); void *unk13C; };
void func_005CCD94(S5CCD94 *self, s32 arg1) {
    if (self) {
        self->unk124 = D_00690D20;
        self->unk13C = D_00690DE0;
        func_004DCF44((char *)self + 0x13C, 0);
        self->unk124 = D_006C7494;
        func_00221F04(self, 0);
        if (arg1 & 1) {
            func_00581F44(self);
        }
    }
}

}
