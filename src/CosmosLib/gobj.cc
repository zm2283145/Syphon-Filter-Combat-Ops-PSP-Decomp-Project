/* CosmosLib/gobj.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_00631088[];
extern char D_00631094[];
extern char D_006310A0[];
extern char D_006310BC[];
extern char D_006310CC[];
extern char D_006310D4[];
extern s32 D_00661BC0;
extern s32 D_00661BC4;
extern char D_006A2CD8[];
extern char D_006A66A8[];
extern char D_006C9170[];
extern char D_006EA360[];
extern char D_006EA370[];
extern void *D_00718FE0;
extern s32 D_00718FE4;
extern void *D_00718FE8;
extern s32 D_00718FEC;
extern char D_00718FF0[];
extern void *D_00718FF4;
void func_00341658(void *);
struct S3416D8;
void func_003416D8(S3416D8 *self);
struct S341724;
void func_00341724(S341724 *self);
void func_003427C0(void *, void *);
struct S3433EC;
void func_003433EC(S3433EC *self);
void func_00343988(void *, void *);
void func_00343CA4(void);
void func_00343E60(void *self);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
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

struct S341724 { PAD(0, 0x3C); void *unk3C; };
void func_00341724(S341724 *self) {
    if (self->unk3C) {
        func_003EAB58(D_006310BC, 760);
        void *value = self->unk3C;
        if (value) {
            func_003EAF08(value);
        }
        self->unk3C = 0;
    }
}

struct S341774 { PAD(0, 0x14); void *unk14; };
void func_00341774(S341774 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A2CD8;
        func_00341658(self);
        func_003416D8((S3416D8 *)self);
        func_00341724((S341724 *)self);
        func_0045DBB4(self, 0);
        if (arg1 & 1) {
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
        value = (void *)func_00468F08(self->unk38);
    } else {
        value = (void *)D_006EA370;
    }
    func_003427C0(self, value);
}

struct S342948 { PAD(0, 0x3C); s32 unk3C; };
s32 func_00342948(S342948 *self) {
    if (self->unk3C) {
        return self->unk3C + 160;
    }
    return (s32)D_006EA360;
}

struct S342968_data { PAD(0, 0x14); };
struct S342968 : Virtuals<S342968_data, 51> { virtual void v52(); };
void func_00342968(S342968 *self) {
    self->v52();
}

s32 func_00342994(void) {
    return 0;
}

struct S34299C_data { PAD(0, 0x14); };
struct S34299C : Virtuals<S34299C_data, 55> { virtual void v56(s32, s32); };
void func_0034299C(S34299C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S3429CC_data { PAD(0, 0x14); };
struct S3429CC : Virtuals<S3429CC_data, 62> { virtual void v63(s32); };
void func_003429CC(S3429CC *self, s32 arg1) {
    self->v63(arg1);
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

struct S3432B8 { PAD(0, 0x20); f32 unk20; };
s32 func_003432B8(S3432B8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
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

struct S343308_40_data { PAD(0, 0x14); };
struct S343308_40 : Virtuals<S343308_40_data, 26> { virtual s32 v27(); };
struct S343308 { PAD(0, 0x40); S343308_40 *unk40; };
s32 func_00343308(S343308 *self) {
    s32 result = -1;
    if (self->unk40) {
        result = self->unk40->v27();
    }
    return result;
}

void func_00343340(void) {}

struct S343348_arg1_data { PAD(0, 0x14); };
struct S343348_arg1 : Virtuals<S343348_arg1_data, 85> { virtual s32 v86(void *); };
struct S343348_data { PAD(0, 0x14); };
struct S343348 : Virtuals<S343348_data, 85> { virtual s32 v86(); };
bool func_00343348(S343348 *self, S343348_arg1 *arg1) {
    s32 value = arg1->v86(arg1);
    s32 value2 = self->v86();
    return value != value2;
}

struct S3433AC_data { PAD(0, 0x14); };
struct S3433AC : Virtuals<S3433AC_data, 85> { virtual s32 v86(); };
bool func_003433AC(S3433AC *self, s32 arg1) {
    s32 value = self->v86();
    return arg1 != value;
}

struct S3433EC_40_data { PAD(0, 0x14); };
struct S3433EC_40 : Virtuals<S3433EC_40_data, 0> { virtual void v1(s32); };
struct S3433EC { PAD(0, 0x40); S3433EC_40 *unk40; };
void func_003433EC(S3433EC *self) {
    if (self->unk40) {
        func_003EAB58(D_006310BC, 0x387);
        S3433EC_40 *value = self->unk40;
        if (value) {
            value->v1(3);
        }
        self->unk40 = 0;
    }
}

struct S343450 { PAD(0, 0x40); void *unk40; };
struct S343450_arg1_data { PAD(0, 0x14); };
struct S343450_arg1 : Virtuals<S343450_arg1_data, 36> { virtual void v37(void *); };
void func_00343450(S343450 *self, S343450_arg1 *arg1) {
    if (self->unk40) {
        func_003433EC((S3433EC *)self);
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

struct S34351C { PAD(0, 0x2C); s32 unk2C; u8 unk30; };
void func_0034351C(S34351C *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

s32 func_0034368C(void) {
    return D_00718FE4;
}

struct S34375C { PAD(0, 0x2C); u8 unk2C; PAD(0x2D, 0x30); f32 unk30; f32 unk34; };
void func_0034375C(S34375C *self) {
    writeLong(self->unk2C);
    writeFloat(self->unk30);
    writeFloat(self->unk34);
}

s32 func_00343B50(void) {
    return D_00718FEC;
}

struct S343E60_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_00343E60(void *self) {
    S343E60_local local;
    func_003EB70C(&local, D_00718FF0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C9170;
    func_003F96C8(&local);
    func_00343988(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00344598(void) {
    D_00661BC0 = func_003F95A4((void *)func_00343CA4, &D_00718FE4, D_00631094, 1);
    D_00718FE8 = D_00631094;
    D_00661BC4 = func_003F95A4((void *)func_00343E60, &D_00718FEC, D_006310A0, 1);
    *(s32 *)D_00718FF0 = (s32)D_006310A0;
    D_00718FE0 = D_00631088;
    D_00718FF4 = D_006310D4;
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
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D4090 { PAD(0, 0x28); void *unk28; };
void func_005D4090(S5D4090 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
