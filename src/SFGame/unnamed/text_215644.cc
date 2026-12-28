/* Part of an original object file of SFGame that starts at 0x215644 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P679004 { PAD(0, 0xA54); s32 unkA54; PAD(0xA58, 0xA74); s32 unkA74; };

extern char D_006233D0[];
extern f32 D_0065E918;
extern void *D_00673AAC;
extern P679004 *D_00679004;
extern void *D_00679014;
extern char D_0067D034[];
extern s32 D_00690590;
extern char D_00690594[];
extern char D_006EA360[];
extern void *D_00713B08;
void func_000162EC(void *, s32);
void func_0017ADF4(void *);
void func_0017AE40(void *);
void func_001A1DA0(void *, void *, f32);
void func_001A1FB8(void *, void *);
s32 func_0021701C(u8 arg0);
void func_002170A8(u8 arg0);
void func_00217104(void);
void func_00217124(u8 arg0);
void func_00217E8C(void *, void *);
s32 func_00218038(void *, s32);
void func_002184B8(void *);
void func_0021851C(void *, s32);
void func_002185EC(void *);
void func_00218A50(void *, f32);
s32 func_00218DDC(void *, s32);
void func_00221CE0(s32);
void func_00225FEC(void *);
void func_002262F0(void *, s32);
void func_003EAF08(void *);
void func_0057CAE4(void *, s32);

struct S215644 { PAD(0, 0x3C); s32 unk3C; };
void *func_00215644(S215644 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S215664_data { PAD(0, 0x14); };
struct S215664 : Virtuals<S215664_data, 51> { virtual void v52(); };
void func_00215664(S215664 *self) {
    self->v52();
}

s32 func_00215690(void) {
    return 0;
}

struct S215698_data { PAD(0, 0x14); };
struct S215698 : Virtuals<S215698_data, 62> { virtual void v63(s32); };
void func_00215698(S215698 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002156C4(void) {
    return 0;
}

s32 func_002156CC(void) {
    return 0;
}

f32 func_002156D4(void) {
    return 1.0f;
}

s32 func_002156E0(void) {
    return 0;
}

s32 func_002156E8(void) {
    return 1;
}

s32 func_002156F0(void) {
    return 0;
}

f32 func_002156F8(void) {
    return 0.0f;
}

void func_00215700(void) {}

s32 func_00215708(void) {
    return -1;
}

s32 func_00215710(void) {
    return 1;
}

f32 func_00215718(void) {
    return 0.0f;
}

void func_00215720(void) {}

void func_00215728(void) {}

void func_00215730(void) {}

void func_00215738(void) {}

s32 func_00215740(void) {
    return 0;
}

void func_00215748(void) {}

void func_00215750(void) {}

s32 func_00215758(void) {
    return 0;
}

void func_00215760(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_0021577C(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_00215798(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_002157B4(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_002157D0(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_002157EC(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_00215808(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_00215824(void) {}

void func_0021582C(void) {}

struct S215834 { PAD(0, 0x98); s32 unk98[1]; };
void func_00215834(S215834 *self) {
    for (s32 i = 0; i < 2; i++) {
        self->unk98[i] = -2;
    }
}

struct S2158CC_arg0 { PAD(0, 0x98); s32 unk98[1]; };
void func_002158CC(S2158CC_arg0 *arg0, s32 arg1, s32 arg2) {
    if (arg1 >= 0 && arg1 < 2) {
        arg0->unk98[arg1] = arg2;
    }
}

void func_00216404(void) {
    D_00713B08 = D_006233D0;
}

struct S216418 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00216418(S216418 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00216434(void) {
    return 1;
}

void func_0021643C(void) {}

void func_00216444(void) {}

s32 func_0021644C(void) {
    return 1;
}

void func_00216454(void) {}

s32 func_0021645C(void) {
    return 0;
}

s32 func_00216464(void) {
    return 0;
}

struct S21646C { PAD(0, 0x2C); s8 unk2C; };
void func_0021646C(S21646C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S21647C { PAD(0, 0x2C); s8 unk2C; };
void func_0021647C(S21647C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S216490 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00216490(S216490 *self) {
    return self->unk2C & 1;
}

s32 func_0021649C(void) {
    return 0;
}

void func_002164A4(void) {}

s32 func_002164AC(void) {
    return 0;
}

s32 func_002164B4(void) {
    return 0;
}

s32 func_002164BC(void) {
    return 0;
}

s32 func_002164C4(void) {
    return 0;
}

s32 func_002164CC(void) {
    return 0;
}

s32 func_002164D4(void) {
    return 0;
}

void func_002164DC(void) {}

struct S2164E4 { PAD(0, 0x2D); s8 unk2D; };
void func_002164E4(S2164E4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_00216540(void) {
    return 0;
}

struct S216548_data { PAD(0, 0x14); };
struct S216548 : Virtuals<S216548_data, 55> { virtual void v56(s32, s32); };
void func_00216548(S216548 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S216578_data { PAD(0, 0x14); };
struct S216578 : Virtuals<S216578_data, 62> { virtual void v63(s32); };
void func_00216578(S216578 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002165A4(void) {
    return 0;
}

s32 func_002165AC(void) {
    return 0;
}

f32 func_002165B4(void) {
    return 1.0f;
}

s32 func_002165C0(void) {
    return 0;
}

s32 func_002165C8(void) {
    return 1;
}

s32 func_002165D0(void) {
    return 0;
}

f32 func_002165D8(void) {
    return 0.0f;
}

void func_002165E0(void) {}

s32 func_002165E8(void) {
    return -1;
}

s32 func_002165F0(void) {
    return 1;
}

struct S2165F8 { PAD(0, 0x20); f32 unk20; };
s32 func_002165F8(S2165F8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00216618(void) {
    return 0.0f;
}

void func_00216620(void) {}

void func_00216628(void) {}

void func_00216630(void) {}

void func_00216638(void) {}

s32 func_00216640(void) {
    return 0;
}

void func_00216648(void) {}

void func_00216650(void) {}

s32 func_00216658(void) {
    return 0;
}

s32 func_00216660(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_00216668(s32 arg0) {
    return arg0 + 0xE0;
}

s32 func_00216670(void) {
    return 0;
}

void func_00216678(void) {}

s32 func_00216680(void) {
    return 0;
}

struct S216688 { PAD(0, 0x14); void *unk14; };
void func_00216688(S216688 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0067D034;
        func_000162EC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00216F94(void) {
    D_0065E918 = 32.0f;
}

void func_00216FA8(f32 f0) {
    if (notEqual(D_00679004->unkA54, 0)) {
        func_00218A50(D_00679004, f0);
    }
    func_002262F0(D_00673AAC, (s32)(f0 * 1000.0f));
}

bool func_00217008(void) {
    return D_00679004->unkA54 != 0;
}

s32 func_0021701C(u8 arg0) {
    if (!notEqual(D_00679004->unkA54, 0)) {
        if (func_00218038(D_00679004, arg0)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

void func_0021706C(void *self) {
    if (!notEqual(D_00679004->unkA54, 0)) {
        func_00217E8C(D_00679004, self);
    }
}

void func_002170A8(u8 arg0) {
    if (arg0) {
        func_0017AE40(D_00679014);
    }
    if (func_00218DDC(D_00679004, arg0) && arg0) {
        func_00221CE0(D_00690590);
    }
}

void func_00217104(void) {
    func_00225FEC(D_00673AAC);
}

void func_00217124(u8 arg0) {
    func_002170A8(arg0);
    func_00217104();
}

s32 func_00217148(void) {
    return D_00679004->unkA74;
}

void func_00217158(s32 arg0) {
    D_00679004->unkA74 = arg0;
}

void func_00217168(void) {
    func_002184B8(D_00679004);
    func_00217124(0);
}

void func_00217190(s32 arg0) {
    func_0021851C(D_00679004, arg0);
    func_00217124(0);
}

void func_002171BC(void) {
    if (func_0021701C(1)) {
        func_002185EC(D_00679004);
        func_0017ADF4(D_00679014);
    }
}

struct S5CC5F0 { void *unk0; };
void func_005CC5F0(S5CC5F0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00690594;
        func_0057CAE4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
