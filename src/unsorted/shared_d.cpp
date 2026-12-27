/* Slightly larger functions that US, EU and Logan's Shadow share.
   Which original files they came from is not known. */
#include "types.h"

/* Holds a value and passes a pointer to it to the sixth virtual function. */
class SetterBase {
public:
    PAD(0, 0xC);
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(void *);
};
template <class T> class Setter : public SetterBase {
public:
    T *unk10;
    T unk14;
    void apply() {
        *unk10 = unk14;
        v6(unk10);
    }
};

extern "C" {

struct S672E60 {
    PAD(0, 0x94);
    s8 unk94;
    bool has(s32 mask) { return (unk94 & mask) != 0; }
};
struct S672E6C { PAD(0, 0x10); u8 unk10; PAD(0x11, 0x24A); u8 unk24A; };
struct S346A24 { PAD(0, 0xA4); s32 unkA4; };
extern S672E60 *D_00672E60;
extern S672E6C *D_00672E6C;
extern void *D_00673498;
extern void *D_00678674;
extern void *D_00678F84;
extern void *D_00679010;
extern void *D_00656394;
S346A24 *func_00346A24(void);
void *func_00346A30(void);
void func_003549F0(void *);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
void func_00051710(void *, s32);

/* 0x0024D0 */
struct S24D0 { PAD(0, 0x7C); s32 unk7C; s32 unk80; PAD(0x84, 0x94); s8 unk94; };
extern char D_00607160[];
void func_003D0830(S24D0 *);
void func_0000248C(S24D0 *, char *);
void func_000024D0(S24D0 *self) {
    func_003D0830(self);
    func_0000248C(self, D_00607160);
    self->unk7C = -1;
    self->unk80 = -1;
    self->unk94 &= ~4;
}

/* 0x004CBC */
struct S4CBC { PAD(0, 0xC4); u8 unkC4; };
void func_00345D18(S4CBC *);
void func_0045DCFC(S4CBC *, f32);
void func_00004CBC(S4CBC *self) {
    if (!self->unkC4) {
        self->unkC4 = 1;
        func_00345D18(self);
        func_0045DCFC(self, 0.1f);
    }
}

/* 0x005064, 0x014850, 0x02B4CC: one template with three value types */
void func_00005064(Setter<f32> *self) { self->apply(); }
void func_00014850(Setter<s32> *self) { self->apply(); }
void func_0002B4CC(Setter<u8> *self) { self->apply(); }

/* 0x01C06C */
struct S1C06C { void *unk0; void *unk4; };
void func_003D52A0(void *);
void func_0001C06C(S1C06C *self) {
    if (self->unk0) {
        func_003D52A0(self->unk0);
    }
    if (self->unk4) {
        func_003D52A0(self->unk4);
    }
    self->unk0 = 0;
    self->unk4 = 0;
}

/* 0x01DBE0 */
struct S1DBE0_28 {
    PAD(0, 0x67);
    u8 unk67;
    bool isEmpty() { return unk67 < 1; }
};
struct S1DBE0 { PAD(0, 0x28); S1DBE0_28 *unk28; };
void func_0001B350(S1DBE0 *);
void func_0001DBE0(S1DBE0 *self) {
    if (self->unk28) {
        if (self->unk28->isEmpty()) {
            func_0001B350(self);
        }
    } else {
        func_0001B350(self);
    }
}

/* 0x0389F0 */
struct S389F0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
S389F0 *func_000389F0(S389F0 *self) {
    self->unk0 = 0.0f;
    self->unk4 = 1.0f;
    self->unk8 = 10.0f;
    self->unkC = 100.0f;
    return self;
}

/* 0x04177C */
struct S4177C { s32 *unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_0004177C(S4177C *self) {
    for (s32 i = 0; i < self->unk8; i++) {
        self->unk0[i] = 0;
    }
    self->unkC = 0;
}

/* 0x0658C4, 0x065F48 */
struct S658C4_204 { s32 unk0; s32 unk4; s32 unk8; };
struct S658C4 { PAD(0, 0x200); s32 unk200; S658C4_204 unk204[1]; };
void func_000658C4(S658C4 *self, s32 index) {
    if (!self->unk204[index].unk4) {
        self->unk204[index].unk4 = 1;
        self->unk204[index].unk0++;
        self->unk200 = index;
    }
}
struct S65F48_4 {
    PAD(0, 0xB);
    s8 unkB;
    bool isSet() { return unkB & 1; }
};
struct S65F48_2B0 { s32 unk0; s32 unk4; PAD(8, 0x18); };
struct S65F48 {
    s32 unk0;
    S65F48_4 unk4;
    PAD(0x10, 0x2AC);
    s32 unk2AC;
    S65F48_2B0 unk2B0[1];
};
void func_00065F48(S65F48 *self, s32 index) {
    S65F48_4 *flags = &self->unk4;
    if (flags->isSet() && !self->unk2B0[index].unk4) {
        self->unk2B0[index].unk4 = 1;
        self->unk2B0[index].unk0++;
        self->unk2AC = index;
    }
}

/* 0x066CAC */
struct S66CAC_4 {
    PAD(0, 0x1C);
    s8 unk1C;
    bool isSet() { return unk1C & 1; }
};
class S66CAC_1F4 {
public:
    virtual void v1();
    virtual void v2();
};
struct S66CAC { s32 unk0; S66CAC_4 unk4; PAD(0x24, 0x1F4); S66CAC_1F4 *unk1F4; };
void func_00066CAC(S66CAC *self) {
    S66CAC_4 *flags = &self->unk4;
    if (flags->isSet() && self->unk1F4) {
        self->unk1F4->v2();
    }
}

/* 0x066EC0, 0x0675E8, 0x068F44 */
struct S66EC0 { PAD(0, 0x300); s32 unk300; s32 unk304; PAD(0x308, 0x338); s32 unk338; s32 unk33C; };
void func_00066EC0(S66EC0 *self, s32 kind) {
    switch (kind) {
        case 0:
            self->unk300++;
            break;
        case 1:
            self->unk304++;
            break;
    }
}
void func_000675E8(S66EC0 *self, s32 kind) {
    switch (kind) {
        case 0:
            self->unk338++;
            break;
        case 1:
            self->unk33C++;
            break;
    }
}
s32 func_00068F44(S66EC0 *self, s32 kind) {
    switch (kind) {
        case 0:
            return self->unk338;
        case 1:
            return self->unk33C;
        default:
            return -1;
    }
}

/* 0x06865C */
struct S6865C_Item { s32 unk0; s8 unk4; };
struct S6865C { PAD(0, 0x1E4); s32 unk1E4[4]; };
void func_0006865C(S6865C *self) {
    for (s32 i = 0; i < 4; i++) {
        ((S6865C_Item *)((char *)self + self->unk1E4[i]))->unk4 |= 1;
    }
}

/* 0x075404 */
class S75404 {
public:
    s32 unk0;
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(void *);
};
void func_00075404(void *arg, S75404 *other) { other->v10(arg); }

/* 0x07F20C */
struct S7F20C_40 { PAD(0, 0x48); s32 unk48; PAD(0x4C, 0x2C0); };
struct S7F20C { PAD(0, 0x40); S7F20C_40 unk40[50]; };
void func_004C7234(S7F20C *);
void func_0007F20C(S7F20C *self) {
    func_004C7234(self);
    s32 i = 0;
    S7F20C_40 *items = self->unk40;
    for (; i < 50; i++) {
        items[i].unk48 = 0;
    }
}

/* 0x088A58 */
struct S88A58 { PAD(0, 0x4C); void (*unk4C)(void); };
void func_00355B04(S88A58 *);
void func_00088A58(S88A58 *self) {
    func_00355B04(self);
    if (self->unk4C) {
        self->unk4C();
    }
}

/* 0x089078, 0x0890E4, 0x08C6A8, 0x09301C */
void func_00241EE8(void *, s32, s32);
void func_00089078(void *self) {
    func_00354A68(self);
    func_00241EE8(D_00673498, 7, 1);
    func_00051710(D_00672E6C, 1);
}
void func_002449FC(void *, f32);
void func_000890E4(void *self, f32 time) {
    func_00355E04(self, time);
    func_002449FC(D_00673498, time / 30.0f);
}
void func_0004130C(void *, s32);
void func_0008C6A8(void *self) {
    func_003549F0(self);
    if (!D_00672E6C->unk10 && D_00672E6C->unk24A) {
        func_0004130C(D_00678674, 0);
    }
}
struct S9301C { PAD(0, 0x98); s32 unk98; };
extern char D_0060E6F8[];
S9301C *func_0034F6D4(void *, char *);
void func_0009301C(void *self) {
    func_003549F0(self);
    S9301C *p = func_0034F6D4(func_00346A30(), D_0060E6F8);
    if (p) {
        p->unk98 = 0;
    }
}

/* 0x094F30, 0x09523C, 0x095B34, 0x095FDC */
struct S94F30 { PAD(0, 0x4E); u8 unk4E; };
extern void *D_00653AD0;
void func_00094D34(S94F30 *);
void func_00356BA4(S94F30 *, void *, s32);
void func_00094F30(S94F30 *self) {
    func_00354A68(self);
    self->unk4E = 1;
    func_00094D34(self);
    func_00356BA4(self, D_00653AD0, 0);
}
void func_0009523C(S94F30 *self, f32 time) {
    func_00355E04(self, time);
    if (!D_00672E60->has(8)) {
        func_00094D34(self);
    }
}
struct S6738D4 { PAD(0, 0x130); void *unk130; };
extern S6738D4 *D_006738D4;
inline bool exists_006738D4(void) { return D_006738D4 != 0; }
void func_00095708(void *, s32, s32);
void func_00095B34(void) {
    if (exists_006738D4() && D_006738D4->unk130) {
        func_00095708(D_006738D4->unk130, 1, -1);
    }
}
void func_0034ACA8(S346A24 *, void *);
void func_003DB668(void *);
void func_00095FDC(void *self) {
    func_0034ACA8(func_00346A24(), self);
    func_003DB668(D_00678F84);
}

/* 0x0966CC, 0x0981AC */
struct S981AC_4B0 { PAD(0, 0xA2); u16 unkA2; };
struct S981AC { PAD(0, 0x4A4); void *unk4A4; s32 unk4A8; s32 unk4AC; S981AC_4B0 *unk4B0; };
bool func_0009F738(void *);
void func_00347228(S981AC_4B0 *, s32, s32);
bool func_000966CC(S981AC *self) {
    if (self->unk4A4) {
        return func_0009F738(self->unk4A4);
    }
    return false;
}
void func_000981AC(S981AC *self, s32 value) {
    if (self->unk4A8 && value > 0 && value < self->unk4B0->unkA2) {
        func_00347228(self->unk4B0, 0, value);
    }
}

/* 0x099718, 0x099CC8, 0x099CF0 */
struct S99718_EC { u8 unk0; PAD(1, 0x30); s32 unk30; };
struct S99718 { PAD(0, 0xEC); S99718_EC unkEC[6]; };
S99718_EC *func_00099718(S99718 *self, s32 index) {
    if (index >= 0 && index < 6) {
        return &self->unkEC[index];
    }
    return 0;
}
void func_00099CC8(S99718 *self, s32 index, u8 value) {
    S99718_EC *p = func_00099718(self, index);
    if (p) {
        p->unk0 = value;
    }
}
s32 func_00099CF0(S99718 *self, s32 index) {
    S99718_EC *p = func_00099718(self, index);
    if (p) {
        return p->unk30;
    }
    return 0;
}

/* 0x09AC24 */
struct S9AC24 { PAD(0, 0x244); void *unk244; s32 unk248; void *unk24C; };
void func_003D1B34(void *);
void func_00162D58(void *, s32);
void func_0009AC24(S9AC24 *self) {
    func_00354C1C(self);
    if (self->unk24C) {
        func_003D1B34(self->unk24C);
        self->unk24C = 0;
    }
    if (self->unk244) {
        func_00162D58(self->unk244, 0);
    }
}

/* 0x09C88C */
struct S9C88C { PAD(0, 0xC4); s32 unkC4; };
void func_0009C88C(S9C88C *self) {
    func_00354C1C(self);
    func_00346A24()->unkA4 = 0;
    S346A24 *p = func_00346A24();
    p->unkA4 = p->unkA4 | self->unkC4;
}

/* 0x0A1BE4, 0x0A1C24, 0x0A1D08 */
struct SA1BE4 { PAD(0, 0x50); u8 unk50; };
void func_00051870(void *, s32);
void func_000A15B0(SA1BE4 *);
void func_000A1C60(SA1BE4 *);
void func_000A1BE4(SA1BE4 *self) {
    func_003549F0(self);
    if (self->unk50) {
        func_00051870(D_00672E6C, 1);
        self->unk50 = 0;
    }
}
void func_000A1C24(SA1BE4 *self, f32 time) {
    func_00355E04(self, time * 2.0f);
    func_000A15B0(self);
}
bool func_000A1D08(SA1BE4 *self, void *arg, s32 a, s32 b) {
    if (a == 0x23 && b == 1) {
        func_000A1C60(self);
    }
    return true;
}

/* 0x0A7ED0 */
struct S655D00 { s32 unk0; PAD(4, 0x1C); };
extern S655D00 D_00655D00[];
S655D00 *func_000A7ED0(void *self, s32 key) {
    for (S655D00 *p = D_00655D00; p->unk0 != -1; p++) {
        if (p->unk0 == key) {
            return p;
        }
    }
    return 0;
}

/* 0x0A9EA4 */
extern char D_006110AC[];
void func_004ABAF8(char *, const char *, ...);
char *func_000A9EA4(s32 a, s32 b, char *text) {
    func_004ABAF8(text, D_006110AC, a, b);
    return text;
}

/* 0x0AA120, 0x0AA170, 0x0ABD40 */
struct SAA120_6C { s32 unk0; PAD(4, 0x14); };
struct SAA120 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x58);
    s32 unk58;
    PAD(0x5C, 0x6C);
    SAA120_6C unk6C[1];
};
void func_000AA120(SAA120 *self) {
    func_00354A68(self);
    if (self->unk4C == 5) {
        self->unk18 = self->unk6C[self->unk58].unk0;
    }
}
void func_00354AEC(void *, S346A24 *, s32, s32, s32);
void func_000AA170(void *self) {
    func_00354C1C(self);
    func_00354AEC(self, func_00346A24(), 0x10, 6, 0);
}
struct SABD40 { PAD(0, 0x68); s32 unk68; };
void func_000AB8A4(SABD40 *);
void func_000AB9C0(SABD40 *);
void func_000AB65C(SABD40 *, s32, bool);
void func_000ABD40(SABD40 *self) {
    func_00354A68(self);
    func_000AB8A4(self);
    func_000AB9C0(self);
    func_000AB65C(self, 0, self->unk68 == 0);
}

