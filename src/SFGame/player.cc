/* SFGame/player.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct P673190 { PAD(0, 0x198); s32 unk198; };
struct P6738D4 { PAD(0, 0x130); void *unk130; };

extern s32 D_00657A8C;
extern P673190 *D_00673190;
extern P6738D4 *D_006738D4;
extern char D_006A66A8[];
extern char D_006C6130[];
extern s32 D_0070267C;
extern s32 D_00702684;
extern s32 D_0070268C;
extern s32 D_00702694;
extern char D_00702698[];
extern s32 D_0070269C;
void func_00097FFC(void *, s32);
void func_00098130(void *, void *);
void func_00098170(void *, void *);
void func_000981AC(void *, s32);
void func_000981F0(void *, s32);
void func_000FCAF4(void *, s32, s32);
void func_0012E078(void *, void *, s32);
void func_0015E870(void *);
void func_001A8B88(void *, s32);
void func_001A8E1C(void *, void *, void *, s32);
void func_001AA350(void *, void *);
void func_003909B8(void *, s32, void *, s32, f32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
void func_003F96C8(void *);
void func_00469100(void *, void *);

s32 func_001A8B80(void) {
    return 0;
}

void func_001A8C48(void *self) {
    func_0015E870(self);
    func_001A8B88(self, D_00673190->unk198);
    func_000FCAF4(D_006738D4, 0, 0);
}

struct S1A8C94 { PAD(0, 0xA70); void *unkA70; };
void func_001A8C94(S1A8C94 *self, void *arg1, s32 arg2) {
    func_00469100(self->unkA70, arg1);
}

struct S1A8DC0 { PAD(0, 0x28); void *unk28; };
void func_001A8DC0(S1A8DC0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A8F6C_local { char unk0[64]; };
struct S1A8F6C_arg1_data { PAD(0, 0x14); };
struct S1A8F6C_arg1 : Virtuals<S1A8F6C_arg1_data, 61> { virtual void v62(void *); };
void func_001A8F6C(void *self, S1A8F6C_arg1 *arg1, void *arg2) {
    S1A8F6C_local local;
    arg1->v62(&local);
    func_001A8E1C(self, &local, arg2, 0);
}

struct S1A90A0 { PAD(0, 0x28); void *unk28; };
void func_001A90A0(S1A90A0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_001A90FC(void *self, u8 arg1, void *arg2, u8 arg3, f32 f0) {
    func_003909B8(self, arg1, arg2, arg3, f0);
}

struct S1A911C { PAD(0, 0x28); void *unk28; };
void func_001A911C(S1A911C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A9178_data { PAD(0, 0x14); };
struct S1A9178 : Virtuals<S1A9178_data, 317> { virtual void v318(s32, s32); };
void func_001A9178(S1A9178 *self, s32 arg1, u8 arg2) {
    self->v318(arg1, arg2);
}

s32 func_001A91A8(void) {
    return D_00657A8C;
}

void func_001A91B4(s32 arg0) {
    if (D_006738D4->unk130) {
        func_00097FFC(D_006738D4->unk130, arg0);
    }
}

void func_001A91E8(s32 arg0, void *arg1) {
    if (D_006738D4->unk130) {
        func_00098130(D_006738D4->unk130, arg1);
    }
}

void func_001A9220(s32 arg0, void *arg1) {
    if (D_006738D4->unk130) {
        func_00098170(D_006738D4->unk130, arg1);
    }
}

void func_001A9258(s32 arg0, s32 arg1) {
    if (D_006738D4->unk130) {
        func_000981F0(D_006738D4->unk130, arg1);
    }
}

void func_001A9290(s32 arg0, s32 arg1) {
    if (D_006738D4->unk130) {
        func_000981AC(D_006738D4->unk130, arg1);
    }
}

struct S1A92C8 { PAD(0, 0x28); void *unk28; };
void func_001A92C8(S1A92C8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1A940C { PAD(0, 0x8C4); s8 unk8C4; };
bool func_001A940C(S1A940C *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S1A941C_40_data { PAD(0, 0x14); };
struct S1A941C_40 : Virtuals<S1A941C_40_data, 2> { virtual void v3(void *, s32); };
struct S1A941C { PAD(0, 8); u8 unk8; PAD(9, 0x40); S1A941C_40 *unk40; };
s32 func_001A941C(S1A941C *self, void *arg1, u8 arg2) {
    if (arg2) {
        func_0012E078(self, arg1, 1);
        if (self->unk8) {
            self->unk40->v3(arg1, 1);
        }
        return 1;
    }
    return 0;
}

struct S1A9E54 { PAD(0, 0x2C); s32 unk2C; };
void func_001A9E54(S1A9E54 *self) {
    writeLong(self->unk2C);
}

s32 func_001A9F10(void) {
    return D_0070267C;
}

struct S1A9FD8 { PAD(0, 0x2C); f32 unk2C; u8 unk30; };
void func_001A9FD8(S1A9FD8 *self) {
    writeFloat(self->unk2C);
    writeByte(self->unk30);
}

s32 func_001AA0BC(void) {
    return D_00702684;
}

struct S1AA18C { PAD(0, 0x2C); f32 unk2C; };
void func_001AA18C(S1AA18C *self) {
    writeFloat(self->unk2C);
}

s32 func_001AA24C(void) {
    return D_0070268C;
}

s32 func_001AAA74(void) {
    return D_00702694;
}

struct S1AAB5C { PAD(0, 0x2C); void *unk2C; u8 unk30; };
void func_001AAB5C(S1AAB5C *self) {
    func_003F919C(self->unk2C);
    writeByte(self->unk30);
}

s32 func_001AABAC(void) {
    return D_0070269C;
}

struct S1AB188_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x70); };
void func_001AB188(void *self) {
    S1AB188_local local;
    func_003EB70C(&local, D_00702698);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C6130;
    func_003F96C8(&local);
    func_001AA350(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

}
