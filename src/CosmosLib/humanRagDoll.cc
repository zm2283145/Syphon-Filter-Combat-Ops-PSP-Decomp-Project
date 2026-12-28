/* CosmosLib/humanRagDoll.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00605350[];
extern char D_00605380[];
extern char D_00634A40[];
extern char D_00634A58[];
extern char D_00634A70[];
extern s32 D_00663714;
extern s32 D_00663718;
extern char D_006A70A8[];
extern char D_006C9E30[];
extern char D_006C9FB8[];
extern char D_006C9FD8[];
void func_003C3834(void *, void *, s32);
void func_003C9B7C(void *, f32, f32);
void func_003E8CCC(void *, void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_00411944(void *, s32);
void func_00412C94(void);
void func_004471D4(void *, s32, s32, s32, f32, f32, f32);
void func_00466F6C(void *, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);

struct S3BF31C { PAD(0, 0x428); s32 unk428; };
void func_003BF31C(S3BF31C *self) {
    self->unk428 = self->unk428 & -0x81 & -0x101;
    func_004471D4((char *)self + 0xE0, 0x10, 0, 0, 1.0f, 0.5f, 0.0f);
}

f32 func_003C2F00(f32 f0) {
    return f0 * 0.017453292f;
}

void func_003C2F40(void *self, void *arg1) {
    func_00466F6C(self, arg1);
}

struct S3C3298 { f32 unk0; f32 unk4; f32 unk8; };
S3C3298 *func_003C3298(S3C3298 *self, f32 f0, f32 f1, f32 f2) {
    self->unk0 = f0;
    self->unk4 = f1;
    self->unk8 = f2;
    return self;
}

struct S3C3418 { s32 unk0; s32 unk4; };
S3C3418 *func_003C3418(S3C3418 *self, s32 arg1, s32 arg2, s32 arg3) {
    self->unk0 = arg1;
    self->unk4 = 0;
    return self;
}

struct S3C3428_4_data { PAD(0, 0x1220); };
struct S3C3428_4 : Virtuals<S3C3428_4_data, 0> { virtual void v1(s32); };
struct S3C3428 { PAD(0, 4); S3C3428_4 *unk4; };
void func_003C3428(S3C3428 *self) {
    if (self->unk4) {
        func_003EAB58(D_00634A70, 0xC93);
        S3C3428_4 *value = self->unk4;
        if (value) {
            value->v1(3);
        }
        self->unk4 = 0;
    }
}

s32 func_003C3C6C(s32 arg0, s32 arg1) {
    return arg0 + arg1 * 208 + 0x20;
}

s32 func_003C4F74(s32 arg0) {
    return arg0 + 0x270;
}

struct S3C4F7C { s32 unk0; };
s32 func_003C4F7C(S3C4F7C *self) {
    return self->unk0;
}

s32 func_003C4F84(s32 arg0, s32 arg1) {
    return arg0 + arg1 * 208 + 0x10;
}

struct S3C4FA4 { PAD(0, 6); u16 unk6; };
u16 func_003C4FA4(S3C4FA4 *self) {
    return self->unk6;
}

struct S3C4FAC { s32 unk0; };
s32 func_003C4FAC(S3C4FAC *self, s32 arg1) {
    return self->unk0 + arg1 * 24;
}

struct S3C4FC4 { PAD(0, 6); u16 unk6; };
u16 func_003C4FC4(S3C4FC4 *self) {
    return self->unk6;
}

struct S3C4FCC { s32 unk0; };
s32 func_003C4FCC(S3C4FCC *self, s32 arg1) {
    return self->unk0 + arg1 * 24;
}

struct S3C4FE4 { PAD(0, 6); u16 unk6; };
u16 func_003C4FE4(S3C4FE4 *self) {
    return self->unk6;
}

struct S3C4FEC { s32 unk0; };
s32 func_003C4FEC(S3C4FEC *self, s32 arg1) {
    return self->unk0 + arg1 * 80;
}

struct S3C5004 { PAD(0, 6); u16 unk6; };
u16 func_003C5004(S3C5004 *self) {
    return self->unk6;
}

struct S3C500C { s32 unk0; };
s32 func_003C500C(S3C500C *self, s32 arg1) {
    return self->unk0 + arg1 * 176;
}

struct S3C502C { PAD(0, 6); u16 unk6; };
u16 func_003C502C(S3C502C *self) {
    return self->unk6;
}

struct S3C5034 { s32 unk0; };
s32 func_003C5034(S3C5034 *self, s32 arg1) {
    return self->unk0 + arg1 * 80;
}

struct S3C504C { PAD(0, 6); u16 unk6; };
u16 func_003C504C(S3C504C *self) {
    return self->unk6;
}

struct S3C5054 { s32 unk0; };
s32 func_003C5054(S3C5054 *self, s32 arg1) {
    return self->unk0 + arg1 * 112;
}

struct S3C506C { PAD(0, 6); u16 unk6; };
u16 func_003C506C(S3C506C *self) {
    return self->unk6;
}

struct S3C5074 { s32 unk0; };
s32 func_003C5074(S3C5074 *self, s32 arg1) {
    return self->unk0 + arg1 * 208;
}

struct S3C5094 { PAD(0, 6); u16 unk6; };
u16 func_003C5094(S3C5094 *self) {
    return self->unk6;
}

struct S3C509C { s32 unk0; };
s32 func_003C509C(S3C509C *self, s32 arg1) {
    return self->unk0 + arg1 * 96;
}

struct S3C50B4 { PAD(0, 6); u16 unk6; };
u16 func_003C50B4(S3C50B4 *self) {
    return self->unk6;
}

struct S3C50BC { s32 unk0; };
s32 func_003C50BC(S3C50BC *self, s32 arg1) {
    return self->unk0 + arg1 * 224;
}

struct S3C50D4 { PAD(0, 0x18); s32 unk18; s32 unk1C; };
void func_003C50D4(S3C50D4 *self, s32 arg1, s32 arg2) {
    self->unk18 = arg1;
    self->unk1C = arg2;
}

struct S3C50E0 { PAD(0, 0x2C); s32 unk2C; };
s32 func_003C50E0(S3C50E0 *self) {
    return self->unk2C;
}

void func_003C9124(void *self, void *arg1, u8 arg2) {
    func_003C3834(self, arg1, arg2);
    func_003E8CCC(arg1, (char *)self + 4560, arg1);
}

struct S3C9D30 { PAD(0, 4); void *unk4; };
void func_003C9D30(S3C9D30 *self, f32 f0, f32 f1) {
    if (self->unk4) {
        func_003C9B7C(self->unk4, f0, f1);
    }
}

void func_003C9DA4(void) {}

struct S3CB450 { PAD(0, 0x1120); void *unk1120; };
void func_003CB450(S3CB450 *self, s32 arg1) {
    if (self) {
        self->unk1120 = D_006C9FB8;
        func_004AB258((char *)self + 0x10, 0x15, 0xD0, (void *)func_00412C94, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3CB4C0 { PAD(0, 0x58); void *unk58; };
void func_003CB4C0(S3CB4C0 *self, s32 arg1) {
    if (self) {
        self->unk58 = D_006C9FD8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3CB4F4 { PAD(0, 4); s32 unk4; };
void func_003CB4F4(S3CB4F4 *self, s32 arg1) {
    if (self->unk4) {
        ((void (*)(s32))self->unk4)(arg1);
    }
}

void func_003CB520(f32 f0) {
    D_00663714 = (s32)(f0 * 4.0f + 1.0f + 0.5f);
    D_00663718 = (s32)(f0 + 3.0f + 0.5f);
}

void func_003CCB28(void) {}

void func_003CCB30(void) {}

struct S5D7344 { void *unk0; };
void func_005D7344(S5D7344 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A70A8;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D73A0 { void *unk0; };
void func_005D73A0(S5D73A0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D73FC { void *unk0; };
void func_005D73FC(S5D73FC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D7458 { void *unk0; };
void func_005D7458(S5D7458 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D74B4 { void *unk0; };
void func_005D74B4(S5D74B4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D7510 { void *unk0; };
void func_005D7510(S5D7510 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D756C { void *unk0; };
void func_005D756C(S5D756C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D75C8 { void *unk0; };
void func_005D75C8(S5D75C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A70A8;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D7624 { void *unk0; };
void func_005D7624(S5D7624 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D7680 { void *unk0; };
void func_005D7680(S5D7680 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D76DC { void *unk0; };
void func_005D76DC(S5D76DC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9E30;
        func_00411944(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_006053A8(s32 arg0) {
    return D_00634A40;
}

char *func_006053B4(s32 arg0) {
    return D_00634A58;
}

char *func_006053C0(void) {
    return D_00605350;
}

char *func_006053CC(void) {
    return D_00605380;
}

}
