/* Part of an original object file of SFGame that starts at 0x0C94DC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006149F4[];
extern char D_00682478[];
extern char D_00682580[];
extern char D_00682780[];
extern s32 D_006827A8;
extern char D_006C4C94[];
void func_003545BC(void *, s32);
void func_003EAF08(void *);
void func_00401CEC(void *, s32);
void func_004DCF44(void *, s32);

struct SC94DC { void *unk0; };
void func_000C94DC(SC94DC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C4C94;
        D_006827A8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_000C9518(void) {
    return 0;
}

char *func_000C9CB0(void) {
    return D_006149F4;
}

struct SCA070 { PAD(0, 4); s32 unk4; };
SCA070 *func_000CA070(SCA070 *self) {
    self->unk4 = -1;
    return self;
}

struct SCA080 { s32 unk0; s32 unk4; s32 unk8; };
struct SCA080_arg1 { s32 unk0; s32 unk4; s32 unk8; };
SCA080 *func_000CA080(SCA080 *self, SCA080_arg1 *arg1) {
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    self->unk8 = arg1->unk8;
    return self;
}

struct S5C3080 { void *unk0; PAD(4, 0x4C); void *unk4C; void *unk50; };
void func_005C3080(S5C3080 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00682478;
        self->unk4C = D_00682580;
        self->unk50 = D_00682780;
        func_00401CEC((char *)self + 100, 2);
        if ((char *)self + 80) {
            self->unk50 = D_006C4C94;
            D_006827A8 = 0;
        }
        func_004DCF44((char *)self + 0x4C, 0);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
