/* CosmosLib/HeadSetPSP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P719250_20000 { PAD(0, 0x4017); u8 unk4017; };
struct P719250 { PAD(0, 0x20000); P719250_20000 unk20000; };

extern s32 D_006616C4;
extern void *D_00661D74;
extern s32 D_006767D0;
extern char D_006A4098[];
extern char D_006A40B8[];
extern char D_006C949C[];
extern P719250 *D_00719250;
void *func_00346A24(void);
void func_00354AEC(void *, void *, s32, s32, s32);
struct S35703C;
void func_0035703C(S35703C *self);
struct S3574F0;
void func_003574F0(S3574F0 *self, s32 arg1);
void func_003575B8(void *);
void func_00358500(void *);
void func_003587EC(void *);
void func_003EAF08(void *);
void func_00401CB4(void *);
void func_00401CEC(void *, s32);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_004C0D44(s32, s32);
void func_004C0F08(s32, s32);
s32 func_004CF1E4(void);
void func_004CF25C(s32);
void func_005017B0(s32, s32, void *);
void func_00605BD0(s32, s32);

struct S356FC4 { void *unk0; };
void func_00356FC4(S356FC4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C949C;
        D_006767D0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S357000 { PAD(0, 4); void *unk4; s32 unk8; };
S357000 *func_00357000(S357000 *self) {
    func_00401CB4(self);
    self->unk4 = D_006A40B8;
    self->unk8 = -1;
    return self;
}

struct S35703C { PAD(0, 0x30); s32 unk30; };
void func_0035703C(S35703C *self) {
    func_004C0D44(self->unk30, 0xC00);
    func_004C0F08(self->unk30, 0x10);
}

struct S357074 { PAD(0, 0x30); s32 unk30; };
void func_00357074(S357074 *self) {
    s32 value = func_004CF1E4();
    self->unk30 = value;
    if (value != -1) {
        func_0035703C((S35703C *)self);
    }
}

struct S357294 { PAD(0, 0x44); s32 unk44; };
void func_00357294(S357294 *self, s32 arg1) {
    self->unk44 = arg1;
}

struct S3574F0 { PAD(0, 4); void *unk4; };
void func_003574F0(S3574F0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A40B8;
        func_00401CEC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S35754C { PAD(0, 0x448); s32 unk448; };
void func_0035754C(S35754C *self) {
    func_00605BD0(self->unk448, 2);
}

struct S35756C { PAD(0, 0x30); s32 unk30; };
void func_0035756C(S35756C *self) {
    if (self->unk30 != -1) {
        func_004C0F08(self->unk30, 0);
        func_004CF25C(self->unk30);
        self->unk30 = -1;
    }
}

struct S35775C { void *unk0; };
void func_0035775C(S35775C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A4098;
        func_003575B8(self);
        func_004AB258((char *)self + 0x42C, 1, 0xC, (void *)func_003574F0, 0, 0);
        self->unk0 = D_006C949C;
        D_006767D0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3577E8 { PAD(0, 0x428); s32 unk428; PAD(0x42C, 0x448); s32 unk448; };
s32 func_003577E8(S3577E8 *self) {
    func_00605BD0(self->unk448, 1);
    self->unk428 = 0;
    return 1;
}

struct S357828 { PAD(0, 0x41); u8 unk41; };
u8 func_00357828(S357828 *self) {
    return self->unk41;
}

void func_00357830(s32 arg0) {
    P719250_20000 *value2 = &D_00719250->unk20000;
    if (!value2->unk4017) {
        void *value = func_00346A24();
        func_00354AEC(value, func_00346A24(), 0x10, 10, 0);
    }
}

void func_00357890(s32 arg0) {
    P719250_20000 *value2 = &D_00719250->unk20000;
    if (!value2->unk4017) {
        void *value = func_00346A24();
        func_00354AEC(value, func_00346A24(), 0x10, 9, 0);
    }
}

void func_003579C0(s32 arg0, u8 arg1) {
    P719250_20000 *value = &D_00719250->unk20000;
    value->unk4017 = arg1;
}

struct S3579DC_arg0 { PAD(0, 0x10); s32 unk10[1]; };
s32 func_003579DC(S3579DC_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 8 && arg0->unk10[arg1] < 400) {
        return 1;
    }
    return 0;
}

struct S357A14_local { PAD(0, 0xC); s32 unkC; };
struct S357A14 { PAD(0, 0x420); s32 unk420; };
s32 func_00357A14(S357A14 *self) {
    S357A14_local local;
    if (D_006616C4) {
        func_005017B0(D_006616C4, self->unk420, &local);
        return local.unkC;
    }
    return 0;
}

struct S357C58 { PAD(0, 4); s32 unk4; s32 unk8; s32 unkC; };
s32 func_00357C58(S357C58 *self) {
    s32 result;
    if (self->unk8 < self->unkC) {
        result = self->unk8 + self->unk4 - self->unkC;
    } else {
        result = self->unk8 - self->unkC;
    }
    return result;
}

struct S358018 { PAD(0, 0x41); u8 unk41; };
void func_00358018(S358018 *self) {
    self->unk41 = !self->unk41;
}

struct S358028 { PAD(0, 0x41); s8 unk41; };
void func_00358028(S358028 *self) {
    self->unk41 = 0;
}

s32 func_003587BC(void) {
    func_0035703C((S35703C *)D_006767D0);
    func_00358500(D_00661D74);
    return 0;
}

s32 func_00358B24(void) {
    func_003587EC(D_00661D74);
    return 0;
}

}
