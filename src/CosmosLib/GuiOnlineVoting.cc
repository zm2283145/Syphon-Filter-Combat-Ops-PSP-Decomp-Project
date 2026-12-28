/* CosmosLib/GuiOnlineVoting.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R356334 { PAD(0, 0xC); u16 unkC; };
struct P672E68 { PAD(0, 0x88); void *unk88; };

extern char D_0062F7D4[];
extern char D_0062F7F0[];
extern char D_0062F7F8[];
extern char D_0062F804[];
extern char D_0062F850[];
extern char D_0062F954[];
extern void *D_00660E34;
extern void *D_00660E38;
extern void *D_00660E3C;
extern void *D_00660E40;
extern P672E68 *D_00672E68;
extern char D_0067C604[];
extern void *D_00680B2C;
extern char D_006A0DDC[];
extern char D_006A0EEC[];
s32 func_00177270(void *, s32);
void *func_002463AC(void *, s32, s32);
struct S2F09C0;
void func_002F09C0(S2F09C0 *self);
void func_002F0C08(void *, s32, s32, void *);
void *func_00346A24(void);
void func_00346DD4(void *, s32, s32);
void func_00346E7C(void *, s32);
void func_00347188(void *, s32, s32);
void func_00347228(void *, s32, s32);
void func_0034731C(void *, s32, s32);
void func_0034ACA8(void *, void *);
void func_00354038(void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354960(void *);
void func_00354AEC(void *, void *, s32, void *, s32);
void func_00354C1C(void *);
R356334 *func_00356334(void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
s32 func_004A9C3C(void *, void *, void *);

struct S2F08F0 { void *unk0; };
S2F08F0 *func_002F08F0(S2F08F0 *self) {
    func_003543E0(self);
    self->unk0 = D_006A0DDC;
    return self;
}

struct S2F09C0_60_8C { PAD(0, 0xC); u16 unkC; };
struct S2F09C0_60_table : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct S2F09C0_60 : S2F09C0_60_table {
    PAD(4, 0x5C);
    s32 unk5C;
    PAD(0x60, 0x8C);
    S2F09C0_60_8C *unk8C;
};
struct S2F09C0 { PAD(0, 0x60); S2F09C0_60 *unk60; PAD(0x64, 0x70); s32 unk70; };
void func_002F09C0(S2F09C0 *self) {
    self->unk60->v31(4, self->unk70);
    func_0034731C(self->unk60, 4, self->unk70);
    self->unk60->unk5C = 2;
    func_00346E7C(self->unk60, 0x12);
    func_00346DD4(self->unk60, 0, 30);
    func_00346DD4(self->unk60, 1, 20);
    func_00346DD4(self->unk60, 2, 10);
    func_00346DD4(self->unk60, 3, 120);
    func_00347228(self->unk60, 0, 0);
    func_00347188(self->unk60, 0, 0);
    func_0034ACA8(func_00346A24(), self->unk60);
    self->unk60->unk8C = (S2F09C0_60_8C *)func_00356334(self, D_0062F7F8);
    S2F09C0_60_8C *value = self->unk60->unk8C;
    if (value) {
        value->unkC = value->unkC | 2;
        func_00354AEC(self, value, 6, D_0062F804, 0);
    }
}

struct S2F0AEC {
    PAD(0, 0x50);
    void *unk50;
    void *unk54;
    void *unk58;
    PAD(0x5C, 0x60);
    void *unk60;
    PAD(0x64, 0x70);
    s32 unk70;
};
struct S2F0AEC_0p_118 { PAD(0, 0x38); s32 unk38; };
struct S2F0AEC_0p { PAD(0, 0x118); S2F0AEC_0p_118 *unk118; };
void func_002F0AEC(S2F0AEC *self) {
    self->unk70 = 7;
    S2F0AEC_0p *value = 0;
    if (D_00672E68) {
        value = (S2F0AEC_0p *)func_004A9C3C(D_00672E68, D_00672E68->unk88, D_0067C604);
    }
    if (value) {
        s32 value2 = value->unk118->unk38;
        void *value3 = func_002463AC(D_00680B2C, 0, -1);
        if (value3) {
            if (func_00177270(value3, value2)) {
                self->unk70 = 6;
            }
        }
    }
    R356334 *value4 = func_00356334(self, D_00660E34);
    self->unk50 = value4;
    value4->unkC = value4->unkC & -5;
    self->unk54 = func_00356334(self, D_00660E38);
    R356334 *value5 = func_00356334(self, D_00660E3C);
    self->unk58 = value5;
    func_00354038(value5, D_0062F7F0);
    self->unk60 = func_00356334(self, D_00660E40);
    func_002F09C0((S2F09C0 *)self);
    func_00354960(self);
}

void func_002F1198(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_002F0C08(arg3, arg0, arg1, arg2);
}

struct S2F16BC_60 { PAD(0, 0x94); s32 unk94; s32 unk98; };
struct S2F16BC { PAD(0, 0x60); S2F16BC_60 *unk60; void *unk64; };
void func_002F16BC(S2F16BC *self) {
    if (self->unk64) {
        func_003EAB58(D_0062F7D4, 0x95);
        void *value = self->unk64;
        if (value) {
            func_0045D2C8((char *)value + 20, 2);
            func_003EAF08(value);
        }
        self->unk64 = 0;
    }
    S2F16BC_60 *value2 = self->unk60;
    value2->unk94 = 0;
    value2->unk98 = 0;
    func_00354C1C(self);
}

char *func_002F19D8(void) {
    return D_0062F850;
}

s32 func_002F1AB4(void) {
    return 0;
}

struct S2F1B90 { PAD(0, 0x58); s32 unk58; };
void func_002F1B90(S2F1B90 *self, s32 arg1) {
    self->unk58 = arg1;
}

char *func_002F1B98(void) {
    return D_0062F954;
}

struct S2F1F34 { s32 unk0; s32 unk4; };
S2F1F34 *func_002F1F34(S2F1F34 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    return self;
}

struct S5CFA40 { void *unk0; };
void func_005CFA40(S5CFA40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A0EEC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
