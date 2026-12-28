/* Part of an original object file of CosmosLib that starts at 0x400C80 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P673194 : Virtuals<void, 12> { virtual void v13(s32); virtual void v14(f32); };

extern char D_006363A0[];
extern char D_006363B0[];
extern char D_006363E8[];
extern char D_00636428[];
extern char D_00636454[];
extern char D_00636480[];
extern char D_006364A0[];
extern char D_006364B8[];
extern char D_006364F0[];
extern char D_00636504[];
extern char D_00636538[];
extern char D_0063654C[];
extern char D_00636615[];
extern char D_006369C8[];
extern char D_00636CAC[];
extern s32 D_0066C138;
extern s32 D_0066C140;
extern s32 D_0066C148;
extern s32 D_0066C150;
extern s32 D_0066C178;
extern char D_0066C218[];
extern char D_0066C224[];
extern P673194 *D_00673194;
extern s32 D_00673AA8;
extern void *D_006A132C;
extern char D_006A66A8[];
extern char D_006A67E0[];
extern char D_006A683C[];
extern char D_006A687C[];
extern char D_006A68CC[];
extern char D_006A691C[];
extern char D_006A696C[];
extern char D_006A69BC[];
extern char D_006A6CD4[];
extern char D_006C6908[];
extern char D_006CA66C[];
extern char D_006CA68C[];
extern char D_006CA69C[];
extern char D_006CA6F8[];
extern char D_006EA360[];
extern void *D_007026B0;
extern void *D_00720B98;
extern s32 D_00720BA4;
extern char D_00720BA8[];
extern void *D_00720BAC;
extern char D_00720BB0[];
extern void *D_00720BB4;
extern char D_00720BB8[];
extern s32 D_00720BBC;
extern char D_00720BC0[];
extern s32 D_00720BC4;
extern char D_00720BC8[];
extern s32 D_00720BCC;
extern char D_00720BD0[];
extern char D_00720BD8[];
extern void *D_00720BE4;
extern void *D_00720BE8;
void func_0024B3CC(s32);
void func_0032B120(void);
void func_0032F30C(void *, s32);
void func_0032F8A0(void *);
void func_003302E0(void *, void *, s32);
void func_003303A0(void *, s32);
void func_003304BC(void *, s32);
void func_003304F0(void *, f32);
void func_00341774(void *, s32);
void func_003EAB58(void *, s32);
void func_003EAB6C(s32, s32);
void *func_003EAE0C(s32, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_00400C8C(void *);
void func_00401454(void *, s32);
void func_00401AE0(s32 arg0);
void func_00401BC8(void);
struct S401C78;
void func_00401C78(S401C78 *self);
void func_00401D20(void);
void func_00401E44(void);
void func_004020D4(void);
struct S402160;
S402160 *func_00402160(S402160 *self, u8 arg1);
struct S4021D8;
void func_004021D8(S4021D8 *self, s32 arg1);
bool func_00402308(void);
void func_00402318(s32 arg0);
struct S4023CC;
S4023CC *func_004023CC(S4023CC *self, f32 f0);
struct S4024D8;
void func_004024D8(S4024D8 *self, s32 arg1);
bool func_0040266C(void);
void func_0040267C(s32 arg0);
struct S402730;
S402730 *func_00402730(S402730 *self, u8 arg1);
struct S4027A8;
void func_004027A8(S4027A8 *self, s32 arg1);
void func_004028A8(s32 arg0);
struct S402BAC;
S402BAC *func_00402BAC(S402BAC *self);
void func_00402C14(void *, s32);
void func_00402CC4(void *);
s32 func_00402E10(void);
char *func_00402E38(void);
void func_00402E60(void *, void *);
void func_0045DC50(s32, void *, s32);
void func_0045DC58(void);
void func_0046398C(void);
void func_004A96E0(void *);
void func_004ADF98(void *, s32, s32);
s32 func_00500F34(void *, void *, s32);

char *func_00400C80(void) {
    return D_006363B0;
}

struct S400D90_30 { s32 unk0; };
struct S400D90 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x2C);
    s32 unk2C;
    S400D90_30 *unk30;
    PAD(0x34, 0x40);
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    f32 unk58;
};
void func_00400D90(S400D90 *self) {
    writeLong(self->unk8);
    writeByte(self->unk2C);
    s32 value = self->unk2C;
    if (value <= 0) {
        if (value >= 0) {
            writeFloat(self->unk40);
            writeFloat(self->unk44);
            writeFloat(self->unk48);
            writeFloat(self->unk4C);
            writeFloat(self->unk50);
            writeFloat(self->unk54);
            writeFloat(self->unk58);
        }
    } else {
        if (value < 2) {
            writeLong(self->unk30->unk0);
        }
    }
}

struct S4019B0_30 { s32 unk0; s32 unk4; };
struct S4019B0 { PAD(0, 0x30); S4019B0_30 *unk30; s32 unk34; };
S4019B0_30 *func_004019B0(S4019B0 *self) {
    S4019B0_30 *result = 0;
    if (self->unk30 && !((self->unk30->unk4 ^ -0x41455022) | self->unk30->unk0 ^ self->unk34)) {
        result = self->unk30;
    }
    return result;
}

s32 func_004019F0(void) {
    return D_00720BA4;
}

struct S401AE0_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x60); };
void func_00401AE0(s32 arg0) {
    S401AE0_local local;
    func_00400C8C(&local);
    func_003F96C8(&local);
    func_00401454(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00401B34(void) {
    D_0066C138 = func_003F95A4((void *)func_00401AE0, &D_00720BA4, D_006363A0, 1);
    D_007026B0 = D_006363A0;
}

s32 func_00401B84(void) {
    s32 value = 0;
    if (!func_00500F34(D_00720BA8, (void *)func_00401BC8, 0)) {
        value = 1;
    }
    return value;
}

void func_00401C64(void) {
    D_00720BAC = D_006363E8;
}

struct S401C78_data { s32 unk0; };
struct S401C78 : Virtuals<S401C78_data, 1> { virtual s32 v2(); };
void func_00401C78(S401C78 *self) {
    self->unk0 = self->v2();
}

struct S401CB4 { PAD(0, 4); void *unk4; };
S401CB4 *func_00401CB4(S401CB4 *self) {
    self->unk4 = D_006A67E0;
    func_00401C78((S401C78 *)self);
    return self;
}

struct S401CEC { PAD(0, 4); void *unk4; };
void func_00401CEC(S401CEC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A67E0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00401D20(void) {
    func_0046398C();
}

struct S401D3C_data { s32 unk0; };
struct S401D3C : Virtuals<S401D3C_data, 1> { virtual s32 v2(); };
s32 func_00401D3C(S401D3C *self) {
    return self->v2() - self->unk0;
}

struct S401D7C_data { s32 unk0; };
struct S401D7C : Virtuals<S401D7C_data, 1> { virtual s32 v2(); };
void func_00401D7C(S401D7C *self, s32 arg1) {
    self->unk0 = self->v2() - arg1;
}

void func_00401DC8(void) {
    func_00401D20();
}

void func_00401DE4(void) {
    func_0032B120();
}

s32 func_00401E00(void) {
    s32 value = 0;
    if (!func_00500F34(D_00720BB0, (void *)func_00401E44, 0)) {
        value = 1;
    }
    return value;
}

void func_00401EB4(void) {
    D_00720BB4 = D_00636428;
}

char *func_00401EC8(void) {
    return D_00636454;
}

struct S401ED4 { PAD(0, 0x28); void *unk28; };
void func_00401ED4(S401ED4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A683C;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00402090(void) {
    s32 value = 0;
    if (!func_00500F34(D_00720BB8, (void *)func_004020D4, 0)) {
        value = 1;
    }
    return value;
}

void func_00402140(void) {
    D_00720B98 = D_00636480;
}

char *func_00402154(void) {
    return D_006364B8;
}

struct S402160 { PAD(0, 0x28); void *unk28; s8 unk2C; };
S402160 *func_00402160(S402160 *self, u8 arg1) {
    func_003EB70C(self, D_00720BC0);
    self->unk28 = D_006A687C;
    self->unk2C = arg1;
    return self;
}

struct S4021AC { PAD(0, 0x2C); u8 unk2C; };
void func_004021AC(S4021AC *self) {
    writeByte(self->unk2C);
}

struct S4021D8 { PAD(0, 0x2C); u8 unk2C; };
void func_004021D8(S4021D8 *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    if (func_00402308()) {
        D_00673194->v13(self->unk2C);
    }
}

s32 func_00402240(void) {
    return D_00720BBC;
}

bool func_00402308(void) {
    return D_00673194 != 0;
}

struct S402318_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_00402318(s32 arg0) {
    S402318_local local;
    (void)func_00402160((S402160 *)&local, 1);
    func_003F96C8(&local);
    func_004021D8((S4021D8 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00402370(void) {
    D_0066C140 = func_003F95A4((void *)func_00402318, &D_00720BBC, D_006364A0, 1);
    *(s32 *)D_00720BC0 = (s32)D_006364A0;
}

char *func_004023C0(void) {
    return D_00636504;
}

struct S4023CC { PAD(0, 0x28); void *unk28; f32 unk2C; };
S4023CC *func_004023CC(S4023CC *self, f32 f0) {
    func_003EB70C(self, D_00720BC8);
    self->unk28 = D_006A68CC;
    self->unk2C = f0;
    return self;
}

struct S402418 { PAD(0, 0x2C); f32 unk2C; };
void func_00402418(S402418 *self) {
    writeFloat(self->unk2C);
}

struct S4024D8 { PAD(0, 0x2C); f32 unk2C; };
void func_004024D8(S4024D8 *self, s32 arg1) {
    self->unk2C = readFloat();
    if (func_0040266C()) {
        D_00673194->v14(self->unk2C);
    }
}

s32 func_004025A4(void) {
    return D_00720BC4;
}

bool func_0040266C(void) {
    return D_00673194 != 0;
}

struct S40267C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_0040267C(s32 arg0) {
    S40267C_local local;
    (void)func_004023CC((S4023CC *)&local, 0.0f);
    func_003F96C8(&local);
    func_004024D8((S4024D8 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_004026D4(void) {
    D_0066C148 = func_003F95A4((void *)func_0040267C, &D_00720BC4, D_006364F0, 1);
    *(s32 *)D_00720BC8 = (s32)D_006364F0;
}

char *func_00402724(void) {
    return D_0063654C;
}

struct S402730 { PAD(0, 0x28); void *unk28; s8 unk2C; };
S402730 *func_00402730(S402730 *self, u8 arg1) {
    func_003EB70C(self, D_00720BD0);
    self->unk28 = D_006A691C;
    self->unk2C = arg1;
    return self;
}

struct S40277C { PAD(0, 0x2C); u8 unk2C; };
void func_0040277C(S40277C *self) {
    writeByte(self->unk2C);
}

struct S4027A8 { PAD(0, 0x2C); u8 unk2C; };
void func_004027A8(S4027A8 *self, s32 arg1) {
    self->unk2C = readByte() != 0;
    func_0024B3CC(self->unk2C);
}

s32 func_004027E0(void) {
    return D_00720BCC;
}

struct S4028A8_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_004028A8(s32 arg0) {
    S4028A8_local local;
    (void)func_00402730((S402730 *)&local, 1);
    func_003F96C8(&local);
    func_004027A8((S4027A8 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_00402900(void) {
    D_0066C150 = func_003F95A4((void *)func_004028A8, &D_00720BCC, D_00636538, 1);
    *(s32 *)D_00720BD0 = (s32)D_00636538;
}

struct S402B70 { void *unk0; };
void func_00402B70(S402B70 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA68C;
        D_006A132C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S402BAC { void *unk0; s32 unk4; };
S402BAC *func_00402BAC(S402BAC *self) {
    self->unk0 = D_006CA68C;
    D_006A132C = self;
    self->unk0 = D_006A696C;
    self->unk4 = 0;
    return self;
}

struct S402BD8 { void *unk0; };
void func_00402BD8(S402BD8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA68C;
        D_006A132C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_00402CA8(void *self, s32 arg1) {
    func_00402C14(self, arg1);
}

struct S402DA8 { void *unk0; };
void func_00402DA8(S402DA8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA66C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S402DDC { void *unk0; };
void func_00402DDC(S402DDC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA66C;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00402E10(void) {
    return D_0066C178;
}

void func_00402E1C(void) {
    func_00402E10();
}

char *func_00402E38(void) {
    return D_00636615;
}

void func_00402E44(void) {
    (void)func_00402E38();
}

void func_00402F78(s32 arg0, void *arg1, void *arg2) {
    func_00402E60(arg1, arg2);
}

void func_00402F98(void) {
    (void)func_00402BAC((S402BAC *)D_00720BD8);
    func_004A96E0(D_0066C218);
    D_00720BE4 = D_006CA66C;
    func_00402CC4(&D_00720BE4);
    D_00720BE4 = D_006CA69C;
    func_004A96E0(D_0066C224);
}

void func_00402FFC(s32 arg0) {
    func_003EAB58(D_006369C8, 0x1B);
    func_004ADF98(func_003EAE0C(2, arg0), 0, arg0);
}

void func_00403048(s32 arg0) {
    func_003EAB58(D_006369C8, 0x3D);
    func_003EAB6C(2, arg0);
}

struct S403124 { void *unk0; };
void func_00403124(S403124 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA6F8;
        D_00673AA8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S405D7C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_00405D7C(S405D7C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_00405D98(void) {
    return 1;
}

void func_00405DA0(void) {}

void func_00405DA8(void) {}

s32 func_00405DB0(void) {
    return 1;
}

void func_00405DB8(void) {}

s32 func_00405DC0(void) {
    return 0;
}

s32 func_00405DC8(void) {
    return 0;
}

struct S405DD0 { PAD(0, 0x2C); s8 unk2C; };
void func_00405DD0(S405DD0 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S405DE0 { PAD(0, 0x2C); s8 unk2C; };
void func_00405DE0(S405DE0 *self) {
    self->unk2C = self->unk2C & -2;
}

s32 func_00405DF4(void) {
    return 0;
}

void func_00405DFC(void) {}

s32 func_00405E04(void) {
    return 0;
}

s32 func_00405E0C(void) {
    return 0;
}

s32 func_00405E14(void) {
    return 0;
}

s32 func_00405E1C(void) {
    return 0;
}

s32 func_00405E24(void) {
    return 0;
}

s32 func_00405E2C(void) {
    return 0;
}

void func_00405E34(void) {}

struct S405E3C { PAD(0, 0x2D); s8 unk2D; };
void func_00405E3C(S405E3C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S405E98 { PAD(0, 0x3C); s32 unk3C; };
s32 func_00405E98(S405E98 *self) {
    if (self->unk3C) {
        return self->unk3C + 160;
    }
    return (s32)D_006EA360;
}

struct S405EB8_data { PAD(0, 0x14); };
struct S405EB8 : Virtuals<S405EB8_data, 51> { virtual void v52(); };
void func_00405EB8(S405EB8 *self) {
    self->v52();
}

s32 func_00405EE4(void) {
    return 0;
}

struct S405EEC_data { PAD(0, 0x14); };
struct S405EEC : Virtuals<S405EEC_data, 55> { virtual void v56(s32, s32); };
void func_00405EEC(S405EEC *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S405F1C_data { PAD(0, 0x14); };
struct S405F1C : Virtuals<S405F1C_data, 62> { virtual void v63(s32); };
void func_00405F1C(S405F1C *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00405F48(void) {
    return 0;
}

s32 func_00405F50(void) {
    return 0;
}

f32 func_00405F58(void) {
    return 1.0f;
}

s32 func_00405F64(void) {
    return 0;
}

s32 func_00405F6C(void) {
    return 1;
}

s32 func_00405F74(void) {
    return 0;
}

f32 func_00405F7C(void) {
    return 0.0f;
}

void func_00405F84(void) {}

s32 func_00405F8C(void) {
    return -1;
}

s32 func_00405F94(void) {
    return 1;
}

struct S405F9C { PAD(0, 0x20); f32 unk20; };
s32 func_00405F9C(S405F9C *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00405FBC(void) {
    return 0.0f;
}

void func_00405FC4(void) {}

void func_00405FCC(void) {}

void func_00405FD4(void) {}

void func_00405FDC(void) {}

s32 func_00405FE4(void) {
    return 0;
}

void func_00405FEC(void) {}

void func_00405FF4(void) {}

struct S40611C_data { PAD(0, 0x14); };
struct S40611C_table : Virtuals<S40611C_data, 15> { virtual void v16(); };
struct S40611C : S40611C_table { PAD(0x18, 0x2C); s32 unk2C; };
void func_0040611C(S40611C *self) {
    if (!equal(self->unk2C & 7, 3)) {
        self->v16();
    }
}

void func_00406164(s32 arg0) {
    func_0032F8A0((void *)(arg0 + 80));
}

void func_00406180(s32 arg0, void *arg1, u8 arg2) {
    func_0045DC50(arg0, arg1, 1);
    func_003302E0((void *)(arg0 + 80), arg1, arg2);
}

void func_004061D0(s32 arg0, s32 arg1) {
    func_0045DC58();
    func_003303A0((void *)(arg0 + 80), arg1);
}

void func_0040620C(s32 arg0, u8 arg1) {
    func_003304BC((void *)(arg0 + 80), arg1);
}

s32 func_0040622C(s32 arg0) {
    return arg0 + 80;
}

struct S406298 { PAD(0, 0x2C); s8 unk2C; };
bool func_00406298(S406298 *self) {
    return (self->unk2C & 2) != 0;
}

struct S4062A8 { PAD(0, 0x2C); s8 unk2C; };
s32 func_004062A8(S4062A8 *self) {
    return self->unk2C & 1;
}

struct S4062B4 { PAD(0, 0x38); s32 unk38; };
s32 func_004062B4(S4062B4 *self) {
    return self->unk38;
}

struct S4062BC { PAD(0, 0x38); s32 unk38; };
s32 func_004062BC(S4062BC *self) {
    return self->unk38;
}

s32 func_004062C4(s32 arg0) {
    return arg0;
}

s32 func_004062CC(s32 arg0) {
    return arg0;
}

void func_004062D4(s32 arg0, f32 f0) {
    func_003304F0((void *)(arg0 + 80), f0);
}

void func_004062F0(void) {
    D_00720BE8 = D_00636CAC;
}

struct S5DAC90 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x48); void *unk48; };
void func_005DAC90(S5DAC90 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A69BC;
        self->unk48 = D_006A6CD4;
        func_0032F30C((char *)self + 80, 2);
        if ((char *)self + 0x48) {
            self->unk48 = D_006C6908;
        }
        func_00341774(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
