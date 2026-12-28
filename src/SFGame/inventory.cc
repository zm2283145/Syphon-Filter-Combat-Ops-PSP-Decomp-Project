/* SFGame/inventory.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

struct R161DA0 { PAD(0, 4); s32 unk4; };
struct G6EABF0 { s32 unk0; PAD(4, 6); u16 unk6; };

extern char D_0061BA60[];
extern void *D_00673190;
extern char D_006A66A8[];
extern G6EABF0 D_006EABF0;
extern s32 D_006FA28C;
R161DA0 *func_00161DA0(void *, s32);
void func_0024D8F4(void *, void *, void *, s32, s32, s32, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);

s32 func_00161DF0(void *self, s32 arg1) {
    R161DA0 *value = func_00161DA0(self, arg1);
    s32 result = 0;
    if (value) {
        result = value->unk4;
    }
    return result;
}

struct S162050 { PAD(0, 0x28); void *unk28; };
void func_00162050(S162050 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_001624F8(void) {
    void *value = D_00673190;
    for (s32 i = 0; i < D_006EABF0.unk6; i++) {
        func_0024D8F4(value, (void *)(D_006EABF0.unk0 + i * 0x38 + 8), (void *)(D_006EABF0.unk0 + i * 0x38 + 40), -1, 0, 0, 0);
    }
}

char *func_00162788(void) {
    return D_0061BA60;
}

struct S162794 { PAD(0, 0x2C); s16 unk2C; s8 unk2E; s8 unk2F; };
void func_00162794(S162794 *self) {
    writeShort(self->unk2C);
    writeByte(self->unk2E);
    writeByte(self->unk2F);
}

s32 func_00162828(void) {
    return D_006FA28C;
}

}
