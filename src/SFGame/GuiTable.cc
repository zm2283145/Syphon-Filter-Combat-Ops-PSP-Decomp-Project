/* SFGame/GuiTable.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00617DC8[];
extern char D_00684308[];
extern char D_00684330[];
extern char D_00684358[];
extern void *D_006F9F80;
struct SEBC1C;
SEBC1C *func_000EBC1C(SEBC1C *self);
void func_000ECDA0(void *, s32, s32, s32);
void func_000ECE44(void *, s32, s32, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);

struct SEBC1C { s32 unk0; s32 unk4; void *unk8; };
SEBC1C *func_000EBC1C(SEBC1C *self) {
    self->unk8 = D_00684308;
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct SEBC38 { PAD(0, 8); void *unk8; };
void func_000EBC38(SEBC38 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00684308;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SEBC6C { s32 unk0; };
s32 func_000EBC6C(SEBC6C *self) {
    return self->unk0;
}

struct SEBC74 { PAD(0, 4); s32 unk4; };
void func_000EBC74(SEBC74 *self, s32 arg1) {
    self->unk4 = arg1;
}

void func_000EBC7C(void) {}

struct SEBC84 { s32 unk0; PAD(4, 8); void *unk8; s8 unkC; };
SEBC84 *func_000EBC84(SEBC84 *self, u8 arg1) {
    (void)func_000EBC1C((SEBC1C *)self);
    self->unk8 = D_00684330;
    self->unk0 = 5;
    self->unkC = arg1;
    return self;
}

struct SEC094 { s32 unk0; PAD(4, 8); void *unk8; s8 unkC; PAD(0xD, 0x10); s32 unk10; };
SEC094 *func_000EC094(SEC094 *self, s32 arg1, u8 arg2) {
    (void)func_000EBC1C((SEBC1C *)self);
    self->unk8 = D_00684358;
    self->unk0 = 6;
    self->unkC = arg2;
    self->unk10 = arg1;
    return self;
}

void func_000ECE18(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_000ECDA0(arg3, arg0, arg1, arg2);
}

void func_000ECEE8(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_000ECE44(arg3, arg0, arg1, arg2);
}

void func_000ED1FC(void) {
    if (D_006F9F80) {
        func_003EAB58(D_00617DC8, 0x106);
        if (D_006F9F80) {
            func_0045D2C8((char *)D_006F9F80 + 20, 2);
            func_003EAF08(D_006F9F80);
        }
        D_006F9F80 = 0;
    }
}

s32 func_000ED2B0(s32 arg0) {
    return arg0;
}

s32 func_000ED640(void) {
    return 0;
}

struct S5C3B64 { PAD(0, 8); void *unk8; };
void func_005C3B64(S5C3B64 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00684308;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C3B98 { PAD(0, 8); void *unk8; };
void func_005C3B98(S5C3B98 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00684308;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
