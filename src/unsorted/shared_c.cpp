/* Small functions that US, EU and Logan's Shadow share: mostly field accessors.
   Which original files they came from is not known. */
#include "types.h"

/* A value that starts as -1 when none is given. */
struct Id {
    s32 value;
    Id() : value(-1) {}
};

template <class T, int N> struct Array {
    T items[N];
    T &operator[](s32 i) { return items[i]; }
};

struct Flags {
    PAD(0, 0xC);
    u16 unkC;
    bool has(s32 mask) { return (unkC & mask) != 0; }
};

extern "C" {

/* 0x003E0C, 0x003E1C, 0x003E2C */
struct S3E0C { PAD(0, 0x7C); s32 unk7C; PAD(0x80, 0x94); s8 unk94; };
void func_00003E0C(S3E0C *self) { self->unk94 |= 1; }
void func_00003E1C(S3E0C *self) { self->unk94 |= 0x10; }
void func_00003E2C(S3E0C *self) {
    if (self->unk7C >= 0) {
        self->unk94 |= 0x40;
    }
}

/* 0x008C48 */
struct S8C48 { PAD(0, 0x14); s32 unk14; };
void func_00008C48(S8C48 *self, s32 value) {
    if (self->unk14 == value) {
        self->unk14 = 0;
    }
}

/* 0x025E08 */
struct S25E08 { s32 unk0; s32 unk4; PAD(8, 0x38); };
void func_00025E08(S25E08 *items) {
    for (s32 i = 0; i < 5; i++) {
        items[i].unk4 = 0;
    }
}

/* 0x02D8A8 */
struct S2D8A8 { s32 unk0; PAD(4, 0x50); f32 unk50; s32 unk54; s32 unk58; f32 unk5C; };
S2D8A8 *func_0002D8A8(S2D8A8 *self) {
    self->unk0 = 0;
    self->unk50 = 0.0f;
    self->unk54 = -1;
    self->unk58 = 0;
    self->unk5C = -1.0f;
    return self;
}

/* 0x0350A0, 0x074094 */
struct S350A0 { PAD(0, 0x10); u8 unk10; };
struct S74094 { PAD(0, 0x1E); u8 unk1E; };
void func_000350A0(S350A0 *self) { self->unk10 = 1; }
void func_00074094(S74094 *self) { self->unk1E = 1; }

/* 0x050EA8 */
struct S50EA8 { PAD(0, 0x50); S50EA8 *unk50; };
S50EA8 *func_00050EA8(S50EA8 *self) {
    if (self->unk50) {
        return self->unk50;
    }
    return self;
}

/* 0x054180, 0x054C84 */
struct S54180 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_00054180(S54180 *self, s32 value) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = value;
}
struct S54C84 { PAD(0, 0x254); s32 unk254; };
bool func_00054C84(S54C84 *self) { return self->unk254 != 0; }

/* 0x062950, 0x064D08, 0x065924, 0x065FB8 */
struct S62950 { PAD(0, 0x1480); s32 unk1480; PAD(0x1484, 0x15F0); s32 unk15F0; };
void func_00062950(S62950 *self) {
    self->unk15F0 = 0;
    self->unk1480 = 0;
}
struct S64D08 { PAD(0, 0x3C); u8 unk3C; };
void func_00064D08(S64D08 *self, u8 value) { self->unk3C = value; }
struct S65924_208 { s32 unk0; s32 unk4; s32 unk8; };
struct S65924 { PAD(0, 0x208); S65924_208 unk208[1]; };
void func_00065924(S65924 *self, s32 index) { self->unk208[index].unk0 = 0; }
struct S65FB8_4 {
    PAD(0, 0xB);
    s8 unkB;
    bool isSet() { return unkB & 1; }
};
struct S65FB8_2B4 { s32 unk0; PAD(4, 0x18); };
struct S65FB8 { s32 unk0; S65FB8_4 unk4; PAD(0x10, 0x2B4); S65FB8_2B4 unk2B4[1]; };
void func_00065FB8(S65FB8 *self, s32 index) {
    S65FB8_4 *flags = &self->unk4;
    if (flags->isSet()) {
        self->unk2B4[index].unk0 = 0;
    }
}

