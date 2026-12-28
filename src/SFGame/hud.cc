/* SFGame/hud.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_005EE97C[];
extern char D_005EE998[];
extern char D_005EE9B4[];
extern char D_00618850[];
extern char D_006188E8[];
extern char D_00618A08[];
extern s32 D_0066DC14;
extern void *D_00672DFC;
extern void *D_006738D4;
extern char D_00685238[];
extern char D_006852F8[];
extern char D_006A66A8[];
extern char D_006C52D0[];
extern char D_006C52E0[];
extern s32 D_006FA03C;
extern char D_006FA040[];
extern s32 D_006FA044;
extern s32 D_006FA04C;
void func_000978EC(void *, void *, s32, s32);
struct SF9A58;
void func_000F9A58(SF9A58 *self);
f32 func_000FA49C(void *);
void func_000FB014(void *);
void func_000FB798(void *);
void func_000FB858(void *);
void func_000FBB04(void *);
struct SFD16C;
void func_000FD16C(SFD16C *self, s32 arg1, s32 arg2);
void func_000FD848(void *, void *, f32, f32, f32);
void func_000FDBF0(void *);
void func_0010AB44(void *, s32, f32);
s32 func_0032AE8C(void);
s32 func_00340FA8(void *);
void func_003CFE44(void *, void *, void *, s32, s32, f32, f32);
void func_003D1A50(void *);
void func_003D1A74(void *, s32);
void func_003D1AF0(void *, s32);
void func_003D1B34(void *);
void func_003D2F90(void *, void *);
void *func_003D4634(void *);
void func_003D52A0(void *);
void func_003D52C0(void *, s32);
void func_003D54A4(void *, void *);
void func_003D58CC(void *, void *, s32);
void func_003D597C(void *, void *);
void func_003D5A30(void *, f32);
void func_003D5A48(void *, f32);
void func_003D5AA8(void *, s32, f32, f32);
void func_003D5B60(void *, s32);
void func_003D5B8C(void *, s32, f32);
void func_003D69A8(void *);
void func_003DA6D0(void *, s32, s32);
s32 func_003DAD9C(void *, void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F9518(void *);
void func_003F96C8(void *);
void func_004AB258(s32, s32, s32, s32, s32, s32);

s32 func_000F8E10(s32 arg0) {
    return arg0;
}

void func_000F8F14(void) {}

s32 func_000F8F1C(void) {
    return 0;
}

struct SF8F24 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000F8F24(SF8F24 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000F8F40(void) {
    return 1;
}

void func_000F8F48(void) {}

void func_000F8F50(void) {}

void func_000F8F58(void) {}

void func_000F8F60(void) {}

s32 func_000F8F68(void) {
    return 1;
}

struct SF900C { PAD(0, 8); void *unk8; };
void func_000F900C(SF900C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00685238;
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SF90FC { s32 unk0; PAD(4, 8); void *unk8; };
SF90FC *func_000F90FC(SF90FC *self, s32 arg1) {
    func_003D1A50(self);
    self->unk8 = D_006852F8;
    self->unk0 = arg1;
    func_003D2F90(D_00672DFC, self);
    return self;
}

struct SF9150 { PAD(0, 8); void *unk8; };
void func_000F9150(SF9150 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_006852F8;
        func_003D1AF0(self, 1);
        func_003D1A74(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SF93D0 { PAD(0, 4); s32 unk4; };
void func_000F93D0(SF93D0 *self, s32 arg1) {
    if (self) {
        if (self->unk4) {
            func_003EAB58(D_00618850, 0x266);
            func_004AB258(self->unk4, -1, 0x10, 0, 1, 0);
            self->unk4 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SF9A04 { s32 unk0; void *unk4; s32 unk8; s32 unkC; };
SF9A04 *func_000F9A04(SF9A04 *self, void *arg1, void *arg2, s32 arg3) {
    self->unk0 = arg3;
    self->unk4 = arg1;
    void *value = func_003D4634(arg1);
    self->unk8 = func_003DAD9C(value, arg2);
    self->unkC = 0;
    return self;
}

struct SF9A58 { PAD(0, 0xC); void *unkC; };
void func_000F9A58(SF9A58 *self) {
    if (self->unkC) {
        func_003D52A0(self->unkC);
        self->unkC = 0;
    }
}

struct SF9C70 { PAD(0, 0xC); void *unkC; };
void func_000F9C70(SF9C70 *self, void *arg1) {
    if (self->unkC) {
        func_003D58CC(self->unkC, arg1, 1);
    }
}

struct SFA32C { PAD(0, 8); s32 unk8; void *unkC; };
void func_000FA32C(SFA32C *self, f32 f0) {
    if (self->unk8 && self->unkC) {
        func_003D5A30(self->unkC, f0);
    }
}

struct SFA38C { PAD(0, 8); s32 unk8; void *unkC; };
void func_000FA38C(SFA38C *self, f32 f0) {
    if (self->unk8 && self->unkC) {
        func_003D5A48(self->unkC, f0);
    }
}

struct SFA3C0 { PAD(0, 8); s32 unk8; void *unkC; };
void func_000FA3C0(SFA3C0 *self, u8 arg1, f32 f0, f32 f1) {
    if (self->unk8 && self->unkC) {
        func_003D5AA8(self->unkC, arg1, f0, f1);
    }
}

struct SFA460 { void *unk0; };
void func_000FA460(SFA460 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C52D0;
        D_006738D4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SFB8D4 { PAD(0, 0x3C); s8 unk3C; };
void func_000FB8D4(SFB8D4 *self) {
    self->unk3C = 0;
    func_000FB858(self);
}

struct SFB8F0 { PAD(0, 0x3C); s8 unk3C; };
void func_000FB8F0(SFB8F0 *self) {
    self->unk3C = 1;
    func_000FB798(self);
}

void func_000FBB70(void *self) {
    func_000FBB04(self);
}

struct SFBC24 { PAD(0, 0xB8); void *unkB8; };
void func_000FBC24(SFBC24 *self) {
    if (self->unkB8) {
        func_003D52C0(self->unkB8, 0);
    }
}

void func_000FBC4C(s32 arg0, f32 f0) {}

struct SFBC54 { PAD(0, 0x8C); void *unk8C; };
void func_000FBC54(SFBC54 *self) {
    if (self->unk8C) {
        func_003D69A8(self->unk8C);
    }
    func_000FBB04(self);
}

struct SFBDA4 { PAD(0, 0xA0); void *unkA0; };
void func_000FBDA4(SFBDA4 *self, s32 arg1, s32 arg2) {
    void *value2 = self->unkA0;
    if (value2) {
        f32 value = 1.0f;
        if (arg2) {
            value = (f32)(arg2 - arg1) / (f32)arg2;
        }
        func_003D5A48(value2, value * 45.0f);
    }
}

struct SFBDF4 { PAD(0, 0xD8); void *unkD8; };
void func_000FBDF4(SFBDF4 *self, u8 arg1, f32 f0) {
    func_0010AB44(self->unkD8, arg1, f0);
}

struct SFC198 { PAD(0, 0xEC); void *unkEC; PAD(0xF0, 0x15C); void *unk15C; };
void func_000FC198(SFC198 *self, void *arg1) {
    if (arg1) {
        func_003CFE44(self->unkEC, arg1, self->unk15C, 2, 0, -1.0f, -1.0f);
    }
}

struct SFC658 { PAD(0, 0x50); void *unk50; };
void func_000FC658(SFC658 *self) {
    if (self->unk50) {
        func_003D1B34(self->unk50);
        self->unk50 = 0;
    }
}

void func_000FC94C(s32 arg0, s32 arg1, s32 arg2) {}

struct SFC954_D8_data { PAD(0, 4); };
struct SFC954_D8 : Virtuals<SFC954_D8_data, 12> { virtual void v13(s32, s32); };
struct SFC954 { PAD(0, 0xD8); SFC954_D8 *unkD8; };
void func_000FC954(SFC954 *self, u8 arg1) {
    SFC954_D8 *value = self->unkD8;
    if (arg1) {
        if (value) {
            value->v13(0, 1);
        }
    } else {
        if (value) {
            value->v13(1, 1);
        }
    }
}

struct SFCC34 { PAD(0, 0xB4); void *unkB4; };
void func_000FCC34(SFCC34 *self) {
    func_003D5A48(self->unkB4, 0.0f);
}

struct SFCC88_D8_data { PAD(0, 4); };
struct SFCC88_D8 : Virtuals<SFCC88_D8_data, 12> { virtual void v13(s32, s32); };
struct SFCC88 { PAD(0, 0xD8); SFCC88_D8 *unkD8; u8 unkDC; };
void func_000FCC88(SFCC88 *self, u8 arg1, u8 arg2) {
    if (self->unkD8 && self->unkDC) {
        self->unkD8->v13(arg1, arg2);
    }
}

s32 func_000FCD0C(void) {
    if (func_000FA49C(D_006738D4) <= 0.0f) {
        return 1;
    }
    return 0;
}

struct SFCD4C { PAD(0, 0x2C); void *unk2C; void *unk30; s32 unk34[1]; };
void func_000FCD4C(SFCD4C *self) {
    func_003D5B8C(self->unk2C, 0, 0.5f);
    func_003D5B8C(self->unk30, 0, 0.5f);
    for (s32 i = 0; i < 4; i++) {
        func_003D5A48((void *)self->unk34[i], 1.0f);
    }
}

struct SFCDCC { PAD(0, 0x2C); void *unk2C; void *unk30; s32 unk34[1]; };
void func_000FCDCC(SFCDCC *self, u8 arg1) {
    func_003D5B60(self->unk2C, arg1);
    func_003D5B60(self->unk30, arg1);
    for (s32 i = 0; i < 4; i++) {
        func_003D5A30((void *)self->unk34[i], 1.0f);
    }
}

struct SFCEB0 { PAD(0, 0x100); void *unk100; };
void func_000FCEB0(SFCEB0 *self, u8 arg1) {
    if (!arg1 && self->unk100) {
        func_003D54A4(self->unk100, D_006188E8);
    }
}

struct SFCEE4 { PAD(0, 0xA4); void *unkA4; };
void func_000FCEE4(SFCEE4 *self, u8 arg1) {
    if (!arg1 && self->unkA4) {
        func_003DA6D0(self->unkA4, 0, 1);
    }
}

struct SFCF18 { PAD(0, 0x30); s32 unk30; };
void func_000FCF18(SFCF18 *self, u8 arg1) {
    if (!arg1 && self->unk30) {
        func_000F9A58((SF9A58 *)self->unk30);
    }
}

struct SFCF4C { PAD(0, 0xB4); void *unkB4; };
void func_000FCF4C(SFCF4C *self, u8 arg1) {
    if (!arg1 && self->unkB4) {
        func_003D52C0(self->unkB4, 0);
    }
}

struct SFCF80 { PAD(0, 0x190); void *unk190; };
void func_000FCF80(SFCF80 *self, u8 arg1) {
    if (!arg1 && self->unk190) {
        func_003DA6D0(self->unk190, 0, 1);
    }
}

struct SFCFB4 { PAD(0, 0x180); void *unk180; };
void func_000FCFB4(SFCFB4 *self, u8 arg1) {
    if (!arg1 && self->unk180) {
        func_003DA6D0(self->unk180, 0, 1);
    }
}

struct SFCFE8 { PAD(0, 0x130); void *unk130; };
void func_000FCFE8(SFCFE8 *self, void *arg1, s32 arg2, u8 arg3) {
    if (self->unk130) {
        func_000978EC(self->unk130, arg1, arg2, arg3);
    }
}

struct SFD16C_E0 : Virtuals<void, 4> { virtual void v5(s32, s32); };
struct SFD16C { PAD(0, 0xE0); SFD16C_E0 *unkE0; };
void func_000FD16C(SFD16C *self, s32 arg1, s32 arg2) {
    if (self->unkE0) {
        self->unkE0->v5(arg1, arg2);
    }
}

struct SFD1B0_E0 : Virtuals<void, 8> { virtual void v9(s32, s32); };
struct SFD1B0 { PAD(0, 0xE0); SFD1B0_E0 *unkE0; };
void func_000FD1B0(SFD1B0 *self, s32 arg1, s32 arg2) {
    if (self->unkE0) {
        self->unkE0->v9(arg1, arg2);
    }
}

struct SFD1F4_E0 : Virtuals<void, 9> { virtual void v10(s32, s32); };
struct SFD1F4 { PAD(0, 0xE0); SFD1F4_E0 *unkE0; };
void func_000FD1F4(SFD1F4 *self, s32 arg1, s32 arg2) {
    if (self->unkE0) {
        self->unkE0->v10(arg1, arg2);
    }
}

struct SFD2B0_E0 : Virtuals<void, 16> { virtual void v17(s32, s32, s32, s32, s32); };
struct SFD2B0 { PAD(0, 0xE0); SFD2B0_E0 *unkE0; };
void func_000FD2B0(SFD2B0 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (self->unkE0) {
        self->unkE0->v17(arg1, arg2, arg3, arg4, arg5);
    }
}

s32 func_000FD62C(void) {
    return 1;
}

struct SFD770_local { s32 unk0; };
struct SFD770 {
    s8 unk0;
    PAD(1, 4);
    s32 unk4;
    s8 unk8;
    PAD(9, 0xC);
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    void *unk24;
    void *unk28;
};
struct SFD770_arg1 {
    u8 unk0;
    PAD(1, 4);
    s32 unk4;
    u8 unk8;
    PAD(9, 0xC);
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    void *unk24;
    void *unk28;
};
void func_000FD770(SFD770 *self, SFD770_arg1 *arg1) {
    SFD770_local local;
    if (arg1) {
        self->unk0 = arg1->unk0;
        self->unk4 = arg1->unk4;
        self->unk8 = arg1->unk8;
        self->unkC = arg1->unkC;
        self->unk10 = arg1->unk10;
        self->unk14 = arg1->unk14;
        self->unk18 = arg1->unk18;
        void *value = self->unk24;
        self->unk1C = arg1->unk1C;
        self->unk20 = arg1->unk20;
        func_003D597C(value, arg1->unk24);
        void *value3 = self->unk24;
        void *value2;
        if (notEqual(self->unk4 + 1, 0)) {
            local.unk0 = self->unk4;
            value2 = (void *)func_00340FA8(&local);
        } else {
            value2 = (void *)D_006188E8;
        }
        func_003D54A4(value3, value2);
        func_003D597C(self->unk28, arg1->unk28);
    }
}

struct SFDB50 { PAD(0, 0x148); void *unk148; PAD(0x14C, 0x154); f32 unk154; };
void func_000FDB50(SFDB50 *self, void *arg1, f32 f0, f32 f1) {
    func_000FD848(self->unk148, arg1, f0 + self->unk154, f0, f1);
}

struct SFDC50 { PAD(0, 0x148); s32 unk148[1]; };
void func_000FDC50(SFDC50 *self) {
    for (s32 i = 0; i < 2; i++) {
        func_000FDBF0((void *)self->unk148[i]);
    }
}

struct SFDC94 { PAD(0, 1); u8 unk1; PAD(2, 0x10); f32 unk10; f32 unk14; };
void func_000FDC94(SFDC94 *self, u8 arg1, f32 f0) {
    if (arg1 && !self->unk1) {
        self->unk1 = 1;
        self->unk10 = f0;
    } else {
        if (!arg1 && self->unk1) {
            f32 value = self->unk14;
            f32 value2 = f0 - self->unk10;
            self->unk1 = 0;
            self->unk10 = f0;
            self->unk14 = value + value2;
        }
    }
}

struct SFE1A0 { PAD(0, 0x28); void *unk28; };
void func_000FE1A0(SFE1A0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SFE3D4 {
    f32 unk0;
    PAD(4, 8);
    f32 unk8;
    PAD(0xC, 0x10);
    s32 unk10;
    PAD(0x14, 0x7C);
    u8 unk7C;
    u8 unk7D;
};
void func_000FE3D4(SFE3D4 *self, f32 f0) {
    if (self->unk7C) {
        u8 value = self->unk7D;
        self->unk7C = 0;
        if (!value) {
            self->unk0 = f0 + (f32)self->unk10 + 1.0f;
        } else {
            self->unk8 = func_000FA49C(D_006738D4);
        }
        func_000FB014(self);
    }
}

struct SFE570 { PAD(0, 0x154); f32 unk154; f32 unk158; };
f32 func_000FE570(SFE570 *self) {
    if (func_0032AE8C()) {
        return func_000FA49C(self) - self->unk158;
    }
    return self->unk154;
}

char *func_001008C8(void) {
    return D_00618A08;
}

s32 func_001008D4(void) {
    return D_0066DC14;
}

struct S100CBC { PAD(0, 0x28); void *unk28; };
void func_00100CBC(S100CBC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S100D18 { PAD(0, 0x2C); s32 unk2C; void *unk30; };
void func_00100D18(S100D18 *self) {
    writeLong(self->unk2C);
    func_003F919C(self->unk30);
}

s32 func_00100DEC(void) {
    return D_006FA03C;
}

struct S100EBC { PAD(0, 0x28); void *unk28; };
void func_00100EBC(S100EBC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S100F18 { PAD(0, 0x2C); f32 unk2C; };
void func_00100F18(S100F18 *self) {
    writeFloat(self->unk2C);
    func_003F9518((char *)self + 0x30);
}

s32 func_00100FF0(void) {
    return D_006FA044;
}

struct S1010DC { PAD(0, 0x2C); u8 unk2C; PAD(0x2D, 0x30); f32 unk30; };
void func_001010DC(S1010DC *self) {
    writeByte(self->unk2C);
    writeFloat(self->unk30);
}

s32 func_001011C0(void) {
    return D_006FA04C;
}

struct S101290_local { PAD(0, 0x28); void *unk28; s32 unk2C; s32 unk30; };
void func_00101290(void) {
    S101290_local local;
    func_003EB70C(&local, D_006FA040);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C52E0;
    func_003F96C8(&local);
    local.unk2C = readLong();
    func_003F90E8(&local.unk30);
    func_000FD16C((SFD16C *)D_006738D4, local.unk2C, local.unk30);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

char *func_005EE9CC(s32 arg0) {
    return D_005EE97C;
}

char *func_005EE9D8(s32 arg0) {
    return D_005EE998;
}

char *func_005EE9E4(s32 arg0) {
    return D_005EE9B4;
}

}
