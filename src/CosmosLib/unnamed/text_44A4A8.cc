/* Part of an original object file of CosmosLib that starts at 0x44A4A8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

void func_0044BD28(void *);
void func_0044C118(void *, void *, s32);
void func_005E81A4(void *, void *);

struct S44BDF8 { s32 unk0; };
void func_0044BDF8(S44BDF8 *self) {
    self->unk0 = 0;
    func_0044BD28(self);
}

struct S44C340 { PAD(0, 0x2C); u8 unk2C; PAD(0x2D, 0x34); void *unk34; };
void func_0044C340(S44C340 *self) {
    func_0044C118((char *)self + 80, self->unk34, self->unk2C);
}

struct S44C364 { PAD(0, 0x30); void *unk30; };
void func_0044C364(S44C364 *self) {
    if (self->unk30) {
        func_005E81A4(self->unk30, self);
    }
}

struct S44CFC8 { PAD(0, 0x30); s32 unk30; };
bool func_0044CFC8(S44CFC8 *self) {
    return self->unk30 != 0;
}

struct S44D3B4 { PAD(0, 0xC); f32 unkC; };
f32 func_0044D3B4(S44D3B4 *self) {
    return self->unkC;
}

}
