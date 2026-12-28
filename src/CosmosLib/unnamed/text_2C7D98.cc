/* Part of an original object file of CosmosLib that starts at 0x2C7D98 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_0062A7DC[];
extern char D_0062A7F0[];
extern char D_0068E4CC[];
extern char D_0069DF88[];
extern char D_0069DFD0[];
extern char D_006A66A8[];
extern char D_006EA360[];
extern char D_00715948[];
extern s32 D_0071597C;
void func_00073D74(void *, void *);
void func_00073E90(void *, s32);
void func_001108DC(void *, void *, void *, s32, s32, s32, s32, s32);
void func_001F8A80(void *, s32);
void func_002A1CFC(void *, s32);
void func_002A1FB0(void *, s32);
void func_002A3698(void *, void *, s32, void *);
struct S2C83C8;
S2C83C8 *func_002C83C8(S2C83C8 *self, s32 arg1, s32 arg2, s32 arg3);
struct S2C8714;
void func_002C8714(S2C8714 *self, s32 arg1);
s32 func_0032AFB0(void);
void func_00341E5C(void *, s32, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);
s32 func_004A9C3C(void *, void *, void *);

struct S2C7D98 { PAD(0, 0x3C); s32 unk3C; };
void *func_002C7D98(S2C7D98 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2C7DB8_data { PAD(0, 0x14); };
struct S2C7DB8 : Virtuals<S2C7DB8_data, 51> { virtual void v52(); };
void func_002C7DB8(S2C7DB8 *self) {
    self->v52();
}

struct S2C7DE4_data { PAD(0, 0x14); };
struct S2C7DE4 : Virtuals<S2C7DE4_data, 55> { virtual void v56(s32, s32); };
void func_002C7DE4(S2C7DE4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2C7E14_data { PAD(0, 0x14); };
struct S2C7E14 : Virtuals<S2C7E14_data, 62> { virtual void v63(s32); };
void func_002C7E14(S2C7E14 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002C7E40(void) {
    return 0;
}

f32 func_002C7E48(void) {
    return 1.0f;
}

s32 func_002C7E54(void) {
    return 0;
}

s32 func_002C7E5C(void) {
    return 1;
}

s32 func_002C7E64(void) {
    return 0;
}

f32 func_002C7E6C(void) {
    return 0.0f;
}

void func_002C7E74(void) {}

s32 func_002C7E7C(void) {
    return -1;
}

struct S2C7E84 { PAD(0, 0x20); f32 unk20; };
s32 func_002C7E84(S2C7E84 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002C7EA4(void) {
    return 0.0f;
}

void func_002C7EAC(void) {}

s32 func_002C7EB4(void) {
    return 0;
}

void func_002C7EBC(void) {}

char *func_002C7EC4(void) {
    return D_0062A7DC;
}

struct S2C7ED0 { PAD(0, 0x2C); s8 unk2C; };
void func_002C7ED0(S2C7ED0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2C7EE0 { PAD(0, 0x2C); s8 unk2C; };
void func_002C7EE0(S2C7EE0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2C7EF4_54_50 { PAD(0, 0x10); s32 unk10; };
struct S2C7EF4_54_data { PAD(0, 0x14); };
struct S2C7EF4_54_table : Virtuals<S2C7EF4_54_data, 35> { virtual s32 v36(); };
struct S2C7EF4_54 : S2C7EF4_54_table { PAD(0x18, 0x50); S2C7EF4_54_50 *unk50; };
struct S2C7EF4 { PAD(0, 0x54); S2C7EF4_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002C7EF4(S2C7EF4 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S2C7F4C_54_data { PAD(0, 0x14); };
struct S2C7F4C_54 : Virtuals<S2C7F4C_54_data, 53> { virtual s32 v54(); };
struct S2C7F4C { PAD(0, 0x54); S2C7F4C_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002C7F4C(S2C7F4C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2C7F8C_data { PAD(0, 0x14); };
struct S2C7F8C : Virtuals<S2C7F8C_data, 78> { virtual s32 v79(); };
bool func_002C7F8C(S2C7F8C *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S2C7FC8 { PAD(0, 0x58); s32 unk58; };
void func_002C7FC8(S2C7FC8 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2C7FD0 { PAD(0, 0x86); s8 unk86; };
s8 func_002C7FD0(S2C7FD0 *self) {
    return self->unk86;
}

struct S2C7FD8 { PAD(0, 0x86); s8 unk86; };
void func_002C7FD8(S2C7FD8 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2C7FE0 { PAD(0, 0x54); s32 unk54; };
s32 func_002C7FE0(S2C7FE0 *self) {
    return self->unk54;
}

struct S2C7FE8 { PAD(0, 0x54); s32 unk54; };
s32 func_002C7FE8(S2C7FE8 *self) {
    return self->unk54;
}

s32 func_002C7FF0(void) {
    return 1;
}

struct S2C7FF8 { PAD(0, 0x90); u8 unk90; };
u8 func_002C7FF8(S2C7FF8 *self) {
    return self->unk90;
}

struct S2C8000 { PAD(0, 0x90); s8 unk90; };
void func_002C8000(S2C8000 *self) {
    self->unk90 = 1;
}

s32 func_002C800C(void) {
    return 0;
}

struct S2C8014 { PAD(0, 0xF8); s32 unkF8; };
s32 func_002C8014(S2C8014 *self) {
    return self->unkF8;
}

void func_002C801C(void) {}

void func_002C8024(void) {}

struct S2C802C {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x8C);
    s32 unk8C;
    PAD(0x90, 0x190);
    f32 unk190;
};
S2C802C *func_002C802C(S2C802C *self, void *arg1, s32 arg2, void *arg3) {
    func_002A3698(self, arg1, arg2, arg3);
    self->unk14 = D_0069DFD0;
    self->unk8C = 6;
    self->unk190 = 0.0f;
    return self;
}

void func_002C8300(void *self, s32 arg1) {
    func_002A1FB0(self, arg1);
    func_00341E5C(self, 1, 1);
    if (func_0032AFB0()) {
        func_001108DC(self, D_0062A7F0, 0, -1, 4, 4, 0, 0);
    }
}

struct S2C83C8 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
S2C83C8 *func_002C83C8(S2C83C8 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_00073D74(self, D_00715948);
    self->unk28 = D_0069DF88;
    self->unk1C = 80;
    self->unk38 = arg1;
    self->unk30 = arg2;
    self->unk34 = arg3;
    return self;
}

struct S2C862C { PAD(0, 0x30); void *unk30; void *unk34; s32 unk38; };
void func_002C862C(S2C862C *self) {
    writeLong(self->unk38);
    func_003F919C(self->unk30);
    func_003F919C(self->unk34);
}

struct S2C8714_30 { PAD(0, 0x14); void *unk14; };
struct S2C8714 { PAD(0, 0x30); S2C8714_30 *unk30; PAD(0x34, 0x38); s32 unk38; };
void func_002C8714(S2C8714 *self, s32 arg1) {
    self->unk38 = readLong();
    func_003F90E8((char *)self + 0x30);
    func_003F90E8((char *)self + 0x34);
    S2C8714_30 *value2 = self->unk30;
    s32 value = 0;
    if (value2) {
        value = func_004A9C3C(value2, value2->unk14, D_0068E4CC);
    }
    if (value) {
        func_001F8A80((void *)value, 1);
    }
    func_00073E90(self, arg1);
}

struct S2C880C { PAD(0, 0x38); s32 unk38; };
s32 func_002C880C(S2C880C *self) {
    return self->unk38;
}

struct S2C8814 { PAD(0, 0x34); s32 unk34; };
s32 func_002C8814(S2C8814 *self) {
    return self->unk34;
}

struct S2C881C { PAD(0, 0x30); s32 unk30; };
s32 func_002C881C(S2C881C *self) {
    return self->unk30;
}

s32 func_002C8824(void) {
    return D_0071597C;
}

struct S2C8910_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
void func_002C8910(s32 arg0) {
    S2C8910_local local;
    (void)func_002C83C8((S2C83C8 *)&local, -1, 0, 0);
    func_003F96C8(&local);
    func_002C8714((S2C8714 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5CEB8C { PAD(0, 0x28); void *unk28; };
void func_005CEB8C(S5CEB8C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CEBE8 { PAD(0, 0x14); void *unk14; };
void func_005CEBE8(S5CEBE8 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069DFD0;
        func_002A1CFC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
