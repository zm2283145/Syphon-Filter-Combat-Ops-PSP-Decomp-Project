/* SFGame/wpnSpeargun.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern s32 D_0066DC14;
extern s32 D_006787F8;
extern char D_00698720[];
extern char D_00698960[];
extern char D_006C83F4[];
void func_000162EC(void *, s32);
void func_00259558(void *, s32);
void func_00261BF0(void *, s32);
void func_003EAF08(void *);

s32 func_00294CA8(void) {
    return D_0066DC14;
}

void func_00294CB4(void) {}

struct S294CBC_0 { PAD(0, 0xB8); s32 unkB8; };
struct S294CBC { S294CBC_0 *unk0; };
void func_00294CBC(S294CBC *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558(self, arg1);
    }
}

s32 func_00294CF4(void) {
    return 0;
}

s32 func_00294CFC(void) {
    return 0;
}

void func_00294D04(void) {}

s32 func_00294D0C(void) {
    return 1;
}

s32 func_00294D14(void) {
    return 1;
}

s32 func_00294D1C(void) {
    return 1;
}

s32 func_00294D24(void) {
    return 0;
}

s32 func_00294D2C(void) {
    return 0;
}

s32 func_00294D34(void) {
    return 0;
}

s32 func_00294D3C(void) {
    return 0;
}

s32 func_00294D44(void) {
    return 0;
}

s32 func_00294D4C(void) {
    return 0;
}

s32 func_00294D54(void) {
    return 0;
}

s32 func_00294D5C(void) {
    return 0;
}

s32 func_00294D64(void) {
    return 0;
}

s32 func_00294D6C(void) {
    return 0;
}

s32 func_00294D74(void) {
    return 0;
}

s32 func_00294D7C(void) {
    return 0;
}

s32 func_00294D84(void) {
    return 0;
}

void func_00294D8C(void) {}

struct S294D94_data { PAD(0, 0xC); };
struct S294D94 : Virtuals<S294D94_data, 55> { virtual void v56(s32); };
void func_00294D94(S294D94 *self, s32 arg1) {
    self->v56(arg1);
}

struct S294DC0 { PAD(0, 0x28); s8 unk28; };
bool func_00294DC0(S294DC0 *self) {
    return (self->unk28 & 0x20) != 0;
}

s32 func_00294DD0(void) {
    return 1;
}

struct S294DD8 { PAD(0, 0x10); s32 unk10; };
s32 func_00294DD8(S294DD8 *self) {
    return self->unk10;
}

struct S294DE0 { PAD(0, 0x14); s32 unk14; };
s32 func_00294DE0(S294DE0 *self) {
    return self->unk14;
}

struct S294DE8 { PAD(0, 0x14); s32 unk14; };
void func_00294DE8(S294DE8 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S294DF8 { PAD(0, 0x10); s32 unk10; };
void func_00294DF8(S294DF8 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S294E00 { PAD(0, 0x10); s32 unk10; s32 unk14; };
void func_00294E00(S294E00 *self, s32 arg1, s32 arg2) {
    self->unk10 = arg1;
    self->unk14 = arg2;
}

struct S294E0C { PAD(0, 0x10); s32 unk10; };
void func_00294E0C(S294E0C *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S294E14 { PAD(0, 0x24); s32 unk24; };
s32 func_00294E14(S294E14 *self) {
    return self->unk24 + 1;
}

struct S294E20 { PAD(0, 0x20); s32 unk20; };
s32 func_00294E20(S294E20 *self) {
    return self->unk20;
}

struct S294E28 { PAD(0, 0x20); s32 unk20; s32 unk24; };
void func_00294E28(S294E28 *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

void func_00294E40(void) {}

s32 func_00294E48(void) {
    return 1;
}

s32 func_00294E50(void) {
    return 0;
}

s32 func_00294E58(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_00294E60(s32 arg0) {
    return arg0 + 0xE0;
}

struct S295080 { PAD(0, 0x14); void *unk14; };
void func_00295080(S295080 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00698960;
        func_000162EC(self, 2);
        func_000162EC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S295DEC { PAD(0, 0x32); s16 unk32; };
void func_00295DEC(S295DEC *self) {
    self->unk32 = 2;
}

struct S29642C { void *unk0; };
void func_0029642C(S29642C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C83F4;
        D_006787F8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00296558(void) {
    return 0;
}

s32 func_00296560(void) {
    return 1;
}

s32 func_00296568(void) {
    return 0;
}

s32 func_00296570(void) {
    return 0;
}

s32 func_00296578(void) {
    return 0;
}

s32 func_00296580(void) {
    return 0;
}

s32 func_00296588(void) {
    return 0;
}

void func_00296590(void) {}

s32 func_00296598(void) {
    return 1;
}

s32 func_002965A0(void) {
    return 1;
}

s32 func_002965A8(void) {
    return 0;
}

s32 func_002965B0(void) {
    return 0;
}

s32 func_002965B8(void) {
    return 0;
}

s32 func_002965C0(void) {
    return 0;
}

s32 func_002965C8(void) {
    return 0;
}

s32 func_002965D0(void) {
    return 0;
}

s32 func_002965D8(void) {
    return 0;
}

s32 func_002965E0(void) {
    return 0;
}

s32 func_002965E8(void) {
    return 0;
}

s32 func_002965F0(void) {
    return 0;
}

s32 func_002965F8(void) {
    return 0;
}

s32 func_00296600(void) {
    return 0;
}

s32 func_00296608(void) {
    return 0;
}

void func_00296610(void) {}

s32 func_00296618(void) {
    return 0;
}

s32 func_00296620(void) {
    return 0;
}

s32 func_00296628(void) {
    return 0;
}

void func_00296630(void) {}

s32 func_00296638(void) {
    return 0;
}

void func_00296640(void) {}

void func_00296648(void) {}

s32 func_00296650(void) {
    return 0;
}

s32 func_00296658(void) {
    return 0;
}

void func_00296660(void) {}

void func_00296668(void) {}

s32 func_00296670(void) {
    return 0;
}

s32 func_00296678(void) {
    return 0;
}

s32 func_00296680(void) {
    return 0;
}

s32 func_00296688(void) {
    return 0;
}

void func_00296690(void) {}

void func_00296698(void) {}

s32 func_002966A0(void) {
    return 0;
}

s32 func_002966A8(void) {
    return 0;
}

void func_002966B0(void) {}

struct S2966B8_arg1 { s8 unk0; };
void func_002966B8(s32 arg0, S2966B8_arg1 *arg1) {
    arg1->unk0 = 0;
}

struct S2966C0_data { PAD(0, 0xC); };
struct S2966C0 : Virtuals<S2966C0_data, 55> { virtual void v56(s32); };
void func_002966C0(S2966C0 *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_002966EC(void) {
    return 0;
}

f32 func_002966F4(void) {
    return 0.0f;
}

void func_002966FC(void) {}

struct S5CDED0 { PAD(0, 0xC); void *unkC; };
void func_005CDED0(S5CDED0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00698720;
        func_00261BF0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
