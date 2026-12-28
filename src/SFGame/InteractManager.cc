/* SFGame/InteractManager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_0061B858[];
extern char D_0061B868[];
extern char D_0061B88C[];
extern char D_0061B938[];
extern char D_0061B9AC[];
extern void *D_00672DFC;
extern void *D_006738DC;
extern s32 D_00673AB4;
extern char D_00687C90[];
extern char D_00687CB8[];
extern char D_00687D08[];
extern char D_00687D18[];
extern char D_006A66A8[];
extern char D_006C5BB4[];
extern void *D_006EABFC;
extern s32 D_006FA280;
extern char D_006FA284[];
extern void *D_006FA288;
struct S15FBBC;
void func_0015FBBC(S15FBBC *self);
struct S15FDC0;
void func_0015FDC0(S15FDC0 *self);
void func_0016070C(void *, s32);
struct S1614AC;
void func_001614AC(S1614AC *self, s32 arg1, u8 arg2, f32 f0);
s32 func_003D0964(s32, void *, void *);
void func_003D1A50(void *);
void func_003D1A74(void *, s32);
void func_003D1E40(void *);
void func_003D2664(void *, void *, void *, s32);
void func_003D26DC(void *, void *, s32);
s32 func_003D2A08(void *, s32);
void func_003D2F90(void *, void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);
void func_004ADF98(void *, s32, s32);

struct S15FBBC {
    PAD(0, 0x1464);
    s32 unk1464;
    s32 unk1468;
    s32 unk146C;
    s32 unk1470;
    s32 unk1474;
    s32 unk1478;
    s32 unk147C;
    s32 unk1480;
};
void func_0015FBBC(S15FBBC *self) {
    self->unk1464 = 0x18;
    self->unk1468 = 0x30;
    self->unk146C = 0x1F;
    self->unk1470 = 0xC;
    self->unk1474 = 6;
    self->unk1478 = 7;
    self->unk147C = 2;
    self->unk1480 = 3;
}

struct S15FC00 { PAD(0, 0x1464); s32 unk1464[1]; PAD(0x1468, 0x1484); s32 unk1484; };
s32 func_0015FC00(S15FC00 *self, s32 arg1) {
    for (s32 i = 0; i < 8; i++) {
        if (self->unk1464[i] == arg1) {
            self->unk1484 = i;
            return i;
        }
    }
    return -1;
}

struct S15FDC0_1434 { s32 unk0[1]; };
struct S15FDC0 { PAD(0, 0x1434); S15FDC0_1434 *unk1434; };
void func_0015FDC0(S15FDC0 *self) {
    s32 value = func_003D2A08(self, 0x1F);
    if (value != -1) {
        func_003D26DC(self, (void *)self->unk1434->unk0[value], 0x1F);
    }
    func_003D2664(self, (char *)self + 0xB00, (void *)0x1F, 0);
    s32 value2 = func_003D2A08(self, 0x26);
    if (value2 != -1) {
        func_003D26DC(self, (void *)self->unk1434->unk0[value2], 0x26);
    }
    func_003D2664(self, (char *)self + 2560, (void *)0x26, 0);
    func_003D2664(self, (char *)self + 1280, (void *)0x79, 0);
    func_003D2664(self, (char *)self + 0x300, (void *)0x7A, 0);
    func_003D2664(self, (char *)self + 0x700, (void *)0x7B, 0);
    func_003D2664(self, (char *)self + 0x400, (void *)0x7C, 0);
    func_003D2664(self, (char *)self + 0x600, (void *)0x7D, 0);
    func_003D2664(self, (char *)self + 0x200, (void *)0x7E, 0);
    func_003D2664(self, (char *)self + 0xC00, (void *)0x2B, 0);
    func_003D2664(self, (char *)self + 0xC00, (void *)0x69, 0);
    func_003D2664(self, (char *)self + 2560, (void *)0x80, 0);
    func_003D2664(self, (char *)self + 0xB00, (void *)0x7F, 0);
    func_003D2664(self, (char *)self + 0x900, (void *)0x5D, 0);
    func_003D2664(self, (char *)self + 0x600, (void *)0x5C, 0);
    func_003D2664(self, (char *)self + 0x700, (void *)0x5B, 0);
    func_003D2664(self, (char *)self + 0x800, (void *)0x81, 0);
    func_003D2664(self, (char *)self + 0xC00, (void *)130, 0);
    func_003D2664(self, (char *)self + 0x200, (void *)0x84, 0);
    func_003D2664(self, (char *)self + 0x300, (void *)0x83, 0);
    func_003D2664(self, (char *)self + 0xB00, (void *)0x85, 0);
    if (func_003D0964(D_00673AB4, D_0061B858, D_0061B868)) {
        func_003D2664(self, (char *)self + 0xC00, (void *)0x87, 0);
    } else {
        func_003D2664(self, (char *)self + 0xC00, (void *)0x86, 0);
    }
}

struct S160078 { PAD(0, 0x1460); void *unk1460; PAD(0x1464, 0x1484); s32 unk1484; };
S160078 *func_00160078(S160078 *self) {
    func_003D1E40(self);
    self->unk1460 = D_00687C90;
    func_0015FBBC((S15FBBC *)self);
    self->unk1484 = 0;
    func_003D2664(self, (char *)self + 3840, 0, 0);
    func_003D2664(self, (char *)self + 0x1000, (void *)1, 0);
    func_003D2664(self, (char *)self + 0x600, (void *)2, 0);
    func_003D2664(self, (char *)self + 0x700, (void *)3, 0);
    func_003D2664(self, (char *)self + 1280, (void *)4, 0);
    func_003D2664(self, (char *)self + 0x400, (void *)5, 0);
    func_003D2664(self, (char *)self + 0x1100, (void *)6, 0);
    func_003D2664(self, (char *)self + 0x1200, (void *)7, 0);
    func_003D2664(self, (char *)self + 0x300, (void *)0xC, 0);
    func_003D2664(self, (char *)self + 0x800, (void *)0xE, 1);
    func_003D2664(self, (char *)self + 0x900, (void *)0x11, 0);
    func_003D2664(self, (char *)self + 0xC00, (void *)0x13, 0);
    func_003D2664(self, (char *)self + 0xD00, (void *)0x15, 0);
    func_003D2664(self, (char *)self + 0x200, (void *)0x18, 0);
    func_003D2664(self, (char *)self + 0x900, (void *)0x1B, 0);
    func_003D2664(self, (char *)self + 0x800, (void *)0x1C, 0);
    func_003D2664(self, (char *)self + 0x900, (void *)0x2C, 0);
    func_003D2664(self, (char *)self + 0xB00, (void *)0x2D, 0);
    func_003D2664(self, (char *)self + 2560, (void *)0x2E, 0);
    func_003D2664(self, (char *)self + 0x800, (void *)0x2F, 0);
    func_003D2664(self, (char *)self + 0x200, (void *)0x30, 0);
    func_003D2664(self, (char *)self + 0x900, (void *)0x31, 0);
    func_003D2664(self, (char *)self + 0x800, (void *)50, 0);
    func_003D2664(self, (char *)self + 2560, (void *)0x33, 0);
    func_003D2664(self, (char *)self + 0xB00, (void *)0x34, 0);
    func_003D2664(self, (char *)self + 0x700, (void *)0x35, 0);
    func_003D2664(self, (char *)self + 0x300, (void *)0x36, 0);
    func_003D2664(self, (char *)self + 1280, (void *)0x37, 0);
    func_003D2664(self, (char *)self + 3840, (void *)0x3E, 0);
    func_003D2664(self, (char *)self + 0x1000, (void *)0x3F, 0);
    func_003D2664(self, (char *)self + 0x1100, (void *)0x40, 0);
    func_003D2664(self, (char *)self + 0x1200, (void *)0x41, 0);
    func_003D2664(self, (char *)self + 0x400, (void *)0x42, 0);
    func_003D2664(self, (char *)self + 0x400, (void *)0x43, 0);
    func_003D2664(self, (char *)self + 3840, (void *)0x44, 0);
    func_003D2664(self, (char *)self + 0x1000, (void *)0x45, 0);
    func_003D2664(self, (char *)self + 0x1200, (void *)70, 0);
    func_003D2664(self, (char *)self + 0x1100, (void *)0x47, 0);
    func_003D2664(self, (char *)self + 1280, (void *)0x48, 0);
    func_003D2664(self, (char *)self + 0x1000, (void *)0x49, 0);
    func_003D2664(self, (char *)self + 1280, (void *)0x4A, 0);
    func_003D2664(self, (char *)self + 0x300, (void *)80, 0);
    func_003D2664(self, (char *)self + 1280, (void *)0x51, 0);
    func_003D2664(self, (char *)self + 0x400, (void *)0x5E, 0);
    func_003D2664(self, (char *)self + 0x900, (void *)0x5F, 0);
    func_003D2664(self, (char *)self + 0x800, (void *)0x60, 0);
    func_003D2664(self, (char *)self + 0x700, (void *)0x61, 0);
    func_003D2664(self, (char *)self + 0x600, (void *)0x62, 0);
    func_003D2664(self, (char *)self + 1280, (void *)0x63, 0);
    func_003D2664(self, (char *)self + 0x400, (void *)100, 0);
    func_003D2664(self, (char *)self + 0x1100, (void *)0x65, 0);
    func_003D2664(self, (char *)self + 0x1200, (void *)0x66, 0);
    func_003D2664(self, (char *)self + 3840, (void *)0x67, 0);
    func_003D2664(self, (char *)self + 0x1000, (void *)0x68, 0);
    func_003D2664(self, (char *)self + 1280, (void *)0x79, 0);
    func_003D2664(self, (char *)self + 0x300, (void *)0x7A, 0);
    func_003D2664(self, (char *)self + 0x700, (void *)0x7B, 0);
    func_003D2664(self, (char *)self + 0x400, (void *)0x7C, 0);
    func_003D2664(self, (char *)self + 0x600, (void *)0x7D, 0);
    func_003D2664(self, (char *)self + 0x200, (void *)0x7E, 0);
    func_0015FDC0((S15FDC0 *)self);
    return self;
}

char *func_001605E8(void) {
    return D_0061B88C;
}

struct S1605F4 { PAD(0, 0x28); void *unk28; };
void func_001605F4(S1605F4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S160650 { PAD(0, 0x2C); s32 unk2C; };
void func_00160650(S160650 *self) {
    writeLong(self->unk2C);
}

s32 func_001607B4(void) {
    return D_006FA280;
}

struct S16087C_local { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x34); };
void func_0016087C(s32 arg0) {
    S16087C_local local;
    func_003EB70C(&local, D_006FA284);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00687CB8;
    local.unk2C = 3;
    func_003F96C8(&local);
    func_0016070C(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00160944(void) {}

s32 func_0016094C(void) {
    return 0;
}

struct S160954 { s32 unk0; PAD(4, 8); void *unk8; };
S160954 *func_00160954(S160954 *self) {
    func_003D1A50(self);
    self->unk8 = D_00687D18;
    self->unk0 = 0x18;
    func_003D2F90(D_00672DFC, self);
    func_004ADF98((char *)self + 0xC, 0, 20);
    func_004ADF98((char *)self + 0x20, 0, 5);
    return self;
}

struct S160CC4 { void *unk0; };
void func_00160CC4(S160CC4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5BB4;
        D_006738DC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S160D00 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    PAD(0x10, 0x29);
    s8 unk29;
    s8 unk2A;
    PAD(0x2B, 0x2C);
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    PAD(0x5C, 0x68);
    s32 unk68;
    s32 unk6C;
    f32 unk70;
};
S160D00 *func_00160D00(S160D00 *self) {
    self->unk0 = D_006C5BB4;
    D_006738DC = self;
    self->unk0 = D_00687D08;
    self->unkC = 0;
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk2C = 9;
    self->unk30 = 0xB;
    self->unk34 = 4;
    self->unk38 = 1;
    self->unk3C = 3;
    self->unk40 = 2;
    self->unk44 = 6;
    self->unk48 = 5;
    self->unk4C = 7;
    self->unk50 = 8;
    self->unk54 = 0xD;
    self->unk58 = 0xE;
    self->unk68 = 0;
    self->unk6C = 0x20;
    self->unk70 = -1.0f;
    func_004ADF98((char *)self + 0x24, 0, 5);
    self->unk29 = 0;
    self->unk2A = 0;
    return self;
}

struct S1614AC { PAD(0, 0x2A); s8 unk2A; PAD(0x2B, 0x6C); s32 unk6C; f32 unk70; };
void func_001614AC(S1614AC *self, s32 arg1, u8 arg2, f32 f0) {
    self->unk6C = arg1;
    if (!(f0 <= self->unk70)) {
        self->unk70 = f0;
    }
    self->unk2A = arg2;
}

void func_001614D0(s32 self, u8 arg1, f32 f0) {
    func_001614AC((S1614AC *)self, 7, arg1, f0);
}

void func_00161D7C(void) {
    D_006EABFC = D_0061B938;
    D_006FA288 = D_0061B9AC;
}

struct S5C501C { PAD(0, 8); void *unk8; };
void func_005C501C(S5C501C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00687D18;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
