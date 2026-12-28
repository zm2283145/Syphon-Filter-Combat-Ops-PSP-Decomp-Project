/* Part of an original object file of SFGame that starts at 0x02FF6C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00652140[];
extern char D_00652414[];
extern void *D_00676804;
extern char D_006C2070[];
extern char D_006C2080[];
struct S2FFA8;
S2FFA8 *func_0002FFA8(S2FFA8 *self);
void func_003EAF08(void *);
void func_004A96E0(void *);
void func_00605908(void);

struct S2FF6C { void *unk0; };
void func_0002FF6C(S2FF6C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C2070;
        D_00676804 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2FFA8 { void *unk0; s32 unk4; s32 unk8; s32 unkC; };
S2FFA8 *func_0002FFA8(S2FFA8 *self) {
    self->unk0 = D_006C2070;
    D_00676804 = self;
    self->unk0 = D_006C2080;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    return self;
}

void func_000301F4(s32 arg0) {
    func_00605908();
}

void func_0003046C(void) {
    (void)func_0002FFA8((S2FFA8 *)D_00652140);
    func_004A96E0(D_00652414);
}

struct S5BC018 { void *unk0; };
void func_005BC018(S5BC018 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C2070;
        D_00676804 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
