/* Part of an original object file of SFGame that starts at 0x0CB468 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0061507C[];
extern char D_00615130[];
extern char D_0061513C[];
extern char D_00615148[];
extern void *D_00672E6C;
extern char D_006829CC[];
void func_00053C58(void *, void *);
void func_000555B0(void *);
void *func_00346A24(void);
void *func_00346A30(void);
void func_0034B600(void *, s32, s32);
s32 func_0034F774(void *, void *, void *);
void func_003543E0(void *);
void func_003545BC(void *, s32);
s32 func_00354960(void *);
void func_00354AEC(s32, void *, s32, s32, s32);
void func_00354C1C(void *);
void func_00356424(void *, void *, void *);
void func_003EAF08(void *);

struct SCB468 { void *unk0; PAD(4, 0x4C); s32 unk4C; };
SCB468 *func_000CB468(SCB468 *self) {
    func_003543E0(self);
    self->unk0 = D_006829CC;
    self->unk4C = 0;
    return self;
}

void func_000CB4A0(s32 arg0) {
    func_00354AEC(arg0, func_00346A24(), 0x10, 4, 0);
    s32 value = func_0034F774(func_00346A30(), D_00615130, D_0061513C);
    func_0034B600(func_00346A24(), arg0, value);
}

s32 func_000CBAE0(void *self) {
    if (func_00354960(self)) {
        func_000555B0(self);
        return 1;
    }
    return 0;
}

struct SCBCA4 { PAD(0, 0x18); void *unk18; PAD(0x1C, 0x4C); void *unk4C; };
void func_000CBCA4(SCBCA4 *self) {
    func_00354C1C(self);
    func_00356424(self, D_0061507C, self->unk18);
    if (self->unk4C) {
        func_00053C58(D_00672E6C, self->unk4C);
        self->unk4C = 0;
    }
}

char *func_000CBCFC(void) {
    return D_00615148;
}

struct S5C31FC { void *unk0; };
void func_005C31FC(S5C31FC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006829CC;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
