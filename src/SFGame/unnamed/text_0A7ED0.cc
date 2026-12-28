/* Part of an original object file of SFGame that starts at 0x0A7ED0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct P672E7C { PAD(0, 0x18); s8 unk18; };

extern char D_00610CF0[];
extern char D_00610D00[];
extern char D_00610D08[];
extern char D_00610D18[];
extern char D_00610D20[];
extern char D_00610D34[];
extern char D_00610D3C[];
extern char D_00610D4C[];
extern char D_00610D68[];
extern char D_00610D74[];
extern char D_00610DA8[];
extern char D_00610DCC[];
extern P672E7C *D_00672E7C;
extern char D_0067E9DC[];
void func_000312EC(void);
void func_0006B910(s32);
void func_000A8118(void *);
void func_002B30DC(void);
void func_002B315C(s32);
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034ACA8(void *, void *);
void func_0034B600(void *, s32, s32);
s32 func_0034F774(void *, void *, void *);
void func_0034F904(void *, s32, s32, s32);
void func_003545BC(void *, s32);
void func_00354A68(void *);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00354C1C(void *);
void *func_003563E0(void *, void *);
void func_00356424(void *, void *, void *);
void func_003EAF08(void *);

void func_000A7F10(s32 arg0) {
    s32 value = func_0034F774(func_00346A30(), D_00610CF0, D_00610D00);
    func_0034B600(func_00346A24(), arg0, value);
}

void func_000A7F6C(s32 arg0) {
    s32 value = func_0034F774(func_00346A30(), D_00610D08, D_00610D18);
    func_0034B600(func_00346A24(), arg0, value);
}

void func_000A7FC8(s32 arg0) {
    if (notEqual(D_00672E7C->unk18 & 2, 0)) {
        s32 value = func_0034F774(func_00346A30(), D_00610D20, D_00610D34);
        func_0034B600(func_00346A24(), arg0, value);
    }
}

void func_000A8048(s32 arg0) {
    func_002B30DC();
    func_0006B910(3);
    func_002B315C(0);
    s32 value = func_0034F774(func_00346A30(), D_00610D3C, D_00610D4C);
    func_0034B600(func_00346A24(), arg0, value);
}

void func_000A80BC(s32 arg0) {
    s32 value = func_0034F774(func_00346A30(), D_00610D68, D_00610D74);
    func_0034B600(func_00346A24(), arg0, value);
}

struct SA8578 { PAD(0, 0x4C); f32 unk4C; };
void func_000A8578(SA8578 *self) {
    func_00354A68(self);
    func_0034F904(func_00346A30(), 0x31, 0, 0);
    void *value = func_003563E0(self, D_00610DA8);
    if (value) {
        func_0034ACA8(func_00346A24(), value);
    }
    func_000A8118(self);
    self->unk4C = 0.2f;
    func_00354AEC(self, func_00346A24(), 0x10, 0xD, 0);
    func_000312EC();
}

struct SA862C { PAD(0, 0x18); void *unk18; };
void func_000A862C(SA862C *self) {
    func_00354C1C(self);
    func_00356424(self, D_00610DA8, self->unk18);
    func_00354AEC(self, func_00346A24(), 0x11, 0xD, 0);
}

s32 func_000A8848(void) {
    return 0;
}

char *func_000A8850(void) {
    return D_00610DCC;
}

s32 func_000A88FC(void) {
    return 0;
}

struct S5C1CF8 { void *unk0; };
void func_005C1CF8(S5C1CF8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E9DC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
