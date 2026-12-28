/* SFGame/LifeTimeStatsPvP.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern void *D_00673AB8;
extern char D_00688184[];
extern char D_006C5C90[];
void func_00165CF0(void *);

struct S165EF4 {
    void *unk0;
    s32 unk4;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s8 unk24;
    s8 unk25;
    s8 unk26;
    s8 unk27;
    s8 unk28;
    s8 unk29;
    s8 unk2A;
    s8 unk2B;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    PAD(0x48, 0x8C);
    s32 unk8C;
};
S165EF4 *func_00165EF4(S165EF4 *self) {
    self->unk0 = D_006C5C90;
    D_00673AB8 = self;
    self->unk0 = D_00688184;
    self->unk8 = 0;
    self->unkA = 0;
    self->unk4 = 0;
    self->unkC = 0;
    self->unkE = 0;
    self->unk10 = 0;
    self->unk12 = 0;
    self->unk14 = 0;
    self->unk16 = 0;
    self->unk18 = 0;
    self->unk1A = 0;
    self->unk1C = 0;
    self->unk1E = 0;
    self->unk20 = 0;
    self->unk22 = 0;
    self->unk24 = 0;
    self->unk25 = 0;
    self->unk26 = 0;
    self->unk27 = 0;
    self->unk28 = 0;
    self->unk29 = 0;
    self->unk2A = 0;
    self->unk2B = 0;
    self->unk2C = 0;
    self->unk30 = 0;
    self->unk34 = 0;
    self->unk38 = 0;
    self->unk3C = 0;
    self->unk40 = 0;
    self->unk44 = 0;
    self->unk8C = 0;
    func_00165CF0(self);
    return self;
}

}
