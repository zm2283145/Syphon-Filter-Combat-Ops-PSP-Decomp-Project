/* SFGame/GuiOnlineSlot.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct R34F774 { PAD(0, 0xA9); s8 unkA9; };

extern char D_00615264[];
extern char D_006152F8[];
extern char D_0061530C[];
extern char D_00615344[];
extern void *D_00680B2C;
extern char D_00682ADC[];
struct SCBE90;
void func_000CBE90(SCBE90 *self, u8 arg1);
void func_000CC554(void *);
void func_000CCDF4(void *, s32, s32, void *);
void func_002469A8(void *);
void func_00246A1C(void *);
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, void *, void *);
R34F774 *func_0034F774(void *, void *, void *);
void func_003545BC(void *, s32);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_00358FD0(void *, s32);
void func_00359750(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_004AB258(s32, s32, s32, void *, s32, s32);
void func_005C3258(void *self, s32 arg1);

struct SCBDF8 { PAD(0, 0x74); s32 unk74; PAD(0x78, 0x210); void *unk210; };
void func_000CBDF8(SCBDF8 *self) {
    if (self->unk74) {
        func_003EAB58(D_00615264, 0x63);
        func_004AB258(self->unk74, -1, 0x38, (void *)func_005C3258, 1, 0);
        self->unk74 = 0;
    }
    if (self->unk210) {
        func_00359750(self->unk210);
        if (self->unk210) {
            func_003EAB58(D_00615264, 0x68);
            func_00358FD0(self->unk210, 3);
            self->unk210 = 0;
        }
    }
}

struct SCBE90 { PAD(0, 0x20C); u8 unk20C; };
void func_000CBE90(SCBE90 *self, u8 arg1) {
    if (arg1 != self->unk20C) {
        self->unk20C = arg1;
        void *value = D_00680B2C;
        if (arg1 == 1) {
            func_002469A8(value);
        } else {
            func_00246A1C(value);
        }
    }
}

struct SCBEE0_50 { PAD(0, 0x94); s32 unk94; s32 unk98; };
struct SCBEE0 {
    PAD(0, 0x50);
    SCBEE0_50 *unk50;
    PAD(0x54, 0x70);
    void *unk70;
    s32 unk74;
    PAD(0x78, 0x20E);
    s8 unk20E;
};
void func_000CBEE0(SCBEE0 *self) {
    SCBEE0_50 *value = self->unk50;
    value->unk94 = 0;
    value->unk98 = 0;
    func_00354C1C(self);
    if (self->unk70) {
        func_003EAB58(D_00615264, 0xAE);
        void *value2 = self->unk70;
        if (value2) {
            func_0045D2C8((char *)value2 + 20, 2);
            func_003EAF08(value2);
        }
        self->unk70 = 0;
    }
    if (self->unk74) {
        func_003EAB58(D_00615264, 0xAF);
        func_004AB258(self->unk74, -1, 0x38, (void *)func_005C3258, 1, 0);
        self->unk74 = 0;
    }
    func_000CBE90((SCBE90 *)self, 0);
    self->unk20E = 0;
}

struct SCBFA0 { PAD(0, 0x20E); u8 unk20E; };
void func_000CBFA0(SCBFA0 *self) {
    func_00354AEC(self, func_00346A24(), 0x10, 4, 0);
    R34F774 *value = func_0034F774(func_00346A30(), D_006152F8, D_0061530C);
    if (value) {
        value->unkA9 = self->unk20E & 0xFF;
    }
    func_0034B600(func_00346A24(), self, value);
}

struct SCC5CC_5C { PAD(0, 0xC); u16 unkC; };
struct SCC5CC { PAD(0, 0x5C); SCC5CC_5C *unk5C; };
void func_000CC5CC(SCC5CC *self) {
    func_000CC554(self);
    self->unk5C->unkC = self->unk5C->unkC | 2;
}

struct SCCD1C_74_34 { u8 unk0; PAD(1, 0x38); };
struct SCCD1C_74 { PAD(0, 0x34); SCCD1C_74_34 unk34[1]; };
struct SCCD1C { PAD(0, 0x74); SCCD1C_74 *unk74; PAD(0x78, 0x7C); s32 unk7C[1]; };
u8 func_000CCD1C(SCCD1C *self, s32 arg1) {
    s32 value = self->unk7C[arg1];
    return self->unk74->unk34[value].unk0;
}

void func_000CD520(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    func_000CCDF4(arg3, arg0, arg1, arg2);
}

char *func_000CD54C(void) {
    return D_00615344;
}

void *func_000CD558(void *self) {
    func_0045D500(self);
    func_0045D500((char *)self + 0xC);
    func_0045D500((char *)self + 0x18);
    func_0045D500((char *)self + 0x24);
    return self;
}

void func_005C3258(void *self, s32 arg1) {
    if (self) {
        func_0045D2C8((char *)self + 0x24, 2);
        func_0045D2C8((char *)self + 0x18, 2);
        func_0045D2C8((char *)self + 0xC, 2);
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C32CC { void *unk0; };
void func_005C32CC(S5C32CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00682ADC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
