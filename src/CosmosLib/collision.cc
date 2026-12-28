/* CosmosLib/collision.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P6613B8_4_4 { s32 unk0; };
struct P6613B8_4 { s32 unk0; P6613B8_4_4 unk4; };
struct P6613B8 { s32 unk0; P6613B8_4 unk4; };

extern char D_00630468[];
extern char D_00630490[];
extern char D_006304A0[];
extern char D_006304F8[];
extern f32 D_006613A0;
extern P6613B8 *D_006613B8;
extern s32 D_006613BC;
extern s32 D_006616A8;
extern char D_006A1FAC[];
extern void *D_006EA3B0;
extern void *D_006EEF78;
extern char D_00717784[];
void func_0031A3E8(void);
void func_0031BF74(void *, void *, void *, s32);
void func_0031F86C(void *, s32, void *, f32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0040F61C(void *, f32);
void func_0040F748(void *);
void func_00411014(void *, void *);
s32 func_00500F34(void *, void *, s32);

struct S319E88 { PAD(0, 0x18); f32 unk18; };
f32 func_00319E88(S319E88 *self) {
    return self->unk18;
}

s32 func_00319E90(s32 arg0) {
    return arg0 + 0x30;
}

s32 func_00319E98(s32 arg0) {
    return arg0 + 0x90;
}

s32 func_00319EA0(s32 arg0) {
    return arg0 + 160;
}

struct S319EA8 { PAD(0, 0x10); u8 unk10; };
char *func_00319EA8(S319EA8 *self) {
    if (self->unk10) {
        func_0040F748(self);
    }
    return (char *)self + 0x60;
}

struct S319EDC { PAD(0, 0xC); void *unkC; PAD(0x10, 0xB0); s32 unkB0; };
S319EDC *func_00319EDC(S319EDC *self, s32 arg1, f32 f0) {
    func_0040F61C(self, f0);
    self->unkC = D_006A1FAC;
    self->unkB0 = arg1;
    return self;
}

void func_00319F20(void *self, void *arg1) {
    func_00411014(self, arg1);
}

struct S319FB8_B0 : Virtuals<void, 2> { virtual void v3(s32); };
struct S319FB8 { PAD(0, 0xB0); S319FB8_B0 *unkB0; };
void func_00319FB8(S319FB8 *self, s32 arg1) {
    self->unkB0->v3(arg1);
}

struct S319FE8_B0 : Virtuals<void, 3> { virtual void v4(); };
struct S319FE8 { PAD(0, 0xB0); S319FE8_B0 *unkB0; };
void func_00319FE8(S319FE8 *self) {
    self->unkB0->v4();
}

struct S31A018_B0 : Virtuals<void, 4> { virtual void v5(); };
struct S31A018 { PAD(0, 0xB0); S31A018_B0 *unkB0; };
void func_0031A018(S31A018 *self) {
    self->unkB0->v5();
}

struct S31A048_B0 : Virtuals<void, 5> { virtual void v6(); };
struct S31A048 { PAD(0, 0xB0); S31A048_B0 *unkB0; };
void func_0031A048(S31A048 *self) {
    self->unkB0->v6();
}

struct S31A078_B0 : Virtuals<void, 6> { virtual void v7(); };
struct S31A078 { PAD(0, 0xB0); S31A078_B0 *unkB0; };
void func_0031A078(S31A078 *self) {
    self->unkB0->v7();
}

struct S31A0A8_B0 : Virtuals<void, 7> { virtual void v8(); };
struct S31A0A8 { PAD(0, 0xB0); S31A0A8_B0 *unkB0; };
void func_0031A0A8(S31A0A8 *self) {
    self->unkB0->v8();
}

struct S31A0D8_B0 : Virtuals<void, 8> { virtual void v9(s32); };
struct S31A0D8 { PAD(0, 0xB0); S31A0D8_B0 *unkB0; };
void func_0031A0D8(S31A0D8 *self, s32 arg1) {
    self->unkB0->v9(arg1);
}

struct S31A108_B0 : Virtuals<void, 9> { virtual void v10(); };
struct S31A108 { PAD(0, 0xB0); S31A108_B0 *unkB0; };
void func_0031A108(S31A108 *self) {
    self->unkB0->v10();
}

struct S31A168_B0 : Virtuals<void, 10> { virtual void v11(s32, s32); };
struct S31A168 { PAD(0, 0xB0); S31A168_B0 *unkB0; };
void func_0031A168(S31A168 *self, s32 arg1, s32 arg2) {
    self->unkB0->v11(arg1, arg2);
}

struct S31A198_B0 : Virtuals<void, 11> { virtual void v12(s32, s32); };
struct S31A198 { PAD(0, 0xB0); S31A198_B0 *unkB0; };
void func_0031A198(S31A198 *self, s32 arg1, s32 arg2) {
    self->unkB0->v12(arg1, arg2);
}

struct S31A1C8_B0 : Virtuals<void, 12> { virtual void v13(s32, s32); };
struct S31A1C8 { PAD(0, 0xB0); S31A1C8_B0 *unkB0; };
void func_0031A1C8(S31A1C8 *self, s32 arg1, s32 arg2) {
    self->unkB0->v13(arg1, arg2);
}

struct S31A1F8_B0 : Virtuals<void, 13> { virtual void v14(); };
struct S31A1F8 { PAD(0, 0xB0); S31A1F8_B0 *unkB0; };
void func_0031A1F8(S31A1F8 *self) {
    self->unkB0->v14();
}

char *func_0031A228(void) {
    return D_00630468;
}

s32 func_0031A3A4(void) {
    s32 value = 0;
    if (!func_00500F34(D_00717784, (void *)func_0031A3E8, 0)) {
        value = 1;
    }
    return value;
}

void func_0031A4CC(void) {
    D_006EA3B0 = D_00630490;
}

void func_0031A4E0(void) {
    D_006EEF78 = D_006304A0;
}

void func_0031BA98(s32 arg0) {
    P6613B8 *value = D_006613B8;
    value->unk0 = value->unk0 | arg0;
    P6613B8_4 *value2 = &value->unk4;
    value2->unk0 = ((u32)D_006613BC >> 8 & 0x3F0000) | 0x10000000;
    P6613B8_4_4 *value3 = &value2->unk4;
    value3->unk0 = (D_006613BC & 0xFFFFFF) | 0x8000000;
    D_006616A8 = D_006613BC | 0x40000000;
}

void func_0031BB08(void) {
    D_006613A0 = 32.0f;
}

struct S31C1D8_arg2_data { PAD(0, 4); };
struct S31C1D8_arg2 : Virtuals<S31C1D8_arg2_data, 2> { virtual s32 v3(); virtual void v4(); };
void func_0031C1D8(void *self, void *arg1, S31C1D8_arg2 *arg2, s32 arg3) {
    if (arg2->v3()) {
        func_0031BF74(self, arg1, arg2, arg3);
    }
    arg2->v4();
}

struct S31D038 { PAD(0, 0xC); void *unkC; };
void func_0031D038(S31D038 *self, s32 arg1) {
    if (self) {
        if (self->unkC) {
            func_003EAB58(D_006304F8, 0x9AB);
            func_003EAF08(self->unkC);
            self->unkC = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S31D310 { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; s32 unk14; };
void func_0031D310(S31D310 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk8 = arg1;
    self->unk14 = arg2;
    self->unk10 = arg3;
}

struct S31D5C8 { PAD(0, 4); s32 unk4; };
void func_0031D5C8(S31D5C8 *self) {
    self->unk4 = self->unk4 + 1;
}

struct S31D5D8 { PAD(0, 4); s32 unk4; };
void func_0031D5D8(S31D5D8 *self) {
    self->unk4 = self->unk4 - 1;
}

struct S31F25C { PAD(0, 4); f32 unk4; };
bool func_0031F25C(S31F25C *self, f32 f0) {
    return self->unk4 <= f0;
}

struct S31F988 { PAD(0, 6); u16 unk6; };
void func_0031F988(S31F988 *self, void *arg1, f32 f0) {
    s32 value2 = self->unk6 - 1;
    if (value2 >= 0) {
        s32 value = value2;
        do {
            func_0031F86C(self, value, arg1, f0);
            value--;
        } while (value >= 0);
    }
}

}
