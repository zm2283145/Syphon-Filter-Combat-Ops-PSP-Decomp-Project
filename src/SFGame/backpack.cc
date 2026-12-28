/* SFGame/backpack.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P651984_0_0 { PAD(0, 0x114); u8 unk114; PAD(0x115, 0x134); s32 unk134; };
struct P651984_0 { P651984_0_0 *unk0[1]; };
struct P651984 { P651984_0 *unk0; PAD(4, 6); u16 unk6; };
struct G6E4AF0 { PAD(0, 0x108); void *unk108; };

extern char D_005ED53C[];
extern char D_005ED554[];
extern char D_00607638[];
extern char D_00607644[];
extern char D_006076BC[];
extern char D_0060770C[];
extern f32 D_00651970;
extern void *D_0065197C;
extern P651984 *D_00651984;
extern s32 D_006519D0;
extern s32 D_00661AF0;
extern s32 D_0066DC14;
extern void *D_00672DFC;
extern void *D_00673190;
extern char D_00673198[];
extern char D_006734A0[];
extern char D_00673788[];
extern char D_006737C0[];
extern char D_006737F8[];
extern char D_00673830[];
extern char D_00673858[];
extern s32 D_006738D8;
extern void *D_006738DC;
extern char D_006A209C[];
extern char D_006A66A8[];
extern char D_006C16BC[];
extern char D_006C17BC[];
extern char D_006C17E4[];
extern char D_006C180C[];
extern char D_006C1844[];
extern char D_006C188C[];
extern G6E4AF0 D_006E4AF0;
extern char D_006EA360[];
extern s32 D_006EA3BC;
extern char D_006EA3C0[];
extern s32 D_006EA3C4;
extern char D_006EA3C8[];
extern s32 D_006EA3CC;
extern char D_006EA3D0[];
extern s32 D_006EA3D4;
extern char D_006EA3D8[];
extern s32 D_006EA3E0;
extern char D_006EA3E4[];
struct S6FC4;
void func_00006FC4(S6FC4 *self);
void func_00008150(void *, s32, s32);
void func_000082A8(void *, s32, s32, s32);
void func_00008C48(void *, void *);
void func_0000A06C(void *);
void func_0000A188(void *);
s32 func_0000B2B8(void *, void *, void *);
void func_0000C07C(void *, s32, void *);
void func_0000C620(void *, void *);
struct SD35C;
void func_0000D35C(SD35C *self, s32 arg1);
struct SD638;
void func_0000D638(SD638 *self, s32 arg1);
struct SDA48;
void func_0000DA48(SDA48 *self, s32 arg1);
s32 func_0004519C(void *);
void func_000F2534(s32, void *);
void func_000F5C68(s32, s32, void *, s32);
void func_00161308(void *, void *, s32);
void *func_001D30BC(void *);
void func_001FB174(void *, s32);
void *func_0024D490(void *, s32);
s32 func_0032AE8C(void);
s32 func_0032AF28(void);
s32 func_0032AFB0(void);
void func_00341774(void *, s32);
void func_00342530(void *, void *);
void func_00345D18(void *);
void func_003D1A50(void *);
void func_003D1A74(void *, s32);
void func_003D2F90(void *, void *);
s32 func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F0F18(s32, void *);
void *func_003F37DC(void);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);
void func_0045CB98(void *, void *, s32);
void func_0045DCFC(void *, f32);
void *func_004A9C3C(void *, void *, void *);
s32 func_004AE458(void *, void *);

struct S640C { PAD(0, 0x3C); s32 unk3C; };
void *func_0000640C(S640C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S642C_data { PAD(0, 0x14); };
struct S642C : Virtuals<S642C_data, 51> { virtual void v52(); };
void func_0000642C(S642C *self) {
    self->v52();
}

s32 func_00006458(void) {
    return 0;
}

struct S6460_data { PAD(0, 0x14); };
struct S6460 : Virtuals<S6460_data, 55> { virtual void v56(s32, s32); };
void func_00006460(S6460 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S6490_data { PAD(0, 0x14); };
struct S6490 : Virtuals<S6490_data, 62> { virtual void v63(s32); };
void func_00006490(S6490 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_000064BC(void) {
    return 0;
}

s32 func_000064C4(void) {
    return 0;
}

f32 func_000064CC(void) {
    return 1.0f;
}

s32 func_000064D8(void) {
    return 0;
}

s32 func_000064E0(void) {
    return 1;
}

s32 func_000064E8(void) {
    return 0;
}

f32 func_000064F0(void) {
    return 0.0f;
}

void func_000064F8(void) {}

s32 func_00006500(void) {
    return -1;
}

s32 func_00006508(void) {
    return 1;
}

struct S6510 { PAD(0, 0x20); f32 unk20; };
s32 func_00006510(S6510 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00006530(void) {
    return 0.0f;
}

void func_00006538(void) {}

void func_00006540(void) {}

void func_00006548(void) {}

void func_00006550(void) {}

s32 func_00006558(void) {
    return 0;
}

void func_00006560(void) {}

void func_00006568(void) {}

struct S6694 { PAD(0, 0x14); void *unk14; };
void func_00006694(S6694 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00673198;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00006B60(void) {
    D_00651970 = 32.0f;
}

void func_00006B74(s32 arg0) {
    D_006519D0 = arg0;
}

struct S6BAC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00006BAC(S6BAC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00006BC8(void) {
    return 1;
}

void func_00006BD0(void) {}

void func_00006BD8(void) {}

s32 func_00006BE0(void) {
    return 1;
}

void func_00006BE8(void) {}

s32 func_00006BF0(void) {
    return 0;
}

s32 func_00006BF8(void) {
    return 0;
}

s32 func_00006C00(void) {
    return 0;
}

void func_00006C08(void) {}

s32 func_00006C10(void) {
    return 0;
}

s32 func_00006C18(void) {
    return 0;
}

s32 func_00006C20(void) {
    return 0;
}

s32 func_00006C28(void) {
    return 0;
}

s32 func_00006C30(void) {
    return 0;
}

void func_00006C38(void) {}

struct S6C40 { PAD(0, 0x2D); s8 unk2D; };
void func_00006C40(S6C40 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S6C64 { PAD(0, 0x2C); u32 bit2C_0 : 3; u8 bit2C_3 : 1; u32 : 28; };
bool func_00006C64(S6C64 *self) {
    if (equal(self->bit2C_0, 3)) {
        return self->bit2C_3 != 0;
    }
    return 0;
}

struct S6C9C { PAD(0, 0x3C); s32 unk3C; };
void *func_00006C9C(S6C9C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S6CBC_data { PAD(0, 0x14); };
struct S6CBC : Virtuals<S6CBC_data, 51> { virtual void v52(); };
void func_00006CBC(S6CBC *self) {
    self->v52();
}

s32 func_00006CE8(void) {
    return 0;
}

struct S6CF0_data { PAD(0, 0x14); };
struct S6CF0 : Virtuals<S6CF0_data, 55> { virtual void v56(s32, s32); };
void func_00006CF0(S6CF0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S6D20_data { PAD(0, 0x14); };
struct S6D20 : Virtuals<S6D20_data, 62> { virtual void v63(s32); };
void func_00006D20(S6D20 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00006D4C(void) {
    return 0;
}

s32 func_00006D54(void) {
    return 0;
}

f32 func_00006D5C(void) {
    return 1.0f;
}

s32 func_00006D68(void) {
    return 0;
}

s32 func_00006D70(void) {
    return 1;
}

s32 func_00006D78(void) {
    return 0;
}

f32 func_00006D80(void) {
    return 0.0f;
}

void func_00006D88(void) {}

s32 func_00006D90(void) {
    return -1;
}

s32 func_00006D98(void) {
    return 1;
}

struct S6DA0 { PAD(0, 0x20); f32 unk20; };
s32 func_00006DA0(S6DA0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00006DC0(void) {
    return 0.0f;
}

void func_00006DC8(void) {}

void func_00006DD0(void) {}

void func_00006DD8(void) {}

void func_00006DE0(void) {}

s32 func_00006DE8(void) {
    return 0;
}

void func_00006DF0(void) {}

void func_00006DF8(void) {}

s32 func_00006E00(void) {
    return D_0066DC14;
}

s32 func_00006E0C(void) {
    return 0;
}

char *func_00006E14(void) {
    return D_00607638;
}

char *func_00006E20(void) {
    return D_00607644;
}

s32 func_00006F48(void) {
    return 0;
}

struct S6FC4_11C_data { PAD(0, 0x14); };
struct S6FC4_11C_table : Virtuals<S6FC4_11C_data, 25> { virtual void v26(s32); };
struct S6FC4_11C : S6FC4_11C_table { PAD(0x18, 0x2C); s32 unk2C; };
struct S6FC4 { PAD(0, 0x11C); S6FC4_11C *unk11C; };
void func_00006FC4(S6FC4 *self) {
    func_000F2534(D_006738D8, self->unk11C);
    if (self->unk11C && equal(self->unk11C->unk2C & 7, 3)) {
        self->unk11C->v26(-1);
    }
}

struct S7038 { PAD(0, 0x140); f32 unk140; };
void func_00007038(S7038 *self) {
    self->unk140 = 0.0f;
    func_00006FC4((S6FC4 *)self);
}

struct S7CDC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
struct S7CDC_0r { PAD(0, 0xA8); s32 unkA8; };
void func_00007CDC(S7CDC *self) {
    if (!func_0032AFB0()) {
        self->unk8 = 0;
    }
    self->unkA = func_0032AF28();
    S7CDC_0r *value = (S7CDC_0r *)func_003F37DC();
    if (value->unkA8) {
        func_003F0F18(value->unkA8, self);
    }
}

struct S8234_local { char unk0[64]; };
void func_00008234(void *self, void *arg1) {
    S8234_local local;
    func_0045CA98(&local, arg1, 0x40);
    if (!func_004AE458(&local, D_0060770C)) {
        func_0045CB98(&local, D_0060770C, 0x40);
    }
    func_00008150(self, func_0004519C(&local), -1);
}

struct S83A0_local { char unk0[64]; };
struct S83A0_0r { PAD(0, 0x20); s32 unk20; };
void func_000083A0(void *self, void *arg1) {
    S83A0_local local;
    func_0045CA98(&local, arg1, 0x40);
    if (!func_004AE458(&local, D_0060770C)) {
        func_0045CB98(&local, D_0060770C, 0x40);
    }
    s32 value = func_0004519C(&local);
    func_000082A8(self, ((S83A0_0r *)func_0024D490(D_00673190, value))->unk20, value, -1);
}

struct S842C_4C { u8 unk0; PAD(1, 0x18); };
struct S842C { PAD(0, 0x4C); S842C_4C unk4C[1]; };
void func_0000842C(S842C *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk4C[i].unk0) {
            self->unk4C[i].unk0 = 0;
        }
    }
}

struct S8B60_arg1 { s32 unk0; s32 unk4; f32 unk8; f32 unkC; f32 unk10; };
struct S8B60_C_4 { s32 unk0; };
struct S8B60_C { s32 unk0; S8B60_C_4 unk4; };
struct S8B60 { PAD(0, 0xC); S8B60_C *unkC; };
void func_00008B60(S8B60 *self, S8B60_arg1 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    S8B60_C_4 *value = &self->unkC->unk4;
    self->unkC = (S8B60_C *)value;
    arg1->unk4 = value->unk0;
    S8B60_C_4 *value2 = &self->unkC->unk4;
    self->unkC = (S8B60_C *)value2;
    arg1->unk8 = *(f32 *)&value2->unk0;
    S8B60_C_4 *value3 = &self->unkC->unk4;
    self->unkC = (S8B60_C *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    S8B60_C_4 *value4 = &self->unkC->unk4;
    self->unkC = (S8B60_C *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    self->unkC = (S8B60_C *)((char *)self->unkC + 4);
}

struct S8BCC_C { s32 unk0; };
struct S8BCC { PAD(0, 0xC); S8BCC_C *unkC; };
s32 func_00008BCC(S8BCC *self) {
    s32 value = self->unkC->unk0;
    self->unkC = (S8BCC_C *)((char *)self->unkC + 4);
    if (value == -0x1124542) {
        return 1;
    }
    return 0;
}

struct S8C5C {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x10C);
    s32 unk10C;
    PAD(0x110, 0x11C);
    void *unk11C;
    PAD(0x120, 0x130);
    s32 unk130;
};
void func_00008C5C(S8C5C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006734A0;
        func_00006FC4((S6FC4 *)self);
        if (self->unk130) {
            func_003EAB58(D_006076BC, 0x2C2);
            func_003EABB4(self->unk130);
        }
        if (self->unk10C) {
            func_003EAB58(D_006076BC, 0x2C5);
            func_003EABB4(self->unk10C);
        }
        func_00345D18(self->unk11C);
        if (self->unk11C) {
            func_0045DCFC(self->unk11C, 0.1f);
        }
        if (D_0065197C) {
            func_00008C48(D_0065197C, self);
        }
        func_00161308(D_006738DC, self, 0xE);
        func_001FB174(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S8E0C {
    s32 unk0;
    PAD(4, 8);
    void *unk8;
    f32 unkC;
    s8 unk10;
    PAD(0x11, 0x14);
    s32 unk14;
    s8 unk18;
};
S8E0C *func_00008E0C(S8E0C *self) {
    func_003D1A50(self);
    self->unk8 = D_00673830;
    self->unk0 = 0x17;
    func_003D2F90(D_00672DFC, self);
    self->unk10 = 0;
    self->unkC = 0.0f;
    self->unk14 = 0;
    self->unk18 = 0;
    return self;
}

void func_000094D8(s32 arg0) {
    s32 value2 = func_0032AE8C();
    if (value2) {
        P651984 *value = D_00651984;
        for (s32 i = 0; i < value->unk6; i++) {
            if (!value->unk0->unk0[i]->unk114 && value->unk0->unk0[i]->unk134 == arg0) {
                value->unk0->unk0[i]->unk134 = func_0032AF28();
            }
        }
    }
}

struct S95FC_11C_data { PAD(0, 0x14); };
struct S95FC_11C : Virtuals<S95FC_11C_data, 24> { virtual void v25(s32); };
struct S95FC { PAD(0, 0x11C); S95FC_11C *unk11C; };
void func_000095FC(S95FC *self, s32 arg1) {
    if (self->unk11C) {
        self->unk11C->v25(arg1);
    }
}

struct S9640_11C_data { PAD(0, 0x14); };
struct S9640_11C : Virtuals<S9640_11C_data, 25> { virtual void v26(s32); };
struct S9640 { PAD(0, 0x11C); S9640_11C *unk11C; };
void func_00009640(S9640 *self, s32 arg1) {
    if (self->unk11C) {
        self->unk11C->v26(arg1);
    }
}

struct S96E0_arg0_4C { s8 unk0; PAD(1, 0x14); u8 unk14; PAD(0x15, 0x18); };
struct S96E0_arg0 { PAD(0, 0x4C); S96E0_arg0_4C unk4C[1]; };
void func_000096E0(S96E0_arg0 *arg0, s32 arg1) {
    if (arg0->unk4C[arg1].unk14) {
        arg0->unk4C[arg1].unk14 = 0;
    } else {
        arg0->unk4C[arg1].unk0 = 0;
    }
}

struct S9DC4_4C { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0x18); };
struct S9DC4 { PAD(0, 0x4C); S9DC4_4C unk4C[1]; };
s32 func_00009DC4(S9DC4 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk4C[i].unk0) {
            if (self->unk4C[i].unk4 == 2) {
                return i;
            }
        }
    }
    return -1;
}

struct S9E08_arg0_4C { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0xC); s32 unkC; PAD(0x10, 0x18); };
struct S9E08_arg0 { PAD(0, 0x4C); S9E08_arg0_4C unk4C[1]; };
s32 func_00009E08(S9E08_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg0->unk4C[arg1].unk0 && arg0->unk4C[arg1].unk4 == 2) {
        return arg0->unk4C[arg1].unkC;
    }
    return 0;
}

struct S9EE0_4C { u8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0x18); };
struct S9EE0 { PAD(0, 0x4C); S9EE0_4C unk4C[1]; };
s32 func_00009EE0(S9EE0 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk4C[i].unk0) {
            if (self->unk4C[i].unk4 == 1) {
                return i;
            }
        }
    }
    return -1;
}

struct SA350 { PAD(0, 0x111); u8 unk111; s8 unk112; };
void func_0000A350(SA350 *self) {
    func_0000A06C(self);
    func_0000A188(self);
    u8 value = self->unk111;
    self->unk112 = 0;
    if (value) {
        self->unk111 = 0;
    }
}

struct SB7D0_local { PAD(0, 4); u8 unk4; PAD(5, 0x10); };
struct SB7D0 { PAD(0, 0x14); void *unk14; s8 unk18; };
void func_0000B7D0(SB7D0 *self, void *arg1) {
    SB7D0_local local;
    void *value2 = func_001D30BC(D_006E4AF0.unk108);
    if (func_0000B2B8(arg1, value2, &local)) {
        u8 value = local.unk4;
        self->unk14 = arg1;
        self->unk18 = value;
    }
}

struct SC020 { PAD(0, 0x28); void *unk28; };
void func_0000C020(SC020 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SC220 { PAD(0, 0x28); void *unk28; };
void func_0000C220(SC220 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SD258 { PAD(0, 0x11C); s32 unk11C; };
void func_0000D258(SD258 *self, void *arg1) {
    func_00342530(self, arg1);
    if (self->unk11C) {
        func_000F5C68(D_006738D8, self->unk11C, self, 0);
    }
}

struct SD2A0 { PAD(0, 0x48); s32 unk48; PAD(0x4C, 0x138); s32 unk138; };
void func_0000D2A0(SD2A0 *self, u8 arg1) {
    s32 value;
    if (arg1 && !self->unk48) {
        value = 2;
    } else {
        value = 1;
    }
    self->unk138 = value;
}

struct SD2C4 { PAD(0, 0x130); void *unk130; };
void func_0000D2C4(SD2C4 *self, void *arg1) {
    if (!self->unk130) {
        self->unk130 = (void *)func_003EAB24(0x10, 0, D_006076BC, 0x337);
    }
    func_0045CA98(self->unk130, arg1, 0x10);
}

struct SD324_4C { s8 unk0; PAD(1, 4); s32 unk4; PAD(8, 0x18); };
struct SD324 { PAD(0, 0x4C); SD324_4C unk4C[1]; };
void func_0000D324(SD324 *self) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk4C[i].unk4 == 4) {
            self->unk4C[i].unk0 = 0;
        }
    }
}

void func_0000D354(void) {}

struct SD35C { PAD(0, 0x20); s32 unk20; };
void func_0000D35C(SD35C *self, s32 arg1) {
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_0000D388(void) {
    return D_006EA3BC;
}

struct SD448 { PAD(0, 0x28); void *unk28; };
void func_0000D448(SD448 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SD4A4 { PAD(0, 0x2C); s32 unk2C; s32 unk30; void *unk34; };
void func_0000D4A4(SD4A4 *self) {
    func_003F919C(self->unk34);
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

struct SD638 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s32 unk2C; s32 unk30; };
void func_0000D638(SD638 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x34);
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_0000D780(void) {
    return D_006EA3C4;
}

struct SD858 { PAD(0, 0x28); void *unk28; };
void func_0000D858(SD858 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SD8B4 { PAD(0, 0x2C); s32 unk2C; s32 unk30; void *unk34; };
void func_0000D8B4(SD8B4 *self) {
    func_003F919C(self->unk34);
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

struct SDA48 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x2C); s32 unk2C; s32 unk30; };
void func_0000DA48(SDA48 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x34);
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_0000DB90(void) {
    return D_006EA3CC;
}

struct SDD2C { PAD(0, 0x2C); s32 unk2C; };
void func_0000DD2C(SDD2C *self) {
    writeByte(self->unk2C);
}

s32 func_0000DD58(void) {
    return D_006EA3D4;
}

struct SE320 { PAD(0, 0x2C); void *unk2C; };
void func_0000E320(SE320 *self) {
    func_003F919C(self->unk2C);
}

s32 func_0000E33C(void) {
    return D_006EA3E0;
}

struct SE404_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_0000E404(s32 arg0) {
    SE404_local local;
    func_003EB70C(&local, D_006EA3C0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00673788;
    func_003F96C8(&local);
    func_0000D35C((SD35C *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct SE474_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
void func_0000E474(s32 arg0) {
    SE474_local local;
    func_003EB70C(&local, D_006EA3C8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006737C0;
    func_003F96C8(&local);
    func_0000D638((SD638 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct SE4E4_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
void func_0000E4E4(s32 arg0) {
    SE4E4_local local;
    func_003EB70C(&local, D_006EA3D0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006737F8;
    func_003F96C8(&local);
    func_0000DA48((SDA48 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct SE554_local_30 { char unk0[1]; };
struct SE554_local { PAD(0, 0x28); void *unk28; s32 unk2C; SE554_local_30 unk30; PAD(0x31, 0x34); };
struct SE554 { PAD(0, 0x14); void *unk14; };
void func_0000E554(SE554 *self) {
    SE554_local local;
    func_003EB70C(&local, D_006EA3D8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C180C;
    func_003F96C8(&local);
    local.unk2C = readByte();
    if (self) {
        func_0000C07C(func_004A9C3C(self, self->unk14, D_00673858), local.unk2C, &local.unk30);
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct SE5F8_local { PAD(0, 0x28); void *unk28; void *unk2C; };
void func_0000E5F8(void *self) {
    SE5F8_local local;
    func_003EB70C(&local, D_006EA3E4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C188C;
    func_003F96C8(&local);
    func_003F90E8(&local.unk2C);
    func_0000C620(self, local.unk2C);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5BB08C { PAD(0, 0x28); void *unk28; };
void func_005BB08C(S5BB08C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C17BC;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB0E8 { PAD(0, 0x28); void *unk28; };
void func_005BB0E8(S5BB0E8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB144 { PAD(0, 0x28); void *unk28; };
void func_005BB144(S5BB144 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB1A0 { PAD(0, 0x28); void *unk28; };
void func_005BB1A0(S5BB1A0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C17E4;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB1FC { PAD(0, 8); void *unk8; };
void func_005BB1FC(S5BB1FC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00673830;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB258 { PAD(0, 0x28); void *unk28; };
void func_005BB258(S5BB258 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C1844;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5BB2B4 { PAD(0, 0xC); void *unkC; };
void func_005BB2B4(S5BB2B4 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005ED570(s32 arg0) {
    return D_005ED53C;
}

char *func_005ED57C(s32 arg0) {
    return D_005ED554;
}

}
