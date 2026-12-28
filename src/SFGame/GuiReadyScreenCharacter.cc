/* SFGame/GuiReadyScreenCharacter.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_0061663C[];
extern char D_00616684[];
extern char D_00616750[];
extern char D_00683460[];
extern char D_00683570[];
struct SD869C;
void func_000D869C(SD869C *self);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354960(void *);
void func_003549F0(void *);
void func_00354A68(void *);
void func_00355B04(void *, s32, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);

s32 func_000D85E4(void) {
    return 0;
}

struct SD85EC { void *unk0; PAD(4, 0x4C); s32 unk4C; };
SD85EC *func_000D85EC(SD85EC *self) {
    func_003543E0(self);
    self->unk0 = D_00683460;
    self->unk4C = 0;
    return self;
}

struct SD8624 { void *unk0; };
void func_000D8624(SD8624 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683460;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_000D8680(void *self) {
    func_00354960(self);
}

struct SD869C_4C_data { PAD(0, 0x14); };
struct SD869C_4C_table1 : Virtuals<SD869C_4C_data, 0> { virtual void v1(s32); };
struct SD869C_4C : Virtuals<SD869C_4C_table1, 22> { virtual void v24(); };
struct SD869C { PAD(0, 0x4C); SD869C_4C *unk4C; };
void func_000D869C(SD869C *self) {
    if (self->unk4C) {
        self->unk4C->v24();
        func_003EAB58(D_0061663C, 0xEE);
        SD869C_4C *value = self->unk4C;
        if (value) {
            value->v1(3);
        }
        self->unk4C = 0;
    }
}

void func_000D871C(void *self) {
    func_003549F0(self);
    func_000D869C((SD869C *)self);
}

void func_000D8748(void *self) {
    func_00354A68(self);
}

char *func_000D8DC0(void) {
    return D_00616684;
}

s32 func_000D936C(void) {
    return 0;
}

struct SD9374 { PAD(0, 0x5D); u8 unk5D; };
void func_000D9374(SD9374 *self, s32 arg1, s32 arg2) {
    if (self->unk5D) {
        func_00355B04(self, arg1, arg2);
    }
}

char *func_000D95C8(void) {
    return D_00616750;
}

struct S5C37FC { void *unk0; };
void func_005C37FC(S5C37FC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683570;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
