/* Part of an original object file of CosmosLib that starts at 0x352B7C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G6F9490 { s32 unk0; s32 unk4; s32 unk8; };
struct G6EC3E8 { s32 unk0; s32 unk4; s32 unk8; };

extern char D_00631AC0[];
extern char D_00631B64[];
extern char D_00631C2C[];
extern void *D_00661D60;
extern s32 D_00661D64;
extern char D_00661D80[];
extern char D_00661D90[];
extern char D_00661D9C[];
extern void *D_00672DE0;
extern char D_006C93EC[];
extern G6EC3E8 D_006EC3E8;
extern G6F9490 D_006F9490;
extern s32 D_007190F0[];
extern char D_00719268[];
void func_0032DAD0(void *);
void func_0032DB24(void *, s32);
void func_0032DB80(void *, s32, s32);
void func_0032DBE4(void *);
void *func_00340FA8(void *);
void func_00347228(void *, s32, s32);
void func_00353AFC(void *, s32);
s32 func_00354154(void *);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_00355E8C(void *, s32, s32, s32, s32);
void *func_00355F20(void *, void *);
void *func_00355F98(void *, void *);
void *func_00356334(void *, void *);
void *func_0035A534(void *, void *);
s32 func_0035A72C(void *, void *, void *);
s32 func_0035A984(void *, void *, void *, s32, s32);
void func_003EAF08(void *);
void func_00401CB4(void *);
void func_0045D654(void *, void *);
void *func_0045DA64(void *);
void func_00461E58(void *, void *);
void func_004A96E0(void *);
s32 func_004ADFCC(void *, void *);
s32 func_004AE41C(void *, s32);

struct S3532CC_9C_C { s32 unk0; PAD(4, 0x14); };
struct S3532CC_9C { PAD(0, 0xC); S3532CC_9C_C unkC[1]; };
struct S3532CC { PAD(0, 0x9C); S3532CC_9C *unk9C; PAD(0xA0, 0xA2); u16 unkA2; };
s32 func_003532CC(S3532CC *self, s32 arg1) {
    if (arg1 < 0 || arg1 >= self->unkA2) {
        return -1;
    }
    return self->unk9C->unkC[arg1].unk0;
}

struct S353308_table : Virtuals<void, 30> { virtual void v31(s32, s32); };
struct S353308 : S353308_table { PAD(4, 0xA2); u16 unkA2; };
void func_00353308(S353308 *self) {
    self->v31(1, self->unkA2);
    func_00347228(self, 0, 0);
}

char *func_00353544(void) {
    return D_00631AC0;
}

s32 func_003535E4(void) {
    return 0;
}

struct S353EB8_local { s32 unk0; };
struct S353EB8_table : Virtuals<void, 30> { virtual void v31(); };
struct S353EB8 : S353EB8_table { PAD(4, 0x84); s32 unk84; };
void func_00353EB8(S353EB8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    S353EB8_local local;
    if (arg2 == 0x20) {
        if (notEqual(self->unk84 + 1, 0)) {
            local.unk0 = self->unk84;
            func_0045D654((char *)self + 0x4C, func_00340FA8(&local));
            self->v31();
        }
    }
    func_00355E8C(self, arg1, arg2, arg3, arg4);
}

struct S353F7C {
    PAD(0, 0x54);
    s32 unk54;
    PAD(0x58, 0x74);
    void *unk74;
    PAD(0x78, 0x82);
    u8 unk82;
};
void func_00353F7C(S353F7C *self) {
    void *value = self->unk74;
    if (value) {
        func_00461E58(value, func_0045DA64((char *)self + 0x4C));
    }
    if (self->unk82) {
        func_00353AFC(self->unk74, self->unk54);
    }
}

char *func_00354088(void) {
    return D_00631B64;
}

struct S3541B0 { void *unk0; void *unk4; s32 unk8; };
void func_003541B0(S3541B0 *self) {
    s32 value = func_00354154(self->unk0);
    self->unk8 = D_007190F0[value];
    D_007190F0[value] = (s32)self;
    self->unk4 = D_00661D60;
    D_00661D60 = self;
}

struct S3542C4 { void *unk0; };
void func_003542C4(S3542C4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C93EC;
        D_00661D64 = D_00661D64 - 1;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S354308_4 { s8 unk0; };
struct S354308 { PAD(0, 4); S354308_4 *unk4; };
struct S354308_arg1 { s8 unk0; };
bool func_00354308(S354308 *self, S354308_arg1 *arg1) {
    if (arg1 && arg1->unk0 && self->unk4 && self->unk4->unk0) {
        return !func_004ADFCC(self->unk4, arg1);
    }
    return 0;
}

struct S3560D4_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
s32 func_003560D4(void *self, void *arg1) {
    S3560D4_0r *value = (S3560D4_0r *)func_00355F20(self, arg1);
    if (value && value->unk8 == 1) {
        return value->unk10;
    }
    return 0;
}

struct S356118_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
s32 func_00356118(void *self, void *arg1) {
    S356118_0r *value = (S356118_0r *)func_00355F20(self, arg1);
    if (value && value->unk8 == 2) {
        return value->unk10;
    }
    return 0;
}

struct S35615C_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); u8 unk10; };
u8 func_0035615C(void *self, void *arg1) {
    S35615C_0r *value = (S35615C_0r *)func_00355F20(self, arg1);
    if (value && value->unk8 == 3) {
        return value->unk10;
    }
    return 0;
}

struct S3561A0_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
s32 func_003561A0(void *self, void *arg1) {
    S3561A0_0r *value = (S3561A0_0r *)func_00355F20(self, arg1);
    if (value && value->unk8 == 4) {
        return value->unk10;
    }
    return 0;
}

struct S3561E4_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); f32 unk10; };
f32 func_003561E4(void *self, void *arg1) {
    S3561E4_0r *value = (S3561E4_0r *)func_00355F20(self, arg1);
    if (value && value->unk8 == 5) {
        return value->unk10;
    }
    return 0.0f;
}

struct S356274_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
void func_00356274(void *self, void *arg1, s32 arg2) {
    S356274_0r *value = (S356274_0r *)func_00355F98(self, arg1);
    value->unk8 = 2;
    value->unk10 = arg2;
}

struct S3562A4_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s8 unk10; };
void func_003562A4(void *self, void *arg1, u8 arg2) {
    S3562A4_0r *value = (S3562A4_0r *)func_00355F98(self, arg1);
    value->unk8 = 3;
    value->unk10 = arg2;
}

struct S3562D4_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
void func_003562D4(void *self, void *arg1, s32 arg2) {
    S3562D4_0r *value = (S3562D4_0r *)func_00355F98(self, arg1);
    value->unk8 = 4;
    value->unk10 = arg2;
}

struct S356304_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); f32 unk10; };
void func_00356304(void *self, void *arg1, f32 f0) {
    S356304_0r *value = (S356304_0r *)func_00355F98(self, arg1);
    value->unk8 = 5;
    value->unk10 = f0;
}

struct S3563E0 : Virtuals<void, 15> { virtual s32 v16(s32); };
void *func_003563E0(S3563E0 *self, s32 arg1) {
    s32 value = self->v16(arg1);
    return func_00356334(self, (void *)value);
}

struct S356BF8_0r { PAD(0, 0xC); u16 unkC; };
s32 func_00356BF8(void *self, void *arg1) {
    S356BF8_0r *value = (S356BF8_0r *)func_00356334(self, arg1);
    s32 result = 0;
    if (value) {
        result = (value->unkC & 2) != 0;
    }
    return result;
}

struct S356C80 { PAD(0, 0x2C); f32 unk2C; f32 unk30; };
void func_00356C80(S356C80 *self, f32 f0, f32 f1) {
    self->unk2C = f0;
    self->unk30 = f1;
    func_00354AEC(self, self, 20, 0, 0);
}

char *func_00356CB0(void) {
    return D_00631C2C;
}

void func_00358F54(void) {
    func_00401CB4(D_00719268);
    func_004A96E0(D_00661D80);
}

struct S358F80 {
    PAD(0, 0x19C);
    s32 unk19C;
    s32 unk1A0;
    PAD(0x1A4, 0x1AC);
    s32 unk1AC;
    s32 unk1B0;
    s32 unk1B4;
    PAD(0x1B8, 0x1BC);
    s32 unk1BC;
    s32 unk1C0;
    PAD(0x1C4, 0x1C8);
    s8 unk1C8;
    s8 unk1C9;
};
S358F80 *func_00358F80(S358F80 *self) {
    func_0032DAD0((char *)self + 0x100);
    self->unk19C = 0;
    self->unk1B0 = 0;
    self->unk1AC = 0;
    self->unk1B4 = 0;
    self->unk1C0 = 0;
    self->unk1C8 = 0;
    self->unk1C9 = 0;
    self->unk1A0 = 0;
    self->unk1BC = 0;
    return self;
}

void func_00358FD0(void *arg0, s32 arg1) {
    if (arg0) {
        func_0032DB24((char *)arg0 + 0x100, 2);
        if (arg1 & 1) {
            func_003EAF08(arg0);
        }
    }
}

s32 func_0035909C(s32 arg0, u8 arg1) {
    if (arg1) {
        func_0032DB80((void *)(arg0 + 0x100), arg0, 0x8000);
    } else {
        func_0032DB80((void *)(arg0 + 0x100), arg0, 1);
    }
    return 0;
}

s32 func_003590F0(s32 arg0) {
    func_0032DBE4((void *)(arg0 + 0x100));
    return 0;
}

struct S359110_1B8 { s32 unk0[1]; };
struct S359110 { PAD(0, 0x1B8); S359110_1B8 *unk1B8; };
s32 func_00359110(S359110 *self, s32 arg1, s32 arg2) {
    return self->unk1B8->unk0[arg1];
}

s32 func_0035A5F4(void *self, void *arg1, s32 arg2, s32 arg3) {
    void *value3 = func_0035A534(self, arg1);
    s32 result;
    if (value3) {
        s32 value2 = func_004AE41C(arg1, 0x5C);
        void *value;
        if (value2) {
            value = (void *)(value2 + 1);
        } else {
            value = arg1;
        }
        result = func_0035A72C(D_00672DE0, value, value3);
    } else {
        result = func_0035A984(D_00672DE0, arg1, 0, arg2, arg3);
    }
    return result;
}

void func_0035A69C(void) {
    D_006F9490.unk8 = 0;
    D_006F9490.unk4 = 0;
    D_006F9490.unk0 = 0;
    func_004A96E0(D_00661D90);
    D_006EC3E8.unk8 = 0;
    D_006EC3E8.unk4 = 0;
    D_006EC3E8.unk0 = 0;
    func_004A96E0(D_00661D9C);
}

}
