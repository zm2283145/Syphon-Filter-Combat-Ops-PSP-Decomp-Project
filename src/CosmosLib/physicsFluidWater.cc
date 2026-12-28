/* CosmosLib/physicsFluidWater.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P6A77E8_data { PAD(0, 0x10); };
struct P6A77E8 : Virtuals<P6A77E8_data, 0> { virtual void v1(s32); };
struct P6A7560_data { PAD(0, 0x10); };
struct P6A7560 : Virtuals<P6A7560_data, 0> { virtual void v1(s32); };

extern char D_00637F88[];
extern char D_00637FA4[];
extern s32 D_0069246C;
extern P6A7560 *D_006A7560;
extern char D_006A756C[];
extern char D_006A75F4[];
extern char D_006A7684[];
extern char D_006A771C[];
extern char D_006A77B8[];
extern char D_006A77D0[];
extern P6A77E8 *D_006A77E8;
extern char D_006C68D8[];
extern char D_006C68F0[];
extern char D_006CACD4[];
extern char D_006CAD78[];
extern char D_006CAD88[];
extern char D_006CADB8[];
extern char D_006CADE8[];
extern char D_00721510[];
extern char D_00721520[];
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0041BB4C(s32, void *, void *, void *);
void func_0041EE9C(void *, s32, f32);
void func_0041F0CC(void *, void *);
void func_0041F2F0(void *, void *);
void func_0041F418(void *);
void func_0041F6D0(void);
void func_0041FCCC(void *);
void func_0041FFE8(void);
void func_004200D0(void *, s32);
void func_004201BC(void *, void *);
void func_00420464(void *, void *);
void func_00420614(void *, void *);
void func_004211A0(void *, f32);
void func_004735C8(void *, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005DF014(void *, void *, void *, void *);
void func_005DF534(void *, s32, void *, void *);
void func_005DFC9C(void *, void *, void *, void *);
void func_005E0328(void *, void *, void *, void *);
s32 func_005E0828(void *, void *, void *);
s32 func_005E0964(void *, void *, void *);
struct S5E09E0;
struct S5E09E0_arg1;
void func_005E09E0(S5E09E0 *self, S5E09E0_arg1 *arg1);
s32 func_005E0D64(void *, void *, void *);
s32 func_005E0EA8(void *, void *, void *);
struct S5E0F24;
struct S5E0F24_arg1;
void func_005E0F24(S5E0F24 *self, S5E0F24_arg1 *arg1);

struct S41F55C { s32 unk0; void *unk4; PAD(8, 0xC); void *unkC; void *unk10; };
S41F55C *func_0041F55C(S41F55C *self, void *arg1, void *arg2) {
    self->unk0 = 0;
    self->unk4 = D_006A7684;
    func_004735C8((char *)self + 8, arg1);
    self->unk10 = D_006C68D8;
    self->unkC = D_006C68F0;
    func_0041BB4C(D_0069246C, arg1, self, arg2);
    return self;
}

struct S41F678 { s32 unk0; s32 unk4; s32 unk8; };
S41F678 *func_0041F678(S41F678 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S41F68C { s32 unk0; s32 unk4; s32 unk8; };
S41F68C *func_0041F68C(S41F68C *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

void func_0041F6A0(void) {}

void func_0041F6A8(void) {}

void func_0041F6B0(void) {}

void func_0041F6B8(void) {}

void func_0041F6C0(void) {}

void func_0041F6C8(void) {}

struct S420060 { PAD(0, 0xB8); void *unkB8; };
void func_00420060(S420060 *self, s32 arg1) {
    if (self) {
        self->unkB8 = D_006CAD78;
        func_004AB258((char *)self + 4, 0xF, 0xC, (void *)func_0041FFE8, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00420C38(s32 arg0, s32 arg1, s32 arg2) {
    return arg0 + 0x10;
}

struct S420C40 { PAD(0, 0x10); s8 unk10; };
void func_00420C40(S420C40 *self) {
    self->unk10 = 0;
}

struct S420C48 { PAD(0, 0x2C); void *unk2C; PAD(0x30, 0xB0); f32 unkB0; f32 unkB4; f32 unkB8; };
S420C48 *func_00420C48(S420C48 *self) {
    func_0041F418(self);
    self->unk2C = D_006A771C;
    self->unkB0 = 0.0f;
    self->unkB4 = 0.0f;
    self->unkB8 = 0.0f;
    func_0041FCCC((char *)self + 0xC0);
    return self;
}

struct S420C94 { PAD(0, 0x2C); void *unk2C; PAD(0x30, 0xAC); void *unkAC; };
void func_00420C94(S420C94 *self, s32 arg1) {
    if (self) {
        self->unk2C = D_006A771C;
        func_004200D0((char *)self + 0xC0, 2);
        self->unk2C = D_006A75F4;
        if ((char *)self + 0x30) {
            self->unkAC = D_006CACD4;
            func_004AB258((char *)self + 0x34, 10, 0xC, (void *)func_0041F6D0, 0, 0);
        }
        self->unk2C = D_006A756C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00420DF8(s32 self) {
    func_005E09E0((S5E09E0 *)D_006A77B8, (S5E09E0_arg1 *)self);
}

void func_00420ED4(s32 self) {
    func_005E0F24((S5E0F24 *)D_006A77D0, (S5E0F24_arg1 *)self);
}

struct S420EF8 { void *unk0; };
void func_00420EF8(S420EF8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CADB8;
        D_006A77E8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S420F34 { void *unk0; };
void func_00420F34(S420F34 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CADE8;
        D_006A7560 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S420F70 { void *unk0; };
void func_00420F70(S420F70 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAD88;
        if (notEqual((s32)D_006A77E8, 0) && D_006A77E8) {
            func_003EAB58(D_00637FA4, 0xBC);
            P6A77E8 *value = D_006A77E8;
            if (value) {
                value->v1(3);
            }
            D_006A77E8 = 0;
        }
        if (notEqual((s32)D_006A7560, 0) && D_006A7560) {
            func_003EAB58(D_00637FA4, 0xBC);
            P6A7560 *value2 = D_006A7560;
            if (value2) {
                value2->v1(3);
            }
            D_006A7560 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S421338 { PAD(0, 0x28); u8 unk28; };
void func_00421338(S421338 *self, f32 f0) {
    if (self->unk28) {
        func_004211A0(self, f0);
    }
}

void func_00421360(void *self, void *arg1) {
    func_0041F0CC(self, arg1);
}

void func_0042137C(void *self, void *arg1) {
    func_0041F2F0(self, arg1);
}

struct S421398 { PAD(0, 0xB8); f32 unkB8; };
void func_00421398(S421398 *self, f32 f0) {
    self->unkB8 = f0;
}

void func_004213A0(void *self, s32 arg1) {
    func_0041EE9C(self, arg1, 0.0f);
}

struct S4213BC { PAD(0, 0xB4); f32 unkB4; };
void func_004213BC(S4213BC *self, f32 f0) {
    self->unkB4 = f0;
}

void func_004213C4(s32 arg0, void *arg1) {
    func_004201BC((void *)(arg0 + 0xC0), arg1);
}

void func_004213E0(s32 arg0, void *arg1) {
    func_00420464((void *)(arg0 + 0xC0), arg1);
}

void func_004213FC(s32 arg0, void *arg1) {
    func_00420614((void *)(arg0 + 0xC0), arg1);
}

void func_00421418(void) {}

void func_00421420(void) {}

char *func_00421428(void) {
    return D_00721510;
}

f32 func_00421528(void) {
    return 1.0f;
}

f32 func_00421534(void) {
    return 1.0f;
}

char *func_00421540(void) {
    return D_00721520;
}

void func_005DF2E0(s32 arg0, void *arg1, void *arg2) {
    func_005DF014((void *)(arg0 + 0x170), arg1, arg2, arg2);
}

void func_005DF8A8(s32 arg0, s32 arg1, void *arg2) {
    func_005DF534((void *)(arg0 + 0x15C), arg1, arg2, arg2);
}

void func_005DFF68(s32 arg0, void *arg1, void *arg2) {
    func_005DFC9C((void *)(arg0 + 0x170), arg1, arg2, arg2);
}

void func_005E05F4(s32 arg0, void *arg1, void *arg2) {
    func_005E0328((void *)(arg0 + 0x170), arg1, arg2, arg2);
}

struct S5E08B0_local { s32 unk0; };
struct S5E08B0 { PAD(0, 4); s32 unk4; };
struct S5E08B0_arg1_data { PAD(0, 0x2C); };
struct S5E08B0_arg1 : Virtuals<S5E08B0_arg1_data, 0> { virtual void v1(s32); };
void func_005E08B0(S5E08B0 *self, S5E08B0_arg1 *arg1) {
    S5E08B0_local local;
    s32 value2 = func_005E0828(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637F88, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5E09E0_local { s32 unk0; };
struct S5E09E0 { PAD(0, 4); s32 unk4; };
struct S5E09E0_arg1_data { PAD(0, 4); };
struct S5E09E0_arg1 : Virtuals<S5E09E0_arg1_data, 0> { virtual void v1(s32); };
void func_005E09E0(S5E09E0 *self, S5E09E0_arg1 *arg1) {
    S5E09E0_local local;
    s32 value2 = func_005E0964(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637F88, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5E0CD0 { PAD(0, 0x2C); void *unk2C; PAD(0x30, 0xAC); void *unkAC; };
void func_005E0CD0(S5E0CD0 *self, s32 arg1) {
    if (self) {
        self->unk2C = D_006A75F4;
        if ((char *)self + 0x30) {
            self->unkAC = D_006CACD4;
            func_004AB258((char *)self + 0x34, 10, 0xC, (void *)func_0041F6D0, 0, 0);
        }
        self->unk2C = D_006A756C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E0DF4_local { s32 unk0; };
struct S5E0DF4 { PAD(0, 4); s32 unk4; };
struct S5E0DF4_arg1_data { PAD(0, 0x2C); };
struct S5E0DF4_arg1 : Virtuals<S5E0DF4_arg1_data, 0> { virtual void v1(s32); };
void func_005E0DF4(S5E0DF4 *self, S5E0DF4_arg1 *arg1) {
    S5E0DF4_local local;
    s32 value2 = func_005E0D64(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637F88, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5E0F24_local { s32 unk0; };
struct S5E0F24 { PAD(0, 4); s32 unk4; };
struct S5E0F24_arg1_data { PAD(0, 4); };
struct S5E0F24_arg1 : Virtuals<S5E0F24_arg1_data, 0> { virtual void v1(s32); };
void func_005E0F24(S5E0F24 *self, S5E0F24_arg1 *arg1) {
    S5E0F24_local local;
    s32 value2 = func_005E0EA8(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00637F88, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5E0FD8 { s32 unk0; s32 unk4; s32 unk8; };
S5E0FD8 *func_005E0FD8(S5E0FD8 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S5E0FEC { s32 unk0; PAD(4, 0xC); s32 unkC; s32 unk10; };
struct S5E0FEC_arg1 { s32 unk0; };
void func_005E0FEC(S5E0FEC *self, S5E0FEC_arg1 *arg1, s32 arg2, s32 arg3) {
    s32 value = arg1->unk0;
    self->unkC = arg2;
    self->unk0 = value;
    self->unk10 = arg3;
}

struct S5E15A0 { s32 unk0; s32 unk4; s32 unk8; };
S5E15A0 *func_005E15A0(S5E15A0 *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

struct S5E15B4 { s32 unk0; PAD(4, 0xC); s32 unkC; s32 unk10; };
struct S5E15B4_arg1 { s32 unk0; };
void func_005E15B4(S5E15B4 *self, S5E15B4_arg1 *arg1, s32 arg2, s32 arg3) {
    s32 value = arg1->unk0;
    self->unkC = arg2;
    self->unk0 = value;
    self->unk10 = arg3;
}

struct S5E1B68 { void *unk0; };
void func_005E1B68(S5E1B68 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAD88;
        if (notEqual((s32)D_006A77E8, 0) && D_006A77E8) {
            func_003EAB58(D_00637FA4, 0xBC);
            P6A77E8 *value = D_006A77E8;
            if (value) {
                value->v1(3);
            }
            D_006A77E8 = 0;
        }
        if (notEqual((s32)D_006A7560, 0) && D_006A7560) {
            func_003EAB58(D_00637FA4, 0xBC);
            P6A7560 *value2 = D_006A7560;
            if (value2) {
                value2->v1(3);
            }
            D_006A7560 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E1C78 { void *unk0; };
void func_005E1C78(S5E1C78 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAD88;
        if (notEqual((s32)D_006A77E8, 0) && D_006A77E8) {
            func_003EAB58(D_00637FA4, 0xBC);
            P6A77E8 *value = D_006A77E8;
            if (value) {
                value->v1(3);
            }
            D_006A77E8 = 0;
        }
        if (notEqual((s32)D_006A7560, 0) && D_006A7560) {
            func_003EAB58(D_00637FA4, 0xBC);
            P6A7560 *value2 = D_006A7560;
            if (value2) {
                value2->v1(3);
            }
            D_006A7560 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
