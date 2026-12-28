/* SFGame/DU_Container.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

extern char D_006089F8[];
extern char D_00608A00[];
extern char D_00608A0C[];
extern char D_00608AAC[];
extern char D_00608C1C[];
extern s32 D_00661AF0;
extern void *D_006738DC;
extern char D_00676808[];
extern char D_00676B48[];
extern char D_006A66A8[];
extern char D_006C20B8[];
extern char D_006C2104[];
extern char D_006EA360[];
extern s32 D_006EB7DC;
extern char D_006EB7E0[];
extern void *D_006EB7E4;
extern void *D_006EB7E8;
void func_000EFA24(void *, s32);
void func_00161390(void *, void *, s32, void *);
void func_001A1CC4(void *, s32);
void func_001A1DA0(void *, void *, f32);
void func_001A1FB8(void *, void *);
void func_00340FD8(void *, void *);
void func_00341774(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);

struct S31464 { PAD(0, 0x3C); s32 unk3C; };
void *func_00031464(S31464 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S31484_data { PAD(0, 0x14); };
struct S31484 : Virtuals<S31484_data, 51> { virtual void v52(); };
void func_00031484(S31484 *self) {
    self->v52();
}

s32 func_000314B0(void) {
    return 0;
}

struct S314B8_data { PAD(0, 0x14); };
struct S314B8 : Virtuals<S314B8_data, 55> { virtual void v56(s32, s32); };
void func_000314B8(S314B8 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S314E8_data { PAD(0, 0x14); };
struct S314E8 : Virtuals<S314E8_data, 62> { virtual void v63(s32); };
void func_000314E8(S314E8 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00031514(void) {
    return 0;
}

s32 func_0003151C(void) {
    return 0;
}

f32 func_00031524(void) {
    return 1.0f;
}

s32 func_00031530(void) {
    return 0;
}

s32 func_00031538(void) {
    return 1;
}

s32 func_00031540(void) {
    return 0;
}

f32 func_00031548(void) {
    return 0.0f;
}

void func_00031550(void) {}

s32 func_00031558(void) {
    return -1;
}

s32 func_00031560(void) {
    return 1;
}

struct S31568 { PAD(0, 0x20); f32 unk20; };
s32 func_00031568(S31568 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00031588(void) {
    return 0.0f;
}

void func_00031590(void) {}

void func_00031598(void) {}

void func_000315A0(void) {}

void func_000315A8(void) {}

s32 func_000315B0(void) {
    return 0;
}

void func_000315B8(void) {}

void func_000315C0(void) {}

char *func_000315C8(void) {
    return D_006089F8;
}

struct S315D4 { PAD(0, 0x14); void *unk14; };
void func_000315D4(S315D4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00676808;
        func_000EFA24(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S31788_local { char unk0[4]; };
struct S31788 { PAD(0, 0x5C); f32 unk5C; };
void func_00031788(S31788 *self) {
    S31788_local local;
    void *value;
    if (self->unk5C <= 0.0f) {
        value = (void *)D_00608A00;
    } else {
        value = (void *)D_00608A0C;
    }
    void *value2 = D_006738DC;
    func_00340FD8(&local, value);
    func_00161390(value2, self, 0x19, &local);
}

struct S31964_4C_data { PAD(0, 0x14); };
struct S31964_4C_table1 : Virtuals<S31964_4C_data, 9> {
    virtual void v10(s32);
    virtual void v11(s32);
};
struct S31964_4C : Virtuals<S31964_4C_table1, 15> { virtual s32 v27(); };
struct S31964 { PAD(0, 0x4C); S31964_4C *unk4C; PAD(0x50, 0x5C); f32 unk5C; };
void func_00031964(S31964 *self, u8 arg1) {
    if (arg1) {
        if (!self->unk4C->v27()) {
            self->unk4C->v10(-1);
        }
    } else {
        if (!(self->unk5C <= 0.0f)) {
            if (self->unk4C->v27()) {
                self->unk4C->v11(-1);
            }
        }
    }
}

struct S31A34 { PAD(0, 0x28); void *unk28; };
void func_00031A34(S31A34 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S31CAC { PAD(0, 0x2C); s32 unk2C; void *unk30; };
void func_00031CAC(S31CAC *self) {
    func_003F919C(self->unk30);
    writeByte(self->unk2C);
}

s32 func_00031CFC(void) {
    return D_006EB7DC;
}

struct S31DCC_local_30 { char unk0[1]; };
struct S31DCC_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    S31DCC_local_30 unk30;
    PAD(0x31, 0x38);
};
void func_00031DCC(s32 arg0) {
    S31DCC_local local;
    func_003EB70C(&local, D_006EB7E0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C20B8;
    func_003F96C8(&local);
    func_003F90E8(&local.unk30);
    s8 value = readByte();
    local.unk20 = 1;
    local.unk2C = value;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, arg0, 0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S31ED0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00031ED0(S31ED0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00031EEC(void) {
    return 1;
}

void func_00031EF4(void) {}

void func_00031EFC(void) {}

s32 func_00031F04(void) {
    return 1;
}

void func_00031F0C(void) {}

s32 func_00031F14(void) {
    return 0;
}

s32 func_00031F1C(void) {
    return 0;
}

s32 func_00031F24(void) {
    return 0;
}

void func_00031F2C(void) {}

s32 func_00031F34(void) {
    return 0;
}

s32 func_00031F3C(void) {
    return 0;
}

s32 func_00031F44(void) {
    return 0;
}

s32 func_00031F4C(void) {
    return 0;
}

s32 func_00031F54(void) {
    return 0;
}

s32 func_00031F5C(void) {
    return 0;
}

void func_00031F64(void) {}

struct S31F6C { PAD(0, 0x2D); s8 unk2D; };
void func_00031F6C(S31F6C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S31FC8 { PAD(0, 0x3C); s32 unk3C; };
void *func_00031FC8(S31FC8 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S31FE8_data { PAD(0, 0x14); };
struct S31FE8 : Virtuals<S31FE8_data, 51> { virtual void v52(); };
void func_00031FE8(S31FE8 *self) {
    self->v52();
}

s32 func_00032014(void) {
    return 0;
}

struct S3201C_data { PAD(0, 0x14); };
struct S3201C : Virtuals<S3201C_data, 62> { virtual void v63(s32); };
void func_0003201C(S3201C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00032048(void) {
    return 0;
}

s32 func_00032050(void) {
    return 0;
}

f32 func_00032058(void) {
    return 1.0f;
}

s32 func_00032064(void) {
    return 0;
}

s32 func_0003206C(void) {
    return 1;
}

s32 func_00032074(void) {
    return 0;
}

f32 func_0003207C(void) {
    return 0.0f;
}

void func_00032084(void) {}

s32 func_0003208C(void) {
    return -1;
}

s32 func_00032094(void) {
    return 1;
}

f32 func_0003209C(void) {
    return 0.0f;
}

void func_000320A4(void) {}

void func_000320AC(void) {}

void func_000320B4(void) {}

void func_000320BC(void) {}

s32 func_000320C4(void) {
    return 0;
}

void func_000320CC(void) {}

void func_000320D4(void) {}

s32 func_000320DC(void) {
    return 0;
}

void func_000320E4(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_00032100(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_0003211C(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_00032138(void *self, void *arg1, f32 f0) {
    func_001A1DA0(self, arg1, f0);
}

void func_00032154(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_00032170(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_0003218C(void *self, void *arg1) {
    func_001A1FB8(self, arg1);
}

void func_000321A8(void) {}

void func_000321B0(void) {}

struct S32374 { PAD(0, 0x14); void *unk14; };
void func_00032374(S32374 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00676B48;
        func_001A1CC4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S32418_arg0_94 { s32 unk0[1]; };
struct S32418_arg0 { PAD(0, 0x94); S32418_arg0_94 unk94; };
s32 func_00032418(S32418_arg0 *arg0, s32 arg1) {
    S32418_arg0_94 *value = &arg0->unk94;
    if (value->unk0[arg1] != -2) {
        return 1;
    }
    return 0;
}

struct S32518_arg0 { PAD(0, 0x94); s32 unk94[1]; };
void func_00032518(S32518_arg0 *arg0, s32 arg1, s32 arg2) {
    if (arg1 >= 0 && arg1 < 6) {
        arg0->unk94[arg1] = arg2;
    }
}

struct S327BC_arg0 { PAD(0, 0x94); s32 unk94[1]; };
s32 func_000327BC(S327BC_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 6) {
        return arg0->unk94[arg1];
    }
    return -2;
}

void func_0003324C(void) {
    D_006EB7E4 = D_00608AAC;
}

struct S33260 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00033260(S33260 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0003327C(void) {
    return 1;
}

void func_00033284(void) {}

void func_0003328C(void) {}

s32 func_00033294(void) {
    return 1;
}

void func_0003329C(void) {}

s32 func_000332A4(void) {
    return 0;
}

s32 func_000332AC(void) {
    return 0;
}

struct S332B4 { PAD(0, 0x2C); s8 unk2C; };
void func_000332B4(S332B4 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S332C4 { PAD(0, 0x2C); s8 unk2C; };
void func_000332C4(S332C4 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S332D8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_000332D8(S332D8 *self) {
    return self->unk2C & 1;
}

s32 func_000332E4(void) {
    return 0;
}

void func_000332EC(void) {}

s32 func_000332F4(void) {
    return 0;
}

s32 func_000332FC(void) {
    return 0;
}

s32 func_00033304(void) {
    return 0;
}

s32 func_0003330C(void) {
    return 0;
}

s32 func_00033314(void) {
    return 0;
}

s32 func_0003331C(void) {
    return 0;
}

s32 func_00033324(void) {
    return 0;
}

void func_0003332C(void) {}

struct S33334 { PAD(0, 0x2D); s8 unk2D; };
void func_00033334(S33334 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S33390 { PAD(0, 0x3C); s32 unk3C; };
void *func_00033390(S33390 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S333B0_data { PAD(0, 0x14); };
struct S333B0 : Virtuals<S333B0_data, 51> { virtual void v52(); };
void func_000333B0(S333B0 *self) {
    self->v52();
}

s32 func_000333DC(void) {
    return 0;
}

struct S333E4_data { PAD(0, 0x14); };
struct S333E4 : Virtuals<S333E4_data, 55> { virtual void v56(s32, s32); };
void func_000333E4(S333E4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S33414_data { PAD(0, 0x14); };
struct S33414 : Virtuals<S33414_data, 62> { virtual void v63(s32); };
void func_00033414(S33414 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00033440(void) {
    return 0;
}

s32 func_00033448(void) {
    return 0;
}

f32 func_00033450(void) {
    return 1.0f;
}

s32 func_0003345C(void) {
    return 0;
}

s32 func_00033464(void) {
    return 1;
}

s32 func_0003346C(void) {
    return 0;
}

f32 func_00033474(void) {
    return 0.0f;
}

void func_0003347C(void) {}

s32 func_00033484(void) {
    return -1;
}

s32 func_0003348C(void) {
    return 1;
}

struct S33494 { PAD(0, 0x20); f32 unk20; };
s32 func_00033494(S33494 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_000334B4(void) {
    return 0.0f;
}

void func_000334BC(void) {}

void func_000334C4(void) {}

void func_000334CC(void) {}

void func_000334D4(void) {}

s32 func_000334DC(void) {
    return 0;
}

void func_000334E4(void) {}

void func_000334EC(void) {}

void func_0003399C(void) {
    D_006EB7E8 = D_00608C1C;
}

struct S33AF0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00033AF0(S33AF0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

void func_00033B0C(void) {}

void func_00033B14(void) {}

void func_00033B1C(void) {}

void func_00033B24(void) {}

s32 func_00033B2C(void) {
    return 1;
}

void func_00033B34(void) {}

struct S33B3C { PAD(0, 0x2C); s8 unk2C; };
s32 func_00033B3C(S33B3C *self) {
    return self->unk2C & 1;
}

s32 func_00033B48(void) {
    return 0;
}

void func_00033B50(void) {}

s32 func_00033B58(void) {
    return 0;
}

s32 func_00033B60(void) {
    return 0;
}

s32 func_00033B68(void) {
    return 0;
}

s32 func_00033B70(void) {
    return 0;
}

s32 func_00033B78(void) {
    return 0;
}

void func_00033B80(void) {}

struct S33B88 { PAD(0, 0x2D); s8 unk2D; };
void func_00033B88(S33B88 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5BC120 { PAD(0, 0x14); void *unk14; };
void func_005BC120(S5BC120 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006C2104;
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
