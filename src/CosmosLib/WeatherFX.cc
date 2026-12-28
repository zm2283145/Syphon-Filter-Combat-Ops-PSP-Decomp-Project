/* CosmosLib/WeatherFX.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00639A48[];
extern s32 D_00673194;
extern s32 D_006787D4;
extern char D_006A92C0[];
extern char D_006C78EC[];
extern char D_006C78FC[];
extern char D_006CBBB4[];
extern void *D_00715670;
void func_003EAF08(void *);
void func_00467F60(void);
void func_004AB258(void *, s32, s32, void *, s32, s32);

struct S4680C0 { void *unk0; PAD(4, 0x84); void *unk84; };
void func_004680C0(S4680C0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A92C0;
        if ((char *)self + 8) {
            self->unk84 = D_006C78FC;
            func_004AB258((char *)self + 0xC, 10, 0xC, (void *)func_00467F60, 0, 0);
        }
        self->unk0 = D_006C78EC;
        D_00673194 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0046815C(void) {}

void func_00468164(void) {}

void func_0046816C(void) {}

void func_00468174(void) {}

void func_0046817C(void) {}

void func_00468184(void) {}

void func_0046818C(void) {}

void func_00468194(void) {}

s32 func_00468264(void) {
    return 0;
}

void func_0046826C(void) {}

void func_00468274(void) {}

struct S46827C { PAD(0, 4); s8 unk4; };
void func_0046827C(S46827C *self, u8 arg1) {
    self->unk4 = arg1;
}

s32 func_004682E8(void) {
    return 0;
}

struct S4682F0 { PAD(0, 4); u8 unk4; };
u8 func_004682F0(S4682F0 *self) {
    return self->unk4;
}

s32 func_0046845C(s32 arg0) {
    return arg0 + 8;
}

void func_00468464(void) {
    D_00715670 = D_00639A48;
}

struct S468678 { void *unk0; };
void func_00468678(S468678 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CBBB4;
        D_006787D4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
