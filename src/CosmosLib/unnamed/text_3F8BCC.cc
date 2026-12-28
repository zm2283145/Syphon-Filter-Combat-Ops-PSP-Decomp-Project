/* Part of an original object file of CosmosLib that starts at 0x3F8BCC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_00635EE8[];
extern char D_00635F28[];
extern char D_006A66A8[];
extern char D_006C6758[];
extern void *D_00720B48;
extern char D_00720B50[];
extern char D_00720B54[];
s32 func_00345FA8(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F8C10(void);
void func_003F8F38(void);
struct S3F9068;
void func_003F9068(S3F9068 *self);
void func_003F94D0(void *, s32);
s32 func_004AE190(void *);
s32 func_00500F34(void *, void *, s32);

s32 func_003F8BCC(void) {
    s32 value = 0;
    if (!func_00500F34(D_00720B50, (void *)func_003F8C10, 0)) {
        value = 1;
    }
    return value;
}

void func_003F8CE8(void) {
    D_00720B48 = D_00635EE8;
}

struct S3F8CFC { PAD(0, 0x28); void *unk28; };
void func_003F8CFC(S3F8CFC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_003F8EE8(void) {
    return D_00635F28;
}

s32 func_003F8EF4(void) {
    s32 value = 0;
    if (!func_00500F34(D_00720B54, (void *)func_003F8F38, 0)) {
        value = 1;
    }
    return value;
}

struct S3F9068 { s32 unk0; };
void func_003F9068(S3F9068 *self) {
    self->unk0 = readLong();
}

struct S3F90E8_local { s32 unk0; };
struct S3F90E8 { s32 unk0; };
void func_003F90E8(S3F90E8 *self) {
    S3F90E8_local local;
    local.unk0 = -1;
    func_003F9068((S3F9068 *)&local);
    self->unk0 = func_00345FA8(&local);
}

struct S3F919C { s32 unk0; };
void func_003F919C(S3F919C *self) {
    if (self) {
        writeLong(self->unk0);
    } else {
        writeByte(-1);
        writeByte(-1);
        writeByte(-1);
        writeByte(-1);
    }
}

struct S3F92A0 { f32 unk0; f32 unk4; f32 unk8; };
void func_003F92A0(S3F92A0 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

void func_003F9518(void *self) {
    s32 value = func_004AE190(self) + 1;
    writeShort(value);
    func_003F94D0(self, value);
}

void func_003F96C8(s32 arg0) {}

s32 func_003F98BC(s32 arg0) {
    return arg0 + 8;
}

s32 func_003F9940(s32 arg0) {
    return arg0 + 8;
}

s32 func_003F99C4(s32 arg0) {
    return arg0 + 8;
}

s32 func_003F9A4C(s32 arg0) {
    return arg0 + 0x10;
}

s32 func_003F9AD4(s32 arg0) {
    return arg0 + 0x10;
}

struct S5D9FD0 { PAD(0, 4); void *unk4; };
void func_005D9FD0(S5D9FD0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DA004 { PAD(0, 4); void *unk4; };
void func_005DA004(S5DA004 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DA038 { PAD(0, 4); void *unk4; };
void func_005DA038(S5DA038 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DA06C { PAD(0, 4); void *unk4; };
void func_005DA06C(S5DA06C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DA0A0 { PAD(0, 4); void *unk4; };
void func_005DA0A0(S5DA0A0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006C6758;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
