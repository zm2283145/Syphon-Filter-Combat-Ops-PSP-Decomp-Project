/* CosmosLib/NetworkLayerPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00636BAC[];
extern s32 D_0066C248;
extern s8 D_0066C250;
extern s8 D_0066C251;
extern s32 D_00673AA8;
extern char D_006A6994[];
extern char D_006CA6F8[];
extern char D_006D378C[];
s32 func_0032AEA8(void);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_00402FFC(void);
void func_00403048(void);
struct S4031BC;
void func_004031BC(S4031BC *self);
void func_0040333C(void *, s32, s32);
void func_004038DC(void *);
void func_00500FB4(void *);
s32 func_0056FAB0(void *);
void func_00605918(s32);
void func_00605930(void);
void func_00605950(s32);
void func_006059B8(void);
void func_006059C8(s32);
void func_006059D0(void);
void func_006059F0(void);
void func_006059F8(s32);
void func_00606148(void);
void func_00606170(void);
void func_00606188(void);

struct S4031BC { PAD(0, 8); s32 unk8; s32 unkC; };
void func_004031BC(S4031BC *self) {
    if (self->unk8) {
        func_003EAB58(D_00636BAC, 890);
        func_003EABB4(self->unk8);
        self->unk8 = 0;
    }
    self->unkC = 0;
}

struct S403204 { void *unk0; };
void func_00403204(S403204 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A6994;
        func_004031BC((S4031BC *)self);
        self->unk0 = D_006CA6F8;
        D_00673AA8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00403270(void) {
    func_00606148();
    D_0066C250 = 0;
    return 0;
}

struct S403B80 { PAD(0, 0x18); s32 unk18; PAD(0x1C, 0x2C); s32 unk2C; };
void func_00403B80(S403B80 *self) {
    if (self->unk2C == 1) {
        self->unk18 = func_0032AEA8();
        self->unk2C = 2;
    }
}

struct S403C1C { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
s32 func_00403C1C(S403C1C *self, s32 arg1) {
    if (self->unk2C) {
        func_004038DC(self);
    }
    self->unk30 = arg1;
    return 1;
}

struct S404104_arg1 { s32 unk0; };
char *func_00404104(s32 arg0, S404104_arg1 *arg1) {
    arg1->unk0 = D_0066C248;
    return D_006D378C;
}

struct S40411C_local {
    void *unk0;
    PAD(4, 8);
    void *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
s32 func_0040411C(void *self, s32 arg1) {
    S40411C_local local;
    local.unk0 = (void *)func_00402FFC;
    local.unk8 = (void *)func_00403048;
    func_00500FB4(&local);
    local.unkC = 2;
    local.unk10 = 0x42;
    local.unk14 = 0x2000;
    local.unk18 = 0;
    local.unk1C = 0x4E20;
    local.unk20 = 0x10000;
    if (func_0056FAB0(&local.unkC) < 0) {
        func_0040333C(self, 0x3EF, 0);
        return 0;
    }
    return 1;
}

struct S4041B0_local { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
s32 func_004041B0(void *self) {
    S4041B0_local local;
    local.unk0 = 1;
    local.unk4 = 0x42;
    local.unk8 = 0x2000;
    local.unkC = 0;
    local.unk10 = 0x4E20;
    local.unk14 = 0x10000;
    if (func_0056FAB0(&local) < 0) {
        func_0040333C(self, 0x3FE, 0);
        return 0;
    }
    return 1;
}

struct S40422C { PAD(0, 8); s32 unk8; s32 unkC; };
void func_0040422C(S40422C *self, s32 arg1, s32 arg2) {
    func_004031BC((S4031BC *)self);
    self->unk8 = arg1;
    self->unkC = arg2;
}

void func_00404460(s32 arg0) {
    func_00605918(arg0 + 4);
}

void func_0040447C(s32 arg0, s32 arg1) {
    func_00605950(arg1);
}

void func_00404498(void) {
    func_006059B8();
}

void func_004044B4(void) {
    func_00605930();
}

struct S4044D0 { PAD(0, 0x20); s32 unk20; };
s32 func_004044D0(S4044D0 *self) {
    return self->unk20;
}

void func_004044D8(s32 arg0) {
    func_006059C8(arg0 + 8);
}

void func_004044F4(s32 arg0, s32 arg1) {
    func_006059F8(arg1);
}

void func_00404510(void) {
    func_006059F0();
}

void func_0040452C(void) {
    func_006059D0();
}

struct S404548 { PAD(0, 0x24); s32 unk24; };
s32 func_00404548(S404548 *self) {
    return self->unk24;
}

s32 func_0040477C(void) {
    func_00606188();
    func_00606170();
    D_0066C251 = 0;
    return 0;
}

}
