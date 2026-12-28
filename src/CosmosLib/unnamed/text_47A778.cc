/* Part of an original object file of CosmosLib that starts at 0x47A778 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_0063A588[];
extern char D_006A6E88[];
extern char D_006A72D0[];
extern char D_006A9694[];
extern char D_006A96AC[];
extern char D_006C788C[];
extern char D_006C78A4[];
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_0045D2C8(void *, s32);
s32 func_005E9DEC(void *, void *, void *);
s32 func_005E9F28(void *, void *, void *);
struct S5E9FA4;
struct S5E9FA4_arg1;
void func_005E9FA4(S5E9FA4 *self, S5E9FA4_arg1 *arg1);
s32 func_005EA058(void *, void *, void *);
s32 func_005EA188(void *, void *, void *);
struct S5EA204;
struct S5EA204_arg1;
void func_005EA204(S5EA204 *self, S5EA204_arg1 *arg1);

struct S47A778_1C_data { s32 unk0; };
struct S47A778_1C : Virtuals<S47A778_1C_data, 1> { virtual void v2(); };
struct S47A778 {
    PAD(0, 0xC);
    void *unkC;
    void *unk10;
    PAD(0x14, 0x18);
    void *unk18;
    S47A778_1C *unk1C;
};
void func_0047A778(S47A778 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A72D0;
        if ((char *)self + 0x1C) {
            S47A778_1C *value = self->unk1C;
            if (value) {
                s32 value2 = value->unk0 - 1;
                value->unk0 = value2;
                if (value2 <= 0) {
                    value->v2();
                }
            }
        }
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0047A838(void) {}

void func_0047A840(void) {}

void func_0047A848(void) {}

void func_0047A850(void) {}

void func_0047A858(void) {}

void func_0047A860(void) {}

void func_0047A868(void) {}

void func_0047A870(void) {}

void func_0047A878(void) {}

void func_0047A880(void) {}

void func_0047A888(void) {}

void func_0047A890(void) {}

void func_0047A898(void) {}

void func_0047A8A0(void) {}

void func_0047A8A8(void) {}

void func_0047A8B0(void) {}

void func_0047A8B8(void) {}

void func_0047A8C0(void) {}

void func_0047A8C8(void) {}

void func_0047A8D0(void) {}

void func_0047A990(s32 self) {
    func_005E9FA4((S5E9FA4 *)D_006A9694, (S5E9FA4_arg1 *)self);
}

void func_0047AA6C(s32 self) {
    func_005EA204((S5EA204 *)D_006A96AC, (S5EA204_arg1 *)self);
}

void func_0047ABAC(void) {}

void func_0047ABB4(void) {}

void func_0047ABBC(void) {}

void func_0047ABC4(void) {}

void func_0047ABCC(void) {}

void func_0047ABD4(void) {}

struct S5E9C6C_1C_data { s32 unk0; };
struct S5E9C6C_1C : Virtuals<S5E9C6C_1C_data, 1> { virtual void v2(); };
struct S5E9C6C {
    PAD(0, 0xC);
    void *unkC;
    void *unk10;
    PAD(0x14, 0x18);
    void *unk18;
    S5E9C6C_1C *unk1C;
};
void func_005E9C6C(S5E9C6C *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A72D0;
        if ((char *)self + 0x1C) {
            S5E9C6C_1C *value = self->unk1C;
            if (value) {
                s32 value2 = value->unk0 - 1;
                value->unk0 = value2;
                if (value2 <= 0) {
                    value->v2();
                }
            }
        }
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E9D2C_1C_data { s32 unk0; };
struct S5E9D2C_1C : Virtuals<S5E9D2C_1C_data, 1> { virtual void v2(); };
struct S5E9D2C {
    PAD(0, 0xC);
    void *unkC;
    void *unk10;
    PAD(0x14, 0x18);
    void *unk18;
    S5E9D2C_1C *unk1C;
};
void func_005E9D2C(S5E9D2C *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006A72D0;
        if ((char *)self + 0x1C) {
            S5E9D2C_1C *value = self->unk1C;
            if (value) {
                s32 value2 = value->unk0 - 1;
                value->unk0 = value2;
                if (value2 <= 0) {
                    value->v2();
                }
            }
        }
        self->unk18 = D_006A6E88;
        self->unk10 = D_006C788C;
        self->unkC = D_006C78A4;
        func_0045D2C8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E9E74_local { s32 unk0; };
struct S5E9E74 { PAD(0, 4); s32 unk4; };
struct S5E9E74_arg1_data { PAD(0, 0x18); };
struct S5E9E74_arg1 : Virtuals<S5E9E74_arg1_data, 0> { virtual void v1(s32); };
void func_005E9E74(S5E9E74 *self, S5E9E74_arg1 *arg1) {
    S5E9E74_local local;
    s32 value2 = func_005E9DEC(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_0063A588, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5E9FA4_local { s32 unk0; };
struct S5E9FA4 { PAD(0, 4); s32 unk4; };
struct S5E9FA4_arg1_data { PAD(0, 4); };
struct S5E9FA4_arg1 : Virtuals<S5E9FA4_arg1_data, 0> { virtual void v1(s32); };
void func_005E9FA4(S5E9FA4 *self, S5E9FA4_arg1 *arg1) {
    S5E9FA4_local local;
    s32 value2 = func_005E9F28(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_0063A588, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5EA0D4_local { s32 unk0; };
struct S5EA0D4 { PAD(0, 4); s32 unk4; };
struct S5EA0D4_arg1_data { PAD(0, 0x18); };
struct S5EA0D4_arg1 : Virtuals<S5EA0D4_arg1_data, 0> { virtual void v1(s32); };
void func_005EA0D4(S5EA0D4 *self, S5EA0D4_arg1 *arg1) {
    S5EA0D4_local local;
    s32 value2 = func_005EA058(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_0063A588, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

struct S5EA204_local { s32 unk0; };
struct S5EA204 { PAD(0, 4); s32 unk4; };
struct S5EA204_arg1_data { PAD(0, 4); };
struct S5EA204_arg1 : Virtuals<S5EA204_arg1_data, 0> { virtual void v1(s32); };
void func_005EA204(S5EA204 *self, S5EA204_arg1 *arg1) {
    S5EA204_local local;
    s32 value2 = func_005EA188(self, &local, arg1);
    s32 value = local.unk0;
    if (!value2) {
        arg1->v1(2);
        *(s8 *)(self->unk4 + value) = 0;
    } else {
        if (value2 == 1) {
            func_003EAB58(D_0063A588, 0x2DF);
            if (arg1) {
                arg1->v1(3);
            }
        }
    }
}

}
