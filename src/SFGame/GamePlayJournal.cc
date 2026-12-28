/* SFGame/GamePlayJournal.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct S68620_3F8_B5C { s16 unk0; PAD(2, 0xBA4); };
struct S68620_3F8 { PAD(0, 0xB5C); S68620_3F8_B5C unkB5C[1]; };
struct S68620 { PAD(0, 0x3F8); S68620_3F8 *unk3F8; PAD(0x3FC, 0x408); s32 unk408; };
void func_00068620(S68620 *self) {
    for (s32 i = 0; i < self->unk408; i++) {
        self->unk3F8->unkB5C[i].unk0 = 0;
    }
}

struct S68690_3F8_50 { u8 unk0; PAD(1, 0xBA4); };
struct S68690_3F8 { PAD(0, 0x50); S68690_3F8_50 unk50[1]; };
struct S68690 { PAD(0, 0x3F8); S68690_3F8 *unk3F8; PAD(0x3FC, 0x408); s32 unk408; };
u8 func_00068690(S68690 *self, s32 arg1) {
    if (arg1 >= 0 && arg1 < self->unk408) {
        return self->unk3F8->unk50[arg1].unk0;
    }
    return 0;
}

struct S686CC_3F8_4C { s32 unk0; PAD(4, 0xBA4); };
struct S686CC_3F8 { PAD(0, 0x4C); S686CC_3F8_4C unk4C[1]; };
struct S686CC { PAD(0, 0x3F8); S686CC_3F8 *unk3F8; };
s32 func_000686CC(S686CC *self, s32 arg1) {
    return self->unk3F8->unk4C[arg1].unk0;
}

}
