/* SFGame/GuiItemSelect.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R99718_30_data { PAD(0, 0xC); };
struct R99718_30 : Virtuals<R99718_30_data, 2> {
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
struct R99718 { PAD(0, 0x30); R99718_30 *unk30; };
struct R346A24 : Virtuals<void, 33> { virtual void v34(void *, s32); };
struct T653B20 { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); };
struct P6738D4 { PAD(0, 0x139); u8 unk139; };

extern char D_0060F7E4[];
extern char D_0060FA64[];
extern T653B20 D_00653B20[];
extern void *D_00653DD0;
extern void *D_00672DE0;
extern void *D_00672DFC;
extern P6738D4 *D_006738D4;
extern char D_0067E0BC[];
extern char D_0067E1B4[];
extern char D_006E4AF0[];
void func_00044D30(void *, s32, s32);
void func_00099540(s32 arg0);
R99718 *func_00099718(void *, s32);
void func_000999F4(void);
void func_00099A20(void *);
void func_00099ACC(void *);
void func_00099BA4(void *);
void func_0009A2E0(void *, void *, void *, s32);
void func_0009A4E0(void *);
void func_0009A928(void *);
R346A24 *func_00346A24(void);
void func_00353828(void *, void *, s32);
void func_003543E0(void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354AEC(void *, void *, s32, s32, s32);
void func_0035ABF0(void *, void *);
void func_003D1A50(void *);
void func_003D1A74(void *, s32);
void func_003D2F90(void *, void *);
void func_003D5A30(void *, f32);
void func_003D5A48(void *, f32);
void func_003EAF08(void *);
void func_004AAFD4(void *, s32, s32, void *);
void func_004ABAF8(void *, void *, s32);

void func_00099540(s32 arg0) {
    if (arg0 == 5) {
        for (s32 i = 0; (u32)i < 4u; i++) {
            func_00099540(i);
        }
    } else {
        if (D_00653B20[arg0].unk8) {
            func_0035ABF0(D_00672DE0, (void *)D_00653B20[arg0].unk8);
            D_00653B20[arg0].unk8 = 0;
        }
    }
}

void func_000996A4(void) {}

s32 func_000996AC(void) {
    return 0;
}

struct S996B4 { s32 unk0; PAD(4, 8); void *unk8; s32 unkC; };
S996B4 *func_000996B4(S996B4 *self, s32 arg1, s32 arg2) {
    func_003D1A50(self);
    self->unk8 = D_0067E1B4;
    self->unkC = arg2;
    self->unk0 = arg1;
    func_003D2F90(D_00672DFC, self);
    return self;
}

struct S9974C { PAD(0, 0xC); u16 unkC; PAD(0xE, 0xE4); s32 unkE4; };
void func_0009974C(S9974C *self, u8 arg1) {
    self->unkC = self->unkC & -5;
    if (arg1) {
        R99718 *value = func_00099718(self, self->unkE4);
        if (value && value->unk30) {
            value->unk30->v7();
        }
    }
    R346A24 *value2 = func_00346A24();
    value2->v34(self, 0);
    if (!D_006738D4->unk139) {
        func_00044D30(D_006E4AF0, 0, 0);
    }
}

struct S9980C {
    PAD(0, 0xE4);
    s32 unkE4;
    PAD(0xE8, 0x224);
    u8 unk224;
    PAD(0x225, 0x238);
    void *unk238;
};
void func_0009980C(S9980C *self) {
    if (self->unk224) {
        R99718 *value = func_00099718(self, self->unkE4);
        if (value && value->unk30) {
            func_00354AEC(self, func_00346A24(), 0x10, 0, 0);
            value->unk30->v8();
            if (self->unk238) {
                func_003D5A30(self->unk238, 10.0f);
                func_003D5A48(self->unk238, 20.0f);
            }
        }
    }
}

s32 func_000999EC(void) {
    return 0;
}

struct S99A48 {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    PAD(0x50, 0xE4);
    s32 unkE4;
    s32 unkE8;
    PAD(0xEC, 0x240);
    s32 unk240;
    s32 unk244;
    s32 unk248;
    s32 unk24C;
    s32 unk250;
    s32 unk254;
};
S99A48 *func_00099A48(S99A48 *self) {
    func_003543E0(self);
    self->unk0 = D_0067E0BC;
    self->unk4C = 0;
    self->unkE4 = -1;
    self->unkE8 = 0;
    func_004AAFD4((char *)self + 0xEC, 6, 0x34, (void *)func_000999F4);
    func_00099A20((char *)self + 0x224);
    self->unk240 = 0;
    self->unk244 = 0;
    self->unk248 = -1;
    self->unk24C = 0;
    self->unk250 = -1;
    self->unk254 = -1;
    return self;
}

struct S99C40 { PAD(0, 0x240); void *unk240; };
void func_00099C40(S99C40 *self) {
    if (self->unk240) {
        func_00353828(self->unk240, D_0060F7E4, 0);
    }
    for (s32 i = 0; (u32)i < 6u; i++) {
        func_00099ACC((char *)((char *)self + 0xEC) + i * 0x34);
    }
    func_00099BA4((char *)self + 0x224);
}

struct S99D24_arg2_data { PAD(0, 4); void *unk4; PAD(8, 0xC); };
struct S99D24_arg2 : Virtuals<S99D24_arg2_data, 1> { virtual void v2(); };
void func_00099D24(void *arg0, s32 arg1, S99D24_arg2 *arg2) {
    R99718 *value = func_00099718(arg0, arg1);
    if (value) {
        if (value->unk30) {
            value->unk30->v3();
        }
        value->unk30 = (R99718_30 *)arg2;
        if (arg2) {
            arg2->unk4 = value;
            arg2->v2();
        }
    }
}

struct S9A5D4_local { char unk0[32]; };
struct S9A5D4_F0 { s32 unk0; PAD(4, 0x34); };
struct S9A5D4 { PAD(0, 0xF0); S9A5D4_F0 unkF0[1]; };
void func_0009A5D4(S9A5D4 *self) {
    S9A5D4_local local;
    for (s32 i = 0; (u32)i < 6u; i++) {
        self->unkF0[i].unk0 = i;
        func_004ABAF8(&local, D_00653DD0, i + 1);
        func_0009A2E0(self, (char *)((char *)self + 0xEC) + i * 0x34, &local, i + 1);
    }
    func_0009A4E0(self);
}

void func_0009A9E8(void *self) {
    func_003549F0(self);
    func_0009A928(self);
}

void func_0009AA14(void *self, s32 arg1) {
    if (arg1 <= 0) {
        if (arg1 >= 0) {
            func_00354AEC(self, self, 0xC, 0, 10);
        }
    } else {
        if (arg1 < 2) {
            func_00354AEC(self, self, 0xC, 10, 0);
        }
    }
}

char *func_0009B0DC(void) {
    return D_0060FA64;
}

s32 func_0009B1E8(void) {
    return 0;
}

struct S5C0C68 { PAD(0, 8); void *unk8; };
void func_005C0C68(S5C0C68 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067E1B4;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C0CC4 { void *unk0; };
void func_005C0CC4(S5C0CC4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E0BC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
