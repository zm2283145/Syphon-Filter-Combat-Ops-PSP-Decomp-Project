/* Part of an original object file of SFGame that starts at 0x22BD40 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00624E88[];
extern f32 D_0065EE18;
extern char D_0065EEA0[];
extern char D_0065EEB4[];
extern s32 D_006787CC;
extern void *D_006787D0;
extern char D_006C76B8[];
extern char D_006C76DC[];
extern char D_006C7700[];
extern void *D_006EA350;
extern f32 D_00715538;
void func_002311CC(void *);
void func_00231224(void *);
void func_002314CC(void *, s32);
struct S231698;
void func_00231698(S231698 *self);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_004A96E0(void *);

struct S22C3C4_data { PAD(0, 0x10); };
struct S22C3C4 : Virtuals<S22C3C4_data, 4> { virtual void v5(); };
void func_0022C3C4(S22C3C4 *self) {
    self->v5();
}

void func_0023117C(void) {
    D_0065EE18 = 32.0f;
}

struct S231190 { void *unk0; };
void func_00231190(S231190 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C76B8;
        D_006787D0 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S231698 { PAD(0, 4); s32 unk4; };
void func_00231698(S231698 *self) {
    func_002314CC(self, self->unk4);
}

void func_0023192C(void) {
    func_00231698((S231698 *)D_006787D0);
}

void func_0023194C(void) {
    func_002311CC(D_006787D0);
}

void func_0023196C(void) {
    func_00231224(D_0065EEA0);
    func_004A96E0(D_0065EEB4);
}

void func_0023267C(void) {
    D_006EA350 = D_00624E88;
}

struct S232764 {
    s32 unk0;
    PAD(4, 0x50);
    s32 unk50;
    s32 unk54;
    s32 unk58;
    f32 unk5C;
    PAD(0x60, 0x64);
    s32 unk64;
    s32 unk68;
};
S232764 *func_00232764(S232764 *self) {
    self->unk0 = 0;
    self->unk50 = -1;
    self->unk54 = -1;
    self->unk58 = 0;
    self->unk5C = 0.0f;
    self->unk64 = 0x80;
    self->unk68 = 0;
    return self;
}

struct S232A48 { void *unk0; };
void func_00232A48(S232A48 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C76DC;
        D_006787CC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0023498C(void) {
    D_00715538 = 0.5f;
}

struct S5CD29C { PAD(0, 0x28); void *unk28; };
void func_005CD29C(S5CD29C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C7700;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
