/* CosmosLib/guiTextArrayWidget.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00631948[];
extern char D_00631974[];
extern char D_00631A04[];
extern char D_006A3C18[];
void func_00346EB8(void *, s32, s32);
s32 func_00347418(void *);
void func_0034757C(void *);
void func_003511CC(void *, s32, s32);
void func_0035265C(void *, s32);
void func_003536E0(void *, s32);
void func_00353F7C(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_00473EC4(void *, void *);

struct S351518_C4_0 { s32 unk0; PAD(4, 6); u16 unk6; };
struct S351518_C4 { S351518_C4_0 *unk0[1]; };
struct S351518 { PAD(0, 0xC4); S351518_C4 *unkC4; PAD(0xC8, 0xCA); u16 unkCA; };
s32 func_00351518(S351518 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((u32)arg2 < (u32)self->unkCA && self->unkC4->unk0[arg2] && (u32)arg1 < (u32)self->unkC4->unk0[arg2]->unk6) {
        return self->unkC4->unk0[arg2]->unk0 + arg1 * 48;
    }
    return 0;
}

s32 func_003519E8(void *self) {
    if (func_00347418(self)) {
        return 1;
    }
    return 0;
}

struct S351ADC { PAD(0, 0x9C); void *unk9C; };
void func_00351ADC(S351ADC *self) {
    func_0034757C(self);
    if (self->unk9C) {
        func_003EAB58(D_00631948, 0x80);
        void *value = self->unk9C;
        if (value) {
            func_0045D2C8((char *)value + 20, 2);
            func_003EAF08(value);
        }
        self->unk9C = 0;
    }
}

struct S351DAC { PAD(0, 0x4C); s32 unk4C; s32 unk50; };
void func_00351DAC(S351DAC *self, s32 arg1, s32 arg2) {
    if (arg1 != self->unk4C || arg2 != self->unk50) {
        func_00346EB8(self, arg1, arg2);
        func_003511CC(self, arg1, arg2);
    }
}

char *func_00351E18(void) {
    return D_00631974;
}

struct S35275C_local { s32 unk0; };
s32 func_0035275C(void *self) {
    S35275C_local local;
    if (self) {
        local.unk0 = 0;
        func_00473EC4(self, &local);
        return local.unk0;
    }
    return 0;
}

struct S352A50 { PAD(0, 0x94); s32 unk94; };
void func_00352A50(S352A50 *self) {
    func_00353F7C(self);
    func_0035265C(self, self->unk94);
}

char *func_00352A80(void) {
    return D_00631A04;
}

struct S5D4BF8 { void *unk0; };
void func_005D4BF8(S5D4BF8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A3C18;
        func_003536E0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D4C54_0 { PAD(0, 8); s32 unk8; };
struct S5D4C54_4 { PAD(0, 4); s32 unk4; };
struct S5D4C54 { S5D4C54_0 *unk0; S5D4C54_4 *unk4; };
S5D4C54 *func_005D4C54(S5D4C54 *self) {
    S5D4C54_0 *value = self->unk0;
    if (value) {
        self->unk0 = (S5D4C54_0 *)value->unk8;
    } else {
        self->unk0 = (S5D4C54_0 *)self->unk4->unk4;
    }
    return self;
}

}
