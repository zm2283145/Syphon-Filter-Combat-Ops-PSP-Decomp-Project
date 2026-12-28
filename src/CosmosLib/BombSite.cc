/* CosmosLib/BombSite.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_006288C4[];
extern char D_006288E8[];
extern s32 D_006787E4;
extern char D_0069A490[];
extern char D_0069A828[];
extern char D_006A66A8[];
extern char D_006C16BC[];
extern char D_006EA360[];
extern s32 D_00715920;
extern char D_00715924[];
void func_00073D74(void *, void *);
void func_001A47D8(s32, void *, void *, s32);
struct S2A02E0;
S2A02E0 *func_002A02E0(S2A02E0 *self, s32 arg1);
void func_002A033C(void *, void *);
void func_002A0BBC(void *, void *);
void func_002BDF84(void *, s32);
void func_002BE4A0(void *, void *);
s32 func_0032AFB0(void);
void func_00344320(void *, void *, s32);
void *func_00345FA8(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
void func_003F96C8(void *);

struct S29FEBC { PAD(0, 0x3C); s32 unk3C; };
void *func_0029FEBC(S29FEBC *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S29FEDC_data { PAD(0, 0x14); };
struct S29FEDC : Virtuals<S29FEDC_data, 51> { virtual void v52(); };
void func_0029FEDC(S29FEDC *self) {
    self->v52();
}

struct S29FF08_data { PAD(0, 0x14); };
struct S29FF08 : Virtuals<S29FF08_data, 55> { virtual void v56(s32, s32); };
void func_0029FF08(S29FF08 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S29FF38_data { PAD(0, 0x14); };
struct S29FF38 : Virtuals<S29FF38_data, 62> { virtual void v63(s32); };
void func_0029FF38(S29FF38 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0029FF64(void) {
    return 0;
}

f32 func_0029FF6C(void) {
    return 1.0f;
}

s32 func_0029FF78(void) {
    return 0;
}

s32 func_0029FF80(void) {
    return 1;
}

s32 func_0029FF88(void) {
    return 0;
}

f32 func_0029FF90(void) {
    return 0.0f;
}

void func_0029FF98(void) {}

s32 func_0029FFA0(void) {
    return -1;
}

struct S29FFA8 { PAD(0, 0x20); f32 unk20; };
s32 func_0029FFA8(S29FFA8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0029FFC8(void) {
    return 0.0f;
}

void func_0029FFD0(void) {}

s32 func_0029FFD8(void) {
    return 0;
}

void func_0029FFE0(void) {}

s32 func_0029FFE8(void) {
    return 0;
}

char *func_0029FFF0(void) {
    return D_006288C4;
}

struct S29FFFC { PAD(0, 0x2C); s8 unk2C; };
void func_0029FFFC(S29FFFC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2A000C { PAD(0, 0x2C); s8 unk2C; };
void func_002A000C(S2A000C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2A0020_54_50 { PAD(0, 0x10); s32 unk10; };
struct S2A0020_54_data { PAD(0, 0x14); };
struct S2A0020_54_table : Virtuals<S2A0020_54_data, 35> { virtual s32 v36(); };
struct S2A0020_54 : S2A0020_54_table { PAD(0x18, 0x50); S2A0020_54_50 *unk50; };
struct S2A0020 { PAD(0, 0x54); S2A0020_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002A0020(S2A0020 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S2A0078_54_data { PAD(0, 0x14); };
struct S2A0078_54 : Virtuals<S2A0078_54_data, 53> { virtual s32 v54(); };
struct S2A0078 { PAD(0, 0x54); S2A0078_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002A0078(S2A0078 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2A00B8_data { PAD(0, 0x14); };
struct S2A00B8 : Virtuals<S2A00B8_data, 78> { virtual s32 v79(); };
bool func_002A00B8(S2A00B8 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S2A00F4 { PAD(0, 0x58); s32 unk58; };
void func_002A00F4(S2A00F4 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2A00FC { PAD(0, 0x86); s8 unk86; };
s8 func_002A00FC(S2A00FC *self) {
    return self->unk86;
}

struct S2A0104 { PAD(0, 0x86); s8 unk86; };
void func_002A0104(S2A0104 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2A010C { PAD(0, 0x54); s32 unk54; };
s32 func_002A010C(S2A010C *self) {
    return self->unk54;
}

struct S2A0114 { PAD(0, 0x54); s32 unk54; };
s32 func_002A0114(S2A0114 *self) {
    return self->unk54;
}

s32 func_002A011C(void) {
    return 1;
}

struct S2A0124 { PAD(0, 0x90); u8 unk90; };
u8 func_002A0124(S2A0124 *self) {
    return self->unk90;
}

struct S2A012C { PAD(0, 0x90); s8 unk90; };
void func_002A012C(S2A012C *self) {
    self->unk90 = 1;
}

s32 func_002A0138(void) {
    return 0;
}

struct S2A0140 { PAD(0, 0xA0); s32 unkA0; };
s32 func_002A0140(S2A0140 *self) {
    return self->unkA0;
}

struct S2A0284 { PAD(0, 0x14); void *unk14; };
void func_002A0284(S2A0284 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069A490;
        func_002BDF84(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2A02E0 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
};
S2A02E0 *func_002A02E0(S2A02E0 *self, s32 arg1) {
    func_00073D74(self, D_00715924);
    self->unk28 = D_0069A828;
    self->unk1C = 80;
    self->unk30 = arg1;
    self->unk34 = -1;
    return self;
}

struct S2A05A4 { PAD(0, 0xC0); s32 unkC0; };
s32 func_002A05A4(S2A05A4 *self) {
    return self->unkC0;
}

struct S2A05AC_local { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x28); void *unk28; PAD(0x2C, 0x38); };
struct S2A05AC { PAD(0, 0xC0); s32 unkC0; };
struct S2A05AC_arg1 { PAD(0, 4); s32 unk4; PAD(8, 0xC); s32 unkC; };
void func_002A05AC(S2A05AC *self, S2A05AC_arg1 *arg1, u8 arg2) {
    S2A05AC_local local;
    if (arg1->unkC == 0x13) {
        if (func_0032AFB0() && self->unkC0 == 5) {
            self->unkC0 = 2;
            (void)func_002A02E0((S2A02E0 *)&local, arg1->unk4);
            local.unk20 = 5;
            func_002A033C(&local, self);
            local.unk28 = D_006A66A8;
            func_003EB77C(&local, 0);
        }
    }
    func_00344320(self, arg1, arg2);
}

struct S2A074C { PAD(0, 0xC0); s32 unkC0; };
void func_002A074C(S2A074C *self, s32 arg1) {
    self->unkC0 = arg1;
}

struct S2A0834_local { s32 unk0; };
struct S2A0834 { PAD(0, 0xB8); f32 unkB8; };
struct S2A0834_arg1 { PAD(0, 0x38); s32 unk38; };
void func_002A0834(S2A0834 *self, S2A0834_arg1 *arg1) {
    S2A0834_local local;
    if (self->unkB8 <= 0.0f) {
        func_002BE4A0(self, arg1);
    } else {
        local.unk0 = arg1->unk38;
        s32 value = D_006787E4;
        func_001A47D8(value, D_006288E8, func_00345FA8(&local), 0);
    }
}

struct S2A0AE8 { PAD(0, 0x30); void *unk30; s32 unk34; };
void func_002A0AE8(S2A0AE8 *self) {
    writeLong(self->unk34);
    func_003F919C(self->unk30);
}

struct S2A0CB0 { PAD(0, 0x34); s32 unk34; };
s32 func_002A0CB0(S2A0CB0 *self) {
    return self->unk34;
}

struct S2A0CB8 { PAD(0, 0x30); s32 unk30; };
s32 func_002A0CB8(S2A0CB8 *self) {
    return self->unk30;
}

s32 func_002A0CC0(void) {
    return D_00715920;
}

struct S2A0F38_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_002A0F38(void *self) {
    S2A0F38_local local;
    (void)func_002A02E0((S2A02E0 *)&local, 0);
    func_003F96C8(&local);
    func_002A0BBC(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S2A19A8 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002A19A8(S2A19A8 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002A19C4(void) {
    return 1;
}

s32 func_002A19CC(void) {
    return 1;
}

void func_002A19D4(void) {}

struct S2A19DC { PAD(0, 0x2C); s8 unk2C; };
s32 func_002A19DC(S2A19DC *self) {
    return self->unk2C & 1;
}

s32 func_002A19E8(void) {
    return 0;
}

void func_002A19F0(void) {}

s32 func_002A19F8(void) {
    return 0;
}

s32 func_002A1A00(void) {
    return 0;
}

s32 func_002A1A08(void) {
    return 0;
}

s32 func_002A1A10(void) {
    return 0;
}

s32 func_002A1A18(void) {
    return 0;
}

void func_002A1A20(void) {}

struct S2A1A28 { PAD(0, 0x2D); s8 unk2D; };
void func_002A1A28(S2A1A28 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CE1E0 { PAD(0, 0x28); void *unk28; };
void func_005CE1E0(S5CE1E0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE23C { PAD(0, 0x28); void *unk28; };
void func_005CE23C(S5CE23C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE298 { PAD(0, 0xC); void *unkC; };
void func_005CE298(S5CE298 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