/* 0x067588, 0x0675B8 */
struct S67588 { PAD(0, 0x310); s32 unk310; PAD(0x314, 0x344); s32 unk344; };
void func_00067588(S67588 *self) { self->unk310++; }
void func_000675B8(S67588 *self) { self->unk344++; }

/* 0x068864 */
struct S68864 { PAD(0, 0x340); s16 unk340[2]; };
s32 func_00068864(S68864 *self, s16 index) {
    if (index >= 0 && index < 2) {
        return self->unk340[index];
    }
    return 0;
}

/* 0x07B3A0, 0x07B42C, 0x07BD7C, 0x118234 */
struct S7B3A0 { PAD(0, 0x48); s32 unk48; PAD(0x4C, 0x27C); u8 unk27C; };
void func_0007B3A0(void *self, S7B3A0 *other) {
    S7B3A0 *p = other;
    if (p->unk48 == 3 && p->unk27C) {
        p->unk48 = 4;
    }
}
struct S7B42C { s32 unk0; s32 unk4[4]; };
void func_0007B42C(S7B42C *self) {
    for (s32 i = 0; i < 4; i++) {
        self->unk4[i] = 0;
    }
}
struct S7B44C { char pad[0x590]; };
struct S7BD7C { PAD(0, 0x20); S7B44C unk20; };
void func_0007B44C(S7B44C *);
void func_0007B83C(S7B44C *, s32);
S7BD7C *func_0007BD7C(S7BD7C *self) {
    func_0007B44C(&self->unk20);
    return self;
}
void func_00118234(void) {
    S7B44C object;
    func_0007B44C(&object);
    func_0007B83C(&object, 2);
}

/* 0x07F7DC */
struct S7F7DC { PAD(0, 0x10); s32 unk10; s32 unk14; };
S7F7DC *func_0007F7DC(S7F7DC *self) {
    self->unk14 = -2;
    self->unk10 = 0;
    return self;
}

/* 0x0890B8, 0x08B150, 0x0A9B20 */
extern void *D_00672E6C;
void func_00354C1C(void *);
void func_00051710(void *, s32);
void func_000890B8(void *self) {
    func_00354C1C(self);
    func_00051710(D_00672E6C, 0);
}
struct S8B150 { PAD(0, 0x98); s32 unk98; };
void func_003549F0(S8B150 *);
void func_0008B150(S8B150 *self) {
    func_003549F0(self);
    self->unk98 = 0;
}
struct SA9B20 { PAD(0, 0x50); s32 unk50; };
void func_00354A68(SA9B20 *);
void func_000A9B20(SA9B20 *self) {
    func_00354A68(self);
    self->unk50 = 0;
}

/* 0x095FB4 to 0x097DFC */
struct S95FB4 {
    PAD(0, 0x4A4);
    void *unk4A4;
    Flags *unk4A8;
    PAD(0x4AC, 0x4EC);
    Flags *unk4EC;
    void *unk4F0;
    void *unk4F4;
};
void func_0009FA60(void *, u8);
void func_00097BF0(S95FB4 *, void *);
void func_00097C54(S95FB4 *, void *, u8, s32);
bool func_00095FB4(S95FB4 *self) {
    if (self->unk4A8) {
        return self->unk4A8->has(2);
    }
    return false;
}
bool func_00096600(S95FB4 *self) { return self->unk4EC && self->unk4EC->has(4); }
void func_00096700(S95FB4 *self, u8 value) {
    if (self->unk4A4) {
        func_0009FA60(self->unk4A4, value);
    }
}
void func_00097D98(S95FB4 *self, u8 value) { func_00097C54(self, self->unk4F0, value, 0x1F); }
void func_00097DBC(S95FB4 *self) { func_00097BF0(self, self->unk4F0); }
void func_00097DD8(S95FB4 *self, u8 value) { func_00097C54(self, self->unk4F4, value, 0x26); }
void func_00097DFC(S95FB4 *self) { func_00097BF0(self, self->unk4F4); }

