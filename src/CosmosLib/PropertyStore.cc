/* CosmosLib/PropertyStore.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00638010[];
extern char D_006380EC[];
extern char D_006380F0[];
extern char D_006380F4[];
extern char D_0066C3A8[];
extern char D_006A77EC[];
extern s32 D_006A7884;
extern char D_006A7888[];
extern char D_006CAF74[];
extern char D_006D4060[];
extern char D_00721CFC[];
void func_003D085C(void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
struct S421F94;
void func_00421F94(S421F94 *self);
void func_0042205C(void *);
void *func_00422194(void *, void *);
void func_004227C4(void *, void *);
void func_00422820(void *);
void func_00422950(void *);
void func_004A96E0(void *);
void func_004ABAF8(void *, void *, ...);
s32 func_004ACBE8(void *);

struct S421F78 { s32 unk0; s32 unk4; void *unk8; };
S421F78 *func_00421F78(S421F78 *self, s32 arg1) {
    self->unk8 = D_006A77EC;
    self->unk4 = arg1;
    self->unk0 = 0;
    return self;
}

struct S421F94 { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
void func_00421F94(S421F94 *self) {
    if (self->unk8 == 1) {
        if (self->unk10) {
            func_003EAB58(D_00638010, 0x2B);
            func_003EABB4(self->unk10);
        }
        self->unk10 = 0;
    }
    self->unk8 = 0;
    self->unk10 = 0;
}

struct S421FEC { PAD(0, 0xC); s32 unkC; };
void func_00421FEC(S421FEC *self, s32 arg1) {
    if (self) {
        func_00421F94((S421F94 *)self);
        if (self->unkC) {
            func_003EAB58(D_00638010, 0x23);
            func_003EABB4(self->unkC);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4220C4 { PAD(0, 8); void *unk8; };
void func_004220C4(S4220C4 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006A77EC;
        func_0042205C(self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S422178 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
S422178 *func_00422178(S422178 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    return self;
}

struct S42244C_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
void func_0042244C(void *self, void *arg1, s32 arg2) {
    S42244C_0r *value = (S42244C_0r *)func_00422194(self, arg1);
    value->unk8 = 2;
    value->unk10 = arg2;
}

struct S42247C_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s8 unk10; };
void func_0042247C(void *self, void *arg1, u8 arg2) {
    S42247C_0r *value = (S42247C_0r *)func_00422194(self, arg1);
    value->unk8 = 3;
    value->unk10 = arg2;
}

struct S4224AC_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
void func_004224AC(void *self, void *arg1, s32 arg2) {
    S4224AC_0r *value = (S4224AC_0r *)func_00422194(self, arg1);
    value->unk8 = 4;
    value->unk10 = arg2;
}

struct S4224DC_0r { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); f32 unk10; };
void func_004224DC(void *self, void *arg1, f32 f0) {
    S4224DC_0r *value = (S4224DC_0r *)func_00422194(self, arg1);
    value->unk8 = 5;
    value->unk10 = f0;
}

struct S422518 { void *unk0; };
void func_00422518(S422518 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAF74;
        D_006A7884 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S422660 { void *unk0; };
void func_00422660(S422660 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAF74;
        D_006A7884 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S4227FC { PAD(0, 4); s32 unk4; };
void func_004227FC(S4227FC *self, s32 arg1, void *arg2) {
    func_004227C4((void *)(arg1 + self->unk4), arg2);
}

struct S422874 { PAD(0, 4); s32 unk4; };
void func_00422874(S422874 *self, s32 arg1) {
    func_00422820((void *)(arg1 + self->unk4));
}

struct S422894 { u8 unk0; };
char *func_00422894(S422894 *self) {
    if (self->unk0) {
        return D_006380EC;
    }
    return D_006380F0;
}

struct S4228B8 { s32 unk0; };
char *func_004228B8(S4228B8 *self) {
    func_004ABAF8(D_006D4060, D_006380F4, self->unk0);
    return D_006D4060;
}

struct S4228F4 { s8 unk0; };
void func_004228F4(S4228F4 *self, void *arg1) {
    self->unk0 = func_004ACBE8(arg1) != 0;
}

struct S422924 { s32 unk0; };
void func_00422924(S422924 *self, void *arg1) {
    self->unk0 = func_004ACBE8(arg1);
}

void func_00422F28(void) {
    func_00422950(D_00721CFC);
    func_004A96E0(D_0066C3A8);
}

struct S5E1D88 { PAD(0, 0x70); void *unk70; };
void func_005E1D88(S5E1D88 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_006A7888;
        func_003D085C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
