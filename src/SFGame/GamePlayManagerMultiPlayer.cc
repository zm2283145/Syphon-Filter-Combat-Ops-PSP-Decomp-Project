/* SFGame/GamePlayManagerMultiPlayer.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R3F2034 { PAD(0, 0x15); u8 unk15; };
struct R3F37DC { PAD(0, 0xA8); void *unkA8; };

extern char D_0060BE60[];
extern void *D_00673ABC;
extern void *D_006787D0;
void func_00036870(void);
void func_0003699C(void);
void func_000380F0(void);
void func_0005B0DC(void);
void func_00069DCC(void *);
void func_0007A538(void);
void func_000A7930(void *, s32);
void func_00185A2C(void);
void func_00186154(void);
void func_0018CCF4(void);
void func_00191774(void);
void func_00191890(void);
void func_00193628(void);
void func_002317C8(void *);
s32 func_0032AEA8(void);
void func_0032B194(void);
void func_003D1B34(void);
void func_003F19E0(void *, s32);
void *func_003F2028(void);
R3F2034 *func_003F2034(void *, s32);
R3F37DC *func_003F37DC(void);
void func_003F65B8(void *, s32);
void func_003F66B4(void *, s32);
void func_003F8EF4(void);
void func_003FC934(void);
void func_0045CA98(void *, void *, s32);

s32 func_0006CF3C(void) {
    R3F37DC *value = func_003F37DC();
    if (value) {
        R3F2034 *value2 = func_003F2034(value, 0);
        if (value2 && !value2->unk15) {
            return 1;
        }
        return 0;
    }
    return 0;
}

void func_0006CF90(void) {}

void func_0006CF98(void) {}

void func_0006CFA0(void) {}

s32 func_0006CFA8(void) {
    return 0;
}

void func_0006CFB0(void) {}

void func_0006CFB8(void) {}

struct S6CFC0 { PAD(0, 0x64); f32 unk64; };
void func_0006CFC0(S6CFC0 *self, f32 f0) {
    self->unk64 = f0;
}

struct S6CFC8 { PAD(0, 0x64); f32 unk64; };
f32 func_0006CFC8(S6CFC8 *self) {
    return self->unk64;
}

void func_0006CFD0(void) {}

s32 func_0006CFD8(void) {
    return 1;
}

s32 func_0006CFE0(void) {
    return 0;
}

s32 func_0006CFE8(void) {
    return 0;
}

s32 func_0006CFF0(void) {
    return 0;
}

s32 func_0006CFF8(void) {
    return 0;
}

s32 func_0006D000(void) {
    return 0;
}

s32 func_0006D008(void) {
    return 0;
}

s32 func_0006D010(void) {
    return 0;
}

s32 func_0006D018(void) {
    return 0;
}

s32 func_0006D020(void) {
    return 0;
}

s32 func_0006D028(void) {
    return 0;
}

s32 func_0006D030(void) {
    return 0;
}

s32 func_0006D038(void) {
    return 0;
}

s32 func_0006D040(void) {
    return 0;
}

s32 func_0006D048(void) {
    return 0;
}

s32 func_0006D050(void) {
    return 0;
}

struct S6D058 { PAD(0, 0x70); s32 unk70; };
s32 func_0006D058(S6D058 *self) {
    return self->unk70;
}

void func_0006D060(void) {}

void func_0006D068(void) {}

s32 func_0006D070(void) {
    return 1;
}

s32 func_0006D078(void) {
    return 1;
}

s32 func_0006D080(void) {
    return 0;
}

s32 func_0006D088(void) {
    return 1;
}

void func_0006D090(void) {}

s32 func_0006D098(void) {
    return 1;
}

s32 func_0006D0A0(void) {
    return 0;
}

void func_0006D0A8(void) {}

char *func_0006D0B0(void) {
    return D_0060BE60;
}

s32 func_0006D0BC(void) {
    return -1;
}

s32 func_0006D0C4(void) {
    return -2;
}

s32 func_0006D0CC(void) {
    return -2;
}

s32 func_0006D0D4(void) {
    return -2;
}

void func_0006D0DC(void) {}

s32 func_0006D0E4(void) {
    return 0;
}

void func_0006D0EC(void) {}

s32 func_0006D0F4(void) {
    return 0;
}

void func_0006D0FC(void) {}

s32 func_0006D104(void) {
    return 0;
}

struct S6D10C { PAD(0, 0x6D); u8 unk6D; };
u8 func_0006D10C(S6D10C *self) {
    return self->unk6D;
}

s32 func_0006D114(void) {
    return -1;
}

s32 func_0006D11C(void) {
    return -1;
}

void func_0006D124(void) {}

struct S6D12C { PAD(0, 0x6C); u8 unk6C; };
u8 func_0006D12C(S6D12C *self) {
    return self->unk6C;
}

void func_0006D484(void) {
    func_003F19E0(func_003F37DC()->unkA8, 500);
}

void func_0006D4AC(void) {
    func_0018CCF4();
    func_0007A538();
    func_00191890();
    func_00193628();
    func_00185A2C();
    func_00036870();
    func_0005B0DC();
    func_00191774();
    func_0003699C();
    func_000380F0();
    func_002317C8(D_006787D0);
    func_00186154();
    func_003F8EF4();
    func_003FC934();
    func_0032B194();
}

void func_0006D53C(void) {}

struct S6D544 { PAD(0, 0x112); s8 unk112; };
void func_0006D544(S6D544 *self, u8 arg1) {
    self->unk112 = arg1;
}

struct S6D550 { PAD(0, 0x113); s8 unk113; };
void func_0006D550(S6D550 *self) {
    self->unk113 = 0;
}

struct S6D5DC { PAD(0, 0x114); s32 unk114; };
void func_0006D5DC(S6D5DC *self) {
    S6D5DC *object = self;
    if (object->unk114) {
        func_003D1B34();
    }
    object->unk114 = 0;
    func_00069DCC(object);
}

struct S6D61C { PAD(0, 0x90); u8 unk90; };
u8 func_0006D61C(S6D61C *self) {
    return self->unk90;
}

struct S6D900_data { PAD(0, 0x88); };
struct S6D900 : Virtuals<S6D900_data, 16> { virtual void v17(s32); };
void func_0006D900(S6D900 *self, s32 arg1) {
    self->v17(0);
    func_000A7930(D_00673ABC, arg1);
}

struct S6DDAC_data { PAD(0, 0x88); };
struct S6DDAC : Virtuals<S6DDAC_data, 15> { virtual void v16(); };
void func_0006DDAC(S6DDAC *self) {
    self->v16();
}

void func_0006DDD8(void) {}

struct S6DDE0 { PAD(0, 0x90); s8 unk90; };
void func_0006DDE0(S6DDE0 *self, s32 arg1) {
    if (func_0032AEA8() == arg1) {
        self->unk90 = 1;
    } else {
        void *value = func_003F2028();
        if (func_003F2034(value, arg1)) {
            self->unk90 = 1;
        }
    }
}

void func_0006E074(s32 arg0) {
    func_003F65B8(func_003F2028(), arg0 + 140);
}

void func_0006E0A4(s32 arg0) {
    func_003F66B4(func_003F2028(), arg0 + 140);
}

s32 func_0006E184(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 0x92;
    } else {
        result = arg0 + 0xB2;
    }
    return result;
}

void func_0006E19C(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 0x92;
        } else {
            value = self + 0xB2;
        }
        func_0045CA98((void *)value, arg2, 0x20);
    }
}

s32 func_0006E1D4(s32 arg0, s32 arg1) {
    s32 result;
    if (!arg1) {
        result = arg0 + 210;
    } else {
        result = arg0 + 0xF2;
    }
    return result;
}

void func_0006E1EC(s32 self, s32 arg1, void *arg2) {
    if (arg2) {
        s32 value;
        if (!arg1) {
            value = self + 210;
        } else {
            value = self + 0xF2;
        }
        func_0045CA98((void *)value, arg2, 0x20);
    }
}

}
