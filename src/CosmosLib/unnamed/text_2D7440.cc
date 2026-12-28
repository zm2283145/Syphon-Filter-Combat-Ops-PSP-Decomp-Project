/* Part of an original object file of CosmosLib that starts at 0x2D7440 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0062CAB4[];
extern char D_0062CAC0[];
extern char D_0062CAD0[];
extern char D_0062CBFC[];
extern char D_0069F794[];
extern char D_0069F8BC[];
extern char D_0069FADC[];
void *func_002D7440(void *self);
struct S2D7468;
void func_002D7468(S2D7468 *self);
void func_002D8460(void);
void func_002D8468(void *);
void func_002D8484(void *, s32, s32);
void *func_0033FE08(void *);
void *func_00346A24(void);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_0045D500(void *);
void func_0045D654(void *, void *);
void func_004AAFD4(void *, s32, s32, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005CEDEC(void);

void *func_002D7440(void *self) {
    func_0045D500(self);
    return self;
}

struct S2D7468 {
    PAD(0, 0x58);
    s32 unk58;
    void *unk5C;
    s32 unk60;
    PAD(0x64, 0x70);
    s32 unk70;
    void *unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
};
void func_002D7468(S2D7468 *self) {
    func_0045D654((char *)self + 0x4C, func_0033FE08(D_0062CAB4));
    self->unk58 = 0;
    self->unk5C = (char *)self + 0x7C;
    self->unk60 = 2;
    func_0045D654((char *)self + 100, func_0033FE08(D_0062CAC0));
    self->unk70 = 1;
    self->unk74 = (char *)self + 140;
    self->unk78 = 1;
    self->unk7C = 0;
    self->unk80 = -1;
    self->unk84 = 1;
    self->unk88 = -1;
    self->unk8C = 2;
    self->unk90 = -1;
}

struct S2D7514 { void *unk0; };
S2D7514 *func_002D7514(S2D7514 *self) {
    func_003543E0(self);
    self->unk0 = D_0069F794;
    func_004AAFD4((char *)self + 0x4C, 2, 0x18, (void *)func_002D7440);
    func_002D7468((S2D7468 *)self);
    return self;
}

struct S2D7568 { void *unk0; };
void func_002D7568(S2D7568 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F794;
        func_004AB258((char *)self + 0x4C, 2, 0x18, (void *)func_005CEDEC, 0, 0);
        self->unk0 = D_0069FADC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002D75F0(void *self) {
    func_002D8468(self);
}

void func_002D760C(void) {
    func_002D8460();
}

void func_002D7628(void *self, s32 arg1, s32 arg2) {
    func_002D8484(self, arg1, arg2);
}

struct S2D7644_58 { s32 unk0; PAD(4, 0x18); };
struct S2D7644 { PAD(0, 0x58); S2D7644_58 unk58[1]; };
s32 func_002D7644(S2D7644 *self, s32 arg1) {
    for (s32 i = 0; i < 2; i++) {
        if (self->unk58[i].unk0 == arg1) {
            return i;
        }
    }
    return 0;
}

s32 func_002D7788(void) {
    return 2;
}

char *func_002D7790(void) {
    return D_0062CAD0;
}

void func_002D7A84(void *self) {
    func_00354AEC(self, func_00346A24(), 0x10, 6, 0);
    func_00354C1C(self);
}

s32 func_002D7AC8(void) {
    return 0;
}

char *func_002D7BA8(void) {
    return D_0062CBFC;
}

struct S5CF0E8 { void *unk0; };
void func_005CF0E8(S5CF0E8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069F8BC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
