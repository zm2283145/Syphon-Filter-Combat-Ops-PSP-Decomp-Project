/* Part of an original object file of CosmosLib that starts at 0x2EB84C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R346A24 : Virtuals<void, 32> { virtual void v33(s32, s32); };

extern char D_0062F0F8[];
extern char D_0062F114[];
extern char D_0062F120[];
extern s32 D_00660D30[];
extern void *D_00672DF0;
extern void *D_00673ABC;
extern char D_006A07B4[];
extern char D_006A0964[];
extern char D_006A0B64[];
extern char D_006A0B94[];
void func_000A71BC(void *, void *);
void func_000A72E4(void *, void *);
void func_000B7E88(void *);
void func_000B802C(void *);
s32 func_000B8054(void *);
void func_000B9020(void *);
void func_000BB2F8(void *, s32);
void func_002EBC70(void *, s32, s32);
void *func_0033FE08(void *);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
s32 func_0034F774(void *, void *, void *);
void func_0034FA34(void *);
void func_00353828(void *, void *, s32);
void func_00354C1C(void *);
void func_003D5468(f32);
void func_003EAF08(void *);
void func_004F929C(void *, void *);
void func_005C2104(void *, s32);

struct S2EB84C {
    void *unk0;
    PAD(4, 0x4C);
    void *unk4C;
    void *unk50;
    void *unk54;
    PAD(0x58, 0x1F4);
    s32 unk1F4;
};
S2EB84C *func_002EB84C(S2EB84C *self) {
    func_000B7E88(self);
    self->unk0 = D_006A07B4;
    self->unk4C = D_006A0964;
    self->unk50 = D_006A0B64;
    self->unk54 = D_006A0B94;
    self->unk1F4 = 0;
    return self;
}

struct S2EB8F8 { PAD(0, 0x1E0); void *unk1E0; };
void func_002EB8F8(S2EB8F8 *self, s32 arg1) {
    void *value = self->unk1E0;
    func_00353828(value, func_0033FE08((void *)D_00660D30[arg1]), 0);
    func_000BB2F8(self, arg1);
}

struct S2EBD4C { PAD(0, 0x1E8); s32 unk1E8; };
void func_002EBD4C(S2EBD4C *self, s32 arg1) {
    func_002EBC70(self, self->unk1E8, 0);
    func_002EBC70(self, arg1, 1);
    self->unk1E8 = arg1;
}

void func_002EBFE0(void *self) {
    func_000B9020(self);
    func_00354C1C(self);
    if (notEqual((s32)D_00672DF0, 0)) {
        func_004F929C(D_00672DF0, (char *)self + 80);
    }
}

struct S2EC02C { PAD(0, 0x1EC); s32 unk1EC[1]; };
void func_002EC02C(S2EC02C *self, f32 f0) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk1EC[i]) {
            func_003D5468(f0);
        }
    }
}

void func_002EC3A8(s32 arg0) {
    s32 value = func_0034F774(func_00346A30(), D_0062F0F8, D_0062F114);
    R346A24 *value2 = func_00346A24();
    value2->v33(value, 0x3E9);
}

struct S2EC750 { PAD(0, 0x94); s32 unk94; };
void func_002EC750(S2EC750 *self, void *arg1) {
    void *value = D_00673ABC;
    if (self->unk94 == 4) {
        func_000A72E4(value, arg1);
    } else {
        func_000A71BC(value, arg1);
    }
}

struct S2EC92C { PAD(0, 0x1F4); void *unk1F4; };
void func_002EC92C(S2EC92C *self) {
    func_000B802C(self);
    if (self->unk1F4) {
        func_0034FA34(self->unk1F4);
    }
}

struct S2EC964_1F4 { PAD(0, 0x88); s32 unk88; };
struct S2EC964 { PAD(0, 0x94); s32 unk94; PAD(0x98, 0x1F4); S2EC964_1F4 *unk1F4; };
s32 func_002EC964(S2EC964 *self) {
    s32 result;
    if (self->unk94 == 4) {
        s32 value = 0;
        if (self->unk1F4) {
            value = self->unk1F4->unk88;
        }
        result = value;
    } else {
        result = func_000B8054(self);
    }
    return result;
}

char *func_002EC9A8(void) {
    return D_0062F120;
}

struct S5CF908 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; void *unk54; };
void func_005CF908(S5CF908 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A07B4;
        self->unk4C = D_006A0964;
        self->unk50 = D_006A0B64;
        self->unk54 = D_006A0B94;
        func_005C2104(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
