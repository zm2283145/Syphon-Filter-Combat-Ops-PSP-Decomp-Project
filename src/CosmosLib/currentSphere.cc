/* CosmosLib/currentSphere.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P6A7568_data { PAD(0, 0x10); };
struct P6A7568 : Virtuals<P6A7568_data, 0> { virtual void v1(s32); };
struct P6A7564_data { PAD(0, 0x10); };
struct P6A7564 : Virtuals<P6A7564_data, 0> { virtual void v1(s32); };

extern char D_0063A6B4[];
extern P6A7564 *D_006A7564;
extern P6A7568 *D_006A7568;
extern char D_006CAA0C[];
extern char D_00726148[];
void func_003E84C8(void *, void *);
void *func_003E8768(void *, void *);
void *func_003E87EC(void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0047AC40(void *);
void func_0047AC9C(void *);
void func_0047B320(void *, void *, void *);

struct S47B27C { PAD(0, 0x24); s32 unk24; f32 unk28; };
void func_0047B27C(S47B27C *self, f32 f0) {
    self->unk24 = 2;
    self->unk28 = f0 / 12.566371f;
}

struct S47B29C { PAD(0, 0x24); s32 unk24; PAD(0x28, 0x2C); f32 unk2C; };
void func_0047B29C(S47B29C *self, f32 f0) {
    self->unk2C = f0;
    self->unk24 = 0;
    func_0047AC9C(self);
}

struct S47B2BC { PAD(0, 0x24); s32 unk24; PAD(0x28, 0x2C); f32 unk2C; };
void func_0047B2BC(S47B2BC *self, f32 f0) {
    self->unk2C = f0;
    self->unk24 = 1;
    func_0047AC9C(self);
}

struct S47B2E0 { PAD(0, 0x30); f32 unk30; };
void func_0047B2E0(S47B2E0 *self, f32 f0) {
    self->unk30 = f0;
}

struct S47B2E8_local { vec4 unk0; };
struct S47B2E8_arg1 { vec4 unk0; };
struct S47B2E8_arg0_70 { vec4 unk0; };
struct S47B2E8_arg0 { PAD(0, 0x70); S47B2E8_arg0_70 unk70; };
void func_0047B2E8(S47B2E8_arg0 *arg0, S47B2E8_arg1 *arg1) {
    S47B2E8_local local;
    local.unk0 = arg1->unk0;
    ((f32 *)&local.unk0)[3] = 1.0f;
    S47B2E8_arg0_70 *value = &arg0->unk70;
    value->unk0 = local.unk0;
    func_0047AC40(arg0);
}

struct S47B508_local { vec4 unk0; };
struct S47B508_40_30 { vec4 unk0; };
struct S47B508_40 { PAD(0, 0x30); S47B508_40_30 unk30; };
struct S47B508 { PAD(0, 0x40); S47B508_40 unk40; };
void func_0047B508(S47B508 *self, void *arg1) {
    S47B508_local local;
    S47B508_40 *value2 = &self->unk40;
    S47B508_40_30 *value = &value2->unk30;
    local.unk0 = value->unk0;
    func_0047B320(self, &local, arg1);
}

struct S47B538_local { char unk0[64]; };
void func_0047B538(void *arg0, void *arg1) {
    S47B538_local local;
    func_003E84C8((char *)arg0 + 0x40, func_003E87EC(&local, arg1));
    func_0047AC40(arg0);
}

struct S47B580_local { char unk0[64]; };
void func_0047B580(void *arg0, void *arg1) {
    S47B580_local local;
    func_003E84C8((char *)arg0 + 0x40, func_003E8768(&local, arg1));
    func_0047AC40(arg0);
}

struct S47B818 { PAD(0, 0xF8); s8 unkF8; };
void func_0047B818(S47B818 *self, u8 arg1) {
    self->unkF8 = arg1;
}

char *func_0047B9DC(void) {
    return D_00726148;
}

struct S5EA4C4 { void *unk0; };
void func_005EA4C4(S5EA4C4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAA0C;
        if (notEqual((s32)D_006A7568, 0) && D_006A7568) {
            func_003EAB58(D_0063A6B4, 0xBC);
            P6A7568 *value = D_006A7568;
            if (value) {
                value->v1(3);
            }
            D_006A7568 = 0;
        }
        if (notEqual((s32)D_006A7564, 0) && D_006A7564) {
            func_003EAB58(D_0063A6B4, 0xBC);
            P6A7564 *value2 = D_006A7564;
            if (value2) {
                value2->v1(3);
            }
            D_006A7564 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
