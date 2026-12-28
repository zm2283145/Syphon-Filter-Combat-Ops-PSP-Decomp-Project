/* Part of an original object file of SFGame that starts at 0x0CA0A0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00614CFC[];
extern char D_006827AC[];
void func_000CA198(void *);
void func_000CA3AC(void *);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00358FD0(void *, s32);
void func_003EAF08(void *);

struct SCA174 { PAD(0, 0xB8); s32 unkB8[1]; };
void func_000CA174(SCA174 *self) {
    for (s32 i = 0; (u32)i < 0x10u; i++) {
        self->unkB8[i] = -1;
    }
}

struct SCAA0C { PAD(0, 0x4C); u8 unk4C; };
void func_000CAA0C(SCAA0C *self) {
    func_003549F0(self);
    if (self->unk4C) {
        func_000CA198(self);
        func_000CA3AC(self);
    }
}

char *func_000CAE18(void) {
    return D_00614CFC;
}

s32 func_000CB2A4(void) {
    return 0;
}

struct S5C312C { void *unk0; };
void func_005C312C(S5C312C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006827AC;
        func_00358FD0((char *)self + 0x324, 2);
        func_00358FD0((char *)self + 0xF8, 2);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
