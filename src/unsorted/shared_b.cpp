/* More small functions that US, EU and Logan's Shadow share.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

/* 0x042194 */
struct S42194_20 { PAD(0, 8); void *unk8; };
struct S42194_4 { PAD(0, 0x20); S42194_20 *unk20; };
struct S42194_0 { PAD(0, 4); void *unk4; };
struct S42194 {
    S42194_0 *unk0;
    S42194_4 *unk4;
    PAD(8, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
    u8 unk18;
};
s32 func_0009A2BC(void *, s32, u8);
void func_003D9F3C(void *, s32, s32);
void func_00042194(S42194 *self) {
    void *a = self->unk0->unk4;
    if (a) {
        func_003D9F3C(self->unk4->unk20->unk8, func_0009A2BC(a, self->unk10, self->unk18), 1);
    }
}

/* 0x04551C */
extern void *D_00672DE0;
extern void *D_00672DE8;
extern char D_00609AC8[];
extern char D_00653461[];
void func_0044D878(void *);
void func_0045CC18(char *, s32, const char *, ...);
void func_0035ABF0(void *, char *);
void func_0004551C(void) {
    char text[128];
    func_0044D878(D_00672DE8);
    func_0045CC18(text, 127, D_00609AC8, D_00653461);
    func_0035ABF0(D_00672DE0, text);
}

/* 0x04FDC8 */
extern u8 D_00652A40;
void *func_00346A24(void);
void func_003569A0(void *, s32, s32, s32);
void func_0004FDC8(u8 value) {
    if (func_00346A24()) {
        func_003569A0(func_00346A24(), 0x23, !value, 0);
    }
    D_00652A40 = value;
}

/* 0x053470 */
struct S53470 { PAD(0, 0x44); s32 unk44; };
struct S34F6D4 { PAD(0, 0xC); u16 unkC; };
extern char D_0060A864[];
void *func_00346A30(void);
S34F6D4 *func_0034F6D4(void *, char *);
bool func_00053470(S53470 *self) {
    if (!self->unk44) {
        S34F6D4 *p = func_0034F6D4(func_00346A30(), D_0060A864);
        if (p) {
            return (p->unkC & 8) != 0;
        }
    }
    return false;
}

/* 0x05459C */
extern s32 D_006EEE78;
extern void (*D_006EEE7C)(s32);
f32 func_000512A8(void);
void func_00051314(s32, f32);
void func_0005459C(s32 flags) {
    if (D_006EEE7C) {
        D_006EEE7C(flags);
    }
    if (!(flags & 1)) {
        f32 value = func_000512A8();
        func_00051314(D_006EEE78 | 0x50, value);
    }
}

/* 0x055284 */
extern s32 D_00652B64[5];
s32 func_00055284(s32 value) {
    if (!value) {
        return 0;
    }
    for (s32 i = 0; i < 5; i++) {
        if (D_00652B64[i] >= value) {
            return i + 1;
        }
    }
    return 5;
}

/* 0x062908 */
struct S626D0 { PAD(0, 0x15F0); void *unk15F0; PAD(0x15F4, 0x15FC); s32 unk15FC; };
void func_00062414(S626D0 *, void *);
void func_00062908(S626D0 *self) {
    if (!(self->unk15FC & 1)) {
        if (self->unk15F0) {
            func_00062414(self, self->unk15F0);
            self->unk15F0 = 0;
        }
    }
}

/* 0x066E70 to 0x06ADD4: short forms of functions that take the object in D_006787F0 */
struct S6787F0 { PAD(0, 0x408); s32 unk408; };
extern S6787F0 *D_006787F0;
s32 func_00066D18(S6787F0 *, s32, s32);
s32 func_000671B4(S6787F0 *, s32, s32);
s32 func_0006738C(S6787F0 *, s32);
s32 func_00068894(S6787F0 *, s32, s32);
s32 func_000688F8(S6787F0 *, s32, s32);
s32 func_0006891C(S6787F0 *, s32, s32);
s32 func_00068AFC(S6787F0 *, s32);
s32 func_00068B34(S6787F0 *, s32);
s32 func_00068D98(S6787F0 *, s32, s32);
s32 func_00068F44(S6787F0 *, s32);
s32 func_00066E70(s32 a) { return func_00066D18(D_006787F0, a, 2); }
s32 func_00066E98(s32 a) { return func_00066D18(D_006787F0, a, 3); }
s32 func_000672F0(s32 a) { return func_000671B4(D_006787F0, 2, a); }
s32 func_00067468(void) { return func_0006738C(D_006787F0, 5); }
s32 func_000674B0(void) { return func_0006738C(D_006787F0, 3); }
s32 func_00067540(void) { return func_0006738C(D_006787F0, 7); }

s32 func_0006A30C(void *self, s32 a) {
    if (a) {
        return func_00068AFC(D_006787F0, 0);
    }
    return 0;
}
s32 func_0006A564(void *self, s32 a) {
    return func_000688F8(D_006787F0, a, 5) + func_000688F8(D_006787F0, a, 4);
}
s32 func_0006A5F8(void *self, s32 a) { return func_000688F8(D_006787F0, a, 2); }
s32 func_0006A6E8(void *self, s32 a) {
    if (a) {
        return func_00068894(D_006787F0, a, 6);
    }
    return 0;
}
s32 func_0006A728(void *self, s32 a) { return func_000688F8(D_006787F0, a, 6); }
s32 func_0006A74C(void *self, s32 a) {
    if (a) {
        return func_00068894(D_006787F0, a, 1) + func_00068894(D_006787F0, a, 0);
    }
    return 0;
}
s32 func_0006A7AC(void *self, s32 a) {
    return func_000688F8(D_006787F0, a, 1) + func_000688F8(D_006787F0, a, 3);
}
s32 func_0006A96C(void *self, s32 a, s32 b) {
    s32 result = 0;
    if (b) {
        result = func_0006891C(D_006787F0, a, b);
    }
    return result;
}
s32 func_0006A9BC(void *self, s32 a) {
    s32 result = 0;
    if (a) {
        result = func_00068B34(D_006787F0, a);
    }
    return result;
}
s32 func_0006AA54(void *self, s32 index) {
    if (index >= 0 && index < D_006787F0->unk408) {
        return func_00068D98(D_006787F0, index, 1);
    }
    return 0;
}
s32 func_0006ADD4(void *self, s32 index) {
    if (index >= 0 && index < D_006787F0->unk408) {
        return func_00068F44(D_006787F0, 1);
    }
    return 0;
}

/* 0x06A050 */
extern char D_006E4AF0[];
void func_000436C8(void *, s32);
void func_0006A050(void) { func_000436C8(D_006E4AF0, 0x14); }

/* 0x06B37C, 0x06B3D4: the second keeps a value in $t0 across its call to the
   first, so both must be compiled together. */
extern s32 D_0065304C;
s32 func_00068864(S6787F0 *, s16);
bool func_0006B37C(void) {
    return D_0065304C == 0 || D_0065304C == 1 || D_0065304C == 7 || D_0065304C == 8 ||
           D_0065304C == 2 || D_0065304C == 9 || D_0065304C == 10;
}

s32 func_0006B3D4(void *self, s16 a) {
    if (func_0006B37C()) {
        return func_00068864(D_006787F0, a);
    }
    return 0;
}

/* 0x06D310 */
void func_0033F2CC(void);
void func_0033F4D4(void);
void func_0033F4F4(void);
void func_0006D310(void) {
    func_0033F2CC();
    func_0033F4D4();
    func_0033F4F4();
}

/* 0x075278 */
struct S6E4EF0 { PAD(0, 0x220); u32 unk220; };
extern S6E4EF0 D_006E4EF0;
void func_0046EB3C(S6E4EF0 *, s32, s32);
void func_0042601C(void *, void *);
void func_00075278(void *self, void *arg) {
    if (D_006E4EF0.unk220 >= 2) {
        func_0046EB3C(&D_006E4EF0, 2, 0);
        func_0042601C(self, arg);
    }
}

/* 0x07563C, 0x07567C */
class S673194 {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};
struct S7563C { PAD(0, 0xD); s8 unkD; };
extern S673194 *D_00673194;
void func_0007563C(S7563C *self) {
    if (self->unkD & 1) {
        D_00673194->v10();
    }
}
void func_0007567C(S7563C *self) {
    if (self->unkD & 1) {
        D_00673194->v11();
    }
}

/* 0x07B1EC */
struct S4C244C_130 { s8 unk0; s8 unk1; };
struct S4C244C { PAD(0, 0x130); S4C244C_130 *unk130; };
S4C244C *func_004C244C(void);
s32 func_0007B1EC(void) {
    S4C244C *p = func_004C244C();
    return p ? p->unk130->unk1 : -1;
}

}
