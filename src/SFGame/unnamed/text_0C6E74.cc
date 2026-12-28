/* Part of an original object file of SFGame that starts at 0x0C6E74 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P673ABC { PAD(0, 0x404); s32 unk404; };

extern char D_00614624[];
extern char D_00614634[];
extern char D_0061465C[];
extern void *D_00672DE0;
extern void *D_00672E6C;
extern P673ABC *D_00673ABC;
extern char D_00682368[];
void func_00053EF0(void *, void *, void *, s32, s32, s32, s32, s32);
void func_000A3D98(void *, s32);
void func_000A3EC4(void *, s32);
void func_000A3FA8(void *, s32);
void func_000A408C(void *, s32);
void func_000A416C(void *, s32);
void func_000A424C(void *, s32);
s32 func_000C76B0(s32);
s32 func_000C82F4(s32);
void *func_0033FE08(void *);
void func_00349280(void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354C1C(void *);
void func_0035ABF0(void *, void *);
void func_003EAF08(void *);
void *func_003F2028(void);
void func_003F3938(void *, s32, s32);
void func_00401CEC(void *, s32);

void func_000C6FB4(void *self) {
    func_003549F0(self);
}

struct SC6FD0 { PAD(0, 0x60); void *unk60; PAD(0x64, 0x158); void *unk158; };
void func_000C6FD0(SC6FD0 *self) {
    func_00354C1C(self);
    func_00349280(self->unk60);
    if (self->unk158) {
        if (!D_00673ABC->unk404) {
            func_0035ABF0(D_00672DE0, self->unk158);
        }
        self->unk158 = 0;
    }
}

struct SC7B40 { PAD(0, 0xF4); s32 unkF4; };
void func_000C7B40(SC7B40 *self) {
    func_000A408C(D_00673ABC, self->unkF4);
}

struct SC7B64 { PAD(0, 0xF4); s32 unkF4; };
void func_000C7B64(SC7B64 *self) {
    func_000A3FA8(D_00673ABC, self->unkF4);
}

struct SC7B88 { PAD(0, 0xF4); s32 unkF4; };
void func_000C7B88(SC7B88 *self) {
    func_000A3EC4(D_00673ABC, self->unkF4);
}

struct SC7BAC { PAD(0, 0xF4); s32 unkF4; };
void func_000C7BAC(SC7BAC *self) {
    func_000A3D98(D_00673ABC, self->unkF4);
}

struct SC7BD0 { PAD(0, 0xF4); s32 unkF4; PAD(0xF8, 0x154); s8 unk154; };
void func_000C7BD0(SC7BD0 *self) {
    self->unk154 = 0;
    func_000A416C(D_00673ABC, self->unkF4);
}

struct SC7BF8 { PAD(0, 0xF4); s32 unkF4; PAD(0xF8, 0x154); s8 unk154; };
void func_000C7BF8(SC7BF8 *self) {
    self->unk154 = 1;
    func_000A424C(D_00673ABC, self->unkF4);
}

struct SC7C24 { PAD(0, 0xF4); s32 unkF4; };
void func_000C7C24(SC7C24 *self) {
    void *value = func_003F2028();
    func_003F3938(value, func_000C76B0(self->unkF4), 0);
}

void func_000C7C64(s32 arg0) {
    void *value = D_00672E6C;
    func_00053EF0(value, func_0033FE08(D_00614624), D_00614634, arg0, 0x40, 9, 0, 0);
}

char *func_000C828C(void) {
    return D_0061465C;
}

s32 func_000C8388(void) {
    return func_000C82F4(3);
}

struct S5C3018 { void *unk0; };
void func_005C3018(S5C3018 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00682368;
        func_00401CEC((char *)self + 0xE8, 2);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
