/* CosmosLib/humanIk_Lib.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct T719430 { PAD(0, 0x5C); u8 unk5C; u8 unk5D; PAD(0x5E, 0x70); };

extern char D_00633BF4[];
extern char D_006C9CC0[];
extern char D_006C9CD8[];
extern char D_006C9CF8[];
extern char D_006C9D18[];
extern char D_006C9D28[];
extern char D_006C9D38[];
extern T719430 D_00719430[];
void func_003AC12C(void *, void *, void *);
struct S3AD250;
void func_003AD250(S3AD250 *self, s32 arg1);
struct S3AE840;
void func_003AE840(S3AE840 *self, s32 arg1);
void func_003B26D8(s32, s32, s32, s32);
void func_003B2A00(s32, void *, s32, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_005D6EB4(void *arg0, s32 arg1);

void func_003AC1D4(void *self, void *arg1) {
    func_003AC12C(self, arg1, (char *)arg1 + 0x10);
}

struct S3AC588 { vec4 unk0; };
struct S3AC588_arg1 { vec4 unk0; };
S3AC588 *func_003AC588(S3AC588 *self, S3AC588_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

s32 func_003AC7C0(s32 arg0, s32 arg1) {
    return arg0;
}

s32 func_003AC7C8(s32 arg0, s32 arg1, s32 arg2) {
    return arg0 + 0x10;
}

s32 func_003AC7D0(s32 arg0) {
    return arg0 + 0x20;
}

s32 func_003AC7D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg0 + 0x30;
}

s32 func_003AC90C(s32 arg0) {
    return arg0;
}

struct S3ACD90 { PAD(0, 4); void *unk4; };
void func_003ACD90(S3ACD90 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C9CC0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3ACDC4 { s32 unk0; };
s32 func_003ACDC4(S3ACDC4 *self) {
    return self->unk0;
}

s32 func_003ACDCC(s32 arg0) {
    return arg0 + 0xC0;
}

struct S3AD080 { s32 unk0; };
s32 func_003AD080(S3AD080 *self) {
    return self->unk0;
}

struct S3AD088 { s32 unk0; PAD(4, 6); u16 unk6; };
s32 func_003AD088(S3AD088 *self) {
    return self->unk0 + self->unk6 * 464;
}

struct S3AD0A8 { s32 unk0; };
s32 func_003AD0A8(S3AD0A8 *self, s32 arg1) {
    return self->unk0 + arg1 * 464;
}

s32 func_003AD0C4(s32 arg0, s32 arg1) {
    return arg0 + 0x90;
}

struct S3AD138 { PAD(0, 0x100); void *unk100; };
void func_003AD138(S3AD138 *self, s32 arg1) {
    if (self) {
        self->unk100 = D_006C9CD8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_003AD16C(s32 arg0, s32 arg1) {
    return arg0 + (arg1 << 7);
}

struct S3AD23C { PAD(0, 0x18); void *unk18; };
S3AD23C *func_003AD23C(S3AD23C *self) {
    self->unk18 = D_006C9D28;
    return self;
}

struct S3AD250 { PAD(0, 0x18); void *unk18; };
void func_003AD250(S3AD250 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006C9D28;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3AD284 { PAD(0, 0x9D8); void *unk9D8; };
void func_003AD284(S3AD284 *self, s32 arg1) {
    if (self) {
        self->unk9D8 = D_006C9D38;
        func_004AB258(self, 90, 0x1C, (void *)func_003AD250, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3ADC8C { s32 unk0; };
s32 func_003ADC8C(S3ADC8C *self) {
    return self->unk0;
}

s32 func_003ADC94(s32 arg0) {
    return arg0 + 0x20;
}

struct S3AE4E4 { s32 unk0; s32 unk4; s8 unk8; PAD(9, 0xC); s32 unkC; };
S3AE4E4 *func_003AE4E4(S3AE4E4 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    return self;
}

struct S3AE4FC { s32 unk0; };
void func_003AE4FC(S3AE4FC *self, s32 arg1) {
    self->unk0 = arg1;
}

struct S3AE840_C_data { PAD(0, 0x28); };
struct S3AE840_C : Virtuals<S3AE840_C_data, 0> { virtual void v1(s32); };
struct S3AE840 { PAD(0, 4); void *unk4; PAD(8, 0xC); S3AE840_C *unkC; };
void func_003AE840(S3AE840 *self, s32 arg1) {
    if (self) {
        if (self->unk4) {
            func_003EAB58(D_00633BF4, 0x543);
            func_003EAF08(self->unk4);
            self->unk4 = 0;
        }
        if (self->unkC) {
            func_003EAB58(D_00633BF4, 0x544);
            S3AE840_C *value = self->unkC;
            if (value) {
                value->v1(3);
            }
            self->unkC = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3AE8F0 { PAD(0, 0x5A0); void *unk5A0; };
void func_003AE8F0(S3AE8F0 *self, s32 arg1) {
    if (self) {
        self->unk5A0 = D_006C9CF8;
        func_004AB258(self, 90, 0x10, (void *)func_003AE840, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3AE960 { PAD(0, 8); void *unk8; };
void func_003AE960(S3AE960 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006C9D18;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003AEB84(void) {}

struct S3AF174 { PAD(0, 8); s8 unk8; };
void func_003AF174(S3AF174 *self, u8 arg1) {
    self->unk8 = arg1;
}

struct S3AF924_arg0_830 { PAD(0, 0x13); u8 unk13; };
struct S3AF924_arg0 { PAD(0, 0x830); S3AF924_arg0_830 unk830; };
u8 func_003AF924(S3AF924_arg0 *arg0) {
    S3AF924_arg0_830 *value = &arg0->unk830;
    return value->unk13;
}

struct S3AF930 { PAD(0, 0x805); s8 unk805; };
u8 func_003AF930(S3AF930 *self) {
    return D_00719430[self->unk805].unk5D;
}

struct S3AF954 { PAD(0, 0x804); s8 unk804; s8 unk805; };
bool func_003AF954(S3AF954 *self) {
    return D_00719430[self->unk804].unk5C && D_00719430[self->unk805].unk5C;
}

struct S3AF9A8 { PAD(0, 0x805); s8 unk805; s8 unk806; };
bool func_003AF9A8(S3AF9A8 *self) {
    return D_00719430[self->unk805].unk5C || D_00719430[self->unk806].unk5C;
}

struct S3AFD5C { PAD(0, 8); u8 unk8; };
u8 func_003AFD5C(S3AFD5C *self, s32 arg1) {
    return self->unk8;
}

void func_003B2B44(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 arg4) {
    func_003B26D8(arg0, arg1, arg3, arg4);
    func_003B2A00(arg0, arg2, arg3, arg4);
}

void func_003B39C8(void) {
    func_004AB258(D_00719430, 90, 0x70, (void *)func_005D6EB4, 0, 0);
}

struct S5D6E10 { PAD(0, 0x100); void *unk100; };
void func_005D6E10(S5D6E10 *self, s32 arg1) {
    if (self) {
        self->unk100 = D_006C9CD8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D6E44 { PAD(0, 0x5A0); void *unk5A0; };
void func_005D6E44(S5D6E44 *self, s32 arg1) {
    if (self) {
        self->unk5A0 = D_006C9CF8;
        func_004AB258(self, 90, 0x10, (void *)func_003AE840, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_005D6EB4(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

}
