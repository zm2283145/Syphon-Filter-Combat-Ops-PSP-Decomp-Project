/* CosmosLib/performActionLookup.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_0063710C[];
extern char D_0066C300[];
extern s32 D_006A6E04;
extern char D_006A6E08[];
extern char D_006A6E20[];
extern char D_006CA858[];
extern s32 D_00721408;
extern char D_00721468[];
void func_003290F8(void *, s32);
s32 func_003292C4(void *, void *);
void *func_00346250(void *);
void func_003EAF08(void *);
void func_0040DC7C(s32, s32, void *, s32, s32, f32);
void func_0040E0F8(void *, void *);
void func_004A96E0(void *);

struct S40D2D8 { PAD(0, 0x50); u8 unk50; };
struct S40D2D8_0r { s32 unk0; };
S40D2D8_0r *func_0040D2D8(S40D2D8 *self, void *arg1) {
    S40D2D8_0r *value = (S40D2D8_0r *)func_00346250(arg1);
    u8 value2 = self->unk50;
    S40D2D8_0r *result;
    if (value) {
        S40D2D8_0r *result2;
        if (value2) {
            result2 = (S40D2D8_0r *)value->unk0;
        } else {
            result2 = value;
        }
        result = result2;
    } else {
        s32 value3 = 0;
        if (value2) {
            value3 = D_00721408;
        }
        result = (S40D2D8_0r *)value3;
    }
    return result;
}

void func_0040DF44(s32 arg0, s32 arg1, u8 arg2) {
    func_0040DC7C(arg0, arg1, 0, 0, 1, (f32)arg2);
}

struct S40E0BC { void *unk0; };
void func_0040E0BC(S40E0BC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA858;
        D_006A6E04 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0040E378(void *self, void *arg1) {
    return func_003292C4(self, arg1);
}

void func_0040EA5C(void) {
    func_0040E0F8(D_00721468, D_0063710C);
    func_004A96E0(D_0066C300);
}

struct S5DAE54 { PAD(0, 0x44); void *unk44; void *unk48; };
void func_005DAE54(S5DAE54 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_006A6E08;
        self->unk48 = D_006A6E20;
        if ((char *)self + 0x48) {
            self->unk48 = D_006CA858;
            D_006A6E04 = 0;
        }
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
