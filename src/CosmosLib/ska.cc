/* CosmosLib/ska.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00638F54[];
extern char D_00638F74[];
extern char D_00638F84[];
extern char D_00638F9C[];
extern char D_00638FB4[];
extern char D_00638FB8[];
extern char D_00638FD0[];
extern char D_00638FFC[];
extern s32 D_00672DEC;
extern s32 D_00678680;
extern char D_006A7AB0[];
extern char D_006A7AD8[];
extern char D_006A7B10[];
extern char D_006A7B38[];
extern char D_006A7BB8[];
extern char D_006A7C38[];
extern char D_006A7C78[];
extern char D_006A7D10[];
extern char D_006A7E50[];
extern char D_006A7EA0[];
extern char D_006A7F90[];
extern char D_006A7FB0[];
extern char D_006A823C[];
extern char D_006A8254[];
extern char D_006A826C[];
extern char D_006CB0E4[];
extern char D_006CB114[];
extern char D_006CB184[];
extern char D_006CB1CC[];
extern char D_006CB224[];
extern char D_006CB2B4[];
extern char D_006CB2DC[];
extern char D_006CB30C[];
extern char D_006CB3BC[];
extern char D_006CB404[];
extern char D_006CB45C[];
extern char D_006CB46C[];
extern char D_006CB4AC[];
extern char D_006CB4DC[];
extern s32 D_006EF09C;
extern char D_00724C60[];
s32 func_0032E9F8(void *);
s32 func_0032EA54(void *);
void func_0032EAA8(void *);
s32 func_0032ED04(void *);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
s32 func_003EAED4(s32, s32, void *, s32);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
void func_003EB314(void *, void *, s32);
void func_003EB36C(void *, void *);
void func_003EB3C0(void *);
f32 func_003EB3F4(void *);
s32 func_003EB414(void *);
void func_003EB58C(void *, void *, s32);
void *func_003EB5E4(void *);
void func_003EB77C(void *, s32);
void func_0042CB2C(void *, s32);
void func_0042CC50(void *, s32, s32, s32, s32, void *);
void func_0042CDD4(void *, s32);
void *func_0042ECF4(void *, void *);
struct S42ED28;
void func_0042ED28(S42ED28 *self, void *arg1);
void func_0042ED6C(void *, void *, void *);
void func_0042EDE8(void *);
struct S42EEC8;
S42EEC8 *func_0042EEC8(S42EEC8 *self, u8 arg1);
void func_0042F6E0(void *, void *);
struct S42FDF4;
void func_0042FDF4(S42FDF4 *self, s32 arg1);
void func_0042FEC4(void *, s32);
void func_004322BC(void *, s32);
struct S432AFC;
void func_00432AFC(S432AFC *self, void *arg1);
struct S432D48;
void func_00432D48(S432D48 *self, void *arg1, void *arg2);
void func_004332CC(void *, void *, void *);
void func_00433534(s32 arg0, s32 arg1, u8 arg2);
void func_00433A90(void *, void *);
void func_00433B5C(void *, void *);
void func_004342CC(void *self, void *arg1);
s32 func_00434C84(s32 arg0);
s32 func_00434CE8(void *);
struct S435C28;
void func_00435C28(S435C28 *self);
struct S435C3C;
void func_00435C3C(S435C3C *self);
void func_004360D4(void *, void *);
void *func_00438850(void *, void *);
f32 func_00438A54(void *);
void func_00438CCC(void *, f32, f32);
void func_004395B4(void *, void *);
void func_0043A8D0(void *);
void func_0043ABE4(void *);
void func_0043AC9C(void *, void *);
s32 func_0043B014(void *);
struct S43B084;
void func_0043B084(S43B084 *self);
void func_0043B0F4(void *, void *);
void func_0043C18C(void *);
void func_0043C28C(void *self, s32 arg1, u8 arg2);
void func_0043C9A0(void *, void *, void *, s32);
void func_0043DC00(void *, f32, f32);
void func_0043DF10(void *);
void func_0043E1DC(void *);
s32 func_0043E410(void *);
struct S43E528;
S43E528 *func_0043E528(S43E528 *self);
void func_0043E53C(void *, void *);
struct S43E588;
void func_0043E588(S43E588 *self, void *arg1);
void func_0043E5F4(s32 self, void *arg1);
struct S43E630;
void func_0043E630(S43E630 *self, void *arg1, void *arg2);
void func_0043EE64(void *, void *);
struct S43EEEC;
void func_0043EEEC(S43EEEC *self, void *arg1, s32 arg2);
void func_0043F234(s32 self, void *arg1);
void func_0043F270(void *self, void *arg1, void *arg2);
void func_00440D90(void *);
void func_0044196C(void *);
void func_004437E4(void *);
s32 func_0044388C(void *);
void func_00444270(void *, s32);
s32 func_004447D4(void *, void *);
void func_00444840(void *, void *, f32);
void func_00444BF0(void *, void *, f32);
void func_00444C4C(void *self, void *arg1, void *arg2, f32 f0);
void func_00444DC8(void *, void *, f32);
struct S446E88;
void func_00446E88(S446E88 *self, s32 arg1, u8 arg2);
void func_00447388(s32, s32);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
void func_0046A100(void *, s32);
void *func_005C0818(void *, s32);
void func_005E20B4(void *, void *, void *, s32);
void func_005E276C(void *self, void *arg1);
struct S5E2788_arg1;
void func_005E2788(void *self, S5E2788_arg1 *arg1);
void func_005E3894(void *self, void *arg1);
void func_005E38B0(void *, void *, void *, s32);
void func_005E3B34(void *, void *, void *, s32);
void func_005E3F40(void *, void *, void *, s32);
struct S5E417C_arg1;
void func_005E417C(void *self, S5E417C_arg1 *arg1);
void func_005E41B0(void *self, void *arg1);
void func_005E4658(void *, s32, void *, s32);
struct S5E4934_arg1;
void func_005E4934(void *self, S5E4934_arg1 *arg1);
void func_005E59E8(void *, void *);
void func_005E5AA4(void *, void *, s32, s32);
void func_005E6124(void *, void *);
void func_005E61D8(void *, void *, void *, s32);
void func_005E6A84(void *, void *);
s32 func_005E7BF0(void *, void *, void *);
struct S5E7C6C;
struct S5E7C6C_arg1;
void func_005E7C6C(S5E7C6C *self, S5E7C6C_arg1 *arg1);
s32 func_005E7D20(void *, void *, void *);
s32 func_005E7E5C(void *, void *, void *);
struct S5E7ED8;
struct S5E7ED8_arg1;
void func_005E7ED8(S5E7ED8 *self, S5E7ED8_arg1 *arg1);
s32 func_005E8074(void *, void *, void *);
struct S5E80F0;
struct S5E80F0_arg1;
void func_005E80F0(S5E80F0 *self, S5E80F0_arg1 *arg1);

char *func_0042BEE4(void) {
    return D_00638F54;
}

f32 func_0042C204(void) {
    return 0.0f;
}

f32 func_0042C20C(void) {
    return 0.0f;
}

struct S42C214_arg1 { f32 unk0; };
bool func_0042C214(s32 arg0, S42C214_arg1 *arg1) {
    return arg1->unk0 == 0.0f;
}

struct S42C7F8_arg1 { f32 unk0; };
void func_0042C7F8(s32 arg0, S42C7F8_arg1 *arg1, f32 f0) {
    if (arg1->unk0 < -f0) {
        arg1->unk0 = -f0;
    } else {
        if (!(arg1->unk0 <= f0)) {
            arg1->unk0 = f0;
        }
    }
}

void func_0042C978(s32 arg0, void *arg1, void *arg2) {
    func_003EB314(arg2, arg1, 4);
}

void func_0042C998(s32 arg0, void *arg1, void *arg2) {
    func_003EB58C(arg2, arg1, 4);
}

void func_0042C9B8(void) {}

struct S42C9C0 { f32 unk0; s8 unk4; PAD(5, 8); s32 unk8; };
S42C9C0 *func_0042C9C0(S42C9C0 *self, s32 arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, f32 f0) {
    self->unk0 = f0;
    self->unk4 = arg4;
    self->unk8 = arg1 + arg2 * arg3;
    return self;
}

struct S42CAA8 { PAD(0, 4); s32 unk4; };
s32 func_0042CAA8(S42CAA8 *self) {
    return self->unk4;
}

void func_0042CC00(void *self, s32 arg1) {
    if (self) {
        func_0042CB2C(self, 1);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0042CE48(void *self, s32 arg1, s32 arg2, void *arg3) {
    func_0042CB2C(self, 1);
    func_0042CC50(self, 1, arg1, arg2, 0, arg3);
    func_0042CDD4(self, 1);
}

void func_0042CEBC(void) {}

struct S42CEEC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
S42CEEC *func_0042CEEC(S42CEEC *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = D_006EF09C;
    return self;
}

struct S42CF0C { s32 unk0; s32 unk4; };
S42CF0C *func_0042CF0C(S42CF0C *self, s32 arg1) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S42D298 { void *unk0; };
void func_0042D298(S42D298 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB0E4;
        D_00672DEC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0042D708(s32 arg0, s32 arg1) {}

struct S42E248 { s8 unk0; PAD(1, 4); s32 unk4; s32 unk8; f32 unkC; f32 unk10; };
S42E248 *func_0042E248(S42E248 *self) {
    self->unk0 = self->unk0 & -2;
    self->unk0 = self->unk0 & -3;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0.0f;
    self->unk10 = 1.0f;
    return self;
}

struct S42E400_arg0_4 { s32 unk0; };
struct S42E400_arg0 { PAD(0, 4); S42E400_arg0_4 unk4; };
struct S42E400_arg1 { s32 unk0; };
void func_0042E400(S42E400_arg0 *arg0, S42E400_arg1 *arg1) {
    S42E400_arg0_4 *value = &arg0->unk4;
    value->unk0 = arg1->unk0;
}

struct S42ED28 { s32 unk0; };
void func_0042ED28(S42ED28 *self, void *arg1) {
    void *value;
    if (equal(self->unk0, 0)) {
        value = (void *)&D_006EF09C;
    } else {
        value = (void *)(self->unk0 + 4);
    }
    func_005E276C(arg1, value);
}

struct S42EEC8_local { s8 unk0; PAD(1, 3); s8 unk3; PAD(4, 8); };
struct S42EEC8_10_4 { s32 unk0; };
struct S42EEC8_10_8 { void *unk0; };
struct S42EEC8_10_C { void *unk0; };
struct S42EEC8_10 { s8 unk0; PAD(1, 4); S42EEC8_10_4 unk4; S42EEC8_10_8 unk8; S42EEC8_10_C unkC; };
struct S42EEC8_18 { s8 unk0; };
struct S42EEC8_2C_4 { s32 unk0; };
struct S42EEC8_2C_8 { void *unk0; };
struct S42EEC8_2C_C { void *unk0; };
struct S42EEC8_2C { s8 unk0; PAD(1, 4); S42EEC8_2C_4 unk4; S42EEC8_2C_8 unk8; S42EEC8_2C_C unkC; };
struct S42EEC8_34 { s8 unk0; };
struct S42EEC8 {
    f32 unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    void *unkC;
    S42EEC8_10 *unk10;
    s32 unk14;
    S42EEC8_18 unk18;
    PAD(0x19, 0x1C);
    void *unk1C;
    s32 unk20;
    s16 unk24;
    s16 unk26;
    void *unk28;
    S42EEC8_2C *unk2C;
    s32 unk30;
    S42EEC8_34 unk34;
    PAD(0x35, 0x38);
    void *unk38;
    s32 unk3C;
    s32 unk40;
};
S42EEC8 *func_0042EEC8(S42EEC8 *self, u8 arg1) {
    S42EEC8_local local;
    self->unk0 = 0.0f;
    self->unk8 = 0;
    self->unkA = 0;
    self->unk4 = 0;
    self->unkC = D_006A7AB0;
    self->unk1C = D_006CB184;
    local.unk0 = 0;
    self->unk10 = 0;
    self->unk10 = (S42EEC8_10 *)func_003EAED4(0x18, 0, D_00638F84, 0x74);
    self->unk14 = 0;
    S42EEC8_18 *value = &self->unk18;
    value->unk0 = local.unk0;
    self->unk10->unk0 = 0;
    S42EEC8_10_4 *value2 = &self->unk10->unk4;
    value2->unk0 = 0;
    S42EEC8_10 *value4 = self->unk10;
    S42EEC8_10_8 *value3 = &value4->unk8;
    value3->unk0 = value4;
    S42EEC8_10_C *value5 = &value4->unkC;
    value5->unk0 = value4;
    self->unk1C = D_006A7B38;
    self->unk24 = 0;
    self->unk26 = 0;
    self->unk20 = 0;
    self->unk28 = D_006A7B10;
    self->unk38 = D_006CB114;
    local.unk3 = 0;
    self->unk2C = 0;
    self->unk2C = (S42EEC8_2C *)func_003EAED4(0x40, 0, D_00638F84, 0x74);
    self->unk30 = 0;
    S42EEC8_34 *value6 = &self->unk34;
    value6->unk0 = local.unk3;
    self->unk2C->unk0 = 0;
    S42EEC8_2C_4 *value7 = &self->unk2C->unk4;
    value7->unk0 = 0;
    S42EEC8_2C *value9 = self->unk2C;
    S42EEC8_2C_8 *value8 = &value9->unk8;
    value8->unk0 = value9;
    S42EEC8_2C_C *value10 = &value9->unkC;
    value10->unk0 = value9;
    self->unk38 = D_006A7AD8;
    self->unk3C = 0;
    self->unk40 = 0;
    if (arg1) {
        func_0042EDE8(self);
    }
    return self;
}

struct S42F8A8 { s8 unk0; PAD(1, 4); s32 unk4; s32 unk8; f32 unkC; f32 unk10; };
S42F8A8 *func_0042F8A8(S42F8A8 *self, void *arg1) {
    self->unk0 = self->unk0 & -2;
    self->unk0 = self->unk0 & -3;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0.0f;
    self->unk10 = 1.0f;
    func_0042F6E0(self, arg1);
    return self;
}

struct S42FD6C { PAD(0, 4); void *unk4; void *unk8; };
void func_0042FD6C(S42FD6C *self, s32 arg1) {
    if (self) {
        if (self->unk4) {
            func_003EAB58(D_00638F74, 0xD4B);
            func_003EAF08(self->unk4);
        }
        if (self->unk8) {
            func_003EAB58(D_00638F74, 0xD4E);
            func_003EAF08(self->unk8);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S42FDF4 { PAD(0, 0x14); void *unk14; void *unk18; void *unk1C; };
void func_0042FDF4(S42FDF4 *self, s32 arg1) {
    if (self) {
        self->unk1C = D_006A7BB8;
        if ((char *)self + 8) {
            if (((char *)self + 0x18) && self->unk18) {
                func_003EAB58(D_00638FD0, 0x59B);
                func_003EAF08(self->unk18);
                self->unk18 = 0;
            }
            if (((char *)self + 0xC) && ((char *)self + 20) && self->unk14) {
                func_003EAB58(D_00638FD0, 0x59B);
                func_003EAF08(self->unk14);
                self->unk14 = 0;
            }
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S430250 { f32 unk0; f32 unk4; };
struct S430250_arg1 { f32 unk0; f32 unk4; };
S430250 *func_00430250(S430250 *self, S430250_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    return self;
}

struct S4328DC_3C { char unk0[1]; };
struct S4328DC_40 { char unk0[1]; };
struct S4328DC { f32 unk0; PAD(4, 0x3C); S4328DC_3C unk3C; PAD(0x3D, 0x40); S4328DC_40 unk40; };
void func_004328DC(S4328DC *self, void *arg1) {
    self->unk0 = func_003EB3F4(arg1);
    func_005E20B4((char *)self + 4, arg1, self, 0);
    func_005E38B0((char *)self + 0x10, arg1, self, 0);
    func_005E3B34((char *)self + 0x20, arg1, self, 0);
    func_005E3F40((char *)self + 0x2C, arg1, self, 0);
    func_005E417C(arg1, (S5E417C_arg1 *)((char *)self + 60));
    func_005E417C(arg1, (S5E417C_arg1 *)((char *)self + 0x40));
}

void func_0043297C(s32 arg0, void *arg1, void *arg2) {
    func_005E276C(arg2, arg1);
}

void func_00432998(s32 arg0, void *arg1, void *arg2) {
    func_005E3894(arg2, arg1);
}

void func_004329B4(void) {}

void func_004329BC(s32 arg0, s32 arg1, void *arg2) {
    func_005E2788(arg2, (S5E2788_arg1 *)arg1);
}

void func_004329D8(s32 arg0, s32 arg1, void *arg2) {
    func_005E417C(arg2, (S5E417C_arg1 *)arg1);
}

struct S432A7C_arg1_0_data { PAD(0, 0x1C); };
struct S432A7C_arg1_0 : Virtuals<S432A7C_arg1_0_data, 0> { virtual void v1(s32); };
struct S432A7C_arg1 { S432A7C_arg1_0 *unk0; };
void func_00432A7C(s32 arg0, S432A7C_arg1 *arg1) {
    if (arg1->unk0) {
        func_003EAB58(D_00638F9C, 0x34);
        S432A7C_arg1_0 *value = arg1->unk0;
        if (value) {
            value->v1(3);
        }
        arg1->unk0 = 0;
    }
}

void func_00432AE0(s32 arg0, void *arg1, void *arg2) {
    func_003EB36C(arg2, arg1);
}

struct S432AFC_local { s32 unk0; };
struct S432AFC { s32 unk0; };
void func_00432AFC(S432AFC *self, void *arg1) {
    S432AFC_local local;
    local.unk0 = self->unk0;
    func_0042ED28((S42ED28 *)&local, arg1);
    func_005E3894(arg1, (char *)self + 4);
}

void func_00432B48(s32 self, void *arg1) {
    func_0042ED28((S42ED28 *)self, arg1);
    func_00432AFC((S432AFC *)(self + 4), arg1);
}

struct S432D30 { s32 unk0; s32 unk4; s32 unk8; };
S432D30 *func_00432D30(S432D30 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = -1;
    return self;
}

struct S432D48_local { s32 unk0; };
struct S432D48_4 { char unk0[1]; };
struct S432D48 { s32 unk0; S432D48_4 unk4; };
void func_00432D48(S432D48 *self, void *arg1, void *arg2) {
    S432D48_local local;
    local.unk0 = 0;
    func_0042ED6C(&local, arg1, arg2);
    self->unk0 = local.unk0;
    func_005E417C(arg1, (S5E417C_arg1 *)((char *)self + 4));
}

struct S432D94_4 { char unk0[1]; };
struct S432D94 { PAD(0, 4); S432D94_4 unk4; };
void func_00432D94(S432D94 *self, void *arg1, void *arg2) {
    func_0042ED6C(self, arg1, arg2);
    func_00432D48((S432D48 *)((char *)self + 4), arg1, arg2);
}

struct S432EA8_arg1 { void *unk0; };
void func_00432EA8(s32 arg0, S432EA8_arg1 *arg1) {
    if (arg1->unk0) {
        func_003EAB58(D_00638F74, 0xAC3);
        void *value = arg1->unk0;
        if (value) {
            func_003EAF08(value);
        }
        arg1->unk0 = 0;
    }
}

struct S432EF8 { void *unk0; };
void func_00432EF8(S432EF8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB1CC;
        D_00678680 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4334C4_arg1_19C { PAD(0, 4); s32 unk4; };
struct S4334C4_arg1 { PAD(0, 0x19C); S4334C4_arg1_19C *unk19C; };
void func_004334C4(void *self, S4334C4_arg1 *arg1) {
    s32 value = arg1->unk19C->unk4;
    for (s32 i = 0; i < value; i++) {
        func_004332CC(self, arg1, (void *)i);
    }
}

struct S433534_local { char unk0[68]; };
void func_00433534(s32 arg0, s32 arg1, u8 arg2) {
    S433534_local local;
    (void)func_0042EEC8((S42EEC8 *)&local, 1);
    func_005E4658((void *)(arg0 + 4), arg1, &local, arg2);
    func_004322BC(&local, 2);
}

struct S433598_local { s32 unk0; s32 unk4; s32 unk8; u8 unkC; PAD(0xD, 0x10); };
void func_00433598(s32 arg0, void *arg1, u8 arg2) {
    S433598_local local;
    if (!func_0032E9F8(arg1)) {
        s32 value = func_0032ED04(arg1);
        s32 value2 = func_0032EA54(arg1);
        if (value) {
            local.unk0 = value;
            local.unk4 = value;
            local.unkC = 0;
            local.unk8 = value2;
            func_003EB3C0(&local);
            func_00433534(arg0, (s32)&local, arg2);
            if (local.unkC) {
                func_003EAB58(D_00638FB8, 0x15);
                func_003EABB4(local.unk0);
            }
        }
    }
    func_0032EAA8(arg1);
}

void func_00433654(s32 arg0, void *arg1, void *arg2) {
    func_003EB36C(arg2, func_0045DA64(arg1));
}

void func_004336E0(s32 arg0, void *arg1, void *arg2) {
    func_0045D654(arg1, func_003EB5E4(arg2));
}

struct S4337DC_arg1 { void *unk0; };
void func_004337DC(s32 arg0, S4337DC_arg1 *arg1) {
    if (arg1->unk0) {
        func_003EAB58(D_00638F74, 0xC51);
        func_004322BC(arg1->unk0, 3);
        arg1->unk0 = 0;
    }
}

struct S4342AC_arg1 { s32 unk0; s32 unk4; };
void func_004342AC(s32 arg0, S4342AC_arg1 *arg1) {
    arg1->unk0 = 0;
    arg1->unk4 = -1;
}

void func_004342BC(void) {}

void func_004342C4(void) {}

void func_004342CC(void *self, void *arg1) {
    func_005E41B0(arg1, self);
    func_005E276C(arg1, (char *)self + 4);
    func_003EB36C(arg1, D_00638FB4);
    func_00433A90((char *)self + 8, arg1);
}

void func_0043432C(s32 self, void *arg1) {
    func_005E4934(arg1, (S5E4934_arg1 *)self);
    func_005E2788(arg1, (S5E2788_arg1 *)(self + 4));
    func_003EB5E4(arg1);
    func_00433B5C((void *)(self + 8), arg1);
}

struct S434704 { f32 unk0; f32 unk4; };
void func_00434704(S434704 *self, void *arg1) {
    self->unk0 = func_003EB3F4(arg1);
    self->unk4 = func_003EB3F4(arg1);
}

struct S434944 { f32 unk0; f32 unk4; };
void func_00434944(S434944 *self, void *arg1) {
    self->unk0 = func_003EB3F4(arg1);
    self->unk4 = func_003EB3F4(arg1);
}

s32 func_00434C84(s32 arg0) {
    return arg0 + 0xC;
}

struct S435C04 { PAD(0, 0x44); s32 unk44; };
struct S435C04_arg1 { void *unk0; s32 unk4; };
void func_00435C04(S435C04 *self, S435C04_arg1 *arg1) {
    S435C04 *value = 0;
    if (self->unk44 == -1) {
        value = self;
    }
    arg1->unk0 = value;
    arg1->unk4 = self->unk44;
}

struct S435C28 { s8 unk0; };
void func_00435C28(S435C28 *self) {
    self->unk0 = self->unk0 & -2;
}

struct S435C3C_28 { char unk0[1]; };
struct S435C3C { PAD(0, 0x28); S435C3C_28 unk28; PAD(0x29, 0x48); s8 unk48; };
void func_00435C3C(S435C3C *self) {
    self->unk48 = self->unk48 & -0x81;
    func_00435C28((S435C28 *)((char *)self + 40));
}

struct S435D00_20_data { s32 unk0; };
struct S435D00_20 : Virtuals<S435D00_20_data, 1> { virtual void v2(); };
struct S435D00 { PAD(0, 0x20); S435D00_20 *unk20; s32 unk24; };
void func_00435D00(S435D00 *self) {
    S435D00_20 *value = self->unk20;
    if (value) {
        s32 value2 = value->unk0 - 1;
        value->unk0 = value2;
        if (value2 <= 0) {
            value->v2();
        }
    }
    self->unk20 = 0;
    self->unk24 = 0;
    func_00435C3C((S435C3C *)self);
}

struct S436210 { PAD(0, 0x48); s8 unk48; };
void *func_00436210(S436210 *self) {
    s32 value = 1;
    if (!(self->unk48 & 0x80)) {
        value = func_00434CE8(self) != 0;
    }
    void *result;
    if (value) {
        result = (void *)func_00434C84((s32)((char *)self + 40));
    } else {
        result = (void *)D_00724C60;
    }
    return result;
}

struct S4374C4_24_data { PAD(0, 0x1C); };
struct S4374C4_24 : Virtuals<S4374C4_24_data, 2> { virtual void v3(s32); };
struct S4374C4 { PAD(0, 0x24); S4374C4_24 *unk24; };
void func_004374C4(S4374C4 *self, s32 arg1) {
    self->unk24->v3(arg1);
}

struct S4375B4 { PAD(0, 0x1C); void *unk1C; };
void func_004375B4(S4375B4 *self, s32 arg1) {
    if (self) {
        self->unk1C = D_006A7C38;
        func_0042FEC4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S437A2C_4C { char unk0[1]; };
struct S437A2C {
    PAD(0, 0x4C);
    S437A2C_4C unk4C;
    PAD(0x4D, 0x50);
    f32 unk50;
    f32 unk54;
    PAD(0x58, 0x60);
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
};
void func_00437A2C(S437A2C *self, void *arg1) {
    func_004360D4(self, arg1);
    func_005E417C(arg1, (S5E417C_arg1 *)((char *)self + 0x4C));
    self->unk50 = func_003EB3F4(arg1);
    self->unk54 = func_003EB3F4(arg1);
    self->unk60 = func_003EB3F4(arg1);
    self->unk64 = func_003EB3F4(arg1);
    self->unk68 = func_003EB3F4(arg1);
    self->unk6C = 0.0f;
}

struct S437BD8 { PAD(0, 0x28); void *unk28; };
void func_00437BD8(S437BD8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006CB4AC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S437FDC { PAD(0, 0x10); f32 unk10; f32 unk14; };
f32 func_00437FDC(S437FDC *self) {
    if (self->unk10 != 0.0f) {
        return self->unk14 / self->unk10;
    }
    return 0.0f;
}

struct S438920_0r { PAD(0, 0xC); u8 unkC; };
bool func_00438920(void *self, void *arg1) {
    S438920_0r *value2 = (S438920_0r *)func_00438850(self, arg1);
    return value2 && value2->unkC;
}

struct S438A28_0 { s32 unk0; };
struct S438A28 { S438A28_0 *unk0; PAD(4, 8); s32 unk8; };
s32 func_00438A28(S438A28 *self) {
    if (self->unk8 == 1) {
        return self->unk0->unk0 + 0x18;
    }
    return 0;
}

struct S43ABB8_arg1 { PAD(0, 0x60); s32 unk60; };
void func_0043ABB8(s32 arg0, S43ABB8_arg1 *arg1) {
    if (arg1->unk60 == arg0) {
        func_0043A8D0(arg1);
    }
}

struct S43B084_74_data { PAD(0, 0x50); };
struct S43B084_74 : Virtuals<S43B084_74_data, 1> { virtual void v2(s32); };
struct S43B084 { PAD(0, 0x74); S43B084_74 *unk74; };
void func_0043B084(S43B084 *self) {
    if (!func_0043B014(self) && self->unk74) {
        func_003EAB58(D_00638F74, 0x1897);
        S43B084_74 *value = self->unk74;
        if (value) {
            value->v2(3);
        }
        self->unk74 = 0;
    }
}

struct S43B8E8 { void *unk0; };
void func_0043B8E8(S43B8E8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB224;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S43B91C { PAD(0, 0xB0); s8 unkB0; };
void func_0043B91C(S43B91C *self) {
    self->unkB0 = 1;
}

struct S43B928_0_data { s32 unk0; };
struct S43B928_0 : Virtuals<S43B928_0_data, 1> { virtual void v2(); };
struct S43B928 { S43B928_0 *unk0; };
void func_0043B928(S43B928 *self, s32 arg1) {
    if (self) {
        S43B928_0 *value = self->unk0;
        if (value) {
            s32 value2 = value->unk0 - 1;
            value->unk0 = value2;
            if (value2 <= 0) {
                value->v2();
            }
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0043C28C(void *self, s32 arg1, u8 arg2) {
    func_0043AC9C((char *)self + 0x10, (void *)(arg1 + 0x10));
    if (arg2) {
        func_0043C18C(self);
    }
}

void func_0043C2D4(s32 arg0, void *arg1, u8 arg2) {
    func_0043C28C(arg1, arg0, arg2);
}

void func_0043C2FC(s32 arg0) {
    func_0043A8D0((void *)(arg0 + 0x10));
}

void func_0043C318(s32 arg0) {
    func_0043ABE4((void *)(arg0 + 0x10));
}

void func_0043C350(s32 arg0) {
    func_0043B084((S43B084 *)(arg0 + 0x10));
}

void func_0043C36C(s32 arg0, void *arg1) {
    func_0043B0F4((void *)(arg0 + 0x10), arg1);
}

struct S43C87C { PAD(0, 0x94); s32 unk94; };
void func_0043C87C(S43C87C *self, s32 arg1) {
    self->unk94 = arg1;
}

struct S43C8B4 { PAD(0, 0xA0); f32 unkA0; };
void func_0043C8B4(S43C8B4 *self) {
    self->unkA0 = 1.0f;
}

struct S43C8C4 { PAD(0, 0x40); void *unk40; };
void func_0043C8C4(S43C8C4 *self, s32 arg1) {
    if (self) {
        self->unk40 = D_006CB4DC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0043D054(void *self, void *arg1, void *arg2) {
    func_0043C9A0(self, arg1, arg2, 0);
}

void func_0043E3DC(void *self, f32 f0, f32 f1) {
    func_0043DC00(self, f0, f1);
    func_0043DF10(self);
    func_0043E1DC(self);
}

struct S43E528 { f32 unk0; f32 unk4; };
S43E528 *func_0043E528(S43E528 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 0.0f;
    return self;
}

struct S43E588 { f32 unk0; f32 unk4; };
void func_0043E588(S43E588 *self, void *arg1) {
    self->unk0 = func_003EB3F4(arg1);
    self->unk4 = func_003EB3F4(arg1);
}

struct S43E5CC_4 { char unk0[1]; };
struct S43E5CC { s32 unk0; S43E5CC_4 unk4; };
S43E5CC *func_0043E5CC(S43E5CC *self) {
    self->unk0 = 0;
    (void)func_0043E528((S43E528 *)((char *)self + 4));
    return self;
}

void func_0043E5F4(s32 self, void *arg1) {
    func_0042ED28((S42ED28 *)self, arg1);
    func_0043E53C((void *)(self + 4), arg1);
}

struct S43E630_4 { char unk0[1]; };
struct S43E630 { PAD(0, 4); S43E630_4 unk4; };
void func_0043E630(S43E630 *self, void *arg1, void *arg2) {
    func_0042ED6C(self, arg1, arg2);
    func_0043E588((S43E588 *)((char *)self + 4), arg1);
}

void func_0043E7B0(s32 arg0, s32 arg1, void *arg2) {
    func_0043E5F4(arg1, arg2);
}

void func_0043E7D0(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_0043E630((S43E630 *)arg1, arg2, arg3);
}

void func_0043E7F4(void) {}

struct S43EC6C { PAD(0, 0x30); u8 unk30; };
void func_0043EC6C(S43EC6C *self, void *arg1) {
    func_004342CC(self, arg1);
    func_005E3894(arg1, (char *)self + 0x20);
    func_005E59E8((char *)self + 0x24, arg1);
    func_003EB180(arg1, self->unk30 & 0xFF);
}

struct S43EEEC_14 { char unk0[1]; };
struct S43EEEC_1C { char unk0[1]; };
struct S43EEEC {
    PAD(0, 0xC);
    f32 unkC;
    f32 unk10;
    S43EEEC_14 unk14;
    PAD(0x15, 0x18);
    s8 unk18;
    s8 unk19;
    PAD(0x1A, 0x1C);
    S43EEEC_1C unk1C;
};
void func_0043EEEC(S43EEEC *self, void *arg1, s32 arg2) {
    func_005E5AA4(self, arg1, arg2, 1);
    self->unkC = func_003EB3F4(arg1);
    self->unk10 = func_003EB3F4(arg1);
    func_005E417C(arg1, (S5E417C_arg1 *)((char *)self + 20));
    self->unk18 = func_003EB414(arg1);
    self->unk19 = func_003EB414(arg1);
    func_005E417C(arg1, (S5E417C_arg1 *)((char *)self + 0x1C));
}

void func_0043F1C4(s32 arg0, void *arg1, void *arg2) {
    func_0043EE64(arg1, arg2);
}

void func_0043F1E4(s32 arg0, s32 arg1, void *arg2, s32 arg3) {
    func_0043EEEC((S43EEEC *)arg1, arg2, arg3);
}

void func_0043F208(void) {}

struct S43F210 { s32 unk0; s32 unk4; s16 unk8; s16 unkA; void *unkC; };
S43F210 *func_0043F210(S43F210 *self) {
    self->unk0 = 0;
    self->unk8 = 0;
    self->unkA = 0;
    self->unk4 = 0;
    self->unkC = D_006A7D10;
    return self;
}

void func_0043F234(s32 self, void *arg1) {
    func_0042ED28((S42ED28 *)self, arg1);
    func_005E6124((void *)(self + 4), arg1);
}

void func_0043F270(void *self, void *arg1, void *arg2) {
    func_0042ED6C(self, arg1, arg2);
    func_005E61D8((char *)self + 4, arg1, arg2, 1);
}

void func_0043F434(s32 arg0, s32 arg1, void *arg2) {
    func_0043F234(arg1, arg2);
}

void func_0043F454(s32 arg0, void *arg1, void *arg2, void *arg3) {
    func_0043F270(arg1, arg2, arg3);
}

void func_0043F478(void) {}

struct S43F620_arg1 { PAD(0, 0x44); s32 unk44; };
struct S43F620 { PAD(0, 0x20); s32 unk20; };
s32 func_0043F620(S43F620 *self, S43F620_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    return arg1->unk44 + (self->unk20 << 3);
}

void func_0043F9D8(void *self, void *arg1) {
    func_004342CC(self, arg1);
    func_005E3894(arg1, (char *)self + 0x20);
    func_005E6A84((char *)self + 0x24, arg1);
}

struct S43FA7C_arg1_44_4 { s32 unk0; PAD(4, 8); };
struct S43FA7C_arg1_44 { PAD(0, 4); S43FA7C_arg1_44_4 unk4[1]; };
struct S43FA7C_arg1 { PAD(0, 0x44); S43FA7C_arg1_44 *unk44; };
struct S43FA7C { PAD(0, 0x20); s32 unk20; };
s32 func_0043FA7C(S43FA7C *self, S43FA7C_arg1 *arg1) {
    return arg1->unk44->unk4[self->unk20].unk0;
}

struct S43FA94_24_0 { s32 unk0; PAD(4, 0x10); };
struct S43FA94_24 { S43FA94_24_0 unk0[1]; };
struct S43FA94 { PAD(0, 0x24); S43FA94_24 *unk24; };
s32 func_0043FA94(S43FA94 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 f0, f32 f1, f32 f2) {
    return self->unk24->unk0[arg1].unk0;
}

struct S43FAA8_24_4 { s32 unk0; PAD(4, 0x10); };
struct S43FAA8_24 { PAD(0, 4); S43FAA8_24_4 unk4[1]; };
struct S43FAA8 { PAD(0, 0x24); S43FAA8_24 *unk24; };
s32 func_0043FAA8(S43FAA8 *self, s32 arg1, s32 arg2) {
    return self->unk24->unk4[arg1].unk0 + (arg2 << 5);
}

struct S43FEFC { PAD(0, 0x28); void *unk28; };
void func_0043FEFC(S43FEFC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006CB2B4;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S44058C { s8 unk0; PAD(1, 4); void *unk4; };
S44058C *func_0044058C(S44058C *self, u8 arg1, s32 arg2, s32 arg3) {
    self->unk4 = D_006A7F90;
    self->unk0 = arg1;
    return self;
}

struct S4405A8 { PAD(0, 4); void *unk4; };
void func_004405A8(S4405A8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A7F90;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_004405DC(void) {}

struct S440E84 { s8 unk0; PAD(1, 0x28); f32 unk28; };
void func_00440E84(S440E84 *self, void *arg1, f32 f0) {
    self->unk28 = f0;
    func_00440D90(self);
    self->unk0 = self->unk0 | 1;
    func_004395B4((char *)self + 0xC0, arg1);
}

struct S440F0C { PAD(0, 0x20); s32 unk20; };
void func_00440F0C(S440F0C *self) {
    if (self->unk20) {
        self->unk20 = self->unk20 - 1;
    }
}

struct S4412D0 { s8 unk0; };
void func_004412D0(S4412D0 *self) {
    self->unk0 = self->unk0 & -2;
    self->unk0 = self->unk0 & -3;
}

struct S44134C { PAD(0, 0xA8); f32 unkA8; f32 unkAC; };
f32 func_0044134C(S44134C *self) {
    f32 value = self->unkA8;
    f32 result;
    if (value != -1.0f) {
        result = value - self->unkAC;
    } else {
        result = func_00438A54((char *)self + 0xB0);
    }
    return result;
}

struct S441570 { s8 unk0; PAD(1, 0xA4); f32 unkA4; };
void func_00441570(S441570 *self, f32 f0) {
    s8 value = self->unk0;
    self->unkA4 = f0;
    self->unk0 = value | 8;
}

struct S441584 { s8 unk0; };
void func_00441584(S441584 *self) {
    self->unk0 = self->unk0 & -9;
}

struct S441598 { s8 unk0; };
bool func_00441598(S441598 *self) {
    return (self->unk0 & 8) != 0;
}

struct S4415A8 { PAD(0, 0xA4); f32 unkA4; };
f32 func_004415A8(S4415A8 *self, s32 arg1) {
    return self->unkA4;
}

struct S4415F4 { PAD(0, 0xCC); s32 unkCC; };
void func_004415F4(S4415F4 *self, s32 arg1) {
    self->unkCC = arg1;
}

struct S44371C { PAD(0, 8); s8 unk8; };
void func_0044371C(S44371C *self) {
    self->unk8 = self->unk8 | 2;
    func_0044196C(self);
}

struct S443864 { PAD(0, 8); s8 unk8; };
void func_00443864(S443864 *self) {
    self->unk8 = self->unk8 & -3;
    func_004437E4(self);
}

struct S443908 { void *unk0; };
void func_00443908(S443908 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB2DC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0044393C(void) {}

struct S443944 { void *unk0; };
void func_00443944(S443944 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB30C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00443978(void) {}

void func_00443980(void) {}

void func_00443988(void) {}

void func_00443990(void) {}

void func_00443998(void) {}

void func_004439A0(void) {}

void func_004439A8(void) {}

void func_004439B0(void) {}

void func_004439B8(void) {}

void func_004439C0(void) {}

void func_00444C4C(void *self, void *arg1, void *arg2, f32 f0) {
    func_00444840(self, arg2, f0);
    if (func_004447D4(self, arg2)) {
        func_00444BF0(self, arg1, f0);
    }
}

struct S445124_arg1_0 { PAD(0, 0xC); f32 unkC; };
struct S445124_arg1 { S445124_arg1_0 *unk0; };
void func_00445124(s32 arg0, S445124_arg1 *arg1, f32 f0) {
    if (arg1->unk0) {
        arg1->unk0->unkC = arg1->unk0->unkC + f0;
    }
}

struct S445220_18 : Virtuals<void, 3> { virtual void v4(s32); };
struct S445220 { PAD(0, 0x18); S445220_18 *unk18; };
struct S445220_arg1 { s32 unk0; };
void func_00445220(S445220 *self, S445220_arg1 *arg1) {
    self->unk18->v4(arg1->unk0 + 4);
}

struct S445364_18 : Virtuals<void, 6> { virtual void v7(s32); };
struct S445364 { PAD(0, 0x18); S445364_18 *unk18; };
void func_00445364(S445364 *self, s32 arg1) {
    self->unk18->v7(arg1);
}

struct S445394_18 : Virtuals<void, 8> { virtual void v9(); };
struct S445394 { PAD(0, 0x18); S445394_18 *unk18; };
void func_00445394(S445394 *self) {
    self->unk18->v9();
}

struct S4453C4_18 : Virtuals<void, 8> { virtual void v9(); };
struct S4453C4 { PAD(0, 0x18); S4453C4_18 *unk18; };
void func_004453C4(S4453C4 *self) {
    self->unk18->v9();
}

struct S4453F4 { void *unk0; };
void func_004453F4(S4453F4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB3BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0044612C(s32 arg0, void *arg1, void *arg2, f32 f0) {
    func_00444C4C((void *)(arg0 + 40), arg1, arg2, f0);
}

void func_00446164(s32 arg0, void *arg1, f32 f0) {
    func_00444DC8((void *)(arg0 + 40), arg1, f0);
}

struct S446490_4 : Virtuals<void, 2> { virtual void v3(s32); };
struct S446490 { PAD(0, 4); S446490_4 *unk4; };
void func_00446490(S446490 *self, s32 arg1) {
    self->unk4->v3(arg1);
}

struct S4464C0_4 : Virtuals<void, 3> { virtual void v4(s32); };
struct S4464C0 { PAD(0, 4); S4464C0_4 *unk4; };
void func_004464C0(S4464C0 *self, s32 arg1) {
    self->unk4->v4(arg1);
}

struct S4464F0_4 : Virtuals<void, 4> { virtual void v5(s32); };
struct S4464F0 { PAD(0, 4); S4464F0_4 *unk4; };
void func_004464F0(S4464F0 *self, s32 arg1) {
    self->unk4->v5(arg1);
}

struct S446520_4 : Virtuals<void, 5> { virtual void v6(s32, s32); };
struct S446520 { PAD(0, 4); S446520_4 *unk4; };
void func_00446520(S446520 *self, s32 arg1, u8 arg2) {
    self->unk4->v6(arg1, arg2);
}

struct S446554_4 : Virtuals<void, 6> { virtual void v7(s32); };
struct S446554 { PAD(0, 4); S446554_4 *unk4; };
void func_00446554(S446554 *self, s32 arg1) {
    self->unk4->v7(arg1);
}

struct S446584_4 : Virtuals<void, 7> { virtual void v8(s32); };
struct S446584 { PAD(0, 4); S446584_4 *unk4; };
void func_00446584(S446584 *self, s32 arg1) {
    self->unk4->v8(arg1);
}

struct S4465B4 { PAD(0, 0x10); s32 unk10; };
s32 func_004465B4(S4465B4 *self) {
    return self->unk10;
}

struct S4465BC { PAD(0, 0x10); s32 unk10; };
s32 func_004465BC(S4465BC *self) {
    return self->unk10;
}

struct S4465F8 { void *unk0; };
void func_004465F8(S4465F8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CB404;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S446850 { PAD(0, 0x14); void *unk14; };
void func_00446850(S446850 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006CB45C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S446884 { PAD(0, 8); void *unk8; };
void func_00446884(S446884 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006CB46C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S446E88_3C_0 { s8 unk0; PAD(1, 0x54); };
struct S446E88_3C { S446E88_3C_0 unk0[1]; };
struct S446E88 { PAD(0, 0x3C); S446E88_3C *unk3C; };
void func_00446E88(S446E88 *self, s32 arg1, u8 arg2) {
    self->unk3C->unk0[arg1].unk0 = (self->unk3C->unk0[arg1].unk0 & -3) | (arg2 & 0xFF & 1) << 1;
}

struct S447534_0r { void *unk0; };
void func_00447534(s32 arg0, f32 f0, f32 f1) {
    func_00438CCC((void *)(arg0 + 60), f0, f1);
    S447534_0r *value2 = (S447534_0r *)func_005C0818((void *)(arg0 + 200), 0);
    s32 value = 0;
    if (value2 && value2->unk0) {
        value = func_0044388C(value2->unk0);
    }
    if (value) {
        func_004395B4((void *)(value + 0xC0), (void *)(arg0 + 60));
    }
}

struct S4475A8 { PAD(0, 0x44); s32 unk44; PAD(0x48, 0x4A); u16 unk4A; };
struct S4475A8_0p { s32 unk0; s32 unk4; };
void func_004475A8(S4475A8 *self) {
    u16 value3 = self->unk4A;
    if (value3) {
        s32 value2 = self->unk44;
        if (value3) {
            S4475A8_0p *value = (S4475A8_0p *)value2;
            for (s32 i = 0; (u32)i < (u32)value3; i++) {
                value->unk4 = value->unk0;
                value++;
            }
        }
    }
}

struct S4475E8_4 : Virtuals<void, 3> { virtual void v4(); };
struct S4475E8 { PAD(0, 4); S4475E8_4 *unk4; };
void func_004475E8(S4475E8 *self) {
    self->unk4->v4();
}

struct S447618_4 : Virtuals<void, 4> { virtual void v5(s32); };
struct S447618 { PAD(0, 4); S447618_4 *unk4; };
void func_00447618(S447618 *self, s32 arg1) {
    self->unk4->v5(arg1);
}

struct S447648_4 : Virtuals<void, 5> { virtual void v6(s32); };
struct S447648 { PAD(0, 4); S447648_4 *unk4; };
void func_00447648(S447648 *self, s32 arg1) {
    self->unk4->v6(arg1);
}

struct S447678_4 : Virtuals<void, 6> { virtual void v7(s32); };
struct S447678 { PAD(0, 4); S447678_4 *unk4; };
void func_00447678(S447678 *self, s32 arg1) {
    self->unk4->v7(arg1);
}

struct S4476A8_4 : Virtuals<void, 7> { virtual void v8(s32, s32); };
struct S4476A8 { PAD(0, 4); S4476A8_4 *unk4; };
void func_004476A8(S4476A8 *self, s32 arg1, u8 arg2) {
    self->unk4->v8(arg1, arg2);
}

struct S4476DC_4 : Virtuals<void, 8> { virtual void v9(s32); };
struct S4476DC { PAD(0, 4); S4476DC_4 *unk4; };
void func_004476DC(S4476DC *self, s32 arg1) {
    self->unk4->v9(arg1);
}

struct S44770C_4 : Virtuals<void, 9> { virtual void v10(s32); };
struct S44770C { PAD(0, 4); S44770C_4 *unk4; };
void func_0044770C(S44770C *self, s32 arg1) {
    self->unk4->v10(arg1);
}

struct S4489A4 { PAD(0, 8); void *unk8; };
struct S4489A4_0r { s32 unk0; };
void *func_004489A4(S4489A4 *self, void *arg1) {
    S4489A4_0r *value = (S4489A4_0r *)func_0042ECF4(self->unk8, arg1);
    if (equal(value->unk0, 0)) {
        return value;
    }
    return 0;
}

void func_004489DC(s32 arg0, s32 arg1, u8 arg2) {
    func_00446E88((S446E88 *)(arg0 + 0x10), arg1, arg2);
}

struct S4489FC_0r { void *unk0; };
struct S4489FC_1p { PAD(0, 0x14); s32 unk14; };
s32 func_004489FC(s32 arg0) {
    S4489FC_0r *value2 = (S4489FC_0r *)func_005C0818((void *)(arg0 + 0xD8), 0);
    S4489FC_1p *value = 0;
    if (value2 && value2->unk0) {
        value = (S4489FC_1p *)func_0044388C(value2->unk0);
    }
    if (value) {
        return value->unk14;
    }
    return 0;
}

s32 func_00448A54(s32 arg0) {
    return func_0043E410((void *)(arg0 + 0x60));
}

void func_004496E4(s32 arg0, s32 arg1) {
    func_00447388(arg0 + 0x10, arg1);
}

struct S449700_4 : Virtuals<void, 1> { virtual void v2(); };
struct S449700 { PAD(0, 4); S449700_4 *unk4; };
void func_00449700(S449700 *self) {
    self->unk4->v2();
}

struct S449730_4 : Virtuals<void, 1> { virtual void v2(); };
struct S449730 { PAD(0, 4); S449730_4 *unk4; };
void func_00449730(S449730 *self) {
    self->unk4->v2();
}

struct S449760_4 : Virtuals<void, 5> { virtual void v6(); };
struct S449760 { PAD(0, 4); S449760_4 *unk4; };
void func_00449760(S449760 *self) {
    self->unk4->v6();
}

struct S449790_4 : Virtuals<void, 6> { virtual void v7(s32); };
struct S449790 { PAD(0, 4); S449790_4 *unk4; };
void func_00449790(S449790 *self, s32 arg1) {
    self->unk4->v7(arg1);
}

struct S4497C0_4 : Virtuals<void, 7> { virtual void v8(s32); };
struct S4497C0 { PAD(0, 4); S4497C0_4 *unk4; };
void func_004497C0(S4497C0 *self, s32 arg1) {
    self->unk4->v8(arg1);
}

struct S4497F0_4 : Virtuals<void, 8> { virtual void v9(s32); };
struct S4497F0 { PAD(0, 4); S4497F0_4 *unk4; };
void func_004497F0(S4497F0 *self, s32 arg1) {
    self->unk4->v9(arg1);
}

struct S449820_4 : Virtuals<void, 9> { virtual void v10(s32, s32); };
struct S449820 { PAD(0, 4); S449820_4 *unk4; };
void func_00449820(S449820 *self, s32 arg1, u8 arg2) {
    self->unk4->v10(arg1, arg2);
}

struct S449854_4 : Virtuals<void, 10> { virtual void v11(s32); };
struct S449854 { PAD(0, 4); S449854_4 *unk4; };
void func_00449854(S449854 *self, s32 arg1) {
    self->unk4->v11(arg1);
}

struct S449884_4 : Virtuals<void, 11> { virtual void v12(s32); };
struct S449884 { PAD(0, 4); S449884_4 *unk4; };
void func_00449884(S449884 *self, s32 arg1) {
    self->unk4->v12(arg1);
}

void func_0044996C(s32 self) {
    func_005E7C6C((S5E7C6C *)D_006A823C, (S5E7C6C_arg1 *)self);
}

void func_00449A48(s32 self) {
    func_005E7ED8((S5E7ED8 *)D_006A8254, (S5E7ED8_arg1 *)self);
}

void func_00449B20(s32 self) {
    func_005E80F0((S5E80F0 *)D_006A826C, (S5E80F0_arg1 *)self);
}

void func_005E276C(void *self, void *arg1) {
    func_003EB314(self, arg1, 4);
}

struct S5E2788_local { s32 unk0; };
struct S5E2788_arg1 { s32 unk0; };
void func_005E2788(void *self, S5E2788_arg1 *arg1) {
    S5E2788_local local;
    func_003EB58C(self, &local, 4);
    arg1->unk0 = local.unk0;
}

void func_005E3894(void *self, void *arg1) {
    func_003EB314(self, arg1, 4);
}

struct S5E417C_local { s32 unk0; };
struct S5E417C_arg1 { s32 unk0; };
void func_005E417C(void *self, S5E417C_arg1 *arg1) {
    S5E417C_local local;
    func_003EB58C(self, &local, 4);
    arg1->unk0 = local.unk0;
}

void func_005E41B0(void *self, void *arg1) {
    func_003EB314(self, arg1, 4);
}

struct S5E4934_local { s32 unk0; };
struct S5E4934_arg1 { s32 unk0; };
void func_005E4934(void *self, S5E4934_arg1 *arg1) {
    S5E4934_local local;
    func_003EB58C(self, &local, 4);
    arg1->unk0 = local.unk0;
}

struct S5E4968_local { s32 unk0; };
void func_005E4968(void *self, s32 arg1) {
    S5E4968_local local;
    local.unk0 = arg1;
    func_003EB314(self, &local, 4);
}

struct S5E498C_local { s32 unk0; };
void func_005E498C(void *self, s32 arg1) {
    S5E498C_local local;
    local.unk0 = arg1;
    func_003EB314(self, &local, 4);
}

struct S5E49B0_local { s32 unk0; };
s32 func_005E49B0(void *self) {
    S5E49B0_local local;
    func_003EB58C(self, &local, 4);
    return local.unk0;
}

struct S5E49D4_local { s32 unk0; };
s32 func_005E49D4(void *self) {
    S5E49D4_local local;
    func_003EB58C(self, &local, 4);
    return local.unk0;
}

struct S5E49F8 { PAD(0, 0x1C); void *unk1C; };
void func_005E49F8(S5E49F8 *self, s32 arg1) {
    if (self) {
        self->unk1C = D_006A7FB0;
        func_0042FDF4((S42FDF4 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E4A54 { PAD(0, 0x28); void *unk28; };
void func_005E4A54(S5E4A54 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006CB4AC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E5544 { PAD(0, 0x50); void *unk50; };
void func_005E5544(S5E5544 *self, s32 arg1) {
    if (self) {
        self->unk50 = D_006A7C78;
        func_0046A100(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E78D4 { void *unk0; PAD(4, 0x50); void *unk50; };
void func_005E78D4(S5E78D4 *self, s32 arg1) {
    if (self) {
        self->unk50 = D_006A7E50;
        self->unk0 = D_006A7EA0;
        func_00444270((char *)self + 40, 2);
        self->unk0 = D_006CB30C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E7C6C_local { s32 unk0; };
struct S5E7C6C { PAD(0, 4); s32 unk4; };
struct S5E7C6C_arg1_data { PAD(0, 4); };
struct S5E7C6C_arg1 : Virtuals<S5E7C6C_arg1_data, 0> { virtual void v1(s32); };
void func_005E7C6C(S5E7C6C *self, S5E7C6C_arg1 *arg1) {
    S5E7C6C_local local;
    s32 value2 = func_005E7BF0(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00638FFC, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5E7DA8_local { s32 unk0; };
struct S5E7DA8 { PAD(0, 4); s32 unk4; };
struct S5E7DA8_arg1 : Virtuals<void, 0> { virtual void v1(s32); };
void func_005E7DA8(S5E7DA8 *self, S5E7DA8_arg1 *arg1) {
    S5E7DA8_local local;
    s32 value2 = func_005E7D20(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00638FFC, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5E7ED8_local { s32 unk0; };
struct S5E7ED8 { PAD(0, 4); s32 unk4; };
struct S5E7ED8_arg1_data { PAD(0, 4); };
struct S5E7ED8_arg1 : Virtuals<S5E7ED8_arg1_data, 0> { virtual void v1(s32); };
void func_005E7ED8(S5E7ED8 *self, S5E7ED8_arg1 *arg1) {
    S5E7ED8_local local;
    s32 value2 = func_005E7E5C(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00638FFC, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5E80F0_local { s32 unk0; };
struct S5E80F0 { PAD(0, 4); s32 unk4; };
struct S5E80F0_arg1_data { PAD(0, 4); };
struct S5E80F0_arg1 : Virtuals<S5E80F0_arg1_data, 0> { virtual void v1(s32); };
void func_005E80F0(S5E80F0 *self, S5E80F0_arg1 *arg1) {
    S5E80F0_local local;
    s32 value2 = func_005E8074(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_00638FFC, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

}
