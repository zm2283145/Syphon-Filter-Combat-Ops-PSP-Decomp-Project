/* Part of an original object file of CosmosLib that starts at 0x2F1F44 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R3F2028_table1 : Virtuals<void, 2> { virtual void v3(s32); };
struct R3F2028 : Virtuals<R3F2028_table1, 6> { virtual void v10(s32); };
struct P67900C { PAD(0, 0x54); s32 unk54; };

extern s32 D_00660E6C[];
extern P67900C *D_0067900C;
extern void *D_006A132C;
extern char D_006C8B28[];
s32 func_002F93FC(void *);
void func_002F9A1C(void *, s32, void *);
void func_002FA044(void);
void func_0032B274(void);
void func_0032B31C(void);
void *func_00346A24(void);
void func_003569A0(void *, s32, s32, s32);
void func_003EAF08(void *);
R3F2028 *func_003F2028(void);
void func_00402CA8(void *, s32);
void func_004ADEC4(void *, void *, s32);
void func_00500DE0(void);
s32 func_00501404(void *, s32);
void func_00501634(void *);
void func_00501658(void *);
void func_0050D430(void *);
void func_0050D46C(void *);

void func_002F8F44(void) {}

struct S2F8F4C { void *unk0; };
void func_002F8F4C(S2F8F4C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C8B28;
        D_0067900C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2F9050_local { s32 unk0; PAD(4, 0x10); };
struct S2F9050 { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x5C); s32 unk5C; };
void func_002F9050(S2F9050 *self) {
    S2F9050_local local;
    if (self->unk5C != -1) {
        s32 value = self->unk54;
        self->unk5C = -1;
        if (value) {
            func_00501634(&local);
            local.unk0 = self->unk54;
            func_00501658(&local);
        }
        func_00500DE0();
    }
}

struct S2F9538_local { PAD(0, 8); void *unk8; PAD(0xC, 0x10); };
struct S2F9538 { PAD(0, 0x5C); s32 unk5C; PAD(0x60, 0x70); s8 unk70; };
void func_002F9538(S2F9538 *self) {
    S2F9538_local local;
    func_0032B274();
    if (!func_002F93FC(self)) {
        self->unk70 = 1;
    } else {
        func_0032B31C();
        func_0050D46C(&local);
        local.unk8 = (void *)func_002FA044;
        func_0050D430(&local);
        self->unk5C = 2;
    }
}

struct S2F96F4 { PAD(0, 0x54); s32 unk54; s32 unk58; s32 unk5C; PAD(0x60, 0x70); s8 unk70; };
void func_002F96F4(S2F96F4 *self) {
    if (func_00501404((char *)self + 0x58, self->unk54)) {
        self->unk70 = 1;
    }
    if (self->unk58 != 2) {
        s32 value = 2;
        if (self->unk58 == 1) {
            value = 5;
        }
        self->unk5C = value;
    }
}

struct S2F9A9C { PAD(0, 0x64); s32 unk64; };
void func_002F9A9C(S2F9A9C *self, s32 arg1) {
    func_002F9A1C(self, 0, (void *)(arg1 + 20));
    self->unk64 = 0;
}

struct S2F9C6C { PAD(0, 0x5C); s32 unk5C; };
void func_002F9C6C(S2F9C6C *self) {
    if (self->unk5C != 6) {
        self->unk5C = 2;
    }
}

struct S2F9C88 { PAD(0, 0x5C); s32 unk5C; };
void func_002F9C88(S2F9C88 *self) {
    self->unk5C = 6;
}

struct S2F9C9C { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x5C); s32 unk5C; };
void func_002F9C9C(S2F9C9C *self, u8 arg1) {
    if (arg1) {
        func_003569A0(func_00346A24(), 0x30, 0, 0);
    }
    self->unk54 = 0;
    self->unk5C = 2;
}

s32 func_002F9CEC(s32 arg0) {
    for (s32 i = 0; i < 4; i++) {
        if (D_00660E6C[i] != -1) {
            if (D_00660E6C[i] == arg0) {
                return 1;
            }
        }
    }
    return 0;
}

struct S2F9D34 { PAD(0, 0x10); s32 unk10; };
void func_002F9D34(S2F9D34 *self) {
    if (self) {
        func_004ADEC4(D_00660E6C, (char *)self + 20, 0x10);
        func_00402CA8(D_006A132C, self->unk10);
    }
}

void func_002F9E00(s32 arg0) {
    R3F2028 *value = func_003F2028();
    value->v3(arg0);
    D_0067900C->unk54 = 0;
}

void func_002F9E4C(s32 arg0) {
    R3F2028 *value = func_003F2028();
    value->v10(arg0);
}

void func_002FA03C(void) {}

}
