/* Part of an original object file of SFGame that starts at 0x0C2AF4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct T656120 { PAD(0, 4); s32 unk4; PAD(8, 0x10); };
struct P67E9D8 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x80); s8 unk80; };
struct P673ABC { PAD(0, 0x412); u8 unk412; };

extern char D_00613D9C[];
extern char D_00613DA4[];
extern char D_00613DB4[];
extern char D_00613E04[];
extern char D_00613E14[];
extern char D_00613E24[];
extern char D_00613E34[];
extern char D_00613E44[];
extern T656120 D_00656120[];
extern void *D_00672E6C;
extern P673ABC *D_00673ABC;
extern P67E9D8 *D_0067E9D8;
extern char D_0067F8B8[];
extern char D_00681678[];
extern char D_00681788[];
extern char D_00681988[];
extern char D_006ACC80[];
extern char D_006AD068[];
extern char D_006AD0D8[];
extern char D_006AD128[];
extern char D_006AD1C0[];
extern char D_006AD268[];
extern char D_006AD2A8[];
extern char D_006AD2C8[];
extern char D_006AD2F8[];
extern char D_006C4BBC[];
void func_00051FBC(void *, s32, void *, void *, s32, s32);
void func_000A4928(void *);
void func_000A7C70(void *, s32);
void func_000B0A34(void *);
void func_000C2B30(void *, s32);
void func_000C2BAC(void *, s32, s32);
void func_000C2CC8(void *, s32);
void func_000C2D70(void *, s32);
void func_000C3168(void *, s32, s32, s32);
void *func_0033FE08(void *);
void *func_00346A30(void);
void func_0034F7EC(void *, void *);
s32 func_00354308(void *, void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_003EAF08(void *);
void func_004D6B14(void *, s32);
s32 func_004D6EE4(void *);
void func_004DCF44(void *, s32);

struct SC2AF4 { void *unk0; };
void func_000C2AF4(SC2AF4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C4BBC;
        D_0067E9D8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SC2CBC { PAD(0, 0x7C); s32 unk7C; };
bool func_000C2CBC(SC2CBC *self, s32 arg1) {
    return self->unk7C != 0;
}

struct SC2D4C { PAD(0, 0x74); s32 unk74; s32 unk78; };
void func_000C2D4C(SC2D4C *self, s32 arg1) {
    self->unk74 = arg1;
    self->unk78 = 300;
    func_000C2B30(self, arg1);
}

void func_000C3100(void *self) {
    func_003549F0(self);
    for (s32 i = 0; (u32)i < 5u; i++) {
        if (D_00656120[i].unk4) {
            func_0034F7EC(func_00346A30(), (void *)D_00656120[i].unk4);
        }
    }
}

void func_000C328C(void *self) {
    func_00354A68(self);
    func_000A7C70(D_00673ABC, 1);
    func_000C3168(self, 0x2D, 0, 0);
}

void func_000C32D4(void *self) {
    func_00354C1C(self);
    func_000C2BAC(self, -1, 0);
}

bool func_000C34FC(void) {
    if (notEqual((s32)D_0067E9D8, 0)) {
        return notEqual(D_0067E9D8->unkC & 8, 0) && notEqual(D_0067E9D8->unkC & 2, 0);
    }
    return 0;
}

void func_000C38A8(void *self) {
    func_000C2CC8(self, 0);
    func_000B0A34(self);
}

void func_000C3A0C(u8 arg0) {
    if (notEqual((s32)D_0067E9D8, 0)) {
        D_0067E9D8->unk80 = arg0 & 0xFF;
    }
}

void func_000C3AB0(u8 arg0) {
    if (notEqual((s32)D_0067E9D8, 0)) {
        func_000C2D70(D_0067E9D8, arg0);
    }
}

void func_000C3AE8(s32 arg0) {
    if (notEqual((s32)D_0067E9D8, 0)) {
        func_000C2BAC(D_0067E9D8, arg0, 1);
    }
}

struct SC3B24 { PAD(0, 0x7C); void *unk7C; };
void func_000C3B24(SC3B24 *self) {
    if (self->unk7C) {
        if (func_00354308(self->unk7C, D_00613D9C) && !D_00673ABC->unk412) {
            void *value = D_00672E6C;
            void *value2 = func_0033FE08(D_00613DA4);
            func_00051FBC(value, 2, value2, func_0033FE08(D_00613DB4), 0, 0);
        }
    }
}

struct SC3FF0_arg1 { PAD(0, 0x5C); s32 unk5C; };
void func_000C3FF0(s32 arg0, SC3FF0_arg1 *arg1) {
    if (func_004D6EE4(arg1) == 100) {
        if (!arg1->unk5C) {
            func_000A4928(D_00673ABC);
        }
        void *value = D_00672E6C;
        void *value2 = func_0033FE08(D_00613E04);
        func_00051FBC(value, 2, value2, func_0033FE08(D_00613E14), 0, 0);
    } else {
        void *value3 = D_00672E6C;
        void *value4 = func_0033FE08(D_00613E24);
        func_00051FBC(value3, 2, value4, func_0033FE08(D_00613E34), 0, 0);
    }
}

char *func_000C40C4(void) {
    return D_00613E44;
}

struct S5C2A44 {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
};
void func_005C2A44(S5C2A44 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006ACC80;
        self->unkC = D_006AD068;
        self->unk10 = D_006AD0D8;
        self->unk14 = D_006AD128;
        self->unk18 = D_006AD1C0;
        self->unk1C = D_006AD268;
        self->unk20 = D_006AD2A8;
        self->unk24 = D_006AD2C8;
        self->unk28 = D_006AD2F8;
        func_004D6B14(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C2B00 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; };
void func_005C2B00(S5C2B00 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00681678;
        self->unk4C = D_00681788;
        self->unk50 = D_00681988;
        if ((char *)self + 80) {
            self->unk50 = D_006C4BBC;
            D_0067E9D8 = 0;
        }
        func_004DCF44((char *)self + 0x4C, 0);
        self->unk0 = D_0067F8B8;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
