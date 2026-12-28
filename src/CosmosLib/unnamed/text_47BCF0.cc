/* Part of an original object file of CosmosLib that starts at 0x47BCF0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_0063A704[];
extern f32 D_0066DD58;
extern char D_006A983C[];
extern char D_006C6758[];
extern char D_006CBEB0[];
void func_00320120(void *, s32);
void func_003EAF08(void *);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D5EC(void *, void *);
void func_0045D7A8(void *);
s32 func_0045D9F0(void *, void *);
void *func_0045DA64(void *);
void func_0047BCF0(void *);
void func_0047C1C4(s32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_0047D468(s32, s32, s32);
void func_005D9BBC(void *, void *);

struct S47BD50_arg1_data { PAD(0, 4); };
struct S47BD50_arg1 : Virtuals<S47BD50_arg1_data, 7> { virtual void v8(s32); };
void func_0047BD50(s32 arg0, S47BD50_arg1 *arg1) {
    arg1->v8(arg0);
}

void func_0047BD84(void) {}

struct S47BD8C_local { char unk0[12]; };
struct S47BD8C { PAD(0, 0x10); void *unk10; PAD(0x14, 0x28); s32 unk28; f32 unk2C; f32 unk30; };
S47BD8C *func_0047BD8C(S47BD8C *self) {
    S47BD8C_local local;
    func_0047BCF0(self);
    self->unk10 = D_006A983C;
    self->unk28 = 8;
    self->unk2C = 0.05f;
    self->unk30 = 1.7f;
    func_0045D248(&local, D_0063A704);
    func_0045D7A8(self);
    func_0045D5EC(self, &local);
    func_0045D2C8(&local, 2);
    return self;
}

void func_0047C120(void) {}

void func_0047C128(void) {}

void *func_0047C130(void *self, void *arg1) {
    void *value = func_0045DA64(arg1);
    if (equal(func_0045D9F0(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S47C180_arg1_data { PAD(0, 4); };
struct S47C180_arg1 : Virtuals<S47C180_arg1_data, 1> { virtual void v2(s32); };
void func_0047C180(s32 arg0, S47C180_arg1 *arg1) {
    arg1->v2(arg0);
}

void func_0047C1B4(void) {}

void func_0047C1BC(void) {}

void func_0047C340(f32 f0, f32 f1, f32 f2, f32 f3) {
    func_0047C1C4(-0x7F7F80, f0, f1, f2, f3, 0.0f, 0.0f, 128.0f, 128.0f);
}

struct S47C988_arg1_data { PAD(0, 4); };
struct S47C988_arg1 : Virtuals<S47C988_arg1_data, 7> { virtual void v8(s32); };
void func_0047C988(s32 arg0, S47C988_arg1 *arg1) {
    arg1->v8(arg0);
}

void func_0047C9BC(void) {}

void func_0047CB40(f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    func_0047C1C4(-0x7F7F80, f0, f1, f2, f3, f4, f5, f4 + (f2 - f0) * 0.5f, f5 + (f3 - f1) * 0.5f);
}

void func_0047D644(u8 arg0) {
    func_0047D468(arg0, 0x80, 0x80);
}

void func_0047DF34(void) {}

void func_0047DF3C(void) {}

void *func_0047DF44(void *self, void *arg1) {
    void *value = func_0045DA64(arg1);
    if (equal(func_0045D9F0(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S47DF94_arg1_data { PAD(0, 4); };
struct S47DF94_arg1 : Virtuals<S47DF94_arg1_data, 1> { virtual void v2(s32); };
void func_0047DF94(s32 arg0, S47DF94_arg1 *arg1) {
    arg1->v2(arg0);
}

void func_0047DFC8(void) {}

void func_0047DFD0(void) {}

void func_0047DFD8(void) {
    D_0066DD58 = 32.0f;
}

struct S47F398_arg1 : Virtuals<void, 1> { virtual void v2(s32, s32, void *); };
struct S47F398 { s32 unk0; u8 unk4; };
void func_0047F398(S47F398 *self, S47F398_arg1 *arg1) {
    if (notEqual(self->unk0 + 1, 0)) {
        arg1->v2(self->unk0, self->unk4, (char *)self + 8);
    }
}

void func_0047F4FC(void) {}

void func_00480F54(void) {}

struct S481024_local_0 { vec4 unk0; };
struct S481024_local { S481024_local_0 *unk0; };
struct S481024_arg0_A0 { vec4 unk0; };
struct S481024_arg0 { PAD(0, 0xA0); S481024_arg0_A0 unkA0; };
void func_00481024(S481024_arg0 *arg0, void *arg1) {
    S481024_local local;
    func_005D9BBC(arg1, &local);
    S481024_arg0_A0 *value = &arg0->unkA0;
    value->unk0 = local.unk0->unk0;
}

struct S481974_local_4 { char unk0[1]; };
struct S481974_local { PAD(0, 4); S481974_local_4 unk4; PAD(5, 8); };
struct S481974_8 { PAD(0, 4); s32 unk4; };
struct S481974 { PAD(0, 4); u8 unk4; PAD(5, 8); S481974_8 unk8; };
void func_00481974(S481974 *self) {
    S481974_local local;
    S481974_8 *value = &self->unk8;
    if (self->unk4) {
        value->unk4 = 0;
        func_005D9BBC(value, &local);
        func_005D9BBC(value, &local.unk4);
        value->unk4 = 0;
    }
}

s32 func_00481A80(s32 arg0) {
    return arg0 + 0x10;
}

struct S5EB930 { PAD(0, 4); void *unk4; };
void func_005EB930(S5EB930 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006CBEB0;
        func_00320120((char *)self + 0x10, 2);
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
