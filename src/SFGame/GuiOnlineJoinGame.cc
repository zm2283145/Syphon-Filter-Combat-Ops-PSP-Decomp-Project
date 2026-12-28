/* SFGame/GuiOnlineJoinGame.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00613864[];
extern char D_00613910[];
extern s32 D_00656070[];
extern s32 D_0065608C[];
extern void *D_00672DF0;
extern char D_006BC804[];
extern char D_006BCBEC[];
extern char D_006BCC5C[];
extern char D_006BCCAC[];
extern char D_006BCD44[];
extern char D_006BCDEC[];
extern char D_006BCE2C[];
extern char D_006BCE4C[];
extern char D_006BCE7C[];
void func_00030D80(void *, s32);
void func_000B9020(void *);
void func_000B906C(void *);
s32 func_000BBE98(void *);
void func_000BBF30(void *);
s32 func_000C0558(void *);
struct SC05F0;
void func_000C05F0(SC05F0 *self);
void func_000C0820(void *);
void func_000C0A0C(void *, s32, s32);
s32 func_0032AEA8(void);
void *func_0033FE08(void *);
void func_00353828(void *, void *, s32);
void func_003D5468(f32);
void func_003EAB58(void *, s32);
void *func_003F2028(void);
s32 func_003F2034(void *, s32);
void func_00473AD0(void *);
void func_004D6B14(void *, s32);
s32 func_004D6EE4(void *);
void func_004F773C(void *, s32);
s32 func_004F9AAC(void *, void *, void *);
s32 func_004F9C5C(void *, s32);

struct SC05F0 { s32 unk0; s32 unk4; };
void func_000C05F0(SC05F0 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
}

void func_000C05FC(void) {}

void func_000C071C(s32 arg0) {
    func_00473AD0((void *)(arg0 + 0x278));
}

s32 func_000C07F0(void *self) {
    if (func_000BBE98(self)) {
        return 1;
    }
    return 0;
}

struct SC0984_table : Virtuals<void, 50> { virtual s32 v51(); };
struct SC0984 : SC0984_table { PAD(4, 0x260); s32 unk260; s32 unk264; };
void func_000C0984(SC0984 *self) {
    if (self->v51()) {
        func_000BBF30(self);
        if (!func_004F9C5C(D_00672DF0, self->unk264)) {
            self->unk260 = 0;
            func_000C0820(self);
        }
    }
}

void func_000C09F0(void *self) {
    func_000B906C(self);
}

struct SC0AF4 { PAD(0, 0x1D8); s32 unk1D8; };
void func_000C0AF4(SC0AF4 *self, s32 arg1) {
    func_000C0A0C(self, self->unk1D8, 0);
    func_000C0A0C(self, arg1, 1);
    self->unk1D8 = arg1;
}

struct SC0B40_200 { PAD(0, 0xC); u16 unkC; };
struct SC0B40_204 { PAD(0, 0xC); u16 unkC; };
struct SC0B40 {
    PAD(0, 0x1DC);
    s32 unk1DC;
    s32 unk1E0;
    PAD(0x1E4, 0x1FC);
    void *unk1FC;
    SC0B40_200 *unk200;
    SC0B40_204 *unk204;
    void *unk208;
};
void func_000C0B40(SC0B40 *self) {
    void *value = self->unk1FC;
    func_00353828(value, func_0033FE08((void *)D_00656070[self->unk1DC]), 0);
    void *value2 = self->unk208;
    func_00353828(value2, func_0033FE08((void *)D_0065608C[self->unk1E0]), 0);
    if (!self->unk1E0) {
        self->unk200->unkC = self->unk200->unkC & -3;
        self->unk204->unkC = self->unk204->unkC | 2;
    } else {
        if (self->unk1E0 == 1) {
            self->unk200->unkC = self->unk200->unkC | 2;
            self->unk204->unkC = self->unk204->unkC & -3;
        }
    }
}

struct SC0E44 { PAD(0, 0x25C); void *unk25C; PAD(0x260, 0x268); s32 unk268; s32 unk26C; };
void func_000C0E44(SC0E44 *self) {
    func_000B9020(self);
    if (self->unk25C) {
        func_003EAB58(D_00613864, 0x19B);
        func_00030D80(self->unk25C, 3);
        self->unk25C = 0;
    }
    self->unk268 = -1;
    self->unk26C = -1;
}

struct SC18F4 { PAD(0, 0x290); s32 unk290[1]; };
void func_000C18F4(SC18F4 *self, f32 f0) {
    for (s32 i = 0; (u32)i < 2u; i++) {
        if (self->unk290[i]) {
            func_003D5468(f0);
        }
    }
}

struct SC1BE4_260 { char unk0[1]; };
struct SC1BE4 { PAD(0, 0x98); s32 unk98; PAD(0x9C, 0x260); SC1BE4_260 unk260; };
void func_000C1BE4(SC1BE4 *self, void *arg1) {
    self->unk98 = 0;
    if (func_004D6EE4(arg1) == 100) {
        func_000C05F0((SC05F0 *)((char *)self + 0x260));
        func_000C0820(self);
    }
}

struct SC1C2C_local {
    PAD(0, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x58);
};
struct SC1C2C { PAD(0, 0x260); s32 unk260; };
void func_000C1C2C(SC1C2C *self, s32 arg1) {
    SC1C2C_local local;
    void *value = func_003F2028();
    s32 value2 = func_0032AEA8();
    if (!func_003F2034(value, value2)) {
        if (!func_000C0558((char *)self + 0x260)) {
            func_004F773C(&local, arg1);
            self->unk260 = func_004F9AAC(D_00672DF0, &local, (char *)self + 0x4C);
            local.unk8 = D_006BC804;
            local.unkC = D_006BCBEC;
            local.unk10 = D_006BCC5C;
            local.unk14 = D_006BCCAC;
            local.unk18 = D_006BCD44;
            local.unk1C = D_006BCDEC;
            local.unk20 = D_006BCE2C;
            local.unk24 = D_006BCE4C;
            local.unk28 = D_006BCE7C;
            func_004D6B14(&local, 0);
        }
    }
}

void func_000C1FB8(void) {}

void func_000C1FC0(void) {}

void func_000C1FC8(void) {}

s32 func_000C1FD0(void) {
    return 0;
}

char *func_000C20AC(void) {
    return D_00613910;
}

}
