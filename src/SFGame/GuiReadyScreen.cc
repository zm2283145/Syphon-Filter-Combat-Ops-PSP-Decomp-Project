/* SFGame/GuiReadyScreen.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct R3F3DF8_data { PAD(0, 0x14); };
struct R3F3DF8 : Virtuals<R3F3DF8_data, 29> { virtual s32 v30(); };

extern char D_00616304[];
extern char D_0061634C[];
extern char D_00616360[];
extern s32 D_00656420[];
extern s32 D_00656444[];
extern s32 D_00656468[];
extern void *D_00679010;
extern char D_00683304[];
extern char D_006833FC[];
void func_000CDC0C(void *, s32, s32, s32, s32);
void func_0023E4D0(void *, void *, s32);
s32 func_0032AE8C(void);
s32 func_0032AFB0(void);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_003EAF08(void *);
void *func_003F37DC(void);
s32 func_003F3C80(void *);
R3F3DF8 *func_003F3DF8(void *, s32);
s32 func_003F48C8(void *);

void func_000D4350(void *self) {
    func_003549F0(self);
    func_0023E4D0(D_00679010, D_00616304, 0);
}

struct SD472C { PAD(0, 0x50); s32 unk50; };
void func_000D472C(SD472C *self) {
    self->unk50 = 2;
    if (func_0032AE8C()) {
        if (func_0032AFB0()) {
            void *value = func_003F37DC();
            if (!func_003F48C8(value)) {
                self->unk50 = 0;
            }
            void *value2 = func_003F37DC();
            if (func_003F3C80(value2)) {
                self->unk50 = 0;
            }
        }
        for (s32 i = 0; i != 8; i++) {
            R3F3DF8 *value3 = func_003F3DF8(func_003F37DC(), i);
            if (value3) {
                s32 value5 = value3->v30();
                if (!value5) {
                    self->unk50 = 0;
                } else {
                    if (value5 == 1) {
                        s32 value4 = 1;
                        if (self->unk50 < 2) {
                            value4 = self->unk50;
                        }
                        self->unk50 = value4;
                    }
                }
            }
        }
    }
}

struct SD4840 { PAD(0, 0xA8); s32 unkA8; s32 unkAC; };
void func_000D4840(SD4840 *self) {
    self->unkA8 = 0;
    self->unkAC = 7;
}

struct SD4E00 { PAD(0, 0xA4); u8 unkA4; PAD(0xA5, 0xD0); s32 unkD0; s32 unkD4; s32 unkD8[1]; };
s32 func_000D4E00(SD4E00 *self, s32 arg1) {
    s32 result = 0;
    if (!self->unkA4 || (u32)self->unkD8[arg1] >= (u32)D_00656468[self->unkD0 + self->unkD4]) {
        result = 1;
    }
    return result;
}

struct SD4EC0 { PAD(0, 0xA4); u8 unkA4; PAD(0xA5, 0xD0); s32 unkD0; s32 unkD4; };
s32 func_000D4EC0(SD4EC0 *self) {
    if (!self->unkA4) {
        return D_00656420[self->unkD0 + self->unkD4];
    }
    return D_00656444[self->unkD0 + self->unkD4];
}

char *func_000D4FE0(void) {
    return D_0061634C;
}

struct SD53AC { PAD(0, 0xC); void *unkC; s32 unk10; };
SD53AC *func_000D53AC(SD53AC *self, s32 arg1, s32 arg2, s32 arg3) {
    func_000CDC0C(self, arg1, arg2, arg3, 0);
    self->unkC = D_006833FC;
    self->unk10 = arg1;
    return self;
}

char *func_000D5604(void) {
    return D_00616360;
}

struct S5C37A0 { void *unk0; };
void func_005C37A0(S5C37A0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00683304;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
