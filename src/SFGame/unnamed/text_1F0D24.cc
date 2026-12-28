/* Part of an original object file of SFGame that starts at 0x1F0D24 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_006212F0[];
extern char D_00621320[];
extern s32 D_0065DDD0;
extern s32 D_00661AF0;
extern char D_006A66A8[];
extern s32 D_00711B28;
extern void *D_00711B2C;
struct S1F0EB0;
void func_001F0EB0(S1F0EB0 *self);
void func_001F1204(void);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);

char *func_001F0D24(void) {
    return D_00621320;
}

struct S1F0EB0 { PAD(0, 0x38); s32 unk38; };
void func_001F0EB0(S1F0EB0 *self) {
    if (self->unk38 == 0xD) {
        self->unk38 = 0;
    }
}

struct S1F0EC8 { PAD(0, 0x30); void *unk30; s32 unk34; s32 unk38; PAD(0x3C, 0x4C); s32 unk4C; };
void func_001F0EC8(S1F0EC8 *self) {
    func_003F919C(self->unk30);
    writeByte(self->unk38);
    writeByte(self->unk34);
    writeLong(self->unk4C);
}

struct S1F0FF0 {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x34);
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x4C);
    s32 unk4C;
};
void func_001F0FF0(S1F0FF0 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x30);
    self->unk38 = readByte();
    self->unk34 = readByte();
    self->unk4C = readLong();
    func_001F0EB0((S1F0EB0 *)self);
    self->unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_001F10F0(void) {
    return D_00711B28;
}

void func_001F130C(void) {
    D_0065DDD0 = func_003F95A4((void *)func_001F1204, &D_00711B28, D_006212F0, 1);
    D_00711B2C = D_006212F0;
}

s32 func_001F155C(void) {
    return 1;
}

void func_001F1564(void) {}

s32 func_001F156C(void) {
    return 0;
}

s32 func_001F1574(void) {
    return 0;
}

struct S1F157C { PAD(0, 0x2C); s8 unk2C; };
void func_001F157C(S1F157C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S1F158C { PAD(0, 0x2C); s8 unk2C; };
void func_001F158C(S1F158C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S1F15A0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_001F15A0(S1F15A0 *self) {
    return self->unk2C & 1;
}

s32 func_001F15AC(void) {
    return 0;
}

s32 func_001F15B4(void) {
    return 0;
}

s32 func_001F15BC(void) {
    return 0;
}

s32 func_001F15C4(void) {
    return 0;
}

void func_001F15CC(void) {}

struct S1F15D4 { PAD(0, 0x2D); s8 unk2D; };
void func_001F15D4(S1F15D4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_001F1630(void) {
    return 0;
}

s32 func_001F1638(void) {
    return -1;
}

s32 func_001F1640(void) {
    return 0;
}

struct S5CA990 { PAD(0, 0x28); void *unk28; };
void func_005CA990(S5CA990 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CA9EC_0 { PAD(0, 8); s32 unk8; };
struct S5CA9EC_4 { PAD(0, 4); s32 unk4; };
struct S5CA9EC { S5CA9EC_0 *unk0; S5CA9EC_4 *unk4; };
S5CA9EC *func_005CA9EC(S5CA9EC *self) {
    S5CA9EC_0 *value = self->unk0;
    if (value) {
        self->unk0 = (S5CA9EC_0 *)value->unk8;
    } else {
        self->unk0 = (S5CA9EC_0 *)self->unk4->unk4;
    }
    return self;
}

struct S5CAA14_0 { PAD(0, 8); s32 unk8; };
struct S5CAA14_4 { PAD(0, 4); s32 unk4; };
struct S5CAA14 { S5CAA14_0 *unk0; S5CAA14_4 *unk4; };
S5CAA14 *func_005CAA14(S5CAA14 *self) {
    S5CAA14_0 *value = self->unk0;
    if (value) {
        self->unk0 = (S5CAA14_0 *)value->unk8;
    } else {
        self->unk0 = (S5CAA14_0 *)self->unk4->unk4;
    }
    return self;
}

}
