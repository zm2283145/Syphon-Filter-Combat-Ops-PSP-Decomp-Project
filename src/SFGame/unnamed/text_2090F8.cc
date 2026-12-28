/* Part of an original object file of SFGame that starts at 0x2090F8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00622628[];
extern char D_006C6ECC[];
extern char D_006EA360[];
extern char D_00711FA0[];
void func_0003A9C4(void *, s32);
void func_0003AF80(void *, void *, void *);
void func_003EAF08(void *);

struct S2090F8 { PAD(0, 0x3C); s32 unk3C; };
void *func_002090F8(S2090F8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S209118_data { PAD(0, 0x14); };
struct S209118 : Virtuals<S209118_data, 51> { virtual void v52(); };
void func_00209118(S209118 *self) {
    self->v52();
}

s32 func_00209144(void) {
    return 0;
}

struct S20914C_data { PAD(0, 0x14); };
struct S20914C : Virtuals<S20914C_data, 55> { virtual void v56(s32, s32); };
void func_0020914C(S20914C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S20917C_data { PAD(0, 0x14); };
struct S20917C : Virtuals<S20917C_data, 62> { virtual void v63(s32); };
void func_0020917C(S20917C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002091A8(void) {
    return 0;
}

s32 func_002091B0(void) {
    return 0;
}

f32 func_002091B8(void) {
    return 1.0f;
}

s32 func_002091C4(void) {
    return 0;
}

s32 func_002091CC(void) {
    return 1;
}

s32 func_002091D4(void) {
    return 0;
}

f32 func_002091DC(void) {
    return 0.0f;
}

void func_002091E4(void) {}

s32 func_002091EC(void) {
    return -1;
}

s32 func_002091F4(void) {
    return 1;
}

struct S2091FC { PAD(0, 0x20); f32 unk20; };
s32 func_002091FC(S2091FC *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0020921C(void) {
    return 0.0f;
}

void func_00209224(void) {}

void func_0020922C(void) {}

void func_00209234(void) {}

void func_0020923C(void) {}

s32 func_00209244(void) {
    return 0;
}

void func_0020924C(void) {}

void func_00209254(void) {}

void func_0020925C(void) {}

void func_00209264(void) {}

void func_0020926C(void) {}

struct S209274 { PAD(0, 0x2C); s8 unk2C; };
void func_00209274(S209274 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S209284 { PAD(0, 0x2C); s8 unk2C; };
void func_00209284(S209284 *self) {
    self->unk2C = self->unk2C & -2;
}

void func_00209298(void) {}

struct S2092A0_48_data { PAD(0, 0x14); };
struct S2092A0_48 : Virtuals<S2092A0_48_data, 64> { virtual void v65(s32); };
struct S2092A0 { PAD(0, 0x48); S2092A0_48 *unk48; };
void func_002092A0(S2092A0 *self, s32 arg1) {
    self->unk48->v65(arg1);
}

struct S2092D0_arg1 { vec4 unk0; };
struct S2092D0_arg0_60 { vec4 unk0; };
struct S2092D0_arg0 { PAD(0, 0x60); S2092D0_arg0_60 unk60; };
void func_002092D0(S2092D0_arg0 *arg0, S2092D0_arg1 *arg1) {
    S2092D0_arg0_60 *value = &arg0->unk60;
    arg1->unk0 = value->unk0;
}

struct S2092E0 { PAD(0, 0x14); void *unk14; };
S2092E0 *func_002092E0(S2092E0 *self, void *arg1) {
    func_0003AF80(self, arg1, D_00711FA0);
    self->unk14 = D_006C6ECC;
    return self;
}

void func_0020931C(void) {
    *(s32 *)D_00711FA0 = (s32)D_00622628;
}

s32 func_00209330(void) {
    return 0;
}

void func_00209338(void) {}

void func_00209340(void) {}

void func_00209348(void) {}

struct S5CC4A8 { PAD(0, 0x14); void *unk14; };
void func_005CC4A8(S5CC4A8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C6ECC;
        func_0003A9C4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
