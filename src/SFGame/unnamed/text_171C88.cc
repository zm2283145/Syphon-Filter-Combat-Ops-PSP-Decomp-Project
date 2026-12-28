/* Part of an original object file of SFGame that starts at 0x171C88 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0061CD0C[];
extern char D_0061CD10[];
extern char D_006578E0[];
extern char D_006578E8[];
extern void *D_00672DE4;
extern void *D_0067BC48;
extern char D_006C5DE4[];
extern char D_006C5DF4[];
struct S171CC4;
S171CC4 *func_00171CC4(S171CC4 *self);
s32 func_00172200(void *, void *);
void func_003E6384(void *, void *, s32, void *, void *, s32, f32, f32);
void func_003E6D00(void *, void *, s32, void *);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_004A96E0(void *);

struct S171C88 { void *unk0; };
void func_00171C88(S171C88 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5DE4;
        D_0067BC48 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S171CC4 { void *unk0; };
S171CC4 *func_00171CC4(S171CC4 *self) {
    self->unk0 = D_006C5DE4;
    D_0067BC48 = self;
    self->unk0 = D_006C5DF4;
    return self;
}

struct S171CEC_local_3C { char unk0[1]; };
struct S171CEC_local_5C { char unk0[1]; };
struct S171CEC_local_50 { char unk0[1]; };
struct S171CEC_local_20 { char unk0[1]; };
struct S171CEC_local_14 { char unk0[1]; };
struct S171CEC_local {
    PAD(0, 0x14);
    S171CEC_local_14 unk14;
    PAD(0x15, 0x20);
    S171CEC_local_20 unk20;
    PAD(0x21, 0x3C);
    S171CEC_local_3C unk3C;
    PAD(0x3D, 0x50);
    S171CEC_local_50 unk50;
    PAD(0x51, 0x5C);
    S171CEC_local_5C unk5C;
    PAD(0x5D, 0x78);
};
struct S171CEC { PAD(0, 4); void *unk4; };
void func_00171CEC(S171CEC *self, void *arg1) {
    S171CEC_local local;
    s32 value = func_00172200(self->unk4, arg1);
    if (value) {
        func_003E6384(&local, D_0061CD10, 1, (void *)(value + 0x20), D_0061CD0C, 0, 0.2f, 12.69f);
        func_003E6D00(D_00672DE4, arg1, 1, &local);
        func_003E6384(&local.unk3C, (void *)(value + 0x60), 1, (void *)(value + 0x40), D_0061CD0C, 0, 0.2f, 12.69f);
        func_003E6D00(D_00672DE4, arg1, 0, &local.unk3C);
        func_0045D2C8(&local.unk5C, 2);
        func_0045D2C8(&local.unk50, 2);
        func_0045D2C8(&local.unk3C, 2);
        func_0045D2C8(&local.unk20, 2);
        func_0045D2C8(&local.unk14, 2);
        func_0045D2C8(&local, 2);
    }
}

void func_00171FA8(void) {
    (void)func_00171CC4((S171CC4 *)D_006578E0);
    func_004A96E0(D_006578E8);
}

void func_005C5FB0(void *self, s32 arg1) {
    if (self) {
        func_0045D2C8((char *)self + 0x20, 2);
        func_0045D2C8((char *)self + 20, 2);
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C6018 { void *unk0; };
void func_005C6018(S5C6018 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5DE4;
        D_0067BC48 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
