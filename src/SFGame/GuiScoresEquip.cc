/* SFGame/GuiScoresEquip.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00616940[];
extern char D_00616B5C[];
extern char D_00616B94[];
extern void *D_00673490;
extern char D_00683680[];
extern char D_00683790[];
extern char D_00683888[];
extern s32 D_006F9EC8;
void func_000DA940(void *, s32);
void func_000DAFD8(s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00355B04(void *, s32, s32);
s32 func_00355E8C(void *, s32, s32, s32, s32);
void func_003DC07C(void *);
void func_003EAF08(void *);

struct SD9DA0 { void *unk0; PAD(4, 0x23D); s8 unk23D; };
SD9DA0 *func_000D9DA0(SD9DA0 *self) {
    func_003543E0(self);
    self->unk0 = D_00683680;
    self->unk23D = 0;
    return self;
}

void func_000DABF0(void *self, s32 arg1, s32 arg2) {
    func_003DC07C(D_00673490);
    func_00355B04(self, arg1, arg2);
}

struct SDAC44 { PAD(0, 0x234); s32 unk234; };
s32 func_000DAC44(SDAC44 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 result;
    if (arg2 == 2) {
        func_000DA940(self, !self->unk234);
        result = 1;
    } else {
        result = func_00355E8C(self, arg1, arg2, arg3, arg4);
    }
    return result;
}

char *func_000DAF70(void) {
    return D_00616940;
}

void func_000DB7A8(void) {
    func_000DAFD8(D_006F9EC8);
}

s32 func_000DBF6C(void) {
    return 0;
}

struct SDC320 { void *unk0; PAD(4, 0x4C); s32 unk4C; s32 unk50; s8 unk54; s8 unk55; };
SDC320 *func_000DC320(SDC320 *self) {
    func_003543E0(self);
    self->unk0 = D_00683790;
    self->unk4C = -1;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk55 = 0;
    return self;
}

char *func_000DC368(void) {
    return D_00616B5C;
}

char *func_000DC454(void) {
    return D_00616B94;
}

struct S5C3858 { void *unk0; };
void func_005C3858(S5C3858 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683790;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C38B4 { void *unk0; };
void func_005C38B4(S5C38B4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683888;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
