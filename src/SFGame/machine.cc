/* SFGame/machine.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

struct R3F2034 { PAD(0, 0x1C); s32 unk1C; };
struct P673AA8 { PAD(0, 0x1C); u8 unk1C; };

extern char D_0061CB94[];
extern f32 D_00657828;
extern char D_0065782C[];
extern char D_006578B8[];
extern void *D_00672DD8;
extern P673AA8 *D_00673AA8;
extern s32 D_00674D08;
extern void *D_006787D0;
extern void *D_00678F84;
extern char D_006882B8[];
extern char D_006882E8[];
extern char D_00688318[];
extern char D_00688348[];
extern char D_00688378[];
extern char D_006883A8[];
extern char D_006883D8[];
extern char D_00688408[];
extern char D_00688438[];
extern char D_00688468[];
extern char D_00688498[];
extern char D_006884C8[];
extern char D_006884F8[];
extern char D_00688558[];
extern char D_006885E8[];
extern char D_00688618[];
extern char D_00688648[];
extern char D_00688678[];
extern char D_006886D8[];
extern char D_00688738[];
extern char D_00688798[];
extern char D_006C5D84[];
extern char D_006C5DA8[];
extern char D_006E4AF0[];
extern s32 D_006FA2AC;
void func_000436C8(void *, s32);
s32 func_00043CE8(void *);
void func_00048204(void *);
void func_0016EC58(void *);
s32 func_0016ED90(void);
struct S16FF64;
void func_0016FF64(S16FF64 *self, s32 arg1);
void func_0016FF98(void);
void func_00170D20(void *);
void func_00170E70(void);
void func_002315F0(void *);
s32 func_0032AE8C(void);
s32 func_0032AEA8(void);
void func_0032B3C4(void);
void func_003DB618(void *);
void func_003DB6BC(void *, s32, s32, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void *func_003F2028(void);
R3F2034 *func_003F2034(void *, s32);
void *func_003F37DC(void);
void func_003F3F84(void *);
void func_003F4290(void *);
void func_00403A60(void *);
void func_0045CA98(void *, void *, s32);
void func_004638D0(void *);
void func_004A96E0(void *);
s32 func_004ADFCC(void *, void *);

struct S16EC1C { void *unk0; };
void func_0016EC1C(S16EC1C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5D84;
        D_00674D08 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S16ED54 { void *unk0; };
void func_0016ED54(S16ED54 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C5D84;
        D_00674D08 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0016ED90(void) {
    func_004638D0(D_00672DD8);
    return 1;
}

void func_0016EDB4(s32 arg0) {
    func_0016ED90();
}

struct S16EF40 { PAD(0, 0x70); s8 unk70; };
void func_0016EF40(S16EF40 *self, void *arg1) {
    if (func_004ADFCC(arg1, (char *)self + 0x4C)) {
        func_0045CA98((char *)self + 0x4C, arg1, 0x20);
        self->unk70 = 1;
    }
}

void func_0016F2E0(s32 arg0) {
    void *value = D_00678F84;
    func_003DB618(value);
    func_003DB6BC(value, 0, 0, 50);
}

void func_0016F4B8(s32 arg0) {}

void func_0016F560(s32 arg0) {
    if (func_0032AE8C()) {
        func_0032B3C4();
    }
    func_002315F0(D_006787D0);
    func_00048204(D_006E4AF0);
}

void func_0016F72C(s32 arg0, s32 arg1) {}

void func_0016FB68(s32 arg0, s32 arg1) {
    D_006FA2AC = D_006FA2AC + 1;
}

void func_0016FF1C(void) {
    D_00657828 = 32.0f;
    func_0016EC58(D_0065782C);
    func_004A96E0(D_006578B8);
}

char *func_0016FF58(void) {
    return D_0061CB94;
}

struct S16FF64 { PAD(0, 4); void *unk4; };
void func_0016FF64(S16FF64 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006882B8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0016FF98(void) {
    if (notEqual((s32)D_00673AA8, 0) && D_00673AA8->unk1C) {
        func_00403A60(D_00673AA8);
    }
}

void func_0017001C(void) {}

s32 func_00170024(void) {
    return 0;
}

s32 func_00170148(void) {
    return 2;
}

s32 func_00170214(void) {
    return 1;
}

s32 func_00170334(void) {
    return 0xD;
}

s32 func_0017061C(void) {
    return 3;
}

void func_00170624(void) {
    func_0016FF98();
}

s32 func_00170640(void) {
    return 0x12;
}

s32 func_00170648(void) {
    return 0x13;
}

s32 func_00170828(void) {
    return 20;
}

void func_00170830(s32 arg0) {}

s32 func_00170AAC(void) {
    return 0xE;
}

void func_00170CA4(void) {
    if (func_0032AE8C()) {
        func_003F4290(func_003F37DC());
    }
}

s32 func_00170CD8(void) {
    return 6;
}

void func_00170CE0(void) {
    func_0016FF98();
}

s32 func_00170CFC(void) {
    return 4;
}

void func_00170D04(void) {
    func_0016FF98();
}

s32 func_00170E4C(void) {
    return 9;
}

void func_00170E54(void *self) {
    func_00170D20(self);
}

s32 func_0017103C(void) {
    return 0xF;
}

void func_00171044(void) {
    func_00170E70();
}

s32 func_00171060(void) {
    return 0x15;
}

s32 func_001710D0(void) {
    return 0x16;
}

s32 func_00171308(void) {
    return 0x10;
}

void func_00171310(void) {
    func_000436C8(D_006E4AF0, func_00043CE8(D_006E4AF0));
}

s32 func_00171348(void) {
    return 5;
}

void func_00171350(void) {
    void *value = func_003F2028();
    s32 value2 = func_0032AEA8();
    R3F2034 *value3 = func_003F2034(value, value2);
    if (value3 && value3->unk1C >= 2) {
        func_000436C8(D_006E4AF0, 0xE);
    }
}

void func_001713B0(void) {
    func_003F3F84(func_003F37DC());
}

s32 func_001713D4(void) {
    return 0x17;
}

void func_001713DC(void) {
    func_000436C8(D_006E4AF0, 0x18);
}

s32 func_00171400(void) {
    return 0x18;
}

void func_00171408(void) {
    func_00170E70();
}

s32 func_00171424(void) {
    return 0x19;
}

void func_0017142C(void) {
    func_000436C8(D_006E4AF0, 0x1A);
}

s32 func_00171450(void) {
    return 0x1A;
}

void func_00171458(void) {
    func_00170E70();
}

s32 func_00171474(void) {
    return 0x1B;
}

void func_0017147C(void) {
    func_000436C8(D_006E4AF0, 0x1C);
}

s32 func_001714A0(void) {
    return 0x1C;
}

void func_001714A8(void) {
    func_00170E70();
}

s32 func_001714C4(void) {
    return 0x1D;
}

void func_001714CC(void) {
    func_000436C8(D_006E4AF0, 0xF);
}

struct S5C5658 { PAD(0, 4); void *unk4; };
void func_005C5658(S5C5658 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006882E8;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C56B4 { PAD(0, 4); void *unk4; };
void func_005C56B4(S5C56B4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688318;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5710 { PAD(0, 4); void *unk4; };
void func_005C5710(S5C5710 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688348;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C576C { PAD(0, 4); void *unk4; };
void func_005C576C(S5C576C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688378;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C57C8 { PAD(0, 4); void *unk4; };
void func_005C57C8(S5C57C8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006883A8;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5824 { PAD(0, 4); void *unk4; };
void func_005C5824(S5C5824 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006883D8;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5880 { PAD(0, 4); void *unk4; };
void func_005C5880(S5C5880 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688408;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C58DC { PAD(0, 0x28); void *unk28; };
void func_005C58DC(S5C58DC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C5DA8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5938 { PAD(0, 4); void *unk4; };
void func_005C5938(S5C5938 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688438;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5994 { PAD(0, 4); void *unk4; };
void func_005C5994(S5C5994 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688468;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C59F0 { PAD(0, 4); void *unk4; };
void func_005C59F0(S5C59F0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688498;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5A4C { PAD(0, 4); void *unk4; };
void func_005C5A4C(S5C5A4C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006884C8;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5AA8 { PAD(0, 4); void *unk4; };
void func_005C5AA8(S5C5AA8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006884F8;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5B04 { PAD(0, 4); void *unk4; };
void func_005C5B04(S5C5B04 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688558;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5B60 { PAD(0, 4); void *unk4; };
void func_005C5B60(S5C5B60 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688558;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5BBC { PAD(0, 4); void *unk4; };
void func_005C5BBC(S5C5BBC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688558;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5C18 { PAD(0, 4); void *unk4; };
void func_005C5C18(S5C5C18 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006885E8;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5C74 { PAD(0, 4); void *unk4; };
void func_005C5C74(S5C5C74 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688618;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5CD0 { PAD(0, 4); void *unk4; };
void func_005C5CD0(S5C5CD0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688648;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5D2C { PAD(0, 4); void *unk4; };
void func_005C5D2C(S5C5D2C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688678;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5D88 { PAD(0, 4); void *unk4; };
void func_005C5D88(S5C5D88 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688558;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5DE4 { PAD(0, 4); void *unk4; };
void func_005C5DE4(S5C5DE4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006886D8;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5E40 { PAD(0, 4); void *unk4; };
void func_005C5E40(S5C5E40 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688558;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5E9C { PAD(0, 4); void *unk4; };
void func_005C5E9C(S5C5E9C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688738;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5EF8 { PAD(0, 4); void *unk4; };
void func_005C5EF8(S5C5EF8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688558;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C5F54 { PAD(0, 4); void *unk4; };
void func_005C5F54(S5C5F54 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00688798;
        func_0016FF64((S16FF64 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
