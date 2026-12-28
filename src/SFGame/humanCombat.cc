/* SFGame/humanCombat.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_005EE9F0[];
extern char D_005EEA08[];
extern char D_005EEA20[];
extern char D_005EEA3C[];
extern char D_005EEA5C[];
extern char D_005EEA7C[];
extern char D_005EEA9C[];
extern char D_005EEABC[];
extern char D_005EEAE0[];
extern char D_005EEB04[];
extern char D_005EEB28[];
extern char D_005EEB48[];
extern char D_005EEB60[];
extern char D_005EEB7C[];
extern char D_0061ADD4[];
extern s32 D_00661AF0;
extern s32 D_006738CC;
extern char D_0067CB50[];
extern char D_00692C60[];
extern char D_006A209C[];
extern char D_006A66A8[];
extern char D_006C58E0[];
extern char D_006C59F8[];
extern char D_006C5A30[];
extern char D_006C5A68[];
extern char D_006F3660[];
extern char D_006FA214[];
extern s32 D_006FA228;
extern char D_006FA22C[];
extern s32 D_006FA230;
extern s32 D_006FA238;
extern s32 D_006FA240;
extern char D_006FA244[];
extern s32 D_006FA248;
extern char D_006FA24C[];
void func_0003FBE0(void *, s32);
void func_000792D8(void *, void *, void *);
void func_0007B83C(void *, s32);
void func_00136870(void *);
void func_00136AFC(void *, s32, s32, s32, f32, f32);
void func_00136DF0(void *, s32, s32);
void func_00137974(void *, s32, s32);
void func_00137F98(void *, s32, s32);
void func_00250394(s32, s32, s32);
void func_00251AFC(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
void func_003F96C8(void *);

struct S1375E0_local_10 { char unk0[1]; };
struct S1375E0_local_40 { char unk0[1]; };
struct S1375E0_local {
    PAD(0, 0x10);
    S1375E0_local_10 unk10;
    PAD(0x11, 0x30);
    s32 unk30;
    PAD(0x34, 0x38);
    void *unk38;
    PAD(0x3C, 0x40);
    S1375E0_local_40 unk40;
    PAD(0x41, 0x300);
};
struct S1375E0_898 { u8 unk0; };
struct S1375E0_data { PAD(0, 0x14); };
struct S1375E0_table : Virtuals<S1375E0_data, 64> { virtual void v65(void *); };
struct S1375E0 : S1375E0_table {
    PAD(0x18, 0x898);
    S1375E0_898 *unk898;
    PAD(0x89C, 0x8E4);
    s32 unk8E4;
};
void func_001375E0(S1375E0 *self, u8 arg1) {
    S1375E0_local local;
    S1375E0 *object = self;
    if (object->unk898 && arg1 != object->unk898->unk0) {
        func_0003FBE0(object->unk898, arg1);
        object->v65(&local);
        func_000792D8(&local.unk10, D_006F3660, &local);
        local.unk30 = 1;
        ((void (*)(void *, s32, s32))D_00661AF0)(&local.unk10, D_006738CC, 0);
        func_00250394(object->unk8E4, 0x17, arg1);
        local.unk38 = D_0067CB50;
        func_0007B83C(&local.unk40, 2);
        local.unk38 = D_006A66A8;
        func_003EB77C(&local.unk10, 0);
    }
}

struct S13A08C { PAD(0, 0x2C); u8 unk2C; };
void func_0013A08C(S13A08C *self) {
    writeByte(self->unk2C);
}

s32 func_0013A0B8(void) {
    return D_006FA228;
}

struct S13A180 { PAD(0, 0x2C); s32 unk2C; };
void func_0013A180(S13A180 *self) {
    writeLong(self->unk2C);
    func_00136870((char *)self + 0x30);
}

s32 func_0013A430(void) {
    return D_006FA230;
}

struct S13A504 { PAD(0, 0x2C); void *unk2C; s8 unk30; };
void func_0013A504(S13A504 *self) {
    func_003F919C(self->unk2C);
    writeByte(self->unk30);
}

s32 func_0013A54C(void) {
    return D_006FA238;
}

struct S13A61C { PAD(0, 0x28); void *unk28; };
void func_0013A61C(S13A61C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S13A678 { PAD(0, 0x2C); u8 unk2C; };
void func_0013A678(S13A678 *self) {
    writeByte(self->unk2C);
}

s32 func_0013A6A4(void) {
    return D_006FA240;
}

struct S13A76C { PAD(0, 0x2C); u8 unk2C; PAD(0x2D, 0x30); f32 unk30; f32 unk34; };
void func_0013A76C(S13A76C *self) {
    writeByte(self->unk2C);
    writeFloat(self->unk30);
    writeFloat(self->unk34);
}

s32 func_0013A908(void) {
    return D_006FA248;
}

struct S13AB34_local {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    s8 unk2C;
    PAD(0x2D, 0x30);
};
struct S13AB34 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x8E4); void *unk8E4; };
void func_0013AB34(S13AB34 *self) {
    S13AB34_local local;
    func_003EB70C(&local, D_006FA244);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C59F8;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    local.unk2C = readByte() != 0;
    S13AB34 *object = self;
    if (object) {
        if (isCurrent(object)) {
            func_00251AFC(object->unk8E4);
        }
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S13ABEC_local {
    PAD(0, 0x28);
    void *unk28;
    u8 unk2C;
    PAD(0x2D, 0x30);
    f32 unk30;
    f32 unk34;
};
struct S13ABEC { PAD(0, 0x34); s32 unk34; };
void func_0013ABEC(S13ABEC *self) {
    S13ABEC_local local;
    func_003EB70C(&local, D_006FA24C);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C5A30;
    func_003F96C8(&local);
    local.unk2C = readByte() != 0;
    local.unk30 = readFloat();
    local.unk34 = readFloat();
    S13ABEC *object = self;
    if (object) {
        if (isCurrent(object)) {
            func_00136AFC(object, local.unk2C, 1, 0, local.unk30, local.unk34);
        }
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S13AD9C_local { PAD(0, 0x28); void *unk28; s32 unk2C; s8 unk30; PAD(0x31, 0x34); };
void func_0013AD9C(void *self) {
    S13AD9C_local local;
    func_003EB70C(&local, D_006FA214);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C58E0;
    func_003F96C8(&local);
    local.unk2C = readLong();
    local.unk30 = readByte();
    void *object = self;
    if (object) {
        s32 value = local.unk2C;
        if (local.unk30) {
            func_00137974(object, value, 1);
        } else {
            func_00137F98(object, value, 1);
        }
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S13B068_local { PAD(0, 0x28); void *unk28; u8 unk2C; PAD(0x2D, 0x30); };
struct S13B068 { PAD(0, 0x34); s32 unk34; };
void func_0013B068(S13B068 *self) {
    S13B068_local local;
    func_003EB70C(&local, D_006FA22C);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C5A68;
    func_003F96C8(&local);
    local.unk2C = readByte() != 0;
    S13B068 *object = self;
    if (object) {
        if (isCurrent(object)) {
            func_00136DF0(object, local.unk2C, 0);
        }
    }
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5C4974 { PAD(0, 0x28); void *unk28; };
void func_005C4974(S5C4974 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C49D0 { PAD(0, 0x28); void *unk28; };
void func_005C49D0(S5C49D0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C4A2C { PAD(0, 0x28); void *unk28; };
void func_005C4A2C(S5C4A2C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A209C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C4A88 { PAD(0, 0x28); void *unk28; };
void func_005C4A88(S5C4A88 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5C4AE4 { PAD(0, 0xC); void *unkC; };
void func_005C4AE4(S5C4AE4 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_005EEB90(void) {
    return D_0061ADD4;
}

char *func_005EEB9C(void) {
    return D_005EE9F0;
}

char *func_005EEBA8(void) {
    return D_005EEA08;
}

char *func_005EEBB4(void) {
    return D_005EEA20;
}

char *func_005EEBC0(s32 arg0) {
    return D_005EEA3C;
}

char *func_005EEBCC(s32 arg0) {
    return D_005EEA5C;
}

char *func_005EEBD8(s32 arg0) {
    return D_005EEA7C;
}

char *func_005EEBE4(s32 arg0) {
    return D_005EEA9C;
}

char *func_005EEBF0(s32 arg0) {
    return D_005EEABC;
}

char *func_005EEBFC(s32 arg0) {
    return D_005EEAE0;
}

char *func_005EEC08(s32 arg0) {
    return D_005EEB04;
}

char *func_005EEC14(s32 arg0) {
    return D_005EEB28;
}

char *func_005EEC20(s32 arg0) {
    return D_005EEB48;
}

char *func_005EEC2C(s32 arg0) {
    return D_005EEB60;
}

char *func_005EEC38(s32 arg0) {
    return D_005EEB7C;
}

}
