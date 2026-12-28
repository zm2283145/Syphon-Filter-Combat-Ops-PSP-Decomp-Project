/* CosmosLib/NetGameManager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P66C0C8 : Virtuals<void, 0> { virtual void v1(s32); };

extern char D_00635BA0[];
extern char D_00635BB0[];
extern char D_00635BBC[];
extern char D_00635C38[];
extern char D_00635C44[];
extern char D_00635C60[];
extern char D_00635DEC[];
extern char D_00635DFC[];
extern char D_00635E44[];
extern s32 D_006616C4;
extern P66C0C8 *D_0066C0C8;
extern s32 D_0066C0CC;
extern s32 D_0066C0D0;
extern s32 D_0066C0D4;
extern s32 D_0066C0D8;
extern void *D_00672DF0;
extern void *D_00679000;
extern void *D_0067900C;
extern char D_006A62A0[];
extern char D_006A62D8[];
extern char D_006A6310[];
extern char D_006A65E0[];
extern char D_006A6618[];
extern char D_006A66A8[];
extern char D_006CA3CC[];
extern char D_006CA41C[];
extern char D_006F9E48[];
extern s32 D_00720AD0;
extern char D_00720AD4[];
extern s32 D_00720AD8;
extern s32 D_00720ADC;
extern char D_00720AE0[];
extern char D_00720B10[];
extern s32 D_00720B40;
extern char D_00720B44[];
void func_002F9C94(void *);
s32 func_0032AEA8(void);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F1AD0(void *);
void func_003F1B30(void *);
P66C0C8 *func_003F2028(void);
void *func_003F2034(void *, s32);
void func_003F2084(void *);
void func_003F2138(s32 arg0, s32 arg1);
struct S3F23C0;
struct S3F23C0_arg1;
void func_003F23C0(S3F23C0 *self, S3F23C0_arg1 *arg1);
void func_003F2D04(void *, s32);
P66C0C8 *func_003F37DC(void);
bool func_003F37E8(void);
s32 func_003F3B34(void *, void *);
void *func_003F45F0(void *);
void func_003F4FB0(void);
void func_003F4FE4(void);
void func_003F59CC(void *);
void func_003F5BBC(void *);
void func_003F6188(void *);
void func_003F630C(s32);
void func_003F65B8(void *, void *);
void func_003F66B4(void *, void *);
struct S3F6CEC;
void func_003F6CEC(S3F6CEC *self);
void func_003F7094(void);
struct S3F70E8;
S3F70E8 *func_003F70E8(S3F70E8 *self);
void func_003F72B8(void *, s32);
void func_003F7610(s32 arg0);
void func_003F7664(void *, s32);
void func_003F803C(s32 arg0);
void func_003F80AC(s32 arg0);
void func_003F811C(s32 arg0);
void func_003F94D0(void *, s32);
void func_003F9518(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_003FFBAC(void *, s32, s32);
void func_00401D7C(void *, s32);
void func_0045CA98(void *, void *, s32);
void func_004ADEC4(void *, void *, s32);
s32 func_004F7DC8(void);
void *func_004F7DF0(void);
s32 func_004F9A5C(void *);
void func_00501634(void *);
void func_00501658(void *);
void func_0051DCCC(void *, void *, s32);
void func_0051DD14(void *, void *, s32);

void func_003F1F50(void) {
    if (D_0066C0C8) {
        func_003EAB58(D_00635C44, 0x60);
        P66C0C8 *value = D_0066C0C8;
        if (value) {
            value->v1(3);
        }
        D_0066C0C8 = 0;
    }
}

char *func_003F1FB4(void) {
    return D_00635C60;
}

struct S3F1FC0 { PAD(0, 0x28); void *unk28; };
void func_003F1FC0(S3F1FC0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3F201C { PAD(0, 0x1C); s32 unk1C; };
void func_003F201C(S3F201C *self) {
    self->unk1C = 0xC0;
}

P66C0C8 *func_003F2028(void) {
    return D_0066C0C8;
}

void func_003F2138(s32 arg0, s32 arg1) {
    func_003F2084((void *)func_003F2028());
}

s32 func_003F215C(void) {
    return D_00720AD0;
}

struct S3F221C { PAD(0, 0x28); void *unk28; };
void func_003F221C(S3F221C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3F2328_arg1 {
    PAD(0, 0x54);
    s32 unk54;
    s8 unk58;
    PAD(0x59, 0x78);
    s8 unk78;
    PAD(0x79, 0x80);
    s32 unk80;
    s16 unk84;
    s16 unk86;
};
struct S3F2328 { PAD(0, 0x58); s32 unk58; PAD(0x5C, 0x84); s32 unk84; s16 unk88; s16 unk8A; };
void func_003F2328(S3F2328 *self, S3F2328_arg1 *arg1) {
    if (arg1) {
        arg1->unk54 = self->unk58;
        arg1->unk84 = self->unk88;
        arg1->unk86 = self->unk8A;
        arg1->unk80 = self->unk84;
        if ((char *)self + 0x5C) {
            func_0045CA98((char *)arg1 + 0x58, (char *)self + 0x5C, 0x20);
        } else {
            arg1->unk58 = 0;
        }
        if ((char *)self + 0x7C) {
            func_0045CA98((char *)arg1 + 120, (char *)self + 0x7C, 5);
        } else {
            arg1->unk78 = 0;
        }
    }
}

struct S3F23C0 { PAD(0, 0x58); s32 unk58; PAD(0x5C, 0x84); s32 unk84; s16 unk88; s16 unk8A; };
struct S3F23C0_arg1 { PAD(0, 0x54); s32 unk54; PAD(0x58, 0x80); s32 unk80; s16 unk84; s16 unk86; };
void func_003F23C0(S3F23C0 *self, S3F23C0_arg1 *arg1) {
    if (arg1) {
        self->unk58 = arg1->unk54;
        self->unk88 = arg1->unk84;
        self->unk8A = arg1->unk86;
        self->unk84 = arg1->unk80;
        func_0045CA98((char *)self + 0x5C, (char *)arg1 + 0x58, 0x20);
        func_0045CA98((char *)self + 0x7C, (char *)arg1 + 120, 5);
    }
}

struct S3F2430 {
    PAD(0, 0x2C);
    s16 unk2C;
    s16 unk2E;
    s32 unk30;
    PAD(0x34, 0x54);
    s32 unk54;
    s32 unk58;
    PAD(0x5C, 0x84);
    s32 unk84;
    s16 unk88;
    s16 unk8A;
    s32 unk8C;
};
void func_003F2430(S3F2430 *self) {
    void *value = (void *)func_003F2028();
    func_003F23C0((S3F23C0 *)self, (S3F23C0_arg1 *)func_003F2034(value, self->unk2E));
    writeLong(self->unk2C);
    writeLong(self->unk2E);
    writeLong(self->unk30);
    func_003F9518((char *)self + 0x34);
    writeLong(self->unk54);
    writeLong(self->unk58);
    func_003F9518((char *)self + 0x5C);
    func_003F9518((char *)self + 0x7C);
    writeLong(self->unk88);
    writeLong(self->unk8A);
    writeLong(self->unk84);
    writeLong(self->unk8C);
}

s32 func_003F2AE4(void) {
    return D_00720AD8;
}

struct S3F2C58 { PAD(0, 0x28); void *unk28; };
void func_003F2C58(S3F2C58 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3F2CB4 { PAD(0, 0x6C); u8 unk6C; };
void func_003F2CB4(S3F2CB4 *self) {
    func_003F9518((char *)self + 0x2C);
    writeByte(self->unk6C);
}

s32 func_003F2DA8(void) {
    return D_00720ADC;
}

struct S3F2E94 { void *unk0; };
void func_003F2E94(S3F2E94 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA41C;
        D_00679000 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3F2ED0 {
    void *unk0;
    s8 unk4;
    s8 unk5;
    PAD(6, 0x25);
    s8 unk25;
    PAD(0x26, 0x45);
    s8 unk45;
    PAD(0x46, 0x4C);
    s32 unk4C;
    s32 unk50;
};
S3F2ED0 *func_003F2ED0(S3F2ED0 *self) {
    self->unk0 = D_006CA41C;
    D_00679000 = self;
    self->unk0 = D_006A6618;
    self->unk4 = 0;
    self->unk5 = 0;
    self->unk25 = 0;
    self->unk45 = 0;
    self->unk4C = 0;
    self->unk50 = -1;
    return self;
}

struct S3F2F14 { void *unk0; };
void func_003F2F14(S3F2F14 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA41C;
        D_00679000 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3F2F50 { PAD(0, 4); s8 unk4; };
void func_003F2F50(S3F2F50 *self) {
    self->unk4 = 0;
    func_0045CA98((char *)self + 5, D_00635DEC, 0x20);
    func_0045CA98((char *)self + 0x25, D_00635DEC, 0x20);
    func_0045CA98((char *)self + 0x45, D_00635DFC, 4);
}

struct S3F31EC { PAD(0, 0x4C); s32 unk4C; };
void func_003F31EC(S3F31EC *self, s32 arg1) {
    self->unk4C = arg1;
}

struct S3F31F4 { PAD(0, 4); u8 unk4; };
u8 func_003F31F4(S3F31F4 *self) {
    return self->unk4;
}

s32 func_003F31FC(s32 arg0) {
    return arg0 + 5;
}

struct S3F3204_5 { char unk0[1]; };
struct S3F3204 { PAD(0, 4); u8 unk4; S3F3204_5 unk5; };
S3F3204_5 *func_003F3204(S3F3204 *self) {
    S3F3204_5 *result;
    if (self->unk4 == 1) {
        result = (S3F3204_5 *)((char *)self + 5);
    } else {
        result = (S3F3204_5 *)((char *)self + 0x25);
    }
    return result;
}

s32 func_003F3224(s32 arg0) {
    return arg0 + 0x25;
}

s32 func_003F322C(s32 arg0) {
    return arg0 + 0x45;
}

struct S3F3234 { PAD(0, 0x4C); s32 unk4C; };
s32 func_003F3234(S3F3234 *self) {
    return self->unk4C;
}

struct S3F323C { PAD(0, 0x50); s32 unk50; };
void func_003F323C(S3F323C *self, s32 arg1) {
    self->unk50 = arg1;
}

struct S3F3244 { PAD(0, 0x50); s32 unk50; };
s32 func_003F3244(S3F3244 *self) {
    return self->unk50;
}

struct S3F3314_B8_4 { s32 unk0; PAD(4, 0x98); };
struct S3F3314_B8 { PAD(0, 4); S3F3314_B8_4 unk4[1]; };
struct S3F3314 { PAD(0, 0xB8); S3F3314_B8 *unkB8; PAD(0xBC, 0xBE); u16 unkBE; };
void func_003F3314(S3F3314 *self) {
    for (s32 i = 0; i < self->unkBE; i++) {
        self->unkB8->unk4[i].unk0 = 0;
    }
}

P66C0C8 *func_003F37DC(void) {
    return D_0066C0C8;
}

bool func_003F37E8(void) {
    return D_0066C0C8 != 0;
}

s32 func_003F3AD8(s32 arg0) {
    func_003F37E8();
    return 0;
}

struct S3F3AF8 { PAD(0, 0xB0); s32 unkB0; };
s32 func_003F3AF8(S3F3AF8 *self) {
    if (func_003F37E8() && self->unkB0) {
        return 1;
    }
    return 0;
}

bool func_003F3C60(void *self, s32 arg1, void *arg2) {
    return !func_003F3B34(self, arg2);
}

struct S3F3ED0 { PAD(0, 0x94); s32 unk94; };
s32 func_003F3ED0(S3F3ED0 *self) {
    return self->unk94;
}

bool func_003F4558(void *self) {
    s32 value = func_0032AEA8();
    return func_003F2034(self, value) != 0;
}

struct S3F458C_A8 { PAD(0, 0x27); u8 unk27; };
struct S3F458C { PAD(0, 0xA8); S3F458C_A8 *unkA8; };
bool func_003F458C(S3F458C *self) {
    return self->unkA8 && self->unkA8->unk27;
}

void func_003F48A0(void *self) {
    func_0045CA98(D_00720B10, self, 0x1F);
}

struct S3F4D80_local_15 { char unk0[1]; };
struct S3F4D80_local_2C { char unk0[1]; };
struct S3F4D80_local_41 { char unk0[1]; };
struct S3F4D80_local {
    PAD(0, 0x15);
    S3F4D80_local_15 unk15;
    PAD(0x16, 0x28);
    s32 unk28;
    S3F4D80_local_2C unk2C;
    PAD(0x2D, 0x41);
    S3F4D80_local_41 unk41;
    PAD(0x42, 0x54);
    s32 unk54;
};
struct S3F4D80 { PAD(0, 0x24); s32 unk24; s32 unk28; s32 unk2C; };
void func_003F4D80(S3F4D80 *self) {
    S3F4D80_local local;
    self->unk24 = -1;
    self->unk28 = -1;
    self->unk2C = -1;
    func_0045CA98(&local, D_00635E44, 0x15);
    func_0045CA98(&local.unk15, func_004F7DF0(), 0x11);
    local.unk28 = func_004F7DC8();
    func_0051DCCC(&local, (void *)func_003F4FE4, func_004F9A5C(D_00672DF0));
    func_0045CA98(&local.unk2C, D_00635E44, 0x15);
    func_0045CA98(&local.unk41, func_004F7DF0(), 0x11);
    local.unk54 = func_004F7DC8();
    func_0051DD14(&local.unk2C, (void *)func_003F4FB0, func_004F9A5C(D_00672DF0));
}

struct S3F4E74_arg1 { s32 unk0; };
struct S3F4E74 { PAD(0, 0x24); s32 unk24; s32 unk28; s32 unk2C; };
struct S3F4E74_arg2 { s32 unk0; };
struct S3F4E74_arg3 { s32 unk0; };
void func_003F4E74(S3F4E74 *self, S3F4E74_arg1 *arg1, S3F4E74_arg2 *arg2, S3F4E74_arg3 *arg3) {
    arg1->unk0 = self->unk24;
    arg2->unk0 = self->unk28;
    arg3->unk0 = self->unk2C;
}

void func_003F63E8(void) {}

void func_003F63F0(s32 arg0, void *arg1) {
    func_003F6188(arg1);
}

void func_003F640C(s32 arg0, s32 arg1) {
    func_003F630C(arg1);
}

void func_003F6428(s32 arg0, void *arg1) {
    func_003F59CC(arg1);
}

void func_003F6444(s32 arg0, void *arg1) {
    func_003F5BBC(arg1);
}

void func_003F6460(s32 arg0, void *arg1) {
    func_003F1B30(arg1);
}

void func_003F647C(s32 arg0, void *arg1) {
    func_003F1AD0(arg1);
}

s32 func_003F6590(void) {
    return 0;
}

void func_003F6598(void) {}

void func_003F65A0(void) {}

void func_003F65A8(void) {}

void func_003F65B0(void) {}

struct S3F6C48_0r { PAD(0, 0x2C); s32 unk2C; };
void func_003F6C48(s32 arg0) {
    for (s32 i = 0; i < 8; i++) {
        S3F6C48_0r *value2 = (S3F6C48_0r *)func_003F2034((void *)func_003F2028(), i);
        if (value2) {
            void *value = (void *)func_003F37DC();
            func_003FFBAC(func_003F45F0(value), value2->unk2C, i);
        }
    }
}

struct S3F6CC0 { PAD(0, 0x8C); s8 unk8C; PAD(0x8D, 0x90); s32 unk90; };
void func_003F6CC0(S3F6CC0 *self) {
    self->unk8C = 1;
    self->unk90 = 0;
    func_00401D7C((char *)self + 0x84, 0);
}

struct S3F6CEC {
    PAD(0, 0x1C);
    s32 unk1C;
    s32 unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    PAD(0x30, 0x1CC);
    s32 unk1CC;
};
void func_003F6CEC(S3F6CEC *self) {
    self->unk20 = 4;
    self->unk1C = 80;
    self->unk2C = -1;
    self->unk1CC = 0;
}

struct S3F6D0C { PAD(0, 0x28); void *unk28; s32 unk2C; PAD(0x30, 0x1CC); s32 unk1CC; };
S3F6D0C *func_003F6D0C(S3F6D0C *self, s32 arg1, void *arg2, s32 arg3) {
    func_003EB70C(self, D_00720B44);
    self->unk28 = D_006A65E0;
    func_003F6CEC((S3F6CEC *)self);
    self->unk2C = arg1;
    if (arg2 && arg3) {
        self->unk1CC = arg3;
        func_004ADEC4((char *)self + 0x30, arg2, arg3);
    }
    return self;
}

struct S3F6E50_local { s32 unk0; PAD(4, 8); void *unk8; PAD(0xC, 0x10); };
struct S3F6E50 { PAD(0, 0x169); u8 unk169; };
void func_003F6E50(S3F6E50 *self) {
    S3F6E50_local local;
    if (self->unk169) {
        func_00501634(&local);
        local.unk0 = D_006616C4;
        local.unk8 = (void *)func_003F7094;
        func_00501658(&local);
        void *value = D_0067900C;
        if (notEqual((s32)value, 0)) {
            func_002F9C94(value);
        }
        self->unk169 = 0;
    }
}

struct S3F70E8 { PAD(0, 0x28); void *unk28; };
S3F70E8 *func_003F70E8(S3F70E8 *self) {
    func_003EB70C(self, D_00720B44);
    self->unk28 = D_006A65E0;
    func_003F6CEC((S3F6CEC *)self);
    return self;
}

struct S3F712C { PAD(0, 0x2C); s32 unk2C; PAD(0x30, 0x1CC); s32 unk1CC; };
void func_003F712C(S3F712C *self) {
    writeLong(self->unk2C);
    writeLong(self->unk1CC);
    func_003F94D0((char *)self + 0x30, self->unk1CC);
}

s32 func_003F7444(void) {
    return D_00720B40;
}

struct S3F7538 { void *unk0; };
S3F7538 *func_003F7538(S3F7538 *self) {
    self->unk0 = D_006CA3CC;
    func_003F65B8((void *)func_003F2028(), self);
    return self;
}

struct S3F7578 { void *unk0; };
void func_003F7578(S3F7578 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA3CC;
        func_003F66B4((void *)func_003F2028(), self);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003F75D8(void) {}

void func_003F75E0(void) {}

void func_003F75E8(void) {}

void func_003F75F0(void) {}

void func_003F75F8(void) {}

void func_003F7600(void) {}

void func_003F7608(void) {}

struct S3F7610_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x1D0); };
void func_003F7610(s32 arg0) {
    S3F7610_local local;
    (void)func_003F70E8((S3F70E8 *)&local);
    func_003F96C8(&local);
    func_003F72B8(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S3F803C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x90); };
void func_003F803C(s32 arg0) {
    S3F803C_local local;
    func_003EB70C(&local, D_006F9E48);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A62D8;
    func_003F96C8(&local);
    func_003F7664(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S3F80AC_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x70); };
void func_003F80AC(s32 arg0) {
    S3F80AC_local local;
    func_003EB70C(&local, D_00720AE0);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A6310;
    func_003F96C8(&local);
    func_003F2D04(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S3F811C_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x30); };
void func_003F811C(s32 arg0) {
    S3F811C_local local;
    func_003EB70C(&local, D_00720AD4);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006A62A0;
    func_003F96C8(&local);
    func_003F2138((s32)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

void func_003F8AE0(void) {
    D_0066C0CC = func_003F95A4((void *)func_003F7610, &D_00720B40, D_00635C38, 2);
    *(s32 *)D_00720B44 = (s32)D_00635C38;
    D_0066C0D0 = func_003F95A4((void *)func_003F803C, &D_00720AD8, D_00635BB0, 2);
    *(s32 *)D_006F9E48 = (s32)D_00635BB0;
    D_0066C0D4 = func_003F95A4((void *)func_003F80AC, &D_00720ADC, D_00635BBC, 2);
    *(s32 *)D_00720AE0 = (s32)D_00635BBC;
    D_0066C0D8 = func_003F95A4((void *)func_003F811C, &D_00720AD0, D_00635BA0, 2);
    *(s32 *)D_00720AD4 = (s32)D_00635BA0;
}

struct S5D91C8 { PAD(0, 0x28); void *unk28; };
void func_005D91C8(S5D91C8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
