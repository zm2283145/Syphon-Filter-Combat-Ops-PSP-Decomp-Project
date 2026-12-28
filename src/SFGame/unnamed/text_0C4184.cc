/* Part of an original object file of SFGame that starts at 0x0C4184 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00614020[];
extern char D_006819B0[];
extern char D_00681AC8[];
void func_000C4490(void *, s32);
void *func_00346A24(void);
void func_0034ACA8(void *, void *);
void func_003543E0(void *);
void func_00354A68(void *);

struct SC4184 {
    void *unk0;
    PAD(4, 0x4C);
    void *unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s16 unk6C;
    s16 unk6E;
    s32 unk70;
    s16 unk74;
    s16 unk76;
};
SC4184 *func_000C4184(SC4184 *self) {
    func_003543E0(self);
    self->unk0 = D_006819B0;
    self->unk4C = D_00681AC8;
    self->unk58 = 0;
    self->unk54 = 0;
    self->unk50 = 0;
    self->unk5C = -1;
    self->unk60 = 0;
    self->unk64 = 0;
    self->unk6C = 0;
    self->unk6E = 0;
    self->unk68 = 0;
    self->unk74 = 0;
    self->unk76 = 0;
    self->unk70 = 0;
    return self;
}

struct SC46E0 { PAD(0, 0x5C); s32 unk5C; };
void func_000C46E0(SC46E0 *self) {
    func_00354A68(self);
    func_000C4490(self, 1);
    func_0034ACA8(func_00346A24(), self);
    self->unk5C = 0;
}

char *func_000C54B4(void) {
    return D_00614020;
}

s32 func_000C57E8(void) {
    return 0;
}

}
