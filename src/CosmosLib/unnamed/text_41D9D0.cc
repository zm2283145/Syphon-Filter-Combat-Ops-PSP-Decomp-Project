/* Part of an original object file of CosmosLib that starts at 0x41D9D0 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_006A756C[];
extern char D_006A75F4[];
extern char D_006CACD4[];
void func_003EAF08(void *);
void func_0041DE40(void);
void func_004AB258(void *, s32, s32, void *, s32, s32);

struct S41DA60 { PAD(0, 0x2C); void *unk2C; };
void func_0041DA60(S41DA60 *self, s32 arg1) {
    if (self) {
        self->unk2C = D_006A756C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S41DA94_data { PAD(0, 0x28); u8 unk28; PAD(0x29, 0x2C); };
struct S41DA94 : Virtuals<S41DA94_data, 10> { virtual void v11(); virtual void v12(); };
void func_0041DA94(S41DA94 *self, u8 arg1) {
    if (!self->unk28 && arg1) {
        self->unk28 = 1;
        self->v11();
    } else {
        if (self->unk28 && !arg1) {
            self->unk28 = 0;
            self->v12();
        }
    }
}

struct S41DB14_data { PAD(0, 0x28); u8 unk28; PAD(0x29, 0x2C); };
struct S41DB14 : Virtuals<S41DB14_data, 11> { virtual void v12(); };
void func_0041DB14(S41DB14 *self) {
    if (self->unk28) {
        self->unk28 = 0;
        self->v12();
    }
}

void func_0041DB50(void) {}

f32 func_0041DB58(void) {
    return 100000.0f;
}

void func_0041DB94(void) {}

void func_0041DB9C(void) {}

void func_0041DBA4(void) {}

void func_0041DDEC(void) {}

void func_0041DDF4(void) {}

struct S41DDFC { s32 unk0; s32 unk4; s32 unk8; };
S41DDFC *func_0041DDFC(S41DDFC *self) {
    self->unk8 = 0;
    self->unk4 = 0;
    self->unk0 = 0;
    return self;
}

void func_0041DE10(void) {}

void func_0041DE18(void) {}

void func_0041DE20(void) {}

void func_0041DE28(void) {}

void func_0041DE30(void) {}

void func_0041DE38(void) {}

struct S41F4EC { PAD(0, 0x7C); void *unk7C; };
void func_0041F4EC(S41F4EC *self, s32 arg1) {
    if (self) {
        self->unk7C = D_006CACD4;
        func_004AB258((char *)self + 4, 10, 0xC, (void *)func_0041DE40, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5DEC28 { PAD(0, 0x2C); void *unk2C; PAD(0x30, 0xAC); void *unkAC; };
void func_005DEC28(S5DEC28 *self, s32 arg1) {
    if (self) {
        self->unk2C = D_006A75F4;
        if ((char *)self + 0x30) {
            self->unkAC = D_006CACD4;
            func_004AB258((char *)self + 0x34, 10, 0xC, (void *)func_0041DE40, 0, 0);
        }
        self->unk2C = D_006A756C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
