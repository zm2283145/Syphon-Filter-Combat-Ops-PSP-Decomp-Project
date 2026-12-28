/* Part of an original object file of SFGame that starts at 0x225D94 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00624924[];
extern char D_00624B88[];
extern char D_00624C70[];
extern char D_0065EAB4[];
extern s32 D_0065EAC0;
extern s32 D_0065EAC8[];
extern char D_0065EAE0[];
extern char D_0065EE08[];
extern s32 D_00673188;
extern s32 D_00673AAC;
extern char D_006917AC[];
extern char D_00691814[];
extern char D_006918A4[];
extern char D_006C75D0[];
extern char D_006C7608[];
extern char D_006C7634[];
extern char D_006C7654[];
extern char D_00715520[];
void func_00225FB4(void *);
void func_00226CAC(s32 arg0);
void func_00226F60(s32 arg0, void *arg1);
struct S227A40;
void func_00227A40(S227A40 *self);
void func_00228674(void *);
struct S228820;
void func_00228820(S228820 *self);
void func_00320088(void *);
void func_00320120(void *, s32);
void func_003205B0(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_004A96E0(void *);
s32 func_004AE118(void *, void *);
s32 func_00572D74(void *);
void func_005731E4(void *);
void *func_00573384(void *, void *);
void *func_00573414(s32);
void func_005739B4(void *, s32);
void *func_00574DAC(void);
void *func_00575028(void *);
void func_0057E000(void);
void *func_0057E00C(void);
void func_00580038(void *, s32);
void func_00580090(void *, void *);
s32 func_005800E4(void *);
s32 func_005800EC(void *);
s32 func_005800F4(void *);
void func_00581774(void *);
void func_00581788(void *, s32);
void func_00581C3C(void *, s32);
void func_00581F44(void *);

struct S225D94 { void *unk0; };
void func_00225D94(S225D94 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C75D0;
        D_00673AAC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00226C78(void) {
    func_00225FB4(D_00715520);
    func_004A96E0(D_0065EAB4);
}

s32 func_00226CA4(void) {
    return 0;
}

void func_00226CAC(s32 arg0) {
    void *value = func_00574DAC();
    func_005739B4(func_00575028(value), arg0);
}

struct S226CE4 { PAD(0, 4); void *unk4; };
void func_00226CE4(S226CE4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006917AC;
        D_0065EAC0 = 0;
        func_00581788(self, 0);
        if (arg1 & 1) {
            func_00226CAC((s32)self);
        }
    }
}

struct S226D90 { PAD(0, 4); void *unk4; };
S226D90 *func_00226D90(S226D90 *self) {
    func_00581774(self);
    self->unk4 = D_006917AC;
    return self;
}

s32 func_00226E28(void) {
    return 1;
}

void func_00226E30(void) {}

bool func_00226E38(s32 arg0, s32 arg1) {
    void *value = func_00573414(arg1);
    return !func_004AE118(value, D_00624924);
}

void func_00226E68(void) {}

void func_00226E70(void) {}

void func_00226EEC(void) {}

struct S226EF4 { PAD(0, 8); s32 unk8; };
s32 func_00226EF4(S226EF4 *self) {
    return self->unk8;
}

struct S226EFC { PAD(0, 0xC); s32 unkC; };
s32 func_00226EFC(S226EFC *self) {
    return self->unkC;
}

s32 func_00226F04(void) {
    return 0;
}

struct S226F0C { PAD(0, 4); s32 unk4; };
s32 func_00226F0C(S226F0C *self) {
    return self->unk4;
}

struct S226F14 { PAD(0, 0x28); s32 unk28; };
s32 func_00226F14(S226F14 *self) {
    return self->unk28;
}

s32 func_00226F1C(void) {
    return 1;
}

struct S226F24 { PAD(0, 0x6C); s32 unk6C; };
s32 func_00226F24(S226F24 *self) {
    return self->unk6C;
}

struct S226F2C { void *unk0; };
void func_00226F2C(S226F2C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C7608;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00226F60(s32 arg0, void *arg1) {
    func_00580090((void *)(arg0 + 340), arg1);
}

struct S226F7C {
    PAD(0, 0x124);
    void *unk124;
    void *unk128;
    PAD(0x12C, 0x134);
    s32 unk134;
    PAD(0x138, 0x14C);
    s32 unk14C;
    s32 unk150;
};
struct S226F7C_0r : Virtuals<void, 30> { virtual s32 v31(s32); };
struct S226F7C_1r : Virtuals<void, 31> { virtual void v32(s32, s32); };
void func_00226F7C(S226F7C *self, s32 arg1) {
    if (self) {
        self->unk124 = D_00691814;
        self->unk128 = D_006918A4;
        func_0057E000();
        S226F7C_0r *value = (S226F7C_0r *)func_0057E00C();
        s32 value2 = value->v31(self->unk14C);
        self->unk150 = value2;
        if (value2 != -1) {
            func_0057E000();
            S226F7C_1r *value3 = (S226F7C_1r *)func_0057E00C();
            value3->v32(self->unk150, self->unk134);
        }
        func_00226F60((s32)self, 0);
        func_00580038((char *)self + 340, 2);
        if ((char *)self + 0x128) {
            self->unk128 = D_006C7608;
        }
        func_00581C3C(self, 0);
        if (arg1 & 1) {
            func_00581F44(self);
        }
    }
}

s32 func_00227078(s32 arg0) {
    return func_005800F4((void *)(arg0 + 340));
}

s32 func_00227094(s32 arg0) {
    return func_005800E4((void *)(arg0 + 340));
}

s32 func_002270B0(s32 arg0) {
    return func_005800EC((void *)(arg0 + 340));
}

struct S22744C { PAD(0, 0x134); s32 unk134; PAD(0x138, 0x14C); s32 unk14C; s32 unk150; };
struct S22744C_0r : Virtuals<void, 30> { virtual s32 v31(s32); };
struct S22744C_1r : Virtuals<void, 29> { virtual void v30(s32, s32); };
void func_0022744C(S22744C *self) {
    if (self->unk150 == -1) {
        func_0057E000();
        S22744C_0r *value = (S22744C_0r *)func_0057E00C();
        s32 value2 = value->v31(self->unk14C);
        self->unk150 = value2;
        if (value2 >= 0) {
            func_0057E000();
            S22744C_1r *value3 = (S22744C_1r *)func_0057E00C();
            value3->v30(self->unk150, self->unk134);
        }
    }
}

struct S22758C_arg3 { s32 unk0; };
s32 func_0022758C(s32 arg0, void *arg1, void *arg2, S22758C_arg3 *arg3) {
    void *value = func_00573384(arg1, arg2);
    if (value) {
        for (s32 i = 0; i < 5; i++) {
            if (!func_004AE118(value, (void *)D_0065EAC8[i])) {
                arg3->unk0 = i;
                return 1;
            }
        }
    }
    return 0;
}

struct S227A34 { s32 unk0; };
S227A34 *func_00227A34(S227A34 *self) {
    self->unk0 = 0;
    return self;
}

struct S227A40 { void *unk0; };
void func_00227A40(S227A40 *self) {
    if (self->unk0) {
        func_005731E4(self->unk0);
        self->unk0 = 0;
    }
}

void func_00227A78(void *self, s32 arg1) {
    if (self) {
        func_00227A40((S227A40 *)self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S227AC4 { s32 unk0; };
void func_00227AC4(S227AC4 *self) {
    if (!self->unk0) {
        self->unk0 = func_00572D74(D_00624B88);
    }
}

struct S228624 { void *unk0; };
void func_00228624(S228624 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C7634;
        D_00673188 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S228660 { s32 unk0; s32 unk4; };
S228660 *func_00228660(S228660 *self) {
    self->unk4 = -2;
    self->unk0 = 0;
    return self;
}

struct S228820 { PAD(0, 0x40); s32 unk40; s32 unk44; s32 unk48; s8 unk4C; s8 unk4D; };
void func_00228820(S228820 *self) {
    func_003205B0(self);
    self->unk44 = 0;
    self->unk40 = 0;
    self->unk48 = 0;
    self->unk4C = 0;
    self->unk4D = 0;
}

void *func_00228858(void *self) {
    func_00320088(self);
    func_00228820((S228820 *)self);
    return self;
}

struct S22A2C0 { PAD(0, 0x2A8); s32 unk2A8; };
char *func_0022A2C0(S22A2C0 *self) {
    self->unk2A8 = self->unk2A8 + 1;
    return (char *)self + 0x290;
}

char *func_0022A574(void) {
    return D_00624C70;
}

void func_0022BCE8(void) {
    func_00228674(D_0065EAE0);
    func_004A96E0(D_0065EE08);
}

struct S5CD228 { PAD(0, 0x28); void *unk28; };
void func_005CD228(S5CD228 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C7654;
        if ((char *)self + 0x30) {
            func_00320120((char *)self + 80, 2);
        }
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
