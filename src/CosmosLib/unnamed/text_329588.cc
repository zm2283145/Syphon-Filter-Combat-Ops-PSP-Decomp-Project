/* Part of an original object file of CosmosLib that starts at 0x329588 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R4A9C3C_data { PAD(0, 0x14); };
struct R4A9C3C : Virtuals<R4A9C3C_data, 76> { virtual void v77(void *, s32); };

extern char D_0063084C[];
extern char D_006A2FB8[];
extern char D_006A66A8[];
extern s32 D_00718B08;
extern s32 D_00718B0C;
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
R4A9C3C *func_004A9C3C(void *, void *, void *);

char *func_00329588(void) {
    return D_0063084C;
}

struct S3296BC {
    PAD(0, 0x2C);
    f32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x44);
    s32 unk44;
};
void func_003296BC(S3296BC *self) {
    writeFloat(self->unk2C);
    func_003F919C(self->unk30);
    writeByte(self->unk38);
    writeByte(self->unk34);
    writeLong(self->unk44);
}

struct S3298A4 {
    PAD(0, 0x2C);
    f32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x44);
    s32 unk44;
};
struct S3298A4_arg1 { PAD(0, 0x14); void *unk14; };
void func_003298A4(S3298A4 *self, S3298A4_arg1 *arg1) {
    self->unk2C = readFloat();
    func_003F90E8((char *)self + 0x30);
    self->unk38 = readByte();
    self->unk34 = readByte();
    self->unk44 = readLong();
    if (arg1) {
        R4A9C3C *value = func_004A9C3C(arg1, arg1->unk14, D_006A2FB8);
        if (value && self->unk30) {
            value->v77((char *)self + 0x2C, 1);
        }
    }
}

s32 func_00329A50(void) {
    return D_00718B08;
}

struct S329C84 {
    PAD(0, 0x2C);
    f32 unk2C;
    void *unk30;
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x44);
    s32 unk44;
};
void func_00329C84(S329C84 *self) {
    writeFloat(self->unk2C);
    func_003F919C(self->unk30);
    writeByte(self->unk38);
    writeByte(self->unk34);
    writeLong(self->unk44);
}

struct S329E6C {
    PAD(0, 0x2C);
    f32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    PAD(0x3C, 0x44);
    s32 unk44;
};
struct S329E6C_arg1 { PAD(0, 0x14); void *unk14; };
void func_00329E6C(S329E6C *self, S329E6C_arg1 *arg1) {
    self->unk2C = readFloat();
    func_003F90E8((char *)self + 0x30);
    self->unk38 = readByte();
    self->unk34 = readByte();
    self->unk44 = readLong();
    if (arg1) {
        R4A9C3C *value = func_004A9C3C(arg1, arg1->unk14, D_006A2FB8);
        if (value && self->unk30) {
            value->v77((char *)self + 0x2C, 1);
        }
    }
}

s32 func_0032A018(void) {
    return D_00718B0C;
}

struct S32A3C8_arg1_data { PAD(0, 0x14); };
struct S32A3C8_arg1 : Virtuals<S32A3C8_arg1_data, 8> { virtual void v9(); };
void func_0032A3C8(s32 arg0, S32A3C8_arg1 *arg1) {
    if (arg1) {
        arg1->v9();
    }
}

struct S5D3964 { PAD(0, 0x28); void *unk28; };
void func_005D3964(S5D3964 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D39C0 { PAD(0, 0x28); void *unk28; };
void func_005D39C0(S5D39C0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
