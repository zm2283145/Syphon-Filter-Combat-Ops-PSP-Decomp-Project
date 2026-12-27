/* Small functions that US, EU and Logan's Shadow share.
   Which original files they came from is not known. */
#include "types.h"

extern "C" {

/* 0x004FF4 */
struct S4FF4 { PAD(0, 0x10); void *unk10; f32 unk14; };
void func_0013871C(void *, s32, f32);
void func_00004FF4(S4FF4 *self) { func_0013871C(self->unk10, 0, self->unk14); }

/* 0x009584, 0x025AD0, 0x05BAE0, 0x05C310, 0x05CC20 */
struct S672E68 { PAD(0, 0x78); s32 unk78; };
extern S672E68 *D_00672E68;
bool func_00009584(void) {
    if (D_00672E68->unk78 == 0x11 || D_00672E68->unk78 == 0x10) {
        return true;
    }
    return false;
}
bool func_00025AD0(void) {
    if (D_00672E68->unk78 == 0x17 || D_00672E68->unk78 == 0x16) {
        return true;
    }
    return false;
}
bool func_0005BAE0(void) {
    if (D_00672E68->unk78 == 0x11 || D_00672E68->unk78 == 0xD) {
        return true;
    }
    return false;
}
bool func_0005C310(void) {
    if (D_00672E68->unk78 == 0x17 || D_00672E68->unk78 == 0x14) {
        return true;
    }
    return false;
}
bool func_0005CC20(void) {
    if (D_00672E68->unk78 == 0x17 || D_00672E68->unk78 == 0x13) {
        return true;
    }
    return false;
}

/* 0x017E2C */
struct S17E2C { PAD(0, 4); u8 unk4; PAD(5, 8); s32 unk8; s32 unkC; };
s32 func_0045DDAC(s32);
void func_00017E2C(S17E2C *self) {
    if (self->unk8 < 0) {
        self->unkC = self->unk8 = func_0045DDAC(1000);
    }
    self->unk4 = 1;
}

/* 0x0180B4 */
struct S180B4 { PAD(0, 0x16); u16 unk16; };
void func_00017E6C(S180B4 *, s32);
void func_000180B4(S180B4 *self) {
    while (self->unk16 != 0) {
        func_00017E6C(self, 0);
    }
}

/* 0x01AF64, 0x01AF90, 0x01AFBC */
struct S1AF64 { PAD(0, 4); void *unk4; };
void func_003D5BD4(void *, s32, f32);
void func_003D5B8C(void *, s32, f32);
void func_003D5B60(void *, u8);
void func_0001AF64(S1AF64 *self) {
    if (self->unk4) {
        func_003D5BD4(self->unk4, 0xFF, 0.5f);
    }
}
void func_0001AF90(S1AF64 *self) {
    if (self->unk4) {
        func_003D5B8C(self->unk4, 0, 0.5f);
    }
}
void func_0001AFBC(S1AF64 *self, s32 value) {
    if (self->unk4) {
        func_003D5B60(self->unk4, value);
    }
}

/* 0x01DBB4 */
struct S1DBB4 { PAD(0, 0x30); s32 unk30; };
s32 func_0001EDE0(S1DBB4 *);
void func_0001DBB4(S1DBB4 *self) { self->unk30 = func_0001EDE0(self) + 1000; }

/* 0x01E254 */
s32 func_0001B0E0(void *);
s32 func_0001B2D4(void *);
bool func_0001E254(void *self) {
    if (func_0001B0E0(self) && func_0001B2D4(self)) {
        return true;
    }
    return false;
}

/* 0x021264 */
void func_00345CF0(void *);
void func_00021264(void *self, u8 enable) {
    if (enable) {
        func_00345CF0(self);
    }
}

/* 0x03E204 */
struct S3E204 { PAD(0, 0x80); s32 unk80; };
extern s32 D_0065288C;
void func_0003E204(S3E204 *self, f32 percent) { self->unk80 = D_0065288C * percent / 100.0f; }

/* 0x03FBBC */
void func_003EB180(void *, u8);
void func_0003FBBC(u8 *self, void *arg) {
    s32 value = *self;
    func_003EB180(arg, value);
}

/* 0x0403FC */
struct S403FC { PAD(0, 0x4C); s32 unk4C; };
s32 *func_0020E494(s32);
void func_000403FC(S403FC *self) { self->unk4C = *func_0020E494(0x5D); }

/* 0x0412E0 */
extern void *D_00672DE0;
void func_00041258(void *, void *, char *);
void func_0035ABF0(void *, char *);
void func_000412E0(void *self, void *arg) {
    char text[128];
    func_00041258(self, arg, text);
    func_0035ABF0(D_00672DE0, text);
}

/* 0x0437B8, 0x0439EC */
struct S6CBA98 { PAD(0, 0x85); u8 unk85; PAD(0x86, 0x88); };
extern S6CBA98 D_006CC268[4];
S6CBA98 *func_000437B8(s32 index) {
    if (index >= 0 && index < 4) {
        return &D_006CC268[index];
    }
    return 0;
}
void func_000439EC(void) {
    for (s32 i = 0; i < 4; i++) {
        D_006CC268[i].unk85 = 0;
    }
}

/* 0x04407C */
struct S6787E0 { PAD(0, 0x72D); u8 unk72D; PAD(0x72E, 0x731); u8 unk731; };
extern S6787E0 *D_006787E0;
inline bool exists_006787E0(void) { return D_006787E0 != 0; }
void func_0004407C(void) {
    if (exists_006787E0() && !D_006787E0->unk72D) {
        D_006787E0->unk731 = 1;
    }
}

/* 0x044BB8 */
extern void *D_00673190;
void func_0024E534(void *, s32, void *);
bool func_00044BB8(void *self, s32 arg) {
    func_0024E534(D_00673190, arg, D_00672DE0);
    return true;
}

/* 0x051218 */
struct S672E6C { PAD(0, 0x10); u8 unk10; };
extern S672E6C *D_00672E6C;
void func_004CE484(void);
s32 func_00051218(void *self, u32 flags) {
    if ((flags & 0x10000) && !D_00672E6C->unk10) {
        func_004CE484();
    }
    return 0;
}

/* 0x053E68, 0x053E9C */
struct S51558 { PAD(0, 0xC); u16 unkC; };
bool func_00053C58(void *, s32);
S51558 *func_00051558(void);
void func_00053E68(void *self) {
    while (func_00053C58(self, -1)) {
    }
}
bool func_00053E9C(void) {
    S51558 *p = func_00051558();
    if (p) {
        return (p->unkC & 8) != 0;
    }
    return false;
}

/* 0x055244 */
extern s32 D_00652B50[5];
s32 func_00055244(s32 value) {
    for (s32 i = 0; i < 5; i++) {
        if (D_00652B50[i] >= value) {
            return i + 1;
        }
    }
    return 5;
}

/* 0x060E94 */
void func_005BEC9C(void *, s32 *, s32 *);
void func_00060E94(s32 *self, void *arg) { func_005BEC9C(arg, &self[1], &self[2]); }

/* 0x0626D0 */
struct S626D0 { PAD(0, 0x15F0); void *unk15F0; PAD(0x15F4, 0x15FC); s32 unk15FC; };
void func_00062414(S626D0 *, void *);
void func_000626D0(S626D0 *self) {
    func_00062414(self, self->unk15F0);
    self->unk15F0 = 0;
    self->unk15FC = 0;
}

/* 0x027DA0 */
struct S673190 { PAD(0, 0x158); char *unk158; };
extern char D_006EAC00[];
char *func_00027DA0(void) {
    S673190 *p = (S673190 *)D_00673190;
    if (p->unk158) {
        return p->unk158 + 0x490;
    }
    return D_006EAC00;
}

/* 0x043CB0, 0x043CE8: the virtual table pointer is at 4, after a data member */
class S674D08_38 {
public:
    s32 unk0;
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
struct S674D08 { PAD(0, 0x38); S674D08_38 *unk38; };
extern S674D08 *D_00674D08;
void func_00043CB0(void) { D_00674D08->unk38->v3(); }
void func_00043CE8(void) { D_00674D08->unk38->v4(); }

/* 0x045244, 0x04527C */
class S673E14 {
public:
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(s32, u8);
    virtual void v7(s32);
};
extern S673E14 *D_00673E14;
void func_00045244(void *self, s32 a, u8 b) { D_00673E14->v6(a, b); }
void func_0004527C(void *self, s32 a) { D_00673E14->v7(a); }

/* 0x051558 */
extern char D_0060A6C8[];
extern char D_0060A6D8[];
void *func_00346A30(void);
S51558 *func_0034F774(void *, char *, char *);
S51558 *func_00051558(void) { return func_0034F774(func_00346A30(), D_0060A6C8, D_0060A6D8); }

}
