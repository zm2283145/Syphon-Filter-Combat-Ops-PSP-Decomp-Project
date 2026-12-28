/* CosmosLib/globalization.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P6D20C8 { s32 unk0[1]; };
struct G661B0C_0 { s32 unk0[1]; };
struct G661B0C { G661B0C_0 *unk0; PAD(4, 6); u16 unk6; };

extern G661B0C D_00661B0C;
extern s32 D_00661B2C;
extern s32 D_00661B30[];
extern s32 D_00661B54[];
extern s32 D_00661B78[];
extern s16 D_006D1B48[];
extern s16 D_006D2056;
extern s16 D_006D2058;
extern s8 D_006D205A;
extern P6D20C8 *D_006D20C8;
extern u8 D_006D20CC;
extern char D_006D20DD[];
s32 func_0033F598(void *);
s32 func_0033FDC0(s32 arg0);
s32 func_0033FE4C(s32 arg0);
s32 func_003401C0(s32 arg0);
void *func_00340210(s32, s32);
void *func_004734D4(void *, s32);
void func_00473590(void *, void *, s32);
void *func_004735C8(void *, void *);
void func_004AE084(void *, void *);
void func_004AE14C(void *, void *);
void *func_004AE41C(void *, s32);

struct S33F630_local_4 { char unk0[1]; };
struct S33F630_local { PAD(0, 4); S33F630_local_4 unk4; PAD(5, 8); };
void func_0033F630(void *self) {
    S33F630_local local;
    func_00473590(&local.unk4, self, 1);
    func_0033F598(func_004735C8(&local, &local.unk4));
}

u8 func_0033F788(void) {
    return D_006D20CC;
}

s32 func_0033F794(s32 arg0) {
    return D_006D20C8->unk0[arg0];
}

s32 func_0033FDC0(s32 arg0) {
    if (arg0 >= D_00661B0C.unk6) {
        return 0;
    }
    s32 result = 0;
    if (arg0 >= 0) {
        result = D_00661B0C.unk0->unk0[arg0];
    }
    return result;
}

s32 func_0033FE4C(s32 arg0) {
    return D_00661B78[arg0];
}

void func_0033FE64(void) {
    func_0033FE4C(D_00661B2C);
}

s32 func_00340154(void) {
    return D_00661B2C;
}

s32 func_003401C0(s32 arg0) {
    return D_00661B30[arg0];
}

void func_003401D8(void) {
    func_003401C0(D_00661B2C);
}

s32 func_003401F8(s32 arg0, s32 arg1, s32 arg2) {
    return D_00661B54[arg0];
}

char *func_003402C4(void *self, s32 arg1) {
    func_004AE14C(D_006D20DD, self);
    if (D_00661B2C) {
        void *value = func_004AE41C(self, 0x2E);
        if (value) {
            *(s8 *)((s32)value - (s32)self + (s32)D_006D20DD) = 0;
        }
        func_004AE084(D_006D20DD, func_00340210(D_00661B2C, arg1));
        if (value) {
            func_004AE084(D_006D20DD, value);
        }
    }
    return D_006D20DD;
}

void func_00340374(void) {
    for (s32 i = 0; i < 0x287; i++) {
        D_006D1B48[i] = 0x7FFF;
    }
    D_006D2056 = 0;
    D_006D2058 = 0;
    D_006D205A = 1;
}

struct S340FA8_local_4 { char unk0[1]; };
struct S340FA8_local { PAD(0, 4); S340FA8_local_4 unk4; PAD(5, 8); };
struct S340FA8 { s32 unk0; };
s32 func_00340FA8(S340FA8 *self) {
    S340FA8_local local;
    void *value = func_004734D4(&local.unk4, self->unk0);
    s32 value2 = func_0033F598(value);
    return func_0033FDC0(value2);
}

}
