/* SFGame/PlayerPvP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct P672E68_data { PAD(0, 0x88); };
struct P672E68 : Virtuals<P672E68_data, 32> { virtual s32 v33(s32); };

extern char D_006215C0[];
extern P672E68 *D_00672E68;
extern void *D_00673190;
extern char D_0068D5E4[];
extern char D_0068DFEC[];
extern char D_0068E064[];
extern char D_0068E0D4[];
extern char D_0068E0EC[];
extern char D_0068E264[];
extern char D_0068E29C[];
extern char D_0068E2B4[];
extern char D_0068E2E4[];
extern char D_0068E31C[];
extern char D_0068E35C[];
extern char D_0068E39C[];
extern char D_0068E3B4[];
extern char D_0068E494[];
extern char D_0068E4CC[];
extern char D_006A66A8[];
extern char D_006C6828[];
extern char D_006C6860[];
extern s32 D_00711B30;
extern char D_00711B34[];
extern s32 D_00711B38;
extern char D_00711B3C[];
extern s32 D_00711B40;
extern char D_00711B44[];
s32 func_00012E88(void *);
void func_00067A84(void *, s32);
void func_001375E0(void *, s32);
void func_00137974(void *, s32, s32);
void func_0013F068(void *, s32);
void func_001A87FC(void *);
void func_001F327C(void *, s32);
void func_001F4134(void *);
void func_001F79D4(void *, void *, s32);
struct S1F7F04;
void func_001F7F04(S1F7F04 *self, s32 arg1);
void *func_0024D490(void *, s32);
s32 func_00341CCC(void *);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void *func_003F37DC(void);
void *func_003F45F0(void *);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);
void func_003FF9A8(void *, void *);
void func_003FFBAC(void *, s32, s32);
void func_003FFF18(void *, void *);
void func_0045CA98(void *, void *, s32);
void *func_004A9C3C(void *, void *, void *);

struct S1F672C {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    void *unk48;
    void *unk4C;
    PAD(0x50, 0x390);
    void *unk390;
    void *unk394;
    void *unk398;
    void *unk39C;
    void *unk3A0;
    PAD(0x3A4, 0x3A8);
    void *unk3A8;
    void *unk3AC;
    PAD(0x3B0, 0x3B4);
    void *unk3B4;
    void *unk3B8;
    PAD(0x3BC, 0x820);
    void *unk820;
    PAD(0x824, 0xB44);
    s32 unkB44;
    PAD(0xB48, 0xB4C);
    void *unkB4C;
};
void func_001F672C(S1F672C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068D5E4;
        self->unk48 = D_0068DFEC;
        self->unk4C = D_0068E064;
        self->unk390 = D_0068E0D4;
        self->unk394 = D_0068E0EC;
        self->unk398 = D_0068E264;
        self->unk39C = D_0068E29C;
        self->unk3A0 = D_0068E2B4;
        self->unk3A8 = D_0068E2E4;
        self->unk3AC = D_0068E31C;
        self->unk3B4 = D_0068E35C;
        self->unk3B8 = D_0068E39C;
        self->unk820 = D_0068E3B4;
        func_003EAB58(D_006215C0, 0x13A);
        func_003EAF08(self->unkB4C);
        func_003EAB58(D_006215C0, 0x13B);
        func_003EABB4(self->unkB44);
        func_001F327C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1F6A8C_3E8 { PAD(0, 4); s32 unk4; };
struct S1F6A8C_data { PAD(0, 0x14); };
struct S1F6A8C_table1 : Virtuals<S1F6A8C_data, 113> { virtual s32 v114(); };
struct S1F6A8C_table2 : Virtuals<S1F6A8C_table1, 67> { virtual s32 v182(); };
struct S1F6A8C : S1F6A8C_table2 { PAD(0x18, 0x3E8); S1F6A8C_3E8 unk3E8; };
void func_001F6A8C(S1F6A8C *self) {
    S1F6A8C_3E8 *value = &self->unk3E8;
    if (!((u32)value->unk4 >> 0xD & 1)) {
        if (!self->v114()) {
            func_0013F068(self, 1);
            if (self->v182()) {
                func_001375E0(self, 0);
            }
        }
    }
    func_001A87FC(self);
}

struct S1F6C98_data { PAD(0, 0x14); };
struct S1F6C98_table : Virtuals<S1F6C98_data, 114> { virtual void v115(s32); };
struct S1F6C98 : S1F6C98_table {
    PAD(0x18, 0xB00);
    f32 unkB00;
    f32 unkB04;
    f32 unkB08;
    f32 unkB0C;
};
void func_001F6C98(S1F6C98 *self) {
    self->v115(1);
    func_001F4134(self);
    self->unkB00 = -99999.0f;
    self->unkB04 = -99999.0f;
    self->unkB08 = -99999.0f;
    self->unkB0C = 1.0f;
}

struct S1F7210 { PAD(0, 0x28); void *unk28; };
void func_001F7210(S1F7210 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1F7698 { PAD(0, 0x660); s32 unk660; };
struct S1F7698_0r { PAD(0, 0x20); s32 unk20; };
void func_001F7698(S1F7698 *self) {
    func_00137974(self, 0x10000, 0);
    self->unk660 = ((S1F7698_0r *)func_0024D490(D_00673190, 0x10000))->unk20;
}

struct S1F7A9C { PAD(0, 0x8C4); s8 unk8C4; };
bool func_001F7A9C(S1F7A9C *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S1F7AAC_local { char unk0[128]; };
struct S1F7AAC_data { PAD(0, 0x14); };
struct S1F7AAC_table1 : Virtuals<S1F7AAC_data, 85> { virtual s32 v86(); };
struct S1F7AAC : Virtuals<S1F7AAC_table1, 221> { virtual void v308(void *); };
void func_001F7AAC(S1F7AAC *self) {
    S1F7AAC_local local;
    void *value = func_003F45F0(func_003F37DC());
    if (value) {
        s32 value2 = !self->v86();
        func_003FFF18(value, self);
        func_003FFBAC(value, value2, func_00341CCC(self));
        func_003FF9A8(value, self);
        func_00067A84(self, self->v86());
        func_0045CA98(&local, (void *)D_00672E68->v33(value2), 0x80);
        self->v308(&local);
    }
}

struct S1F7BB4 { PAD(0, 0xB10); s32 unkB10; };
s32 func_001F7BB4(S1F7BB4 *self) {
    return self->unkB10;
}

struct S1F7BBC { PAD(0, 0xB14); s32 unkB14; };
s32 func_001F7BBC(S1F7BBC *self) {
    return self->unkB14;
}

struct S1F7BC4 { PAD(0, 0xB18); s32 unkB18; };
s32 func_001F7BC4(S1F7BC4 *self) {
    return self->unkB18;
}

struct S1F7BCC { PAD(0, 0xB1C); s32 unkB1C; };
s32 func_001F7BCC(S1F7BCC *self) {
    return self->unkB1C;
}

struct S1F7BD4 { PAD(0, 0xB20); s32 unkB20; };
s32 func_001F7BD4(S1F7BD4 *self) {
    return self->unkB20;
}

struct S1F7BDC { PAD(0, 0xB24); s32 unkB24; };
s32 func_001F7BDC(S1F7BDC *self) {
    return self->unkB24;
}

struct S1F7BE4 { PAD(0, 0xB28); s32 unkB28; };
s32 func_001F7BE4(S1F7BE4 *self) {
    return self->unkB28;
}

struct S1F7BEC { PAD(0, 0xB2C); s32 unkB2C; };
s32 func_001F7BEC(S1F7BEC *self) {
    return self->unkB2C;
}

struct S1F7BF4 { PAD(0, 0xB10); s32 unkB10; };
void func_001F7BF4(S1F7BF4 *self, s32 arg1) {
    self->unkB10 = arg1;
}

struct S1F7BFC { PAD(0, 0xB14); s32 unkB14; };
void func_001F7BFC(S1F7BFC *self, s32 arg1) {
    self->unkB14 = arg1;
}

struct S1F7C04 { PAD(0, 0xB18); s32 unkB18; };
void func_001F7C04(S1F7C04 *self, s32 arg1) {
    self->unkB18 = arg1;
}

struct S1F7C0C { PAD(0, 0xB1C); s32 unkB1C; };
void func_001F7C0C(S1F7C0C *self, s32 arg1) {
    self->unkB1C = arg1;
}

struct S1F7C14 { PAD(0, 0xB20); s32 unkB20; };
void func_001F7C14(S1F7C14 *self, s32 arg1) {
    self->unkB20 = arg1;
}

struct S1F7C1C { PAD(0, 0xB24); s32 unkB24; };
void func_001F7C1C(S1F7C1C *self, s32 arg1) {
    self->unkB24 = arg1;
}

struct S1F7C24 { PAD(0, 0xB28); s32 unkB28; };
void func_001F7C24(S1F7C24 *self, s32 arg1) {
    self->unkB28 = arg1;
}

struct S1F7C2C { PAD(0, 0xB2C); s32 unkB2C; };
void func_001F7C2C(S1F7C2C *self, s32 arg1) {
    self->unkB2C = arg1;
}

s32 func_001F7C34(s32 arg0) {
    return arg0 + 0xB30;
}

void func_001F7C3C(s32 arg0, void *arg1) {
    func_0045CA98((void *)(arg0 + 0xB30), arg1, 3);
}

struct S1F7E5C_data { s32 unk0; PAD(4, 0x14); };
struct S1F7E5C : Virtuals<S1F7E5C_data, 277> { virtual s32 v278(); };
f32 func_001F7E5C(S1F7E5C *self) {
    s32 value2 = ((u32)(self->unk0 & 0x7F000000) >> 0x18) - 1;
    s32 value = func_00012E88((void *)self->v278());
    return (f32)value + (f32)(7 - value2) * 0.125f;
}

struct S1F7ED4 { PAD(0, 0x2C); void *unk2C; void *unk30; };
void func_001F7ED4(S1F7ED4 *self) {
    func_003F919C(self->unk2C);
    func_003F919C(self->unk30);
}

struct S1F7F04_2C { PAD(0, 0x14); void *unk14; };
struct S1F7F04_30 { PAD(0, 0x14); void *unk14; };
struct S1F7F04 { PAD(0, 0x2C); S1F7F04_2C *unk2C; S1F7F04_30 *unk30; };
void func_001F7F04(S1F7F04 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x2C);
    func_003F90E8((char *)self + 0x30);
    void *value = 0;
    if (self->unk2C) {
        value = func_004A9C3C(self->unk2C, self->unk2C->unk14, D_0068E4CC);
    }
    void *value2 = 0;
    if (self->unk30) {
        value2 = func_004A9C3C(self->unk30, self->unk30->unk14, D_0068E4CC);
    }
    if (value && value2) {
        func_001F79D4(value, value2, 0);
    }
}

s32 func_001F7F9C(void) {
    return D_00711B30;
}

struct S1F806C { PAD(0, 0x2C); s32 unk2C; };
void func_001F806C(S1F806C *self) {
    s32 value = self->unk2C;
    writeLong(value);
}

s32 func_001F8128(void) {
    return D_00711B38;
}

struct S1F81F0 { PAD(0, 0x2C); s32 unk2C; };
void func_001F81F0(S1F81F0 *self) {
    s32 value = self->unk2C;
    writeLong(value);
}

s32 func_001F82AC(void) {
    return D_00711B40;
}

struct S1F8374_local { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); void *unk28; s32 unk2C; };
struct S1F8374 { PAD(0, 0x14); void *unk14; };
struct S1F8374_0r_data { PAD(0, 0x14); };
struct S1F8374_0r : Virtuals<S1F8374_0r_data, 271> { virtual void v272(s32); };
void func_001F8374(S1F8374 *self) {
    S1F8374_local local;
    func_003EB70C(&local, D_00711B3C);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C6828;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    local.unk2C = readLong();
    if (self) {
        S1F8374_0r *value = (S1F8374_0r *)func_004A9C3C(self, self->unk14, D_0068E4CC);
        if (value) {
            value->v272(local.unk2C);
        }
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S1F849C_local { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); void *unk28; s32 unk2C; };
struct S1F849C { PAD(0, 0x14); void *unk14; };
struct S1F849C_0r_data { PAD(0, 0x14); };
struct S1F849C_0r : Virtuals<S1F849C_0r_data, 272> { virtual void v273(s32); };
void func_001F849C(S1F849C *self) {
    S1F849C_local local;
    func_003EB70C(&local, D_00711B44);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C6860;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    local.unk2C = readLong();
    if (self) {
        S1F849C_0r *value = (S1F849C_0r *)func_004A9C3C(self, self->unk14, D_0068E4CC);
        if (value) {
            value->v273(local.unk2C);
        }
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S1F85C4_local {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
};
void func_001F85C4(s32 arg0) {
    S1F85C4_local local;
    func_003EB70C(&local, D_00711B34);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068E494;
    local.unk2C = 0;
    local.unk30 = 0;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    func_001F7F04((S1F7F04 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

}
