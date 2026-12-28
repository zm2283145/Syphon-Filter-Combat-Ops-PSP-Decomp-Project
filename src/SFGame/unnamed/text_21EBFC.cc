/* Part of an original object file of SFGame that starts at 0x21EBFC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00623A20[];
extern char D_00623A28[];
extern char D_00690808[];
extern char D_006C7494[];
void func_0021EC38(void *, void *);
void func_0021F2F8(void *, void *, s32, void *, s32);
void func_00221F04(void *, s32);
void *func_00221F88(void *, void *);
void func_00581F44(void *);

struct S21EBFC { PAD(0, 0x124); void *unk124; PAD(0x128, 0x13C); s32 unk13C; s8 unk140; };
S21EBFC *func_0021EBFC(S21EBFC *self, void *arg1, s32 arg2, void *arg3, s32 arg4) {
    func_0021F2F8(self, arg1, arg2, arg3, arg4);
    self->unk124 = D_00690808;
    self->unk13C = 0;
    self->unk140 = 0;
    return self;
}

struct S21ED58 { PAD(0, 0x140); s8 unk140; };
void func_0021ED58(S21ED58 *self) {
    void *value = func_00221F88(self, D_00623A20);
    if (value) {
        func_0021EC38(self, value);
    }
    if (!func_00221F88(self, D_00623A28)) {
        self->unk140 = 1;
    }
}

void func_0021EDB8(s32 arg0) {}

void func_0021EF8C(s32 arg0) {}

struct S5CC9F8 { PAD(0, 0x124); void *unk124; };
void func_005CC9F8(S5CC9F8 *self, s32 arg1) {
    if (self) {
        self->unk124 = D_006C7494;
        func_00221F04(self, 0);
        if (arg1 & 1) {
            func_00581F44(self);
        }
    }
}

struct S5CCA54 { PAD(0, 0x124); void *unk124; };
void func_005CCA54(S5CCA54 *self, s32 arg1) {
    if (self) {
        self->unk124 = D_006C7494;
        func_00221F04(self, 0);
        if (arg1 & 1) {
            func_00581F44(self);
        }
    }
}

}
