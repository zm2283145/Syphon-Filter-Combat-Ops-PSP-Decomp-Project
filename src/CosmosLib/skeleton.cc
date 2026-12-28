/* CosmosLib/skeleton.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00639258[];
extern s32 D_00672DE8;
extern char D_006A839C[];
extern char D_006CB8CC[];
extern char D_006CB8EC[];
void func_002FC598(void *, f32);
void func_002FC5A0(void *, f32);
void func_002FC5A8(void *, f32);
void func_002FD044(s32, void *, f32);
void func_0032E2C8(void *);
void func_0032E2F8(void *, void *, s32, s32);
void func_0032E7C4(void *, s32);
void *func_003595D8(void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_00415DF8(void *, s32, f32);
void func_004185D4(void *, void *);
void func_004187C8(void *, s32);
void func_0044DBF0(void *, void *, void *, void *);
void func_0044DD54(void *self, void *arg1, void *arg2, s32 arg3);
void func_0044EDF0(void *);
void func_0044F254(void *, s32);
void func_0044F774(void *);
void func_00451130(void *);
void func_004514CC(void *, void *);
void func_004516AC(void *, void *, f32);
void func_00451794(void *, void *, f32);
void func_00451C00(void *);
void func_00451DA4(void *);
s32 func_00468F08(void *);
s32 func_00469614(void *);
s32 func_005E8A70(void *, void *, void *);
struct S5E8AEC;
struct S5E8AEC_arg1;
void func_005E8AEC(S5E8AEC *self, S5E8AEC_arg1 *arg1);

struct S44D83C { void *unk0; };
void func_0044D83C(S44D83C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB8CC;
        D_00672DE8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S44DD54_local { char unk0[284]; };
void func_0044DD54(void *self, void *arg1, void *arg2, s32 arg3) {
    S44DD54_local local;
    func_0032E2C8(&local);
    func_0032E2F8(&local, arg2, arg3, 0);
    func_0044DBF0(self, arg1, arg2, &local);
    func_0032E7C4(&local, 2);
}

struct S44DDD4_local { char unk0[4]; };
struct S44DDD4_arg1_19C { PAD(0, 4); s32 unk4; };
struct S44DDD4_arg1 { PAD(0, 0x19C); S44DDD4_arg1_19C *unk19C; };
void func_0044DDD4(void *self, S44DDD4_arg1 *arg1) {
    S44DDD4_local local;
    s32 value = arg1->unk19C->unk4;
    for (s32 i = 0; i < value; i++) {
        func_0044DD54(self, &local, func_003595D8(arg1, (void *)i), (s32)arg1);
    }
}

struct S44DF00 { void *unk0; };
void func_0044DF00(S44DF00 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB8EC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0044EB18(void) {}

struct S4507B4_10 { PAD(0, 4); s32 unk4; };
struct S4507B4 { PAD(0, 0x10); S4507B4_10 *unk10; };
s32 func_004507B4(S4507B4 *self) {
    return self->unk10->unk4;
}

struct S4507C0 { PAD(0, 0x14); f32 unk14; };
f32 func_004507C0(S4507C0 *self) {
    return self->unk14;
}

s32 func_004507C8(s32 arg0) {
    return arg0 + 0x24;
}

struct S4507D0 { PAD(0, 0x30); s32 unk30; };
s32 func_004507D0(S4507D0 *self) {
    return self->unk30;
}

struct S4509A4 {
    PAD(0, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
    PAD(0x28, 0x2C);
    void *unk2C;
};
s32 func_004509A4(S4509A4 *self, s32 arg1) {
    s32 result;
    if (self->unk20) {
        result = func_00468F08((void *)(self->unk24 + arg1 * 464 + 0xC0));
    } else {
        result = func_00468F08(self->unk2C);
    }
    return result;
}

struct S4509FC {
    PAD(0, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
    PAD(0x28, 0x2C);
    void *unk2C;
};
s32 func_004509FC(S4509FC *self, s32 arg1) {
    s32 result;
    if (self->unk20) {
        result = func_00469614((void *)(self->unk24 + arg1 * 464 + 0xC0));
    } else {
        result = func_00469614(self->unk2C);
    }
    return result;
}

struct S450AF4_18_0 { f32 unk0; PAD(4, 0xC); };
struct S450AF4_18 { S450AF4_18_0 unk0[1]; };
struct S450AF4 {
    PAD(0, 0x18);
    S450AF4_18 *unk18;
    PAD(0x1C, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
};
void func_00450AF4(S450AF4 *self, s32 arg1, f32 f0) {
    self->unk18->unk0[arg1].unk0 = f0;
    if (self->unk20) {
        func_002FC598((void *)(self->unk24 + arg1 * 464), f0);
    }
    func_0044F254(self, 0);
}

struct S450B60_18_4 { f32 unk0; PAD(4, 0xC); };
struct S450B60_18 { PAD(0, 4); S450B60_18_4 unk4[1]; };
struct S450B60 {
    PAD(0, 0x18);
    S450B60_18 *unk18;
    PAD(0x1C, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
};
void func_00450B60(S450B60 *self, s32 arg1, f32 f0) {
    self->unk18->unk4[arg1].unk0 = f0;
    if (self->unk20) {
        func_002FC5A0((void *)(self->unk24 + arg1 * 464), f0);
    }
    func_0044F254(self, 0);
}

struct S450BCC_18_8 { f32 unk0; PAD(4, 0xC); };
struct S450BCC_18 { PAD(0, 8); S450BCC_18_8 unk8[1]; };
struct S450BCC {
    PAD(0, 0x18);
    S450BCC_18 *unk18;
    PAD(0x1C, 0x20);
    u8 unk20;
    PAD(0x21, 0x24);
    s32 unk24;
};
void func_00450BCC(S450BCC *self, s32 arg1, f32 f0) {
    self->unk18->unk8[arg1].unk0 = f0;
    if (self->unk20) {
        func_002FC5A8((void *)(self->unk24 + arg1 * 464), f0);
    }
    func_0044F254(self, 0);
}

void func_004515A0(s32 arg0, void *arg1) {
    func_004514CC((void *)(arg0 + 400), arg1);
}

struct S451690 { s32 unk0; PAD(4, 6); u16 unk6; };
s32 func_00451690(S451690 *self) {
    return self->unk0 + self->unk6 * 20;
}

void func_00451778(s32 arg0, void *arg1, f32 f0) {
    func_004516AC((void *)(arg0 + 400), arg1, f0);
}

void func_00451860(s32 arg0, void *arg1, f32 f0) {
    func_00451794((void *)(arg0 + 400), arg1, f0);
}

struct S451A60 { PAD(0, 0x24); s32 unk24; PAD(0x28, 0x2A); u16 unk2A; };
struct S451A60_arg1 { s32 unk0; };
void func_00451A60(S451A60 *self, S451A60_arg1 *arg1, void *arg2, f32 f0) {
    if (arg1->unk0 < self->unk2A) {
        func_002FD044(self->unk24 + arg1->unk0 * 464, arg2, f0);
    }
}

struct S451B54 { PAD(0, 0x20); u8 unk20; PAD(0x21, 0x280); s32 unk280; };
void func_00451B54(S451B54 *self, s32 arg1, f32 f0) {
    if (self->unk20 || arg1 < self->unk280) {
        func_00415DF8((char *)self + 0x270, arg1, f0);
        if (!arg1) {
            func_0044EDF0(self);
        } else {
            func_0044F774(self);
        }
    }
}

void func_00451BC4(s32 arg0, void *arg1) {
    func_004185D4((void *)(arg0 + 0x270), arg1);
}

void func_00451BE0(s32 arg0, u8 arg1) {
    func_004187C8((void *)(arg0 + 0x270), arg1);
}

void func_00451D78(void *self) {
    func_00451C00(self);
    func_00451130(self);
}

struct S451F50_8 : Virtuals<void, 7> { virtual void v8(); };
struct S451F50 { PAD(0, 8); S451F50_8 *unk8; };
void func_00451F50(S451F50 *self) {
    self->unk8->v8();
}

struct S451F80_8 : Virtuals<void, 8> { virtual void v9(s32); };
struct S451F80 { PAD(0, 8); S451F80_8 *unk8; };
void func_00451F80(S451F80 *self, s32 arg1) {
    self->unk8->v9(arg1);
}

struct S451FB0_8 : Virtuals<void, 9> { virtual void v10(s32); };
struct S451FB0 { PAD(0, 8); S451FB0_8 *unk8; };
void func_00451FB0(S451FB0 *self, s32 arg1) {
    self->unk8->v10(arg1);
}

struct S451FE0_8 : Virtuals<void, 10> { virtual void v11(s32); };
struct S451FE0 { PAD(0, 8); S451FE0_8 *unk8; };
void func_00451FE0(S451FE0 *self, s32 arg1) {
    self->unk8->v11(arg1);
}

struct S452010_8 : Virtuals<void, 11> { virtual void v12(s32, s32); };
struct S452010 { PAD(0, 8); S452010_8 *unk8; };
void func_00452010(S452010 *self, s32 arg1, u8 arg2) {
    self->unk8->v12(arg1, arg2);
}

struct S452044_8 : Virtuals<void, 12> { virtual void v13(s32); };
struct S452044 { PAD(0, 8); S452044_8 *unk8; };
void func_00452044(S452044 *self, s32 arg1) {
    self->unk8->v13(arg1);
}

struct S452074_8 : Virtuals<void, 13> { virtual void v14(s32); };
struct S452074 { PAD(0, 8); S452074_8 *unk8; };
void func_00452074(S452074 *self, s32 arg1) {
    self->unk8->v14(arg1);
}

struct S4520A4_8 : Virtuals<void, 1> { virtual void v2(f32, f32); };
struct S4520A4 { PAD(0, 8); S4520A4_8 *unk8; };
struct S4520A4_arg1 { s32 unk0; };
void func_004520A4(S4520A4 *self, S4520A4_arg1 *arg1, f32 f0, f32 f1) {
    if (arg1->unk0 == 1) {
        self->unk8->v2(f0, f1);
        func_00451C00(self);
        func_00451130(self);
    }
}

struct S452114_arg1 { s32 unk0; };
void func_00452114(void *self, S452114_arg1 *arg1) {
    if (arg1->unk0 == 1) {
        func_00451DA4(self);
        func_00451C00(self);
        func_00451130(self);
    }
}

struct S452158_8 : Virtuals<void, 2> { virtual void v3(); };
struct S452158 { PAD(0, 8); S452158_8 *unk8; };
struct S452158_arg1 { s32 unk0; };
void func_00452158(S452158 *self, S452158_arg1 *arg1) {
    if (arg1->unk0 == 1) {
        self->unk8->v3();
    }
}

struct S452210_8 : Virtuals<void, 3> { virtual void v4(); };
struct S452210 { PAD(0, 8); S452210_8 *unk8; };
struct S452210_arg1 { s32 unk0; };
void func_00452210(S452210 *self, S452210_arg1 *arg1) {
    if (arg1->unk0 == 1) {
        self->unk8->v4();
    }
}

struct S452250_8 : Virtuals<void, 4> { virtual void v5(); };
struct S452250 { PAD(0, 8); S452250_8 *unk8; };
struct S452250_arg1 { s32 unk0; };
void func_00452250(S452250 *self, S452250_arg1 *arg1) {
    if (arg1->unk0 == 1) {
        self->unk8->v5();
    }
}

struct S452290_8 : Virtuals<void, 5> { virtual void v6(); };
struct S452290 { PAD(0, 8); S452290_8 *unk8; };
struct S452290_arg1 { s32 unk0; };
void func_00452290(S452290 *self, S452290_arg1 *arg1) {
    if (arg1->unk0 == 1) {
        self->unk8->v6();
    }
}

struct S4522D0_8 : Virtuals<void, 6> { virtual void v7(); };
struct S4522D0 { PAD(0, 8); S4522D0_8 *unk8; };
struct S4522D0_arg1 { s32 unk0; };
void func_004522D0(S4522D0 *self, S4522D0_arg1 *arg1) {
    if (arg1->unk0 == 1) {
        self->unk8->v7();
    }
}

struct S452310 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
S452310 *func_00452310(S452310 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = -1;
    self->unkC = 0;
    self->unk10 = 0;
    return self;
}

void func_00452990(s32 self) {
    func_005E8AEC((S5E8AEC *)D_006A839C, (S5E8AEC_arg1 *)self);
}

s32 func_00452A04(s32 arg0) {
    return arg0;
}

struct S452A0C_data { PAD(0, 0x18); };
struct S452A0C : Virtuals<S452A0C_data, 2> { virtual void v3(s32, s32); };
void func_00452A0C(S452A0C *self, s32 arg1) {
    self->v3(arg1, arg1);
}

struct S5E8AEC_local { s32 unk0; };
struct S5E8AEC { PAD(0, 4); s32 unk4; };
struct S5E8AEC_arg1_data { PAD(0, 4); };
struct S5E8AEC_arg1 : Virtuals<S5E8AEC_arg1_data, 0> { virtual void v1(s32); };
void func_005E8AEC(S5E8AEC *self, S5E8AEC_arg1 *arg1) {
    S5E8AEC_local local;
    s32 value2 = func_005E8A70(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00639258, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

}
