/* CosmosLib/xlib.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00639F68[];
extern char D_00639F74[];
extern char D_00639F7C[];
extern char D_00639F8C[];
extern char D_00639F9C[];
extern s32 D_0066DC0C;
extern char D_0066DCAC[];
extern char D_006C2C18[];
extern char D_006E4EF0[];
extern char D_00725880[];
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
s32 func_0045D9F0(void *, void *);
void *func_0045DA64(void *);
void func_00461464(s32);
void func_00463508(void *, void *, s32, s32, s32, s32);
void func_00463A6C(void);
void func_0046A514(void *);
void func_0046AF1C(void *, s32);
void func_0046B2A0(void *, s32);
void func_0046B364(void *);
void func_0046C764(void *);
void func_0046DC48(void *);
void func_0046E3F0(void *);
void func_0046EF60(void *, s32, s32);
void func_004A96E0(void *);
void func_004ABAF8(void *, void *, ...);
void func_004ADEC4(void *, void *, s32);

struct S46DBB0 { PAD(0, 0x10); void *unk10; };
void func_0046DBB0(S46DBB0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S46DC0C_arg1_data { PAD(0, 4); };
struct S46DC0C_arg1 : Virtuals<S46DC0C_arg1_data, 7> { virtual void v8(s32); };
void func_0046DC0C(s32 arg0, S46DC0C_arg1 *arg1) {
    arg1->v8(arg0);
}

void func_0046DC40(void) {}

void func_0046DF0C(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32)arg1 < 3u && arg2 >= 0 && arg2 < 8) {
        *(s32 *)((arg1 << 6) + (arg2 << 3) + (s32)D_00725880 + 4) = 0;
        *(s32 *)((arg1 << 6) + (arg2 << 3) + (s32)D_00725880) = 0;
    }
}

struct S46E29C_local_C { char unk0[1]; };
struct S46E29C_local { PAD(0, 0xC); S46E29C_local_C unkC; PAD(0xD, 0x2C); };
struct S46E29C { s32 unk0; s32 unk4; PAD(8, 0x124); s32 unk124; };
void func_0046E29C(S46E29C *self) {
    S46E29C_local local;
    if (!(self->unk0 & 8) && !(self->unk4 & 0x100)) {
        for (s32 i = 0; i < 1; i++) {
            func_004ADEC4(&local, D_00639F68, 10);
            func_004ABAF8(&local.unkC, D_00639F74, &local, i);
            func_00463508((char *)((char *)self + 4620) + i * 0xC, &local.unkC, 0x80, 0x80, 0x10, 0);
        }
        func_00463508((char *)self + 0x1290, D_00639F7C, 0x80, 0x80, self->unk124, 0);
        func_00463508((char *)self + 0x129C, D_00639F8C, 0x80, 0x80, self->unk124, 0);
        func_00463508((char *)self + 0x12A8, D_00639F9C, 0x40, 0x40, self->unk124, 0);
    }
}

s32 func_0046E3CC(void) {
    func_00463A6C();
    return D_0066DC0C;
}

struct S46E440 { PAD(0, 0x220); s32 unk220; PAD(0x224, 0x1200); s32 unk1200; };
void func_0046E440(S46E440 *self) {
    func_0046A514((char *)self + 0x10);
    func_0046B364((char *)self + 0x10);
    self->unk220 = self->unk220 + 1;
    func_0046E3F0(self);
    func_00461464(self->unk1200);
}

struct S46E818 {
    PAD(0, 0x10C4);
    s8 unk10C4;
    PAD(0x10C5, 0x12B4);
    s32 unk12B4[1];
    PAD(0x12B8, 0x12F4);
    s32 unk12F4;
};
void func_0046E818(S46E818 *self, s32 arg1) {
    func_0046AF1C((char *)self + 0x10, self->unk12B4[self->unk12F4] | arg1);
    func_0046C764((char *)self + 0x10);
    self->unk10C4 = 0;
}

void func_0046EF58(s32 arg0) {}

struct S46EF8C { PAD(0, 0x220); s32 unk220; };
void func_0046EF8C(S46EF8C *self) {
    if (self->unk220 >= 2) {
        func_0046EF60(self, 0x8000, 0);
    }
}

void func_0046EFB8(s32 arg0, s32 arg1) {
    func_0046B2A0((void *)(arg0 + 0x10), arg1);
}

void func_0046FBB0(void) {}

void func_0046FBB8(void) {}

void *func_0046FBC0(void *self, void *arg1) {
    void *value = func_0045DA64(arg1);
    if (equal(func_0045D9F0(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S46FC10_arg1_data { PAD(0, 4); };
struct S46FC10_arg1 : Virtuals<S46FC10_arg1_data, 1> { virtual void v2(s32); };
void func_0046FC10(s32 arg0, S46FC10_arg1 *arg1) {
    arg1->v2(arg0);
}

void func_0046FC44(void) {}

void func_0046FC4C(void) {}

void func_0046FC54(void) {}

void func_004713C4(void) {
    func_0046DC48(D_006E4EF0);
    func_004A96E0(D_0066DCAC);
}

struct S471468 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s8 unkC;
    PAD(0xD, 0x10);
    s32 unk10;
    s32 unk14;
};
void func_00471468(S471468 *self) {
    self->unk10 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    self->unkC = 1;
    self->unk14 = 0;
    self->unk8 = 0;
}

struct S5E98FC { PAD(0, 0x10); void *unk10; };
void func_005E98FC(S5E98FC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E9958 { PAD(0, 0x10); void *unk10; };
void func_005E9958(S5E9958 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E99B4 { PAD(0, 0x10); void *unk10; };
void func_005E99B4(S5E99B4 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E9A10 { PAD(0, 0x10); void *unk10; };
void func_005E9A10(S5E9A10 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
