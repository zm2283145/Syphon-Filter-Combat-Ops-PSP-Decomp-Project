/* Part of an original object file of CosmosLib that starts at 0x2AD4C8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_006295A8[];
extern char D_006299E4[];
extern char D_00629AC4[];
extern char D_00629BB0[];
extern f32 D_00660638;
extern f32 D_00660640;
extern f32 D_00660648;
extern f32 D_006606A0;
extern s32 D_00661AF0;
extern char D_0069B90C[];
extern char D_0069B95C[];
extern char D_0069B9AC[];
extern char D_0069B9FC[];
extern char D_0069BA4C[];
extern char D_0069C04C[];
extern char D_0069C094[];
extern char D_0069C0DC[];
extern char D_0069C124[];
extern char D_006A66A8[];
extern char D_006C16BC[];
extern char D_006EF0A0[];
extern char D_00715940[];
extern char D_00715944[];
extern s32 D_0071594C;
extern char D_00715950[];
extern s32 D_00715954;
extern s32 D_00715958;
extern s32 D_0071595C;
void func_00073D74(void *, void *);
void func_00073E90(void *, s32);
void func_002ACA98(void *);
void func_002ACAB8(void *, s32);
void func_002ACCB0(void *, s32);
struct S2B4554;
S2B4554 *func_002B4554(S2B4554 *self);
void func_002B465C(void *self, s32 arg1);
struct S2B4778;
S2B4778 *func_002B4778(S2B4778 *self);
struct S2B481C;
void func_002B481C(S2B481C *self, s32 arg1);
struct S2B49E8;
void func_002B49E8(S2B49E8 *self, s32 arg1);
struct S2B4C58;
void func_002B4C58(S2B4C58 *self, s32 arg1);
struct S2B4D90;
S2B4D90 *func_002B4D90(S2B4D90 *self);
struct S2B4E70;
void func_002B4E70(S2B4E70 *self, s32 arg1);
struct S2B5078;
void func_002B5078(S2B5078 *self, s32 arg1);
void func_002B58DC(void *);
void func_002B5A3C(void *);
void func_002B5B10(void *);
void func_003290F8(void *, s32);
s32 func_003292C4(void *, void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);
void func_0045CA98(void *, void *, s32);

struct S2AD4C8 { PAD(0, 8); void *unk8; };
S2AD4C8 *func_002AD4C8(S2AD4C8 *self) {
    func_002ACA98(self);
    self->unk8 = D_0069B90C;
    return self;
}

struct S2AD4FC { PAD(0, 8); void *unk8; };
void func_002AD4FC(S2AD4FC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0069B90C;
        func_002ACAB8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002AD9A8(void) {}

void func_002AD9B0(void) {}

struct S2AD9B8 { PAD(0, 8); void *unk8; };
S2AD9B8 *func_002AD9B8(S2AD9B8 *self) {
    func_002ACA98(self);
    self->unk8 = D_0069B95C;
    return self;
}

struct S2AD9EC { PAD(0, 8); void *unk8; };
void func_002AD9EC(S2AD9EC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0069B95C;
        func_002ACAB8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002ADE48(void) {
    D_00660638 = 32.0f;
}

void func_002ADE5C(void) {}

void func_002ADE64(void) {}

struct S2ADE6C { PAD(0, 8); void *unk8; };
S2ADE6C *func_002ADE6C(S2ADE6C *self) {
    func_002ACA98(self);
    self->unk8 = D_0069B9AC;
    return self;
}

struct S2ADEA0 { PAD(0, 8); void *unk8; };
void func_002ADEA0(S2ADEA0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0069B9AC;
        func_002ACAB8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002AE4C4(void) {
    D_00660640 = 32.0f;
}

void func_002AE4D8(void) {}

void func_002AE4E0(void) {}

struct S2AE4E8 { PAD(0, 8); void *unk8; };
S2AE4E8 *func_002AE4E8(S2AE4E8 *self) {
    func_002ACA98(self);
    self->unk8 = D_0069B9FC;
    return self;
}

struct S2AE51C { PAD(0, 8); void *unk8; };
void func_002AE51C(S2AE51C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0069B9FC;
        func_002ACAB8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002AEE0C(void) {
    D_00660648 = 32.0f;
}

struct S2AEEE4 { PAD(0, 0x44); void *unk44; };
void func_002AEEE4(S2AEEE4 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_0069BA4C;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_002AF138(void *self, void *arg1) {
    return func_003292C4(self, arg1);
}

struct S2AF154 { s32 unk0; };
S2AF154 *func_002AF154(S2AF154 *self) {
    self->unk0 = -1;
    return self;
}

void func_002AF164(void) {}

void func_002AF16C(void) {}

void func_002AF174(void) {}

void func_002AF17C(void) {}

s32 func_002AF184(void) {
    return 0;
}

void func_002AF18C(void) {}

void func_002AF194(void) {}

void func_002AF19C(void) {}

void func_002AF1A4(void) {}

void func_002AF1AC(void) {}

void func_002AF1B4(void) {}

void func_002AF1BC(void) {}

void func_002AF1C4(void) {}

void func_002AF1CC(void) {}

s32 func_002AF1D4(void) {
    return 0;
}

void func_002AF1DC(void) {}

s32 func_002AF1E4(void) {
    return 0;
}

struct S2AF1EC { PAD(0, 0x64); f32 unk64; };
void func_002AF1EC(S2AF1EC *self, f32 f0) {
    self->unk64 = f0;
}

struct S2AF1F4 { PAD(0, 0x64); f32 unk64; };
f32 func_002AF1F4(S2AF1F4 *self) {
    return self->unk64;
}

void func_002AF1FC(void) {}

char *func_002AF204(void) {
    return D_006295A8;
}

void func_002AF210(void) {}

s32 func_002AF218(void) {
    return 1;
}

s32 func_002AF220(void) {
    return 0;
}

s32 func_002AF228(void) {
    return 0;
}

s32 func_002AF230(void) {
    return 0;
}

s32 func_002AF238(void) {
    return 0;
}

s32 func_002AF240(void) {
    return 0;
}

s32 func_002AF248(void) {
    return 0;
}

s32 func_002AF250(void) {
    return 0;
}

s32 func_002AF258(void) {
    return 0;
}

s32 func_002AF260(void) {
    return 0;
}

s32 func_002AF268(void) {
    return 0;
}

s32 func_002AF270(void) {
    return 0;
}

s32 func_002AF278(void) {
    return 0;
}

s32 func_002AF280(void) {
    return 0;
}

s32 func_002AF288(void) {
    return 0;
}

s32 func_002AF290(void) {
    return 0;
}

struct S2AF298 { PAD(0, 0x70); s32 unk70; };
s32 func_002AF298(S2AF298 *self) {
    return self->unk70;
}

void func_002AF2A0(void) {}

void func_002AF2A8(void) {}

s32 func_002AF2B0(void) {
    return 1;
}

s32 func_002AF2B8(void) {
    return 0;
}

s32 func_002AF2C0(void) {
    return -2;
}

struct S2AF2C8 { PAD(0, 0x6D); u8 unk6D; };
u8 func_002AF2C8(S2AF2C8 *self) {
    return self->unk6D;
}

s32 func_002AF2D0(void) {
    return -1;
}

struct S2AF2D8 { PAD(0, 0x6C); u8 unk6C; };
u8 func_002AF2D8(S2AF2D8 *self) {
    return self->unk6C;
}

void func_002AF2E0(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 0x5E0;
        } else {
            value = self + 0x600;
        }
        func_0045CA98((void *)value, arg2, 0x20);
    }
}

struct S2B3348 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002B3348(S2B3348 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002B3364(void) {
    return 1;
}

void func_002B336C(void) {}

void func_002B3374(void) {}

void func_002B337C(void) {}

void func_002B3384(void) {}

s32 func_002B338C(void) {
    return 1;
}

struct S2B365C { PAD(0, 0x1D); s8 unk1D; };
void func_002B365C(S2B365C *self) {
    self->unk1D = 1;
}

void func_002B3668(void) {}

struct S2B3670 { PAD(0, 0x1C); u8 unk1C; };
u8 func_002B3670(S2B3670 *self) {
    return self->unk1C;
}

void func_002B3678(void) {}

s32 func_002B3680(void) {
    return 1;
}

struct S2B3688 { PAD(0, 0x58); s32 unk58; };
s32 func_002B3688(S2B3688 *self) {
    return self->unk58;
}

void func_002B38EC(void) {}

struct S2B38F4 : Virtuals<void, 24> { virtual void v25(); };
void func_002B38F4(S2B38F4 *self) {
    func_002B5A3C(self);
    self->v25();
}

struct S2B3930 { PAD(0, 0x5C); s32 unk5C; };
void func_002B3930(S2B3930 *self) {
    func_002B58DC(self);
    self->unk5C = -2;
}

struct S2B395C { PAD(0, 0x20); void *unk20; };
void func_002B395C(S2B395C *self) {
    func_002B5B10(self);
    func_002ACCB0(self->unk20, 0);
}

char *func_002B3CA4(void) {
    return D_006299E4;
}

void func_002B4534(void) {
    D_006606A0 = 32.0f;
}

char *func_002B4548(void) {
    return D_00629AC4;
}

struct S2B4554 { PAD(0, 0x28); void *unk28; };
S2B4554 *func_002B4554(S2B4554 *self) {
    func_00073D74(self, D_00715950);
    self->unk28 = D_0069C04C;
    return self;
}

struct S2B4590 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); s32 unk30; };
S2B4590 *func_002B4590(S2B4590 *self, s32 arg1) {
    func_00073D74(self, D_00715950);
    self->unk28 = D_0069C04C;
    self->unk30 = arg1;
    return self;
}

struct S2B45DC { PAD(0, 0x28); void *unk28; };
void func_002B45DC(S2B45DC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2B4638 { PAD(0, 0x30); s32 unk30; };
s32 func_002B4638(S2B4638 *self) {
    return self->unk30;
}

struct S2B4640 { PAD(0, 0x30); void *unk30; };
void func_002B4640(S2B4640 *self) {
    func_003F919C(self->unk30);
}

void func_002B465C(void *self, s32 arg1) {
    func_003F90E8((char *)self + 0x30);
    func_00073E90(self, arg1);
}

s32 func_002B469C(void) {
    return D_0071594C;
}

struct S2B4778 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); s32 unk30; s32 unk34; };
S2B4778 *func_002B4778(S2B4778 *self) {
    func_00073D74(self, D_00715944);
    self->unk28 = D_0069C094;
    self->unk30 = -1;
    self->unk34 = -1;
    return self;
}

struct S2B47C0 { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); s32 unk30; s32 unk34; };
S2B47C0 *func_002B47C0(S2B47C0 *self, s32 arg1, s32 arg2) {
    func_00073D74(self, D_00715944);
    self->unk28 = D_0069C094;
    self->unk30 = arg1;
    self->unk34 = arg2;
    return self;
}

struct S2B481C { PAD(0, 0x28); void *unk28; };
void func_002B481C(S2B481C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2B4878 { PAD(0, 0x30); s32 unk30; s32 unk34; };
void func_002B4878(S2B4878 *self) {
    writeLong(self->unk30);
    writeLong(self->unk34);
}

struct S2B49E8 { PAD(0, 0x30); s32 unk30; s32 unk34; };
void func_002B49E8(S2B49E8 *self, s32 arg1) {
    self->unk30 = readLong();
    self->unk34 = readLong();
    func_00073E90(self, arg1);
}

struct S2B4AF4 { PAD(0, 0x30); s32 unk30; };
s32 func_002B4AF4(S2B4AF4 *self) {
    return self->unk30;
}

s32 func_002B4AFC(void) {
    return D_00715954;
}

struct S2B4BE0 { PAD(0, 0x28); void *unk28; };
void func_002B4BE0(S2B4BE0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2B4C3C { PAD(0, 0x30); void *unk30; };
void func_002B4C3C(S2B4C3C *self) {
    func_003F919C(self->unk30);
}

struct S2B4C58 { PAD(0, 0x1C); s32 unk1C; s32 unk20; };
void func_002B4C58(S2B4C58 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x30);
    self->unk20 = 1;
    self->unk1C = 80;
    ((void (*)(void *, s32, s32))D_00661AF0)(self, arg1, 0);
}

s32 func_002B4CB4(void) {
    return D_00715958;
}

struct S2B4D90 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
S2B4D90 *func_002B4D90(S2B4D90 *self) {
    func_00073D74(self, D_00715940);
    self->unk28 = D_0069C124;
    self->unk40 = 0;
    self->unk30 = 0;
    self->unk34 = 4;
    self->unk3C = 0;
    self->unk38 = 0;
    return self;
}

struct S2B4DE4 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
};
S2B4DE4 *func_002B4DE4(S2B4DE4 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00073D74(self, D_00715940);
    self->unk28 = D_0069C124;
    self->unk40 = arg1;
    self->unk30 = arg2;
    self->unk3C = arg4;
    self->unk38 = arg5;
    self->unk34 = arg3;
    return self;
}

struct S2B4E70 { PAD(0, 0x28); void *unk28; };
void func_002B4E70(S2B4E70 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2B4ECC { PAD(0, 0x30); s32 unk30; s32 unk34; void *unk38; void *unk3C; void *unk40; };
void func_002B4ECC(S2B4ECC *self) {
    func_003F919C(self->unk40);
    writeLong(self->unk30);
    func_003F919C(self->unk3C);
    func_003F919C(self->unk38);
    writeLong(self->unk34);
}

struct S2B5078 { PAD(0, 0x30); s32 unk30; s32 unk34; };
void func_002B5078(S2B5078 *self, s32 arg1) {
    func_003F90E8((char *)self + 0x40);
    self->unk30 = readLong();
    func_003F90E8((char *)self + 60);
    func_003F90E8((char *)self + 0x38);
    self->unk34 = readLong();
    func_00073E90(self, arg1);
}

struct S2B51C4 { PAD(0, 0x40); s32 unk40; };
s32 func_002B51C4(S2B51C4 *self) {
    return self->unk40;
}

struct S2B51CC { PAD(0, 0x30); s32 unk30; };
s32 func_002B51CC(S2B51CC *self) {
    return self->unk30;
}

struct S2B51D4 { PAD(0, 0x34); s32 unk34; };
s32 func_002B51D4(S2B51D4 *self) {
    return self->unk34;
}

struct S2B51DC { PAD(0, 0x38); s32 unk38; };
s32 func_002B51DC(S2B51DC *self) {
    return self->unk38;
}

struct S2B51E4 { PAD(0, 0x3C); s32 unk3C; };
s32 func_002B51E4(S2B51E4 *self) {
    return self->unk3C;
}

s32 func_002B51EC(void) {
    return D_0071595C;
}

struct S2B52E8_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_002B52E8(s32 arg0) {
    S2B52E8_local local;
    (void)func_002B4554((S2B4554 *)&local);
    func_003F96C8(&local);
    func_002B465C(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S2B533C_local { char unk0[60]; };
void func_002B533C(s32 arg0) {
    S2B533C_local local;
    (void)func_002B4778((S2B4778 *)&local);
    func_003F96C8(&local);
    func_002B49E8((S2B49E8 *)&local, arg0);
    func_002B481C((S2B481C *)&local, 2);
}

struct S2B5384_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_002B5384(s32 arg0) {
    S2B5384_local local;
    func_00073D74(&local, D_006EF0A0);
    local.unk28 = D_0069C0DC;
    func_003F96C8(&local);
    func_002B4C58((S2B4C58 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S2B53EC_local { char unk0[72]; };
void func_002B53EC(s32 arg0) {
    S2B53EC_local local;
    (void)func_002B4D90((S2B4D90 *)&local);
    func_003F96C8(&local);
    func_002B5078((S2B5078 *)&local, arg0);
    func_002B4E70((S2B4E70 *)&local, 2);
}

struct S2B5520 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002B5520(S2B5520 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002B553C(void) {
    return 1;
}

void func_002B5544(void) {}

void func_002B554C(void) {}

void func_002B5554(void) {}

void func_002B555C(void) {}

s32 func_002B5564(void) {
    return 1;
}

s32 func_002B556C(void) {
    return 0;
}

void func_002B5574(void) {}

struct S2B557C { PAD(0, 0x1D); s8 unk1D; };
void func_002B557C(S2B557C *self) {
    self->unk1D = 1;
}

void func_002B5588(void) {}

void func_002B5590(void) {}

struct S2B5598 { PAD(0, 0x1C); u8 unk1C; };
u8 func_002B5598(S2B5598 *self) {
    return self->unk1C;
}

void func_002B55A0(void) {}

struct S2B7870 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002B7870(S2B7870 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002B788C(void) {
    return 1;
}

void func_002B7894(void) {}

void func_002B789C(void) {}

void func_002B78A4(void) {}

void func_002B78AC(void) {}

s32 func_002B78B4(void) {
    return 1;
}

struct S2B78BC { PAD(0, 0x1D); s8 unk1D; };
void func_002B78BC(S2B78BC *self) {
    self->unk1D = 1;
}

struct S2B78C8 { PAD(0, 0x1C); u8 unk1C; };
u8 func_002B78C8(S2B78C8 *self) {
    return self->unk1C;
}

void func_002B78D0(void) {}

s32 func_002B78D8(void) {
    return 1;
}

struct S2B78E0 { PAD(0, 0x58); s32 unk58; };
s32 func_002B78E0(S2B78E0 *self) {
    return self->unk58;
}

struct S5CE3EC { PAD(0, 0xC); void *unkC; };
void func_005CE3EC(S5CE3EC *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE420 { PAD(0, 0xC); void *unkC; };
void func_005CE420(S5CE420 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE454 { PAD(0, 0xC); void *unkC; };
void func_005CE454(S5CE454 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE488 { PAD(0, 0xC); void *unkC; };
void func_005CE488(S5CE488 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00605338(s32 arg0) {
    return D_00629BB0;
}

}
