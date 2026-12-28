/* SFGame/GuiOnlineGameBase.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00612FC4[];
extern char D_00612FD8[];
extern char D_006130F8[];
extern s32 D_00655574[];
extern void *D_00672DF0;
extern char D_006BC804[];
extern char D_006BCBEC[];
extern char D_006BCC5C[];
extern char D_006BCCAC[];
extern char D_006BCD44[];
extern char D_006BCDEC[];
extern char D_006BCE2C[];
extern char D_006BCE4C[];
extern char D_006BCE7C[];
void func_00088BAC(void *, void *, void *, s32);
s32 func_000A2828(void *, void *);
s32 func_000A2A40(s32);
struct SBA618;
struct SBA618_arg1;
s32 func_000BA618(SBA618 *self, SBA618_arg1 *arg1);
void func_000BAC8C(void *, s32, s32, s32);
s32 func_000C0558(void *);
void *func_0033FE08(void *);
void func_0034FA34(void *);
void func_003549F0(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_00401C78(void *);
s32 func_00401D3C(void *);
void func_0045D2C8(void *, s32);
void func_0045D654(void *, void *);
void func_004AD300(s32, s32, s32, void *);
void func_004ADFCC(void *, void *);
void func_004AE3BC(void *, void *, s32);
void func_004D6B14(void *, s32);
void func_004E5230(void *, s32);
void func_004E52F0(void *, s32);
void func_004E5ADC(void *);
void func_004E5BA0(void *, s32);
void func_004F773C(void *, s32);
s32 func_004F9AAC(void *, void *, void *);
s32 func_004F9C5C(void *, s32);

char *func_000B7E7C(void) {
    return D_00612FC4;
}

struct SB7FD0 { PAD(0, 0x78); void *unk78; };
void func_000B7FD0(SB7FD0 *self, void *arg1, void *arg2, s32 arg3) {
    if (self->unk78 && arg3 != 3 && arg3 != 5) {
        func_00088BAC(self->unk78, arg1, arg2, arg3);
    }
}

struct SB802C { PAD(0, 0x78); void *unk78; };
void func_000B802C(SB802C *self) {
    if (self->unk78) {
        func_0034FA34(self->unk78);
    }
}

struct SB8054_78 { PAD(0, 0x88); s32 unk88; };
struct SB8054 { PAD(0, 0x78); SB8054_78 *unk78; };
s32 func_000B8054(SB8054 *self) {
    s32 result = 0;
    if (self->unk78) {
        result = self->unk78->unk88;
    }
    return result;
}

struct SB894C { PAD(0, 0x84); s32 unk84; PAD(0x88, 0x8A); u16 unk8A; };
void func_000B894C(SB894C *self) {
    if (self->unk8A >= 2) {
        func_004AD300(self->unk84, self->unk8A, 4, (void *)func_000BA618);
    }
}

struct SB8DC4 { PAD(0, 0x150); s32 unk150; PAD(0x154, 0x164); s32 unk164; };
void func_000B8DC4(SB8DC4 *self) {
    func_00401C78((char *)self + 0x1A8);
    self->unk150 = -1;
    self->unk164 = 0;
}

struct SB906C { PAD(0, 0x68); void *unk68; };
void func_000B906C(SB906C *self) {
    func_003549F0(self);
    func_003EAB58(D_00612FD8, 270);
    void *value = self->unk68;
    if (value) {
        func_0045D2C8((char *)value + 20, 2);
        func_003EAF08(value);
    }
}

struct SB9A8C_local {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x58);
};
struct SB9A8C { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x1D0); s32 unk1D0; };
void func_000B9A8C(SB9A8C *self, s32 arg1) {
    SB9A8C_local local;
    if (notEqual(self->unkC & 8, 0)) {
        if (!func_000C0558((char *)self + 0x1D0)) {
            func_004F773C(&local, arg1);
            self->unk1D0 = func_004F9AAC(D_00672DF0, &local, (char *)self + 0x4C);
            local.unk8 = D_006BC804;
            local.unkC = D_006BCBEC;
            local.unk10 = D_006BCC5C;
            local.unk14 = D_006BCCAC;
            local.unk18 = D_006BCD44;
            local.unk1C = D_006BCDEC;
            local.unk20 = D_006BCE2C;
            local.unk24 = D_006BCE4C;
            local.unk28 = D_006BCE7C;
            func_004D6B14(&local, 0);
        }
    }
}

struct SB9BFC { PAD(0, 0xC4); s32 unkC4; PAD(0xC8, 0x1A4); s32 unk1A4; };
s32 func_000B9BFC(SB9BFC *self, s32 arg1, void *arg2) {
    if (arg1 != -1 && arg2) {
        if (!func_000C0558((char *)self + 0x1C8) && arg1 != self->unk1A4) {
            self->unkC4 = arg1;
            func_004AE3BC((char *)self + 200, arg2, 0x40);
            return 1;
        }
        return 0;
    }
    return 0;
}

struct SB9CEC_local {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x58);
};
struct SB9CEC {
    PAD(0, 0xC);
    u16 unkC;
    PAD(0xE, 0x1A4);
    s32 unk1A4;
    PAD(0x1A8, 0x1C0);
    s32 unk1C0;
};
void func_000B9CEC(SB9CEC *self, s32 arg1) {
    SB9CEC_local local;
    if (notEqual(self->unkC & 8, 0) || self->unk1A4 == -1) {
        if (!func_000C0558((char *)self + 0x1C0)) {
            func_004F773C(&local, arg1);
            self->unk1C0 = func_004F9AAC(D_00672DF0, &local, (char *)self + 0x4C);
            local.unk8 = D_006BC804;
            local.unkC = D_006BCBEC;
            local.unk10 = D_006BCC5C;
            local.unk14 = D_006BCCAC;
            local.unk18 = D_006BCD44;
            local.unk1C = D_006BCDEC;
            local.unk20 = D_006BCE2C;
            local.unk24 = D_006BCE4C;
            local.unk28 = D_006BCE7C;
            func_004D6B14(&local, 0);
        }
    }
}

struct SBA1D4_local { char unk0[108]; };
struct SBA1D4 { PAD(0, 0x1C4); s32 unk1C4; };
void func_000BA1D4(SBA1D4 *self) {
    SBA1D4_local local;
    if (!func_000C0558((char *)self + 0x1C0)) {
        func_004E5ADC(&local);
        self->unk1C4 = func_004F9AAC(D_00672DF0, &local, (char *)self + 0x4C);
        func_004E5BA0(&local, 2);
    }
}

struct SBA230_local { char unk0[112]; };
struct SBA230 { PAD(0, 0x1A4); s32 unk1A4; PAD(0x1A8, 0x1D4); s32 unk1D4; };
void func_000BA230(SBA230 *self) {
    SBA230_local local;
    if (!func_000C0558((char *)self + 0x1D0) && self->unk1A4 != -1) {
        func_004E5230(&local, self->unk1A4);
        self->unk1D4 = func_004F9AAC(D_00672DF0, &local, (char *)self + 0x4C);
        func_004E52F0(&local, 2);
    }
}

void func_000BA608(void) {}

void func_000BA610(void) {}

struct SBA618_0 { void *unk0; PAD(4, 0x44); s32 unk44; };
struct SBA618 { SBA618_0 *unk0; };
struct SBA618_arg1_0 { void *unk0; PAD(4, 0x44); s32 unk44; };
struct SBA618_arg1 { SBA618_arg1_0 *unk0; };
s32 func_000BA618(SBA618 *self, SBA618_arg1 *arg1) {
    SBA618_0 *value = self->unk0;
    SBA618_arg1_0 *value2 = arg1->unk0;
    s32 result;
    if ((u32)(value->unk44 & 0xF000) >> 0xC == (u32)(value2->unk44 & 0xF000) >> 0xC) {
        result = func_000A2828(value->unk0, value2->unk0);
    } else {
        result = D_00655574[(u32)(value->unk44 & 0xF000) >> 0xC] - D_00655574[(u32)(value2->unk44 & 0xF000) >> 0xC];
    }
    return result;
}

void func_000BA688(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {}

struct SBAB98 { PAD(0, 0x8A); u16 unk8A; };
bool func_000BAB98(SBAB98 *self) {
    return self->unk8A != 0;
}

void func_000BB2CC(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_000BAC8C(arg3, arg0, arg1, arg2);
}

struct SBB2F8_table : Virtuals<void, 41> { virtual void v42(); };
struct SBB2F8 : SBB2F8_table { PAD(4, 0x94); s32 unk94; };
void func_000BB2F8(SBB2F8 *self, s32 arg1) {
    self->unk94 = arg1;
    self->v42();
}

struct SBBA0C { PAD(0, 8); void *unk8; };
struct SBBA0C_arg1 { PAD(0, 8); void *unk8; };
void func_000BBA0C(SBBA0C *self, SBBA0C_arg1 *arg1) {
    func_004ADFCC(self->unk8, arg1->unk8);
}

void func_000BBD48(void) {}

s32 func_000BBD50(void) {
    return 0;
}

void func_000BBD58(s32 arg0, void *arg1) {
    func_0045D654(arg1, func_0033FE08(D_006130F8));
}

void func_000BBD90(void) {}

void func_000BBD98(void) {}

struct SBBE98 { PAD(0, 0x1A4); s32 unk1A4; PAD(0x1A8, 0x1CC); s32 unk1CC; };
s32 func_000BBE98(SBBE98 *self) {
    if (notEqual((s32)D_00672DF0, 0)) {
        s32 value = func_00401D3C((char *)self + 0x1B0);
        if (value >= func_000A2A40(0xE)) {
            if (!func_004F9C5C(D_00672DF0, self->unk1CC) && self->unk1A4 != -1) {
                return 1;
            }
            return 0;
        }
    }
    return 0;
}

struct S5C2760 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
void func_005C2760(S5C2760 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006BC804;
        self->unkC = D_006BCBEC;
        self->unk10 = D_006BCC5C;
        self->unk14 = D_006BCCAC;
        self->unk18 = D_006BCD44;
        self->unk1C = D_006BCDEC;
        self->unk20 = D_006BCE2C;
        self->unk24 = D_006BCE4C;
        self->unk28 = D_006BCE7C;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
