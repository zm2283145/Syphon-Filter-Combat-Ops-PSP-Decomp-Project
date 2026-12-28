/* Part of an original object file of SFGame that starts at 0x050BD4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_0060A528[];
extern char D_00652B10[];
extern char D_00652B1C[];
extern char D_006C2C18[];
void func_003EAF08(void *);
void func_0045D248(void *, void *);
void func_0045D2C8(void *, s32);
s32 func_0045D9F0(void *, void *);
void *func_0045DA64(void *);
void func_004A96E0(void *);

struct S5104C { PAD(0, 0x10); void *unk10; };
void func_0005104C(S5104C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_000510A8(void) {}

void func_000510B0(void) {}

void *func_000510B8(void *self, void *arg1) {
    void *value = func_0045DA64(arg1);
    if (equal(func_0045D9F0(self, value), 0)) {
        return self;
    }
    return 0;
}

struct S51108_arg1_data { PAD(0, 4); };
struct S51108_arg1 : Virtuals<S51108_arg1_data, 1> { virtual void v2(s32); };
void func_00051108(s32 arg0, S51108_arg1 *arg1) {
    arg1->v2(arg0);
}

void func_0005113C(void) {}

struct S51144 { PAD(0, 0x10); void *unk10; };
void func_00051144(S51144 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006C2C18;
        func_0045D2C8(self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_000511A0(void) {
    return 0;
}

void func_000511A8(void) {}

struct S511B0_arg1_data { PAD(0, 4); };
struct S511B0_arg1 : Virtuals<S511B0_arg1_data, 3> { virtual void v4(s32); };
void func_000511B0(s32 arg0, S511B0_arg1 *arg1) {
    arg1->v4(arg0);
}

void func_000511E4(void) {
    func_0045D248(D_00652B10, D_0060A528);
    func_004A96E0(D_00652B1C);
}

}