/* 0x0D251C, 0x0D25F4 */
struct SD251C { PAD(0, 0x18); s32 unk18; };
extern char D_00615C00[];
void func_00356424(SD251C *, char *, s32);
void func_0023E540(void *, void *);
void func_0023E4D0(void *, void *, s32);
void func_000D251C(SD251C *self) {
    func_00354C1C(self);
    func_00356424(self, D_00615C00, self->unk18);
    func_0023E540(D_00679010, D_00656394);
}
void func_000D25F4(void *self) {
    func_003549F0(self);
    func_0023E4D0(D_00679010, D_00656394, 0);
}

/* 0x0DC0F0, 0x0DC2D0 */
struct SDC0F0 { PAD(0, 0xC); u16 unkC; };
bool func_00354960(SDC0F0 *);
bool func_000DBFF0(SDC0F0 *);
void func_000DBF74(SDC0F0 *, s32);
void func_00054C18(void *, s32, s32);
bool func_000DC0F0(SDC0F0 *self) {
    if (func_00354960(self)) {
        self->unkC |= 0x4000;
        return true;
    }
    return false;
}
void func_000DC2D0(SDC0F0 *self) {
    func_00354A68(self);
    if (!func_000DBFF0(self)) {
        func_00054C18(D_00672E6C, 1, 0);
        func_000DBF74(self, 0);
    }
}

/* 0x0E6E88, 0x0E7B30 */
struct SE6E88 { PAD(0, 8); s32 unk8; PAD(0xC, 0x50); s32 unk50[1]; };
s32 func_00356564(SE6E88 *);
s32 func_000E6E88(SE6E88 *self) {
    s32 index = self->unk8;
    if (index != -1) {
        s32 value = self->unk50[index];
        self->unk8 = -1;
        return value;
    }
    return func_00356564(self);
}
extern char D_0065682C[];
char *func_003EB5E4(void *);
void func_004AE3BC(char *, char *, s32);
void func_000E7B30(void *self) { func_004AE3BC(D_0065682C, func_003EB5E4(self), 16); }

}
