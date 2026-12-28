/* SFGame/GuiCredits.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00610F00[];
extern char D_00610F28[];
extern char D_00610F60[];
extern char D_00610F6C[];
extern char D_00610F78[];
extern char D_0067EBE4[];
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, s32, s32);
s32 func_0034F774(void *, void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354AEC(s32, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);

struct SA95DC { PAD(0, 0x68); void *unk68; };
void func_000A95DC(SA95DC *self) {
    func_00354C1C(self);
    if (self->unk68) {
        func_003EAB58(D_00610F00, 0x70);
        void *value = self->unk68;
        if (value) {
            func_0045D2C8((char *)value + 20, 2);
            func_003EAF08(value);
        }
        self->unk68 = 0;
    }
}

struct SA9640 { PAD(0, 0x6C); f32 unk6C; };
void func_000A9640(SA9640 *self, f32 f0) {
    func_00355E04(self, f0);
    self->unk6C = self->unk6C - f0 / 30.0f * 60.0f;
}

char *func_000A98CC(void) {
    return D_00610F28;
}

struct SA9934 { void *unk0; PAD(4, 0x4C); s32 unk4C; s32 unk50; };
SA9934 *func_000A9934(SA9934 *self) {
    func_003543E0(self);
    self->unk0 = D_0067EBE4;
    self->unk4C = 0;
    self->unk50 = 0;
    return self;
}

void func_000A9B48(void *self) {
    func_00354C1C(self);
}

void func_000A9B64(s32 arg0) {
    func_00354AEC(arg0, func_00346A24(), 0x10, 4, 0);
    s32 value = func_0034F774(func_00346A30(), D_00610F60, D_00610F6C);
    func_0034B600(func_00346A24(), arg0, value);
}

char *func_000A9CD8(void) {
    return D_00610F78;
}

struct S5C1D54 { void *unk0; };
void func_005C1D54(S5C1D54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EBE4;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
