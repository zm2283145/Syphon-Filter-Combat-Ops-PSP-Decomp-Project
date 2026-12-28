/* Part of an original object file of CosmosLib that starts at 0x2CE35C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct P672E68 { PAD(0, 0x78); s32 unk78; };
struct P6738D4_130 { void *unk0; };
struct P6738D4 { PAD(0, 0x130); P6738D4_130 *unk130; };

extern char D_0062B3D8[];
extern char D_0062B3E8[];
extern char D_0062B3F8[];
extern char D_0062B408[];
extern char D_0062B418[];
extern P672E68 *D_00672E68;
extern P6738D4 *D_006738D4;
extern char D_0069EB84[];
extern char D_0069EDBC[];
extern char D_0069FADC[];
void func_002CA260(void *, void *, s32);
void func_002CADD0(void *, void *);
void *func_002CE35C(void *self);
struct S2CE384;
void func_002CE384(S2CE384 *self);
void func_002D8460(void);
void func_002D8468(void *);
void func_002D8484(void *, s32, s32);
void *func_0033FE08(void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
s32 func_004A9C3C(void *, void *, void *);
void func_004AAFD4(void *, s32, s32, void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005CEDEC(void *self, s32 arg1);

void *func_002CE35C(void *self) {
    func_0045D500(self);
    return self;
}

struct S2CE384 {
    PAD(0, 0x58);
    s32 unk58;
    void *unk5C;
    s32 unk60;
    PAD(0x64, 0x70);
    s32 unk70;
    void *unk74;
    s32 unk78;
    PAD(0x7C, 0x88);
    s32 unk88;
    void *unk8C;
    s32 unk90;
    PAD(0x94, 0xA0);
    s32 unkA0;
    void *unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
};
void func_002CE384(S2CE384 *self) {
    func_0045D654((char *)self + 0x4C, func_0033FE08(D_0062B3D8));
    self->unk58 = 0x11;
    self->unk5C = (char *)self + 0xAC;
    self->unk60 = 3;
    func_0045D654((char *)self + 100, func_0033FE08(D_0062B3E8));
    self->unk70 = 0xD;
    self->unk74 = (char *)self + 0xAC;
    self->unk78 = 3;
    func_0045D654((char *)self + 0x7C, func_0033FE08(D_0062B3F8));
    self->unk88 = 0xE;
    self->unk8C = (char *)self + 0xAC;
    self->unk90 = 3;
    func_0045D654((char *)self + 0x94, func_0033FE08(D_0062B408));
    self->unkA0 = 0x10;
    self->unkA4 = (char *)self + 0xAC;
    self->unkA8 = 3;
    self->unkAC = 3;
    self->unkB0 = 0xD;
    self->unkB4 = 4;
    self->unkB8 = 0xE;
    self->unkBC = 6;
    self->unkC0 = 0x10;
}

struct S2CE4A4 { void *unk0; };
S2CE4A4 *func_002CE4A4(S2CE4A4 *self) {
    func_003543E0(self);
    self->unk0 = D_0069EDBC;
    func_004AAFD4((char *)self + 0x4C, 4, 0x18, (void *)func_002CE35C);
    func_002CE384((S2CE384 *)self);
    return self;
}

struct S2CE4F8 { void *unk0; };
void func_002CE4F8(S2CE4F8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069EDBC;
        func_004AB258((char *)self + 0x4C, 4, 0x18, (void *)func_005CEDEC, 0, 0);
        self->unk0 = D_0069FADC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002CE580(void *self) {
    func_002D8468(self);
}

void func_002CE59C(void) {
    func_002D8460();
}

void func_002CE5B8(void *self, s32 arg1, s32 arg2) {
    func_002D8484(self, arg1, arg2);
}

struct S2CE5D4 { PAD(0, 0x58); s32 unk58; };
void func_002CE5D4(S2CE5D4 *self) {
    if (notEqual((s32)D_00672E68, 0)) {
        D_00672E68->unk78 = self->unk58;
    }
    s32 value = 0;
    if (D_006738D4->unk130) {
        value = func_004A9C3C(D_006738D4->unk130, D_006738D4->unk130->unk0, D_0069EB84);
    }
    if (value) {
        func_002CADD0((void *)value, func_0045DA64((char *)self + 0x4C));
        func_002CA260((void *)value, (char *)self + 0x4C, 4);
    }
}

s32 func_002CE670(void) {
    return 0;
}

s32 func_002CE678(void) {
    return 1;
}

char *func_002CE680(void) {
    return D_0062B418;
}

struct S5CED90 { void *unk0; };
void func_005CED90(S5CED90 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069FADC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_005CEDEC(void *self, s32 arg1) {
    if (self) {
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
