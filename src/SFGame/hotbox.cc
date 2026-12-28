/* SFGame/hotbox.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R4A9C3C { PAD(0, 0x78); s32 unk78; };
struct R3EB7C0 { s32 unk0; };

extern char D_005EE954[];
extern char D_00618350[];
extern char D_0061835C[];
extern s32 D_00661AF4;
extern s32 D_006738D8;
extern void *D_006738DC;
extern char D_00684B20[];
extern char D_00684E68[];
extern char D_006851E0[];
extern char D_006A209C[];
extern char D_006A66A8[];
extern char D_006C51B4[];
extern char D_006EA360[];
extern char D_006EABF8[];
extern s32 D_006EC3FC;
extern s32 D_006F9FB4;
extern s32 D_006F9FC0;
extern s32 D_006F9FC8;
extern s32 D_006F9FD4;
s32 func_0006B974(void);
void func_00073D74(void *, void *);
struct SF3294;
struct SF3294_arg1;
void func_000F3294(SF3294 *self, SF3294_arg1 *arg1);
void func_000F35E8(void *, s32);
void func_000F3F80(void *);
s32 func_000F4184(void *);
void func_000F42CC(void *, void *, void *);
void func_000F500C(void *, void *);
void func_000F55B8(void *, void *, void *);
struct SF5A74;
void func_000F5A74(SF5A74 *self);
void func_00161420(void *, void *, s32, s32);
void func_001FC71C(void *, s32);
s32 func_001FC7AC(void *, s32);
void func_00342EA0(void *);
void func_00342EE4(void *);
void func_003EAF08(void *);
void func_003EB180(void *, s32);
void func_003EB280(void *, void *);
void func_003EB77C(void *, s32);
R3EB7C0 *func_003EB7C0(void *);
void *func_003F37DC(void);
s32 func_003F4558(void *);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);
void func_0045DC50(void *, void *, s32);
R4A9C3C *func_004A9C3C(void *, void *, void *);

struct SF2DC8 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_000F2DC8(SF2DC8 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_000F2DE4(void) {
    return 0;
}

s32 func_000F2DEC(void) {
    return 1;
}

void func_000F2DF4(void) {}

void func_000F2DFC(void) {}

void func_000F2E04(void) {}

void func_000F2E0C(void) {}

s32 func_000F2E14(void) {
    return 1;
}

void func_000F2E1C(void) {}

s32 func_000F2E24(void) {
    return 0;
}

s32 func_000F2E2C(void) {
    return 0;
}

struct SF2E34 { PAD(0, 0x2C); s8 unk2C; };
s32 func_000F2E34(SF2E34 *self) {
    return self->unk2C & 1;
}

s32 func_000F2E40(void) {
    return 0;
}

void func_000F2E48(void) {}

s32 func_000F2E50(void) {
    return 0;
}

s32 func_000F2E58(void) {
    return 0;
}

s32 func_000F2E60(void) {
    return 0;
}

s32 func_000F2E68(void) {
    return 0;
}

s32 func_000F2E70(void) {
    return 0;
}

s32 func_000F2E78(void) {
    return 0;
}

void func_000F2E80(void) {}

struct SF2E88 { PAD(0, 0x2D); s8 unk2D; };
void func_000F2E88(SF2E88 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct SF2EE4 { PAD(0, 0x3C); s32 unk3C; };
void *func_000F2EE4(SF2EE4 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct SF2F04_data { PAD(0, 0x14); };
struct SF2F04 : Virtuals<SF2F04_data, 51> { virtual void v52(); };
void func_000F2F04(SF2F04 *self) {
    self->v52();
}

s32 func_000F2F30(void) {
    return 0;
}

struct SF2F38_data { PAD(0, 0x14); };
struct SF2F38 : Virtuals<SF2F38_data, 55> { virtual void v56(s32, s32); };
void func_000F2F38(SF2F38 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct SF2F68_data { PAD(0, 0x14); };
struct SF2F68 : Virtuals<SF2F68_data, 62> { virtual void v63(s32); };
void func_000F2F68(SF2F68 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_000F2F94(void) {
    return 0;
}

s32 func_000F2F9C(void) {
    return 0;
}

f32 func_000F2FA4(void) {
    return 1.0f;
}

s32 func_000F2FB0(void) {
    return 0;
}

s32 func_000F2FB8(void) {
    return 1;
}

s32 func_000F2FC0(void) {
    return 0;
}

f32 func_000F2FC8(void) {
    return 0.0f;
}

void func_000F2FD0(void) {}

s32 func_000F2FD8(void) {
    return -1;
}

struct SF2FE0 { PAD(0, 0x20); f32 unk20; };
s32 func_000F2FE0(SF2FE0 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000F3000(void) {
    return 0.0f;
}

void func_000F3008(void) {}

void func_000F3010(void) {}

void func_000F3018(void) {}

void func_000F3020(void) {}

s32 func_000F3028(void) {
    return 0;
}

void func_000F3030(void) {}

void func_000F3038(void) {}

char *func_000F3040(void) {
    return D_00618350;
}

char *func_000F304C(void) {
    return D_0061835C;
}

struct SF3058 { PAD(0, 0x30); s32 unk30; s32 unk34; s32 unk38; void *unk3C; };
void func_000F3058(SF3058 *self) {
    writeLong(self->unk30);
    writeLong(self->unk34);
    writeLong(self->unk38);
    func_003F919C(self->unk3C);
}

struct SF3294 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x30); s32 unk30; s32 unk34; s32 unk38; };
struct SF3294_arg1 { PAD(0, 4); s32 unk4; PAD(8, 0x14); void *unk14; };
void func_000F3294(SF3294 *self, SF3294_arg1 *arg1) {
    self->unk30 = readLong();
    self->unk34 = readLong();
    self->unk38 = readLong();
    func_003F90E8((char *)self + 60);
    void *value4 = func_003F37DC();
    if (func_003F4558(value4)) {
        if (self->unk30 != 3) {
            self->unk20 = 0x40;
        }
        if (arg1 && arg1->unk4 == -0x41455022) {
            ((void (*)(void *, void *, s32, s32))D_00661AF4)(self, arg1, 0, 0);
            R4A9C3C *value = func_004A9C3C(arg1, arg1->unk14, D_006851E0);
            if (value) {
                if (!self->unk30) {
                    value->unk78 = value->unk78 + 1;
                } else {
                    if (self->unk30 == 2) {
                        s32 value2 = value->unk78 - 1;
                        value->unk78 = value2;
                        s32 value3 = 0;
                        if (value2 >= 0) {
                            value3 = value2;
                        }
                        value->unk78 = value3;
                    }
                }
            }
        }
    }
}

s32 func_000F34F4(void) {
    return D_006F9FB4;
}

void func_000F36A8(void) {}

void func_000F36B0(void) {}

s32 func_000F36B8(s32 arg0) {
    return arg0 + 80;
}

void func_000F36C0(void) {}

struct SF37E8 { PAD(0, 0x2C); s8 unk2C; };
void func_000F37E8(SF37E8 *self) {
    self->unk2C = self->unk2C | 1;
}

struct SF37F8 { PAD(0, 0x2C); s8 unk2C; };
void func_000F37F8(SF37F8 *self) {
    self->unk2C = self->unk2C & -2;
}

struct SF380C { PAD(0, 0x2C); s8 unk2C; };
void func_000F380C(SF380C *self) {
    self->unk2C = self->unk2C | 1;
    func_00342EA0(self);
}

struct SF3830 { PAD(0, 0x2C); s8 unk2C; };
void func_000F3830(SF3830 *self) {
    self->unk2C = self->unk2C & -2;
    func_00342EE4(self);
}

struct SF3A60 {
    PAD(0, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x70);
    s32 unk70;
    PAD(0x74, 0x78);
    s32 unk78;
    PAD(0x7C, 0x84);
    s32 unk84;
    PAD(0x88, 0x8C);
    s32 unk8C;
    s32 unk90;
    u8 unk94;
    PAD(0x95, 0x98);
    s32 unk98;
};
s32 func_000F3A60(SF3A60 *self, void *arg1, u8 arg2) {
    if (!arg2 && self->unk70 == 0x1A) {
        return 0;
    }
    func_0045DC50(self, arg1, 1);
    func_003EB180(arg1, self->unk84);
    func_003EB180(arg1, self->unk8C);
    func_003EB180(arg1, self->unk2C & 1 & 0xFF);
    func_003EB280(arg1, (char *)self + 80);
    func_003EB280(arg1, (char *)self + 0x60);
    func_003EB180(arg1, self->unk78);
    func_003EB180(arg1, self->unk90);
    func_003EB180(arg1, self->unk94 & 0xFF);
    func_003EB180(arg1, self->unk98);
    return 1;
}

struct SF3B44 { PAD(0, 0x94); u8 unk94; };
void func_000F3B44(SF3B44 *self, u8 arg1) {
    if (self->unk94 != arg1) {
        self->unk94 = arg1;
        func_00161420(D_006738DC, self, 6, self->unk94);
    }
}

s32 func_000F3C88(void) {
    return 1;
}

struct SF3D28_48 { s32 unk0[1]; };
struct SF3D28 { PAD(0, 0x48); SF3D28_48 *unk48; PAD(0x4C, 0x4E); u16 unk4E; };
s32 func_000F3D28(SF3D28 *self, s32 arg1) {
    s32 result = 0;
    if (arg1 >= 0 && arg1 < self->unk4E) {
        result = self->unk48->unk0[arg1];
    }
    return result;
}

struct SF3FA8 { PAD(0, 0x88); s8 unk88; };
void func_000F3FA8(SF3FA8 *self, u8 arg1) {
    self->unk88 = (self->unk88 & -2) | (arg1 & 1);
    if (arg1) {
        func_000F3F80(self);
    }
}

struct SF404C_arg1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
};
struct SF404C_C_4 { s32 unk0; };
struct SF404C_C { s32 unk0; SF404C_C_4 unk4; };
struct SF404C { PAD(0, 0xC); SF404C_C *unkC; };
void func_000F404C(SF404C *self, SF404C_arg1 *arg1) {
    arg1->unk0 = self->unkC->unk0;
    SF404C_C_4 *value = &self->unkC->unk4;
    self->unkC = (SF404C_C *)value;
    arg1->unk4 = value->unk0;
    SF404C_C_4 *value2 = &self->unkC->unk4;
    self->unkC = (SF404C_C *)value2;
    arg1->unk8 = value2->unk0;
    SF404C_C_4 *value3 = &self->unkC->unk4;
    self->unkC = (SF404C_C *)value3;
    arg1->unkC = *(f32 *)&value3->unk0;
    SF404C_C_4 *value4 = &self->unkC->unk4;
    self->unkC = (SF404C_C *)value4;
    arg1->unk10 = *(f32 *)&value4->unk0;
    SF404C_C_4 *value5 = &self->unkC->unk4;
    self->unkC = (SF404C_C *)value5;
    arg1->unk14 = *(f32 *)&value5->unk0;
    SF404C_C_4 *value6 = &self->unkC->unk4;
    self->unkC = (SF404C_C *)value6;
    arg1->unk18 = *(f32 *)&value6->unk0;
    SF404C_C_4 *value7 = &self->unkC->unk4;
    self->unkC = (SF404C_C *)value7;
    arg1->unk1C = *(f32 *)&value7->unk0;
    SF404C_C_4 *value8 = &self->unkC->unk4;
    self->unkC = (SF404C_C *)value8;
    arg1->unk20 = *(f32 *)&value8->unk0;
    self->unkC = (SF404C_C *)((char *)self->unkC + 4);
}

s32 func_000F413C(void *self) {
    if (func_001FC7AC(self, -0x1124542)) {
        func_001FC71C(self, 4);
        return 1;
    }
    return 0;
}

s32 func_000F4280(void *self) {
    s32 value = 1;
    if (func_0006B974() == 3) {
        value = func_000F4184(self);
    }
    return value;
}

struct SF4E00 { PAD(0, 0x14); void *unk14; };
SF4E00 *func_000F4E00(SF4E00 *self, void *arg1, void *arg2) {
    func_000F42CC(self, arg1, arg2);
    self->unk14 = D_00684E68;
    return self;
}

struct SF4E34 { PAD(0, 0x14); void *unk14; };
void func_000F4E34(SF4E34 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00684E68;
        func_000F35E8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_000F52DC(void *self, void *arg1) {
    func_000F500C(self, arg1);
}

struct SF52F8 { void *unk0; };
void func_000F52F8(SF52F8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C51B4;
        D_006738D8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct SF5A74_local { char unk0[16]; };
struct SF5A74_1C_data { PAD(0, 8); u8 unk8; PAD(9, 0x14); };
struct SF5A74_1C : Virtuals<SF5A74_1C_data, 64> { virtual void v65(void *); };
struct SF5A74 { PAD(0, 0x1C); SF5A74_1C *unk1C; };
void func_000F5A74(SF5A74 *self) {
    SF5A74_local local;
    if (self->unk1C && self->unk1C->unk8) {
        self->unk1C->v65(&local);
        func_000F55B8(self, &local, 0);
    }
}

s32 func_000F5AD8(s32 self, void *arg1) {
    if (func_003EB7C0(arg1)->unk0 == D_006EC3FC) {
        func_000F5A74((SF5A74 *)self);
        return 1;
    }
    return 0;
}

struct SF6534 { PAD(0, 0x28); void *unk28; };
void func_000F6534(SF6534 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_000F6590(void) {}

s32 func_000F6598(void) {
    return D_006F9FD4;
}

struct SF6658 { PAD(0, 0x2C); s32 unk2C; s32 unk30; };
void func_000F6658(SF6658 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
}

s32 func_000F67C8(void) {
    return D_006F9FC0;
}

struct SF6898 { PAD(0, 0x2C); s32 unk2C; };
void func_000F6898(SF6898 *self) {
    writeLong(self->unk2C);
}

s32 func_000F6954(void) {
    return D_006F9FC8;
}

struct SF6DA0_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x44); };
void func_000F6DA0(s32 self) {
    SF6DA0_local local;
    func_00073D74(&local, D_006EABF8);
    local.unk28 = D_00684B20;
    func_003F96C8(&local);
    func_000F3294((SF3294 *)&local, (SF3294_arg1 *)self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5C3D54 { PAD(0, 0x28); void *unk28; };
void func_005C3D54(S5C3D54 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C3DB0 { PAD(0, 0x28); void *unk28; };
void func_005C3DB0(S5C3DB0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C3E0C { PAD(0, 0x28); void *unk28; };
void func_005C3E0C(S5C3E0C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C3F04 { PAD(0, 0x28); void *unk28; };
void func_005C3F04(S5C3F04 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005EE970(s32 arg0) {
    return D_005EE954;
}

}
