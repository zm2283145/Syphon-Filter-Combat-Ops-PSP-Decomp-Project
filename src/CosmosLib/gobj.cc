/* CosmosLib/gobj.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_006310CC[];
extern char D_006A2CD8[];
extern char D_006A66A8[];
extern char D_006EA370[];
extern s32 D_00718FE4;
extern s32 D_00718FEC;
void func_00341658(void *);
struct S3416D8;
void func_003416D8(S3416D8 *self);
void func_00341724(void *);
void func_003427C0(void *, void *);
void func_003433EC(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_0045DBB4(void *, s32);
s32 func_00468F08(void *);
void func_00469100(void *, void *);
void func_0046975C(void *, void *);
void func_0046985C(void *, void *);
void func_00469978(void *, void *);
void func_00469A3C(void *, void *);

struct S3412C4 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_003412C4(S3412C4 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_003412E0(void) {
    return 1;
}

void func_003412E8(void) {}

void func_003412F0(void) {}

s32 func_003412F8(void) {
    return 1;
}

struct S3416D8_40_data { PAD(0, 0x14); };
struct S3416D8_40 : Virtuals<S3416D8_40_data, 36> { virtual void v37(s32); };
struct S3416D8 { PAD(0, 0x40); S3416D8_40 *unk40; };
void func_003416D8(S3416D8 *self) {
    if (self->unk40) {
        self->unk40->v37(0);
        self->unk40 = 0;
    }
}

struct S341774 { PAD(0, 0x14); void *unk14; };
void func_00341774(S341774 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A2CD8;
        func_00341658(self);
        func_003416D8((S3416D8 *)self);
        func_00341724(self);
        func_0045DBB4(self, 0);
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

void func_003417E8(void) {}

void func_003417F0(void) {}

void func_003417F8(void) {}

struct S341AF4_40_data { PAD(0, 0x14); };
struct S341AF4_40 : Virtuals<S341AF4_40_data, 12> { virtual void v13(); };
struct S341AF4 { PAD(0, 0x40); S341AF4_40 *unk40; };
void func_00341AF4(S341AF4 *self) {
    if (self->unk40) {
        self->unk40->v13();
    }
}

void func_00341BA4(void) {}

void func_00341BAC(void) {}

s32 func_00341BB4(void) {
    return 0;
}

s32 func_00341BBC(void) {
    return 0;
}

struct S341C5C { PAD(0, 0x2C); s8 unk2C; };
void func_00341C5C(S341C5C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S341C6C { PAD(0, 0x2C); s8 unk2C; };
void func_00341C6C(S341C6C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S341C80 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00341C80(S341C80 *self) {
    return self->unk2C & 1;
}

s32 func_00341C8C(void) {
    return 0;
}

void func_00341C94(void) {}

s32 func_00341C9C(void) {
    return 0;
}

s32 func_00341CA4(void) {
    return 0;
}

s32 func_00341CAC(void) {
    return 0;
}

s32 func_00341CB4(void) {
    return 0;
}

s32 func_00341CBC(void) {
    return 0;
}

s32 func_00341CC4(void) {
    return 0;
}

s32 func_00341D64(void) {
    return 0;
}

void func_00341D6C(void) {}

struct S3421CC { PAD(0, 0x2D); s8 unk2D; };
void func_003421CC(S3421CC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S342348 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x38); s32 unk38; };
void func_00342348(S342348 *self, s32 arg1) {
    func_00341658(self);
    self->unk2C = self->unk2C & -0x11;
    self->unk38 = arg1;
}

struct S34240C { PAD(0, 0x38); void *unk38; };
void func_0034240C(S34240C *self, void *arg1) {
    if (self->unk38) {
        func_00469100(self->unk38, arg1);
    }
}

struct S342440 { PAD(0, 0x38); void *unk38; };
void func_00342440(S342440 *self, void *arg1) {
    if (self->unk38) {
        func_0046975C(self->unk38, arg1);
    }
}

struct S342474 { PAD(0, 0x38); void *unk38; };
void func_00342474(S342474 *self, void *arg1) {
    if (self->unk38) {
        func_0046985C(self->unk38, arg1);
    }
}

struct S3424A8 { PAD(0, 0x38); void *unk38; };
void func_003424A8(S3424A8 *self, void *arg1) {
    if (self->unk38) {
        func_00469978(self->unk38, arg1);
    }
}

struct S342530 { PAD(0, 0x38); void *unk38; };
void func_00342530(S342530 *self, void *arg1) {
    if (self->unk38) {
        func_00469A3C(self->unk38, arg1);
    }
}

struct S3428FC { PAD(0, 0x38); void *unk38; };
void func_003428FC(S3428FC *self) {
    void *value;
    if (self->unk38) {
        s32 value2 = func_00468F08(self->unk38);
        value = (void *)value2;
    } else {
        value = (void *)D_006EA370;
    }
    func_003427C0(self, value);
}

struct S342968_data { PAD(0, 0x14); };
struct S342968 : Virtuals<S342968_data, 51> { virtual void v52(); };
void func_00342968(S342968 *self) {
    self->v52();
}

s32 func_00342994(void) {
    return 0;
}

s32 func_003429F8(void) {
    return 0;
}

s32 func_00342A00(void) {
    return 0;
}

f32 func_00342A08(void) {
    return 1.0f;
}

s32 func_00342A14(void) {
    return 0;
}

s32 func_00342A1C(void) {
    return 1;
}

s32 func_00342E88(void) {
    return 0;
}

f32 func_00342E90(void) {
    return 0.0f;
}

void func_00342E98(void) {}

s32 func_00342F2C(void) {
    return -1;
}

struct S342F34 { PAD(0, 0x20); f32 unk20; };
s32 func_00342F34(S342F34 *self) {
    return (s32)self->unk20;
}

s32 func_0034300C(void) {
    return 1;
}

f32 func_003432D8(void) {
    return 0.0f;
}

void func_003432E0(void) {}

void func_003432E8(void) {}

void func_003432F0(void) {}

void func_003432F8(void) {}

s32 func_00343300(void) {
    return 0;
}

void func_00343340(void) {}

struct S343348_arg1_data { PAD(0, 0x14); };
struct S343348_arg1 : Virtuals<S343348_arg1_data, 85> { virtual s32 v86(void *); };
struct S343348_data { PAD(0, 0x14); };
struct S343348 : Virtuals<S343348_data, 85> { virtual s32 v86(); };
bool func_00343348(S343348 *self, S343348_arg1 *arg1) {
    s32 value = arg1->v86(arg1);
    return (value ^ self->v86()) != 0;
}

struct S3433AC_data { PAD(0, 0x14); };
struct S3433AC : Virtuals<S3433AC_data, 85> { virtual s32 v86(); };
bool func_003433AC(S3433AC *self, s32 arg1) {
    return (arg1 ^ self->v86()) != 0;
}

struct S343450 { PAD(0, 0x40); void *unk40; };
struct S343450_arg1_data { PAD(0, 0x14); };
struct S343450_arg1 : Virtuals<S343450_arg1_data, 36> { virtual void v37(void *); };
void func_00343450(S343450 *self, S343450_arg1 *arg1) {
    if (self->unk40) {
        func_003433EC(self);
    }
    self->unk40 = arg1;
    if (arg1) {
        arg1->v37(self);
    }
}

void func_003434B0(void) {}

struct S3434B8_40_data { PAD(0, 0x14); };
struct S3434B8_40 : Virtuals<S3434B8_40_data, 32> { virtual void v33(s32, s32, s32, s32); };
struct S3434B8 { PAD(0, 0x40); S3434B8_40 *unk40; };
struct S3434B8_arg1 { f32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_003434B8(S3434B8 *self, S3434B8_arg1 *arg1) {
    if (self->unk40) {
        self->unk40->v33((s32)arg1->unk0, arg1->unk4, arg1->unk8, arg1->unkC);
    }
}

char *func_00343510(void) {
    return D_006310CC;
}

s32 func_0034368C(void) {
    return D_00718FE4;
}

s32 func_00343B50(void) {
    return D_00718FEC;
}

struct S34463C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0034463C(S34463C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00344658(void) {
    return 0;
}

s32 func_00344660(void) {
    return 1;
}

void func_00344668(void) {}

void func_00344670(void) {}

void func_00344678(void) {}

void func_00344680(void) {}

s32 func_00344688(void) {
    return 1;
}

struct S5D4034 { PAD(0, 0x28); void *unk28; };
void func_005D4034(S5D4034 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

struct S5D4090 { PAD(0, 0x28); void *unk28; };
void func_005D4090(S5D4090 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if ((arg1 & 1)) {
            func_003EAF08(self);
        }
    }
}

}
