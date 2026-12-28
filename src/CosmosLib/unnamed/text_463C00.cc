/* Part of an original object file of CosmosLib that starts at 0x463C00 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_00639830[];
extern char D_00639844[];
extern char D_00639870[];
extern s32 D_0066DC28;
extern s32 D_0069062C;
extern char D_006A66A8[];
extern char D_006A9218[];
extern char D_006CBB00[];
extern char D_006EC3F8[];
extern void *D_006FA1A8;
extern char D_007026AC[];
extern s32 D_00725640;
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_00463D4C(void *, void *);
void func_00463F40(void *self);
void func_00464400(void *, void *, void *, s32, s32, f32);
void func_004648CC(void *, void *, void *, f32);
void func_00464C70(void *, void *, void *, f32);
void func_0046542C(void *, void *, void *);
void func_004656E8(void *, void *, void *);
void func_0046584C(void *, s32);

char *func_00463C00(void) {
    return D_00639844;
}

struct S463C0C { PAD(0, 0x28); void *unk28; };
void func_00463C0C(S463C0C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S463C68 { PAD(0, 0x2C); f32 unk2C; u8 unk30; };
void func_00463C68(S463C68 *self) {
    writeFloat(self->unk2C);
    writeByte(self->unk30);
}

s32 func_00463E64(void) {
    return D_00725640;
}

struct S463F40_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x34); };
void func_00463F40(void *self) {
    S463F40_local local;
    func_003EB70C(&local, D_007026AC);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A9218;
    func_003F96C8(&local);
    func_00463D4C(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00463FB0(void) {
    D_0066DC28 = func_003F95A4((void *)func_00463F40, &D_00725640, D_00639830, 1);
    *(s32 *)D_007026AC = (s32)D_00639830;
}

void func_00464000(void) {
    D_006FA1A8 = D_00639870;
}

struct S464D74_local {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
struct S464D74 { PAD(0, 0x20); s32 unk20; s32 unk24; };
void func_00464D74(S464D74 *self, void *arg1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    S464D74_local local;
    if (self->unk24 == 9) {
        local.unk0 = f0;
        local.unk4 = f1;
        local.unk8 = f2;
        local.unkC = f3;
        func_004648CC(self, &local, arg1, f4);
        func_00464400(self, &local, 0, 3, self->unk20, f4);
    } else {
        if (self->unk24 == 3) {
            local.unk10 = f0;
            local.unk14 = f1;
            local.unk18 = f2;
            local.unk1C = f3;
            func_00464C70(self, &local.unk10, arg1, f4);
        }
    }
}

struct S464E48 { void *unk0; };
void func_00464E48(S464E48 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CBB00;
        D_0069062C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S464E84_4 { s8 unk0; PAD(1, 0x18); s32 unk18; };
struct S464E84 { PAD(0, 4); S464E84_4 unk4[1]; };
void func_00464E84(S464E84 *self) {
    for (s32 i = 0; (u32)i < 0x20u; i++) {
        self->unk4[i].unk0 = 0;
        self->unk4[i].unk18 = 0;
    }
}

struct S465244_arg0_1C { s32 unk0; PAD(4, 0x1C); };
struct S465244_arg0 { PAD(0, 0x1C); S465244_arg0_1C unk1C[1]; };
s32 func_00465244(S465244_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 0x20) {
        return arg0->unk1C[arg1].unk0;
    }
    return 0;
}

void func_00465530(void *arg0, s32 arg1) {
    if (arg0) {
        func_0046542C(D_006EC3F8, arg0, (char *)arg0 + 0x10);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

struct S4657EC { PAD(0, 4); f32 unk4; PAD(8, 0xE); s8 unkE; };
void func_004657EC(S4657EC *self) {
    self->unk4 = 0.0f;
    self->unkE = 1;
    func_004656E8(D_006EC3F8, self, (char *)self + 0x10);
}

void func_00465824(void *arg0) {
    func_0046542C(D_006EC3F8, arg0, (char *)arg0 + 0x10);
}

struct S465AE8 { PAD(0, 4); f32 unk4; PAD(8, 0xE); u8 unkE; };
void func_00465AE8(S465AE8 *self, s32 arg1, f32 f0) {
    f32 value = f0;
    if (!self->unkE) {
        value = self->unk4 + f0;
    }
    self->unk4 = value;
    func_0046584C(self, arg1);
}

void func_00466814(void) {
    *(s32 *)D_006EC3F8 = 0;
}

}
