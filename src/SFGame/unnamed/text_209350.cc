/* Part of an original object file of SFGame that starts at 0x209350 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00622700[];
extern f32 D_0065E6DC;
extern char D_0068F3F8[];
extern f32 D_00711FA4;
void func_00209350(void *, s32, s32);
void func_00209528(void *, s32);
void func_002099FC(void *);
s32 func_002403C4(void *);
void func_003EAF08(void *);

struct S209870 { PAD(0, 0xC4); f32 unkC4; f32 unkC8; };
void func_00209870(S209870 *self) {
    self->unkC4 = D_0065E6DC;
    self->unkC8 = D_00711FA4;
}

struct S209D48 { PAD(0, 0xB4); s8 unkB4; };
void func_00209D48(S209D48 *self) {
    func_002099FC(self);
    self->unkB4 = self->unkB4 | 1;
}

struct S209DD8 { PAD(0, 0x10); s32 unk10; };
s32 func_00209DD8(S209DD8 *self) {
    return func_002403C4((void *)(self->unk10 + 0x90));
}

struct S209DF8_data { PAD(0, 8); };
struct S209DF8_table : Virtuals<S209DF8_data, 8> { virtual void v9(s32); };
struct S209DF8 : S209DF8_table { PAD(0xC, 0xB4); s8 unkB4; };
void func_00209DF8(S209DF8 *self) {
    self->unkB4 = self->unkB4 & -9;
    self->v9(1);
}

s32 func_00209F6C(void) {
    return 1;
}

s32 func_00209F74(void) {
    return 1;
}

struct S20A32C { PAD(0, 0xC4); f32 unkC4; };
bool func_0020A32C(S20A32C *self) {
    return self->unkC4 <= 0.0f;
}

struct S20A350 { PAD(0, 8); void *unk8; };
S20A350 *func_0020A350(S20A350 *self, s32 arg1, s32 arg2) {
    func_00209350(self, arg1, arg2);
    self->unk8 = D_0068F3F8;
    return self;
}

s32 func_0020A3D4(void) {
    return 1;
}

s32 func_0020A3DC(void) {
    return 1;
}

struct S5CC504 { PAD(0, 8); void *unk8; };
void func_005CC504(S5CC504 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0068F3F8;
        func_00209528(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00604594(s32 arg0) {
    return D_00622700;
}

}
