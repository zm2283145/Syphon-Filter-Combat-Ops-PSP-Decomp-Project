/* Part of an original object file of CosmosLib that starts at 0x320B24 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct R321CD8 { PAD(0, 0x48); u16 unk48; };

extern char D_00718100[];
R321CD8 *func_00321CD8(void *);
void func_003222BC(void);
struct S322318;
S322318 *func_00322318(S322318 *self);
s32 func_00322388(void *, void *, void *);
void func_00328188(void *self, s32 arg1, s32 arg2, u8 arg3);
void func_004AAFD4(void *, s32, s32, void *);
void func_005D32A8(void *, s32, s32);
void func_005D34D4(void *, s32, s32);

struct S320C68_4_4_4 { s32 unk0; };
struct S320C68_4_4 { s32 unk0; S320C68_4_4_4 unk4; };
struct S320C68_4 { s32 unk0; S320C68_4_4 unk4; };
struct S320C68 { s32 unk0; S320C68_4 unk4; };
struct S320C68_arg1_4_4_4 { s32 unk0; };
struct S320C68_arg1_4_4 { s32 unk0; S320C68_arg1_4_4_4 unk4; };
struct S320C68_arg1_4 { s32 unk0; S320C68_arg1_4_4 unk4; };
struct S320C68_arg1 { s32 unk0; S320C68_arg1_4 unk4; };
S320C68 *func_00320C68(S320C68 *self, S320C68_arg1 *arg1) {
    S320C68_arg1_4 *value2 = &arg1->unk4;
    self->unk0 = arg1->unk0;
    S320C68_4 *value = &self->unk4;
    S320C68_arg1_4_4 *value4 = &value2->unk4;
    value->unk0 = value2->unk0;
    S320C68_4_4 *value3 = &value->unk4;
    S320C68_arg1_4_4_4 *value6 = &value4->unk4;
    value3->unk0 = value4->unk0;
    S320C68_4_4_4 *value5 = &value3->unk4;
    value5->unk0 = value6->unk0;
    return self;
}

s32 func_00320EC0(void) {
    return 1;
}

s32 func_00320EC8(void) {
    return 1;
}

struct S322088 { s32 unk0; };
s32 func_00322088(S322088 *self) {
    return self->unk0;
}

struct S322090_0 { PAD(0, 0x38); s32 unk38; };
struct S322090 { S322090_0 *unk0; };
s32 func_00322090(S322090 *self) {
    return self->unk0->unk38;
}

struct S32209C { s8 unk0; };
S32209C *func_0032209C(S32209C *self) {
    self->unk0 = 0;
    return self;
}

struct S32217C { PAD(0, 4); void *unk4; };
u16 func_0032217C(S32217C *self) {
    return func_00321CD8(self->unk4)->unk48;
}

struct S322300 { s8 unk0; PAD(1, 2); s8 unk2; };
S322300 *func_00322300(S322300 *self) {
    self->unk0 = 0;
    self->unk2 = 0;
    return self;
}

struct S322318 { s8 unk0; };
S322318 *func_00322318(S322318 *self) {
    self->unk0 = 0;
    return self;
}

struct S322324 { s32 unk0; s32 unk4; };
S322324 *func_00322324(S322324 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S322334 { f32 unk0; s8 unk4; PAD(5, 8); s16 unk8; s8 unkA; s8 unkB; };
S322334 *func_00322334(S322334 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0;
    func_004AAFD4((char *)self + 5, 3, 1, (void *)func_00322318);
    self->unk8 = 0;
    self->unkA = 0;
    self->unkB = 0;
    return self;
}

struct S322480 { PAD(0, 0x54); s32 unk54; };
s32 func_00322480(S322480 *self, void *arg1, s32 arg2) {
    return func_00322388((void *)(self->unk54 + arg2 * 12), arg1, self);
}

void func_00324340(void) {
    func_004AAFD4(D_00718100, 10, 0x20, (void *)func_003222BC);
}

struct S324600 { PAD(0, 0x80); s32 unk80; s32 unk84; };
void func_00324600(S324600 *self, s32 arg1, s32 arg2) {
    self->unk80 = arg1;
    self->unk84 = arg2;
}

struct S32460C { PAD(0, 0x88); s32 unk88; PAD(0x8C, 0x90); s32 unk90; };
void func_0032460C(S32460C *self, s32 arg1, s32 arg2) {
    self->unk88 = arg1;
    self->unk90 = arg2;
}

s32 func_00324C58(s32 arg0) {
    return arg0 + 0x30;
}

void func_00328188(void *self, s32 arg1, s32 arg2, u8 arg3) {
    if (arg3) {
        func_005D32A8(self, arg1, arg2);
    } else {
        func_005D34D4(self, arg1, arg2);
    }
}

void func_003281D8(void *self, s32 arg1, s32 arg2) {
    func_00328188(self, arg1, arg2, 0);
}

s32 func_003281F4(s32 arg0) {
    return arg0 + 0x80;
}

}
