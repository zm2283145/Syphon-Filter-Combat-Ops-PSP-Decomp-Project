/* CosmosLib/GamePlayMode_Sabotage.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00629F60[];
extern void *D_006738D4;
extern void *D_006787F0;
extern char D_0069C608[];
extern char D_0069C6F0[];
void func_0006858C(void *, s32);
void func_000FE07C(void *, void *, f32);
void func_002ACCB0(void *, s32);
void func_002B57A0(void *, s32);
void func_002B58DC(void *);
void func_002B5B10(void *);
void func_002B5B40(void *);
void func_002B5ECC(void *);
void func_002B61CC(void *);
void func_003EAF08(void *);

struct S2BA364 { void *unk0; PAD(4, 0x18); void *unk18; };
void func_002BA364(S2BA364 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0069C608;
        self->unk18 = D_0069C6F0;
        func_002B57A0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_002BA3CC(void) {}

void func_002BA3D4(void *self) {
    func_002B58DC(self);
}

struct S2BA4E4 { PAD(0, 0x20); void *unk20; };
void func_002BA4E4(S2BA4E4 *self) {
    func_002B5B10(self);
    func_002ACCB0(self->unk20, 5);
}

void func_002BA514(void *self) {
    func_002B5ECC(self);
}

struct S2BA530_table : Virtuals<void, 9> { virtual void v10(); };
struct S2BA530 : S2BA530_table { PAD(4, 0x5C); s32 unk5C; };
void func_002BA530(S2BA530 *self) {
    if (self->unk5C < 2) {
        self->v10();
    } else {
        func_002B5B40(self);
    }
}

struct S2BA57C_6C_data { PAD(0, 0x14); };
struct S2BA57C_6C : Virtuals<S2BA57C_6C_data, 104> { virtual void v105(); };
struct S2BA57C_70_data { PAD(0, 0x14); };
struct S2BA57C_70 : Virtuals<S2BA57C_70_data, 98> { virtual void v99(); };
struct S2BA57C_74_data { PAD(0, 0x14); };
struct S2BA57C_74 : Virtuals<S2BA57C_74_data, 98> { virtual void v99(); };
struct S2BA57C { PAD(0, 0x6C); S2BA57C_6C *unk6C; S2BA57C_70 *unk70; S2BA57C_74 *unk74; };
void func_002BA57C(S2BA57C *self) {
    func_002B61CC(self);
    self->unk6C->v105();
    self->unk70->v99();
    self->unk74->v99();
    if (notEqual((s32)D_006738D4, 0)) {
        func_000FE07C(D_006738D4, 0, 0.0f);
    }
}

struct S2BA6C0 { PAD(0, 0x5C); s32 unk5C; };
void func_002BA6C0(S2BA6C0 *self) {
    func_0006858C(D_006787F0, self->unk5C - 1);
}

struct S2BA874_arg1_data { PAD(0, 0x14); };
struct S2BA874_arg1 : Virtuals<S2BA874_arg1_data, 85> { virtual s32 v86(void *); };
struct S2BA874_arg2_data { PAD(0, 0x14); };
struct S2BA874_arg2 : Virtuals<S2BA874_arg2_data, 85> { virtual s32 v86(); };
bool func_002BA874(s32 arg0, S2BA874_arg1 *arg1, S2BA874_arg2 *arg2) {
    s32 value = arg1->v86(arg1);
    s32 value2 = arg2->v86();
    return value == value2;
}

char *func_002BAA98(void) {
    return D_00629F60;
}

struct S2BAC64_10_data { PAD(0, 0x14); };
struct S2BAC64_10 : Virtuals<S2BAC64_10_data, 128> { virtual void v129(); };
struct S2BAC64 { PAD(0, 0x10); S2BAC64_10 *unk10; };
void func_002BAC64(S2BAC64 *self) {
    self->unk10->v129();
}

}