/* 0x0999F4, 0x099A20, 0x099CB4 */
struct S999F4 {
    u8 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20;
    PAD(0x24, 0x30);
    s32 unk30;
};
S999F4 *func_000999F4(S999F4 *self) {
    self->unk0 = 0;
    self->unk8 = -1;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    self->unk30 = 0;
    return self;
}
S999F4 *func_00099A20(S999F4 *self) {
    self->unk0 = 0;
    self->unk4 = -1;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
    self->unk18 = -1;
    return self;
}
struct S99CB4 { PAD(0, 0x244); s32 unk244; s32 unk248; };
void func_00099CB4(S99CB4 *self, s32 a, s32 b) {
    self->unk244 = a;
    self->unk248 = b;
}

/* 0x09A26C to 0x09A2BC */
struct S9A26C {
    PAD(0, 0x50);
    Array<s32, 3> unk50;
    Array<s32, 3> unk5C;
    Array<s32, 6> unk68;
    Array<s32, 2> unk80;
    Array<s32, 2> unk88;
};
s32 func_0009A26C(S9A26C *self, s32 i) {
    s32 *items = self->unk50.items;
    return items[i];
}
s32 func_0009A280(S9A26C *self, s32 i) {
    s32 *items = self->unk5C.items;
    return items[i];
}
s32 func_0009A294(S9A26C *self, s32 i) {
    s32 *items = self->unk68.items;
    return items[i];
}
s32 func_0009A2A8(S9A26C *self, s32 i) {
    s32 *items = self->unk80.items;
    return items[i];
}
s32 func_0009A2BC(S9A26C *self, s32 i, u8 second) {
    s32 *items = self->unk88.items;
    return items[i * 2 + (second != 0)];
}

/* 0x09B314 */
struct S9B314 { u16 unk0; u16 unk2; };
void func_00474538(S9B314 *, void *, s32);
void func_0009B314(u16 kind, void *arg) {
    S9B314 message;
    message.unk0 = kind;
    message.unk2 = 0;
    func_00474538(&message, arg, sizeof(message));
}

/* 0x09F738, 0x0A0828 */
bool func_0009F738(Flags *self) { return self->has(2); }
void func_000A0828(Flags *self) {
    if (func_0009F738(self)) {
        func_0009FA60(self, 0);
    }
}

/* 0x0CEBC0 */
extern char D_006155D4[];
void *func_00346A30(void);
void *func_0034F6D4(void *, char *);
void *func_000CEBC0(void) { return func_0034F6D4(func_00346A30(), D_006155D4); }

/* 0x0CF848, 0x0D3EE4, 0x0D95A8, 0x0E84F0, 0x0ED8A4 */
struct SCF848 { PAD(0, 0x54); s8 unk54; };
void func_000CF848(SCF848 *self) { self->unk54 = -1; }
struct SD3EE4 { PAD(0, 0x4C); s32 unk4C; };
void func_000D38AC(SD3EE4 *);
void func_000D3EE4(SD3EE4 *self) {
    self->unk4C = 0;
    func_000D38AC(self);
}
struct SD95A8 { PAD(0, 0x5C); s8 unk5C; s8 unk5D; };
void func_000D95A8(SD95A8 *self, u8 first) {
    if (first) {
        self->unk5C = -1;
    } else {
        self->unk5D = 0;
    }
}
void func_00351A18(void *);
void func_000E8230(void *, s32);
void func_000E84F0(void *self) {
    func_00351A18(self);
    func_000E8230(self, -1);
}
struct SED8A4 { PAD(0, 0x4C); u8 unk4C; };
void func_000ED8A4(SED8A4 *self) {
    if (self->unk4C == 3) {
        self->unk4C = 2;
    }
}

