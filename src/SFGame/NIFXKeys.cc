/* SFGame/NIFXKeys.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P678FD0_data { PAD(0, 8); };
struct P678FD0 : Virtuals<P678FD0_data, 1> { virtual s32 v2(s32, s32); };

extern char D_0061EF04[];
extern s32 D_00661AF0;
extern s32 D_006738CC;
extern P678FD0 *D_00678FD0;
extern char D_0067CB50[];
extern char D_0067CBB0[];
extern char D_0068A020[];
extern char D_0068A1A8[];
extern char D_0068A1E0[];
extern char D_0068A218[];
extern char D_0068A250[];
extern char D_006A66A8[];
extern char D_006C5F84[];
extern char D_007025F8[];
void func_00079220(void *, void *, void *);
void func_0007A700(void *, void *, void *);
void func_0007B83C(void *, s32);
void func_001A0590(void *, s32, void *);
void *func_001FC674(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_0045CA98(void *, void *, s32);
s32 func_004ACBE8(void *);
s32 func_004AE118(void *, void *);

struct S1A05F0 { PAD(0, 0x10); void *unk10; };
void func_001A05F0(S1A05F0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068A020;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A0624_local { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; PAD(0x34, 0x38); };
struct S1A0624_arg1_data { PAD(0, 0x14); };
struct S1A0624_arg1 : Virtuals<S1A0624_arg1_data, 98> { virtual void v99(s32); };
struct S1A0624 { PAD(0, 8); u8 unk8; };
void func_001A0624(S1A0624 *self, S1A0624_arg1 *arg1) {
    S1A0624_local local;
    u8 value = self->unk8;
    if (value <= 0) {
        if (value >= 0) {
            arg1->v99(0);
            func_003EB70C(&local, D_007025F8);
            local.unk28 = D_006C5F84;
            local.unk2C = 1;
            local.unk30 = -1;
            ((void (*)(void *, void *, s32))D_00661AF0)(&local, arg1, 0);
            local.unk28 = D_006C5F84;
            func_003EB77C(&local, 0);
        }
    } else {
        if (value == 3) {
            func_003EB70C(&local, D_007025F8);
            local.unk28 = D_006C5F84;
            local.unk2C = 0;
            local.unk30 = -1;
            ((void (*)(void *, void *, s32))D_00661AF0)(&local, arg1, 0);
            local.unk28 = D_006C5F84;
            func_003EB77C(&local, 0);
        }
    }
}

void func_001A072C(void) {}

void func_001A0734(void) {}

struct S1A073C { PAD(0, 9); s8 unk9; };
void func_001A073C(S1A073C *self) {
    self->unk9 = 0;
}

void func_001A0744(void) {}

struct S1A08D4_local_30 { char unk0[1]; };
struct S1A08D4_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    S1A08D4_local_30 unk30;
    PAD(0x31, 0x2F0);
};
struct S1A08D4 { PAD(0, 0x14); void *unk14; void *unk18; };
void func_001A08D4(S1A08D4 *self, void *arg1) {
    S1A08D4_local local;
    void *value = self->unk18;
    self->unk14 = arg1;
    func_00079220(&local, value, arg1);
    local.unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, D_006738CC, 1);
    local.unk28 = D_0067CB50;
    func_0007B83C(&local.unk30, 2);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S1A0950_local_30 { char unk0[1]; };
struct S1A0950_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    S1A0950_local_30 unk30;
    PAD(0x31, 0x2F0);
};
struct S1A0950 { PAD(0, 0x14); void *unk14; void *unk18; };
void func_001A0950(S1A0950 *self) {
    S1A0950_local local;
    if (self->unk14) {
        func_0007A700(&local, self->unk18, self->unk14);
        local.unk20 = 1;
        ((void (*)(void *, s32, s32))D_00661AF0)(&local, D_006738CC, 1);
        local.unk28 = D_0067CBB0;
        func_0007B83C(&local.unk30, 2);
        local.unk28 = D_006A66A8;
        func_003EB77C(&local, 0);
    }
}

struct S1A0B4C_local_30 { char unk0[1]; };
struct S1A0B4C_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    S1A0B4C_local_30 unk30;
    PAD(0x31, 0x2F0);
};
struct S1A0B4C { PAD(0, 0x14); void *unk14; };
void func_001A0B4C(S1A0B4C *self, void *arg1) {
    S1A0B4C_local local;
    func_0007A700(&local, self->unk14, arg1);
    local.unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, D_006738CC, 1);
    local.unk28 = D_0067CBB0;
    func_0007B83C(&local.unk30, 2);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_001A0FD0(void) {}

struct S1A0FD8 { PAD(0, 0x10); void *unk10; };
S1A0FD8 *func_001A0FD8(S1A0FD8 *self, void *arg1) {
    func_001A0590(self, 6, arg1);
    self->unk10 = D_0068A218;
    void *value = func_001FC674(arg1);
    if (value) {
        func_0045CA98((char *)self + 20, value, 0x40);
    }
    return self;
}

void func_001A10F0(void) {}

struct S1A10F8 { PAD(0, 0x10); void *unk10; s32 unk14; };
S1A10F8 *func_001A10F8(S1A10F8 *self, void *arg1) {
    func_001A0590(self, 9, arg1);
    self->unk10 = D_0068A1A8;
    s32 value = func_004ACBE8(func_001FC674(arg1));
    self->unk14 = value;
    self->unk14 = D_00678FD0->v2(value, 0xB);
    return self;
}

void func_001A1180(void) {}

struct S1A1188 { PAD(0, 0x10); void *unk10; s8 unk14; };
S1A1188 *func_001A1188(S1A1188 *self, void *arg1) {
    func_001A0590(self, 0x17, arg1);
    self->unk10 = D_0068A1E0;
    void *value = func_001FC674(arg1);
    self->unk14 = !func_004AE118(value, D_0061EF04);
    return self;
}

void func_001A11F0(void) {}

void func_001A11F8(void) {}

void func_001A1424(void) {}

void func_001A1544(void) {}

struct S1A154C { PAD(0, 0x10); void *unk10; s32 unk14; };
S1A154C *func_001A154C(S1A154C *self, void *arg1) {
    func_001A0590(self, 10, arg1);
    self->unk10 = D_0068A250;
    void *value = func_001FC674(arg1);
    if (value) {
        self->unk14 = func_004ACBE8(value);
    }
    return self;
}

struct S1A18E8 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_001A18E8(S1A18E8 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_001A1904(void) {
    return 1;
}

void func_001A190C(void) {}

void func_001A1914(void) {}

s32 func_001A191C(void) {
    return 1;
}

void func_001A1924(void) {}

s32 func_001A192C(void) {
    return 0;
}

s32 func_001A1934(void) {
    return 0;
}

struct S1A193C { PAD(0, 0x2C); s8 unk2C; };
void func_001A193C(S1A193C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S1A194C { PAD(0, 0x2C); s8 unk2C; };
void func_001A194C(S1A194C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S1A1960 { PAD(0, 0x2C); s8 unk2C; };
s32 func_001A1960(S1A1960 *self) {
    return self->unk2C & 1;
}

s32 func_001A196C(void) {
    return 0;
}

void func_001A1974(void) {}

s32 func_001A197C(void) {
    return 0;
}

s32 func_001A1984(void) {
    return 0;
}

s32 func_001A198C(void) {
    return 0;
}

s32 func_001A1994(void) {
    return 0;
}

s32 func_001A199C(void) {
    return 0;
}

s32 func_001A19A4(void) {
    return 0;
}

s32 func_001A19AC(void) {
    return 0;
}

void func_001A19B4(void) {}

struct S1A19BC { PAD(0, 0x2D); s8 unk2D; };
void func_001A19BC(S1A19BC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5C6F74 { PAD(0, 0x10); void *unk10; };
void func_005C6F74(S5C6F74 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068A020;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C6FA8 { PAD(0, 0x10); void *unk10; };
void func_005C6FA8(S5C6FA8 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068A020;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C6FDC { PAD(0, 0x10); void *unk10; };
void func_005C6FDC(S5C6FDC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068A020;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C7010 { PAD(0, 0x10); void *unk10; };
void func_005C7010(S5C7010 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068A020;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C7044 { PAD(0, 0x10); void *unk10; };
void func_005C7044(S5C7044 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068A020;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C7078 { PAD(0, 0x10); void *unk10; };
void func_005C7078(S5C7078 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068A020;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C70AC { PAD(0, 0x10); void *unk10; };
void func_005C70AC(S5C70AC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0068A020;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
