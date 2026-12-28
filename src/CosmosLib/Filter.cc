/* CosmosLib/Filter.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0063A714[];
extern char D_0063A728[];
extern char D_0063A73C[];
extern char D_0063A748[];
extern char D_006A97CC[];
extern char D_006A9894[];
extern char D_006A98EC[];
s32 func_003EAB24(s32, s32, void *, s32);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
void func_0045D5EC(void *, void *);
void func_0045D7A8(void *);
void func_0047BCF0(void *);
void func_0047D008(void *);
void func_0047DE64(void *);

struct S47BE18_local { char unk0[12]; };
struct S47BE18 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x24);
    f32 unk24;
    f32 unk28;
    s32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s32 unk40;
};
S47BE18 *func_0047BE18(S47BE18 *self) {
    S47BE18_local local;
    func_0047BCF0(self);
    self->unk10 = D_006A97CC;
    self->unk24 = 0.0f;
    self->unk28 = 1.0f;
    self->unk2C = -1;
    self->unk30 = 0.6f;
    self->unk34 = 0.6f;
    self->unk38 = 0.6f;
    self->unk3C = 1.0f;
    self->unk40 = func_003EAB24(0x400, 0, D_0063A714, 0x33);
    func_0047D008(self);
    func_0045D248(&local, D_0063A728);
    func_0045D7A8(self);
    func_0045D5EC(self, &local);
    func_0045D2C8(&local, 2);
    return self;
}

struct S47BF4C_local { char unk0[12]; };
struct S47BF4C { PAD(0, 0x10); void *unk10; };
S47BF4C *func_0047BF4C(S47BF4C *self) {
    S47BF4C_local local;
    func_0047BCF0(self);
    self->unk10 = D_006A98EC;
    func_0045D248(&local, D_0063A73C);
    func_0045D7A8(self);
    func_0045D5EC(self, &local);
    func_0045D2C8(&local, 2);
    return self;
}

struct S47C00C_local { char unk0[12]; };
struct S47C00C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x24);
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
};
S47C00C *func_0047C00C(S47C00C *self) {
    S47C00C_local local;
    func_0047BCF0(self);
    self->unk10 = D_006A9894;
    self->unk24 = -0.3f;
    self->unk28 = 0.4f;
    self->unk2C = 0.2f;
    self->unk30 = 0.1f;
    self->unk34 = 0.7f;
    self->unk38 = 0.7f;
    self->unk3C = 0.7f;
    self->unk40 = 0.85f;
    self->unk44 = 0.85f;
    self->unk48 = 0.85f;
    self->unk4C = 1.0f;
    self->unk50 = 3;
    self->unk54 = 1;
    self->unk58 = func_003EAB24(0x400, 0, D_0063A714, 0x59);
    func_0047DE64(self);
    func_0045D248(&local, D_0063A748);
    func_0045D7A8(self);
    func_0045D5EC(self, &local);
    func_0045D2C8(&local, 2);
    return self;
}

}
