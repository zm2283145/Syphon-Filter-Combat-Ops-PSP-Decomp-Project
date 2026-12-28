/* Part of an original object file of SFGame that starts at 0x0C94DC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R346A24 : Virtuals<void, 32> { virtual void v33(void *, s32); };
struct R354278 { PAD(0, 0x58); s32 unk58; };

extern char D_006149F4[];
extern char D_00614A08[];
extern char D_00614A14[];
extern void *D_00672DF0;
extern void *D_00672E6C;
extern char D_00682478[];
extern char D_00682580[];
extern char D_00682780[];
extern s32 D_006827A8;
extern char D_006C4C94[];
s32 func_00051FBC(void *, s32, void *, void *, s32, s32);
void *func_0033FE08(void *);
R346A24 *func_00346A24(void);
void *func_00346A30(void);
void func_0034ED64(void *, void *);
R354278 *func_00354278(void *);
void func_003545BC(void *, s32);
void func_003EAF08(void *);
void func_00401CEC(void *, s32);
void func_0045D418(void *, void *);
void func_004DCF44(void *, s32);
void func_004F1AE4(void *, s32);
void func_004F1B8C(void *, s32);
void func_004F9AAC(void *, void *, void *);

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

s32 func_000C95B0(s32 arg0) {
    if (!notEqual(D_006827A8, 0)) {
        R354278 *value = func_00354278(D_006149F4);
        if (value) {
            func_0034ED64(func_00346A30(), value);
            R346A24 *value2 = func_00346A24();
            value2->v33(value, 0);
            value->unk58 = arg0;
            return 1;
        }
        return 0;
    }
    return 0;
}

struct SC96D0_local_1 { char unk0[1]; };
struct SC96D0_local_84 { char unk0[1]; };
struct SC96D0_local {
    PAD(0, 1);
    SC96D0_local_1 unk1;
    PAD(2, 0x84);
    SC96D0_local_84 unk84;
    PAD(0x85, 0xE0);
};
struct SC96D0 { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x5C); s32 unk5C; };
void func_000C96D0(SC96D0 *self, s32 arg1) {
    SC96D0_local local;
    if (self->unk5C == -1) {
        func_0045D418(&local, func_0033FE08(D_00614A08));
        self->unk54 = func_00051FBC(D_00672E6C, 0, D_00614A14, &local.unk1, 0, 0);
        func_004F1AE4(&local.unk84, arg1);
        func_004F9AAC(D_00672DF0, &local.unk84, (char *)self + 0x4C);
        self->unk5C = arg1;
        func_004F1B8C(&local.unk84, 2);
    }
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
