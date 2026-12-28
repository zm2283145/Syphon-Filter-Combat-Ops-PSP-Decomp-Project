/* CosmosLib/NetTeam.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_00636298[];
extern char D_006362C0[];
extern char D_006362D8[];
extern char D_006362E8[];
extern char D_00636354[];
extern s32 D_0066C130;
extern char D_006A66A8[];
extern char D_006A6700[];
extern char D_006A6740[];
extern char D_006CA634[];
extern char D_00711B48[];
extern void *D_00718B20;
extern char D_00720B9C[];
extern s32 D_00720BA0;
void *func_00345FA8(void *);
s32 func_003EAED4(s32, s32, void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void *func_003F37DC(void);
s32 func_003F4558(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_003FE6D0(void);
struct S3FE9D4;
void func_003FE9D4(S3FE9D4 *self, s32 arg1);
void func_003FEC98(s32 arg0);
void *func_003FF67C(void *, s32);
void func_003FFDA8(void *, s32);
struct S3FFEC4;
void func_003FFEC4(S3FFEC4 *self, s32 arg1);
s32 func_00400648(void *, s32);
s32 func_0045DD70(void *);
s32 func_00500F34(void *, void *, s32);
void func_00501658(void *);

char *func_003FE4D8(void) {
    return D_00636298;
}

struct S3FE4E4 { PAD(0, 0x28); void *unk28; };
void func_003FE4E4(S3FE4E4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A6700;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_003FE68C(void) {
    s32 value = 0;
    if (!func_00500F34(D_00720B9C, (void *)func_003FE6D0, 0)) {
        value = 1;
    }
    return value;
}

void func_003FE734(void) {
    D_00718B20 = D_006362C0;
}

char *func_003FE748(void) {
    return D_006362E8;
}

struct S3FE754 { PAD(0, 0x28); void *unk28; };
void func_003FE754(S3FE754 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3FE7B0 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; };
void func_003FE7B0(S3FE7B0 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeLong(self->unk34);
}

struct S3FE9D4_local { s32 unk0; };
struct S3FE9D4 { PAD(0, 0x2C); s32 unk2C; s32 unk30; s32 unk34; };
struct S3FE9D4_0r_data { PAD(0, 0x14); };
struct S3FE9D4_0r : Virtuals<S3FE9D4_0r_data, 75> { virtual void v76(s32, s32); };
void func_003FE9D4(S3FE9D4 *self, s32 arg1) {
    S3FE9D4_local local;
    self->unk2C = readLong();
    self->unk30 = readLong();
    self->unk34 = readLong();
    void *value2 = func_003F37DC();
    if (func_003F4558(value2) && !self->unk2C) {
        local.unk0 = self->unk30;
        S3FE9D4_0r *value = (S3FE9D4_0r *)func_00345FA8(&local);
        if (value) {
            value->v76(self->unk34, 1);
        }
    }
}

s32 func_003FEBC0(void) {
    return D_00720BA0;
}

struct S3FEC98_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_003FEC98(s32 arg0) {
    S3FEC98_local local;
    func_003EB70C(&local, D_00711B48);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A6740;
    func_003F96C8(&local);
    func_003FE9D4((S3FE9D4 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_003FED08(void) {
    D_0066C130 = func_003F95A4((void *)func_003FEC98, &D_00720BA0, D_006362D8, 1);
    *(s32 *)D_00711B48 = (s32)D_006362D8;
}

s32 func_003FED58(s32 arg0) {
    return arg0;
}

void func_003FED60(void *arg0, s32 arg1) {
    if (arg0) {
        func_00501658(0);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

void func_003FEDAC(void) {}

struct S3FF744_arg1 { s32 unk0; };
void *func_003FF744(void *self, S3FF744_arg1 *arg1) {
    void *result = 0;
    if (arg1) {
        result = func_003FF67C(self, ((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
    }
    return result;
}

struct S3FFEC4 { PAD(0, 0x10); s32 unk10[1]; };
void func_003FFEC4(S3FFEC4 *self, s32 arg1) {
    void *value = func_003FF67C(self, arg1);
    if (value) {
        func_003FFDA8(value, arg1);
        self->unk10[arg1] = -1;
    }
}

void func_003FFF18(s32 self, void *arg1) {
    if (arg1) {
        func_003FFEC4((S3FFEC4 *)self, func_0045DD70(arg1));
    }
}

struct S400080 { PAD(0, 0x38); s32 unk38; PAD(0x3C, 0x3E); u16 unk3E; };
s32 func_00400080(S400080 *self, s32 arg1) {
    if (self->unk3E >= 2) {
        return self->unk38 + (arg1 << 4);
    }
    s32 result = 0;
    if (self->unk3E > 0) {
        result = self->unk38;
    }
    return result;
}

struct S400724_arg1 { s32 unk0; };
s32 func_00400724(void *self, S400724_arg1 *arg1) {
    return func_00400648(self, ((u32)(arg1->unk0 & 0x7F000000) >> 0x18) - 1);
}

struct S4007F8_local { s8 unk0; PAD(1, 4); };
struct S4007F8_0_4 { s32 unk0; };
struct S4007F8_0_8 { void *unk0; };
struct S4007F8_0_C { void *unk0; };
struct S4007F8_0 { s8 unk0; PAD(1, 4); S4007F8_0_4 unk4; S4007F8_0_8 unk8; S4007F8_0_C unkC; };
struct S4007F8_8 { s8 unk0; };
struct S4007F8 {
    S4007F8_0 *unk0;
    s32 unk4;
    S4007F8_8 unk8;
    PAD(9, 0xC);
    void *unkC;
    s32 unk10[1];
    PAD(0x14, 0x30);
    s32 unk30;
    s16 unk34;
    s16 unk36;
    s32 unk38;
    s16 unk3C;
    s16 unk3E;
};
S4007F8 *func_004007F8(S4007F8 *self) {
    S4007F8_local local;
    self->unkC = D_006CA634;
    local.unk0 = 0;
    self->unk0 = 0;
    self->unk0 = (S4007F8_0 *)func_003EAED4(0x18, 0, D_00636354, 0x74);
    self->unk4 = 0;
    S4007F8_8 *value = &self->unk8;
    value->unk0 = local.unk0;
    self->unk0->unk0 = 0;
    S4007F8_0_4 *value2 = &self->unk0->unk4;
    value2->unk0 = 0;
    S4007F8_0 *value4 = self->unk0;
    S4007F8_0_8 *value3 = &value4->unk8;
    value3->unk0 = value4;
    S4007F8_0_C *value5 = &value4->unkC;
    value5->unk0 = value4;
    self->unk34 = 0;
    self->unk36 = 0;
    self->unk30 = 0;
    self->unk3C = 0;
    self->unk3E = 0;
    self->unk38 = 0;
    for (s32 i = 0; i != 8; i++) {
        self->unk10[i] = -1;
    }
    return self;
}

struct S400C74 { PAD(0, 0x1E); u16 unk1E; };
bool func_00400C74(S400C74 *self) {
    return 0 < self->unk1E;
}

}
