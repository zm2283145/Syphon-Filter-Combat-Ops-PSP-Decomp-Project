/* CosmosLib/guiInterfaceDecorator.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_0063159C[];
extern char D_006315A4[];
extern char D_006315AC[];
extern char D_006315B8[];
extern char D_006315C4[];
extern char D_006315D0[];
void func_0034D478(void *, void *);
void func_003D52C0(void *, s32);
void func_003D5444(void *, s32);

struct S34D884_4 : Virtuals<void, 10> { virtual void v11(s32, s32); };
struct S34D884 { PAD(0, 4); S34D884_4 *unk4; PAD(8, 0x6C); void *unk6C; };
void func_0034D884(S34D884 *self, s32 arg1, s32 arg2) {
    if (self->unk6C) {
        func_003D52C0(self->unk6C, 1);
        func_003D5444(self->unk6C, 0);
        func_003D52C0(self->unk6C, 0);
    }
    self->unk4->v11(arg1, arg2);
}

struct S34D908_4 : Virtuals<void, 5> { virtual void v6(); };
struct S34D908 { PAD(0, 4); S34D908_4 *unk4; };
void func_0034D908(S34D908 *self) {
    self->unk4->v6();
    func_0034D478(self, D_0063159C);
}

struct S34D954_4 : Virtuals<void, 6> { virtual void v7(); };
struct S34D954 { PAD(0, 4); S34D954_4 *unk4; };
void func_0034D954(S34D954 *self) {
    self->unk4->v7();
    func_0034D478(self, D_006315A4);
}

struct S34D9A0_4 : Virtuals<void, 7> { virtual void v8(); };
struct S34D9A0 { PAD(0, 4); S34D9A0_4 *unk4; };
void func_0034D9A0(S34D9A0 *self) {
    self->unk4->v8();
    func_0034D478(self, D_006315AC);
}

struct S34D9EC_4 : Virtuals<void, 8> { virtual void v9(); };
struct S34D9EC { PAD(0, 4); S34D9EC_4 *unk4; };
void func_0034D9EC(S34D9EC *self) {
    self->unk4->v9();
    func_0034D478(self, D_006315B8);
}

struct S34DA38_4 : Virtuals<void, 3> { virtual void v4(); };
struct S34DA38 { PAD(0, 4); S34DA38_4 *unk4; };
void func_0034DA38(S34DA38 *self) {
    self->unk4->v4();
    func_0034D478(self, D_006315C4);
}

struct S34DA84_4 : Virtuals<void, 4> { virtual void v5(); };
struct S34DA84 { PAD(0, 4); S34DA84_4 *unk4; };
void func_0034DA84(S34DA84 *self) {
    self->unk4->v5();
    func_0034D478(self, D_006315D0);
}

}
