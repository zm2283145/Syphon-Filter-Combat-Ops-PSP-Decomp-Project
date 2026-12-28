/* CosmosLib/GuiCommandConsoleWidget.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006314BC[];
extern char D_00661CBE[];
struct S34B8D8;
void func_0034B8D8(S34B8D8 *self);
void func_0034B924(void *, void *);
void func_0034B9C8(void *, void *);
void func_0034BA90(void *, s32);
struct S34BBCC;
void *func_0034BBCC(S34BBCC *self);
void func_003EAB58(void *, s32);
void func_003EABB4(void *);
void func_003EAF08(void *);
void func_0045D500(void *);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
void *func_004745CC(void *);

struct S34B8D8 { void *unk0; s32 unk4; s32 unk8; };
void func_0034B8D8(S34B8D8 *self) {
    if (self->unk0) {
        func_003EAB58(D_006314BC, 0x15);
        func_003EABB4(self->unk0);
        self->unk0 = 0;
        self->unk4 = 0;
        self->unk8 = 0;
    }
}

struct S34BB38 { PAD(0, 4); s32 unk4; };
void func_0034BB38(S34BB38 *self, s32 arg1) {
    if (self->unk4 < arg1) {
        func_0034BA90(self, arg1 - self->unk4);
    }
}

struct S34BB74 { s32 unk0; s32 unk4; s32 unk8; };
S34BB74 *func_0034BB74(S34BB74 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}

struct S34BB88 { s32 unk0; s32 unk4; s32 unk8; };
S34BB88 *func_0034BB88(S34BB88 *self, void *arg1) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    func_0034B924(self, func_0045DA64(arg1));
    return self;
}

struct S34BBCC { s32 unk0; };
void *func_0034BBCC(S34BBCC *self) {
    void *result;
    if (self->unk0) {
        result = (void *)self->unk0;
    } else {
        result = (void *)D_00661CBE;
    }
    return result;
}

struct S34BBEC { s32 unk0; s32 unk4; s32 unk8; };
S34BBEC *func_0034BBEC(S34BBEC *self, s32 arg1) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    func_0034B9C8(self, func_0034BBCC((S34BBCC *)arg1));
    return self;
}

struct S34BC30 { s32 unk0; s32 unk4; s32 unk8; };
S34BC30 *func_0034BC30(S34BC30 *self, void *arg1) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    func_0034B924(self, arg1);
    return self;
}

void func_0034BC64(void *self, s32 arg1) {
    if (self) {
        func_0034B8D8((S34B8D8 *)self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S34BCB0 { void *unk0; PAD(4, 8); s32 unk8; };
void func_0034BCB0(S34BCB0 *self, void *arg1) {
    func_0045D500(arg1);
    if (self->unk8) {
        void *value = func_004745CC(self->unk0);
        func_0045D654(arg1, value);
        func_003EAB58(D_006314BC, 0x74);
        func_003EABB4(value);
    }
}

}
