/* Part of an original object file of SFGame that starts at 0x21F00C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006908E0[];
void func_002222F4(void *);
void func_00227A34(void *);
void func_00227A40(void *);
void func_00227AC4(void *);

struct S21F00C { PAD(0, 0x10); void *unk10; PAD(0x14, 0x2C); s8 unk2C; };
S21F00C *func_0021F00C(S21F00C *self) {
    func_002222F4(self);
    self->unk10 = D_006908E0;
    func_00227A34((char *)self + 40);
    self->unk2C = 0;
    return self;
}

struct S21F04C { PAD(0, 0x2C); u8 unk2C; };
void func_0021F04C(S21F04C *self, u8 arg1) {
    if (arg1 != self->unk2C) {
        self->unk2C = arg1;
        if (self->unk2C) {
            func_00227AC4((char *)self + 40);
        } else {
            func_00227A40((char *)self + 40);
        }
    }
}

struct S21F098 { PAD(0, 0x2C); u8 unk2C; };
u8 func_0021F098(S21F098 *self) {
    return self->unk2C;
}

s32 func_0021F0A0(void) {
    return 0;
}

void func_0021F0A8(void) {}

}
