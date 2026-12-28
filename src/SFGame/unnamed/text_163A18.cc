/* Part of an original object file of SFGame that starts at 0x163A18 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct P673AA8 { PAD(0, 0x30); s32 unk30; };

extern char D_0061BCD4[];
extern char D_00657720[];
extern f32 D_00657750;
extern char D_00657754[];
extern char D_0065781C[];
extern void *D_00672DF0;
extern void *D_00673494;
extern P673AA8 *D_00673AA8;
extern s32 D_00673AB8;
extern char D_006880BC[];
extern void *D_006880E4;
extern char D_006880E8[];
extern char D_00688120[];
extern char D_00688268[];
extern char D_006A66A8[];
extern char D_006A79E0[];
extern char D_006C5C6C[];
extern char D_006C5C90[];
extern char D_006C5D4C[];
extern char D_006EC400[];
extern char D_006FA298[];
extern s32 D_006FA2A0;
extern s32 D_006FA2A4;
extern char D_006FA2A8[];
struct S163A54;
S163A54 *func_00163A54(S163A54 *self);
void func_00164ABC(void *, s32);
void func_00165844(void *, s32);
struct S1680A0;
S1680A0 *func_001680A0(S1680A0 *self);
s32 func_0032AEA8(void);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_00425718(void *);
void func_004A96E0(void *);
s32 func_004F9E64(void *);

struct S163A18 { void *unk0; };
void func_00163A18(S163A18 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5C6C;
        D_006880E4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S163A54 { void *unk0; s8 unk4; };
S163A54 *func_00163A54(S163A54 *self) {
    self->unk0 = D_006C5C6C;
    D_006880E4 = self;
    self->unk0 = D_006880BC;
    self->unk4 = 0;
    return self;
}

struct S163A80 { void *unk0; };
void func_00163A80(S163A80 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5C6C;
        D_006880E4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S163ABC { PAD(0, 4); s8 unk4; };
s32 func_00163ABC(S163ABC *self) {
    self->unk4 = 1;
    return 0;
}

struct S163ACC { PAD(0, 4); s8 unk4; };
s32 func_00163ACC(S163ACC *self) {
    self->unk4 = 0;
    return 0;
}

void func_00163BE4(void) {
    (void)func_00163A54((S163A54 *)D_006FA298);
    func_004A96E0(D_00657720);
}

char *func_00163C10(void) {
    return D_0061BCD4;
}

struct S163C1C { PAD(0, 0x28); void *unk28; };
void func_00163C1C(S163C1C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_001655EC(void) {
    return D_006FA2A0;
}

struct S16572C { PAD(0, 0x28); void *unk28; };
void func_0016572C(S16572C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S165788 { PAD(0, 0x2C); s32 unk2C; };
void func_00165788(S165788 *self) {
    writeLong(self->unk2C);
}

s32 func_001659D4(void) {
    return D_006FA2A4;
}

struct S165A9C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x68); };
void func_00165A9C(s32 arg0) {
    S165A9C_local local;
    func_003EB70C(&local, D_006EC400);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006880E8;
    func_003F96C8(&local);
    func_00164ABC(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S165B0C_local { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_00165B0C(s32 arg0) {
    S165B0C_local local;
    func_003EB70C(&local, D_006FA2A8);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688120;
    local.unk1C = 80;
    func_003F96C8(&local);
    func_00165844(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S165C08 { void *unk0; };
void func_00165C08(S165C08 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5C90;
        D_00673AB8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S165C44 { void *unk0; };
void func_00165C44(S165C44 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5C90;
        D_00673AB8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S165C80_arg1 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s8 unk18;
    s8 unk19;
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    s8 unk1D;
    s8 unk1E;
    s8 unk1F;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
void func_00165C80(s32 arg0, S165C80_arg1 *arg1) {
    arg1->unk0 = 0;
    arg1->unk2 = 0;
    arg1->unk4 = 0;
    arg1->unk6 = 0;
    arg1->unk8 = 0;
    arg1->unkA = 0;
    arg1->unkC = 0;
    arg1->unkE = 0;
    arg1->unk10 = 0;
    arg1->unk12 = 0;
    arg1->unk14 = 0;
    arg1->unk16 = 0;
    arg1->unk18 = 0;
    arg1->unk19 = 0;
    arg1->unk1A = 0;
    arg1->unk1B = 0;
    arg1->unk1C = 0;
    arg1->unk1D = 0;
    arg1->unk1E = 0;
    arg1->unk1F = 0;
    arg1->unk20 = 0;
    arg1->unk24 = 0;
    arg1->unk28 = 0;
    arg1->unk2C = 0;
    arg1->unk30 = 0;
    arg1->unk34 = 0;
    arg1->unk38 = 0;
}

struct S16617C : Virtuals<void, 4> { virtual void v5(void *, s32); };
void func_0016617C(S16617C *self) {
    self->v5((char *)self + 0xC, func_0032AEA8());
}

s32 func_00166410(s32 arg0) {
    return arg0 + 0xC;
}

s32 func_00166418(s32 arg0) {
    return arg0 + 0x48;
}

struct S166420 : Virtuals<void, 7> { virtual void v8(s32); virtual void v9(); virtual void v10(); };
void func_00166420(S166420 *self, s32 arg1) {
    if (arg1 == -2) {
        self->v10();
    } else {
        self->v8(arg1);
    }
}

s32 func_00166520(void) {
    s32 result;
    if (!D_00673AA8->unk30) {
        result = func_004F9E64(D_00672DF0);
    } else {
        result = func_0032AEA8();
    }
    return result;
}

struct S166D40_data { PAD(0, 0x10); };
struct S166D40 : Virtuals<S166D40_data, 4> { virtual void v5(); };
void func_00166D40(S166D40 *self) {
    self->v5();
}

struct S168064 { void *unk0; };
void func_00168064(S168064 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5D4C;
        D_00673494 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1680A0 {
    void *unk0;
    PAD(4, 0x14);
    void *unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x34);
    void *unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    PAD(0x44, 0x54);
    void *unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    PAD(0x64, 0x74);
    void *unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    PAD(0x84, 0x94);
    void *unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    PAD(0xA4, 0xA5);
    s8 unkA5;
    PAD(0xA6, 0xAC);
    s32 unkAC;
    s16 unkB0;
    s16 unkB2;
    s32 unkB4;
    s16 unkB8;
    s16 unkBA;
    s32 unkBC;
    s16 unkC0;
    s16 unkC2;
    s8 unkC4;
    s8 unkC5;
};
S1680A0 *func_001680A0(S1680A0 *self) {
    self->unk0 = D_006C5D4C;
    D_00673494 = self;
    self->unk0 = D_00688268;
    func_00425718((char *)self + 4);
    self->unk20 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk14 = D_006A79E0;
    func_00425718((char *)self + 0x24);
    self->unk40 = 0;
    self->unk3C = 0;
    self->unk38 = 0;
    self->unk34 = D_006A79E0;
    func_00425718((char *)self + 0x44);
    self->unk60 = 0;
    self->unk5C = 0;
    self->unk58 = 0;
    self->unk54 = D_006A79E0;
    func_00425718((char *)self + 100);
    self->unk80 = 0;
    self->unk7C = 0;
    self->unk78 = 0;
    self->unk74 = D_006A79E0;
    func_00425718((char *)self + 0x84);
    self->unkA0 = 0;
    self->unk9C = 0;
    self->unk98 = 0;
    self->unk94 = D_006A79E0;
    self->unkA5 = 1;
    self->unkB0 = 0;
    self->unkB2 = 0;
    self->unkAC = 0;
    self->unkB8 = 0;
    self->unkBA = 0;
    self->unkB4 = 0;
    self->unkC0 = 0;
    self->unkC2 = 0;
    self->unkBC = 0;
    self->unkC4 = 1;
    self->unkC5 = 0;
    return self;
}

void func_0016875C(s32 arg0, s32 arg1) {}

struct S16E484 { PAD(0, 0xA5); u8 unkA5; PAD(0xA6, 0xC4); s8 unkC4; };
void func_0016E484(S16E484 *self) {
    if (!self->unkA5) {
        self->unkC4 = 1;
    }
}

s32 func_0016E5E4(void) {
    return 0;
}

void func_0016E5EC(void) {}

struct S16E5F4_arg1_data { PAD(0, 4); };
struct S16E5F4_arg1 : Virtuals<S16E5F4_arg1_data, 3> { virtual void v4(s32); };
void func_0016E5F4(s32 arg0, S16E5F4_arg1 *arg1) {
    arg1->v4(arg0);
}

s32 func_0016EBD0(s32 arg0) {
    return arg0 + 20;
}

s32 func_0016EBD8(s32 arg0) {
    return arg0 + 20;
}

void func_0016EBE0(void) {
    D_00657750 = 32.0f;
    (void)func_001680A0((S1680A0 *)D_00657754);
    func_004A96E0(D_0065781C);
}

}
