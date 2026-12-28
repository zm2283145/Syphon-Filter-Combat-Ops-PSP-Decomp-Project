/* CosmosLib/gameobj.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00630E20[];
extern s32 D_006787C8;
extern char D_006A26BC[];
extern char D_006EA370[];
void func_0033D36C(void *);
void func_00341598(void *, void *, s32, void *);
void func_00341C14(void *);
void func_003EAB58(void *, s32);
void func_003EB2D8(void *, void *);
void func_0040869C(void *, s32);
void func_0040C7B0(s32, void *, s32);
void *func_00468F08(void *);
void func_00469100(void *, void *);

struct S33D418_local { s32 unk0; };
struct S33D418 { PAD(0, 0x14); void *unk14; };
S33D418 *func_0033D418(S33D418 *self, void *arg1) {
    S33D418_local local;
    local.unk0 = 0;
    func_00341598(self, arg1, 1, &local);
    self->unk14 = D_006A26BC;
    func_0033D36C(self);
    return self;
}

struct S33D460 { PAD(0, 0x14); void *unk14; };
S33D460 *func_0033D460(S33D460 *self, void *arg1, void *arg2) {
    func_00341598(self, arg1, 1, arg2);
    self->unk14 = D_006A26BC;
    func_0033D36C(self);
    return self;
}

struct S33D688_58 { PAD(0, 4); s32 unk4; };
struct S33D688_data { PAD(0, 0x14); };
struct S33D688_table : Virtuals<S33D688_data, 40> { virtual void v41(void *, s32); };
struct S33D688 : S33D688_table {
    PAD(0x18, 0x50);
    s32 unk50;
    s32 unk54;
    S33D688_58 *unk58;
    s32 unk5C;
    PAD(0x60, 0x68);
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    PAD(0x7C, 0x84);
    s8 unk84;
    s8 unk85;
};
void func_0033D688(S33D688 *self) {
    S33D688_58 *value = self->unk58;
    self->unk50 = 0;
    value->unk4 = 0;
    self->unk68 = 0;
    self->unk70 = 0;
    self->unk6C = 0;
    self->unk74 = 0;
    self->unk78 = 0;
    self->unk54 = 0;
    self->unk84 = 0;
    self->unk85 = 0;
    self->unk5C = 0;
    self->v41(D_006EA370, 0);
}

void func_0033D6F0(void) {}

struct S33DBAC { PAD(0, 0x38); void *unk38; PAD(0x3C, 0x5C); s32 unk5C; };
s32 func_0033DBAC(S33DBAC *self, void *arg1) {
    if (self->unk38 && self->unk5C) {
        func_003EB2D8(arg1, func_00468F08(self->unk38));
    }
    return 1;
}

void func_0033DBFC(void) {}

s32 func_0033DE9C(s32 arg0) {
    return arg0;
}

s32 func_0033DEA4(s32 arg0) {
    return arg0;
}

void func_0033E048(s32 arg0) {}

void func_0033E050(void) {}

s32 func_0033E058(s32 arg0) {
    return 0;
}

struct S33E060 { PAD(0, 0x38); void *unk38; };
void func_0033E060(S33E060 *self, void *arg1) {
    if (self->unk38) {
        func_00469100(self->unk38, arg1);
    }
}

struct S33E0CC_58 { s32 unk0; };
struct S33E0CC { PAD(0, 0x58); S33E0CC_58 *unk58; };
void func_0033E0CC(S33E0CC *self, s32 arg1) {
    self->unk58->unk0 = arg1;
}

struct S33E424 { PAD(0, 0x4C); void *unk4C; PAD(0x50, 0x61); s8 unk61; };
void func_0033E424(S33E424 *self) {
    void *value = self->unk4C;
    self->unk61 = 0;
    if (value) {
        func_003EAB58(D_00630E20, 1210);
        func_0040869C(self->unk4C, 3);
        self->unk4C = 0;
    }
    func_00341C14(self);
}

struct S33E57C_arg1 { void *unk0; };
void func_0033E57C(s32 arg0, S33E57C_arg1 *arg1) {
    func_0040C7B0(D_006787C8, arg1->unk0, arg0 + 0x48);
}

}
