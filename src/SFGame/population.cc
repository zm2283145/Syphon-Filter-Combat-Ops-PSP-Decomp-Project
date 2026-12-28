/* SFGame/population.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P673494 { PAD(0, 0xA5); u8 unkA5; };

extern char D_0062192C[];
extern char D_0065DEF0[];
extern P673494 *D_00673494;
extern s32 D_00678FD0;
extern char D_0068EBB8[];
extern char D_0068EEB8[];
extern char D_006A8F4C[];
extern char D_006C6CAC[];
extern char D_006EA360[];
extern char D_00711C00[];
extern char D_00711C10[];
struct S1FB410;
S1FB410 *func_001FB410(S1FB410 *self);
void func_001FB51C(s32, s32);
void func_001FBB3C(void *);
void func_00341598(void *, void *, s32, void *);
void func_00341774(void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_0045C354(void *, s32);
void func_004A96E0(void *);
void func_005CB2C4(void *, void *, void *);

struct S1FAFDC { PAD(0, 0x3C); s32 unk3C; };
void *func_001FAFDC(S1FAFDC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S1FAFFC_data { PAD(0, 0x14); };
struct S1FAFFC : Virtuals<S1FAFFC_data, 51> { virtual void v52(); };
void func_001FAFFC(S1FAFFC *self) {
    self->v52();
}

s32 func_001FB028(void) {
    return 0;
}

struct S1FB030_data { PAD(0, 0x14); };
struct S1FB030 : Virtuals<S1FB030_data, 55> { virtual void v56(s32, s32); };
void func_001FB030(S1FB030 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S1FB060_data { PAD(0, 0x14); };
struct S1FB060 : Virtuals<S1FB060_data, 62> { virtual void v63(s32); };
void func_001FB060(S1FB060 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_001FB08C(void) {
    return 0;
}

s32 func_001FB094(void) {
    return 0;
}

f32 func_001FB09C(void) {
    return 1.0f;
}

s32 func_001FB0A8(void) {
    return 0;
}

s32 func_001FB0B0(void) {
    return 1;
}

s32 func_001FB0B8(void) {
    return 0;
}

f32 func_001FB0C0(void) {
    return 0.0f;
}

void func_001FB0C8(void) {}

s32 func_001FB0D0(void) {
    return -1;
}

s32 func_001FB0D8(void) {
    return 1;
}

struct S1FB0E0 { PAD(0, 0x20); f32 unk20; };
s32 func_001FB0E0(S1FB0E0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_001FB100(void) {
    return 0.0f;
}

void func_001FB108(void) {}

void func_001FB110(void) {}

void func_001FB118(void) {}

void func_001FB120(void) {}

s32 func_001FB128(void) {
    return 0;
}

void func_001FB130(void) {}

void func_001FB138(void) {}

struct S1FB140 { PAD(0, 0x14); void *unk14; };
S1FB140 *func_001FB140(S1FB140 *self, void *arg1, s32 arg2, void *arg3) {
    func_00341598(self, arg1, arg2, arg3);
    self->unk14 = D_0068EBB8;
    return self;
}

struct S1FB174 { PAD(0, 0x14); void *unk14; };
void func_001FB174(S1FB174 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068EBB8;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_001FB2E0(s32 arg0) {
    return arg0;
}

s32 func_001FB2E8(s32 arg0) {
    return arg0;
}

s32 func_001FB408(s32 arg0) {
    return arg0 + 0xB0;
}

struct S1FB410 { s32 unk0; s32 unk4; void *unk8; };
S1FB410 *func_001FB410(S1FB410 *self) {
    self->unk8 = D_0068EEB8;
    self->unk0 = 0;
    self->unk4 = 0x99;
    return self;
}

void func_001FB824(void) {
    (void)func_001FB410((S1FB410 *)D_00711C00);
}

struct S1FBA2C_local_8 { char unk0[1]; };
struct S1FBA2C_local {
    PAD(0, 8);
    S1FBA2C_local_8 unk8;
    PAD(9, 0x10);
    s32 unk10;
    s32 unk14;
    PAD(0x18, 0x20);
};
void func_001FBA2C(s32 arg0, s32 arg1, s32 arg2) {
    S1FBA2C_local local;
    local.unk10 = arg1;
    local.unk14 = arg2;
    func_005CB2C4((void *)(arg0 + 8), &local.unk8, &local.unk10);
}

struct S1FBB00 { void *unk0; };
void func_001FBB00(S1FBB00 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C6CAC;
        D_00678FD0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1FBBC4_arg0_1C { s32 unk0; PAD(4, 0xC); };
struct S1FBBC4_arg0 { PAD(0, 0x1C); S1FBBC4_arg0_1C unk1C[1]; };
void func_001FBBC4(S1FBBC4_arg0 *arg0, s32 arg1, s32 arg2) {
    if (!D_00673494->unkA5) {
        arg0->unk1C[arg2].unk0 = arg0->unk1C[arg2].unk0 + arg1;
    }
}

void func_001FBC60(s32 arg0, s32 arg1) {
    func_001FB51C(arg0, arg1);
}

struct S1FC164_14 { s32 unk0; s32 unk4; s32 unk8; };
struct S1FC164 { PAD(0, 0x10); s8 unk10; PAD(0x11, 0x14); S1FC164_14 unk14[1]; };
void func_001FC164(S1FC164 *self) {
    if (!D_00673494->unkA5) {
        self->unk10 = 1;
        for (s32 i = 0; i < 0x13; i++) {
            self->unk14[i].unk4 = 0;
            self->unk14[i].unk0 = 0;
            self->unk14[i].unk8 = 0;
        }
    }
}

struct S1FC60C { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); u8 unk10; };
void func_001FC60C(S1FC60C *self, s32 arg1) {
    if (self) {
        if (self->unk10) {
            func_003EAB58(D_0062192C, 0x16D);
            func_003EABB4(self->unk8);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1FC71C { PAD(0, 0xC); s32 unkC; };
void func_001FC71C(S1FC71C *self, s32 arg1) {
    self->unkC = self->unkC - arg1;
}

void func_001FC7E0(void) {
    func_001FBB3C(D_00711C10);
    func_004A96E0(D_0065DEF0);
}

struct S5CB0DC { PAD(0, 4); void *unk4; };
void func_005CB0DC(S5CB0DC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A8F4C;
        func_0045C354(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
