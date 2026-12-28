/* CosmosLib/humanGeometricContextDetection.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_00633720[];
extern char D_00633760[];
extern char D_00633770[];
extern char D_006338EC[];
extern s32 D_00662078;
extern char D_006C9C20[];
extern char D_006C9C48[];
extern void *D_006FA18C;
extern void *D_0071937C;
extern s32 D_007193EC;
struct S3A98EC;
s32 func_003A98EC(S3A98EC *self);
void func_003AA300(void);
void func_003AA930(void *, s32);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_0047F504(void *, s32, f32);
void func_005D6650(void *, s32);
void func_005D6788(void *, s32);

void func_003A96D8(void) {
    D_006FA18C = D_00633720;
}

char *func_003A96EC(void) {
    return D_00633770;
}

struct S3A98EC { s32 unk0; };
s32 func_003A98EC(S3A98EC *self) {
    return self->unk0;
}

struct S3A98F4_2C { char unk0[1]; };
struct S3A98F4 {
    PAD(0, 0x2C);
    S3A98F4_2C unk2C;
    PAD(0x2D, 0x30);
    s32 unk30;
    f32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
};
void func_003A98F4(S3A98F4 *self) {
    s32 value = func_003A98EC((S3A98EC *)((char *)self + 0x2C));
    writeLong(value);
    writeLong(self->unk30);
    writeFloat(self->unk34);
    writeLong(self->unk38);
    writeLong(self->unk3C);
    writeLong(self->unk40);
    writeLong(self->unk44);
}

s32 func_003AA200(void) {
    return D_007193EC;
}

void func_003AA398(void) {
    D_00662078 = func_003F95A4((void *)func_003AA300, &D_007193EC, D_00633760, 1);
    D_0071937C = D_00633760;
}

void func_003AA648(void) {}

struct S3ABB44 { PAD(0, 8); void *unk8; };
void func_003ABB44(S3ABB44 *self) {
    if (self->unk8) {
        func_003EAB58(D_006338EC, 0x61);
        func_003AA930(self->unk8, 3);
        self->unk8 = 0;
    }
}

struct S3ABB8C { PAD(0, 4); void *unk4; };
void func_003ABB8C(S3ABB8C *self, s32 arg1, f32 f0) {
    if (self->unk4) {
        func_0047F504(self->unk4, arg1, f0);
    }
}

struct S3ABFFC { vec4 unk0; };
struct S3ABFFC_arg1 { vec4 unk0; };
S3ABFFC *func_003ABFFC(S3ABFFC *self, S3ABFFC_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    return self;
}

struct S5D689C { PAD(0, 0x58); void *unk58; };
void func_005D689C(S5D689C *self, s32 arg1) {
    if (self) {
        self->unk58 = D_006C9C20;
        func_005D6650(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D68F8 { PAD(0, 0x58); void *unk58; };
void func_005D68F8(S5D68F8 *self, s32 arg1) {
    if (self) {
        self->unk58 = D_006C9C48;
        func_005D6788(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