/* 0x0F3F80 */
struct SF3F80 { PAD(0, 0x8C); void *unk8C; };
void func_000F3D58(SF3F80 *, const Id &, void *);
void func_000F3F80(SF3F80 *self) { func_000F3D58(self, Id(), self->unk8C); }

/* 0x0FA360, 0x0FA408 */
struct SFA360_C { PAD(0, 0x74); f32 unk74; };
struct SFA360 { PAD(0, 8); s32 unk8; SFA360_C *unkC; };
f32 func_000FA360(SFA360 *self) {
    if (self->unk8 && self->unkC) {
        return self->unkC->unk74;
    }
    return -1.0f;
}
bool func_000FA408(SFA360 *self) { return self->unkC != 0; }

/* 0x0FCC54, 0x0FCC64 */
extern s32 D_006F9FDC;
extern s32 D_006F9FE0;
void func_000FCC54(s32 *value) { D_006F9FE0 = *value; }
void func_000FCC64(s32 *value) {
    D_006F9FDC = *value;
    func_000FCC54(value);
}
/* 0x10BE58, 0x10BE78 */
struct S10BE78 { PAD(0, 0x54); u8 unk54; };
void func_0010A9E8(S10BE78 *, u8, u8);
void func_0010BE58(S10BE78 *self, u8 a, u8 b) { func_0010A9E8(self, a, b); }
void func_0010BE78(S10BE78 *self, u8 value) { self->unk54 = value; }

/* 0x10EC48 */
void *func_003DAD9C(void);
s32 func_003DAE2C(void *, s32);
s32 func_0010EC48(void) {
    void *p = func_003DAD9C();
    s32 result = 0;
    if (p) {
        result = func_003DAE2C(p, -1);
    }
    return result;
}

/* 0x10FABC */
struct S10FABC { s32 unk0; void *unk4; };
void func_003D6978(void *, f32);
void func_0010FABC(S10FABC *self) {
    func_003D6978(self->unk4, 0.0f);
    self->unk4 = 0;
}

/* 0x114C04 */
struct S437C94 { s32 unk0; void *unk4; };
struct S114C04 { PAD(0, 0x60); s32 unk60; };
S437C94 *func_00437C94(s32 *);
void func_0043C318(void *);
void func_00114C04(S114C04 *self) { func_0043C318(func_00437C94(&self->unk60)->unk4); }

/* 0x115010 to 0x1161D8, 0x118670 */
struct S11618C_5D0 {
    PAD(0, 0x100);
    s8 unk100;
    PAD(0x101, 0x3D2);
    u8 unk3D2;
    bool isSet() { return (unk100 & 0x10) != 0; }
};
struct S118670 { PAD(0, 0xD); s8 unkD; };
struct S115010 {
    PAD(0, 0x240);
    s32 unk240[0x45];
    f32 unk354;
    PAD(0x358, 0x5D0);
    S11618C_5D0 *unk5D0;
    PAD(0x5D4, 0x664);
    f32 unk664;
    PAD(0x668, 0xA10);
    S118670 *unkA10;
};
extern f32 D_006FA158;
void func_00115010(S115010 *self) { self->unk354 = D_006FA158; }
s32 func_001150B4(S115010 *self, s32 index) { return self->unk240[index]; }
bool func_0011618C(S115010 *self) { return self->unk5D0 && self->unk5D0->isSet(); }
void func_001161BC(S115010 *self) {
    if (self->unk5D0) {
        u8 *flag = &self->unk5D0->unk3D2;
        *flag = 1;
    }
}
bool func_001161D8(S115010 *self) { return self->unk664 != 0.0f; }
s32 func_00118670(S115010 *self) { return self->unkA10->unkD & 1; }

}
