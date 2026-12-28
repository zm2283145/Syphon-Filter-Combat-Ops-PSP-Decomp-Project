/* SFGame/wpnUberRifle.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_00605098[];
extern char D_006050B4[];
extern char D_006050D0[];
extern char D_006050EC[];
extern char D_00605108[];
extern char D_00605124[];
extern char D_00605140[];
extern char D_0060515C[];
extern char D_00605178[];
extern char D_00605194[];
extern char D_006051B0[];
extern char D_006051CC[];
extern char D_006051E8[];
extern char D_00605204[];
extern char D_00605220[];
extern char D_00628564[];
extern char D_006285D8[];
extern char D_00660490[];
extern s32 D_006604B0[];
extern char D_00699770[];
extern char D_006A66A8[];
extern s32 D_00715914;
void func_00259558(void *, s32);
void func_00259CB8(void *, s32);
void func_0033FE08(void *);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_0045CC18(void *, s32, void *, ...);

struct S29902C_0 { PAD(0, 0xB8); s32 unkB8; };
struct S29902C { S29902C_0 *unk0; };
void func_0029902C(S29902C *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558(self, arg1);
    }
}

s32 func_00299064(void) {
    return 0;
}

s32 func_0029906C(void) {
    return 0;
}

void func_00299074(void) {}

s32 func_0029907C(void) {
    return 1;
}

s32 func_00299084(void) {
    return 1;
}

s32 func_0029908C(void) {
    return 1;
}

s32 func_00299094(void) {
    return 0;
}

s32 func_0029909C(void) {
    return 0;
}

s32 func_002990A4(void) {
    return 0;
}

s32 func_002990AC(void) {
    return 0;
}

s32 func_002990B4(void) {
    return 0;
}

s32 func_002990BC(void) {
    return 0;
}

s32 func_002990C4(void) {
    return 0;
}

s32 func_002990CC(void) {
    return 0;
}

s32 func_002990D4(void) {
    return 0;
}

s32 func_002990DC(void) {
    return 0;
}

s32 func_002990E4(void) {
    return 0;
}

s32 func_002990EC(void) {
    return 0;
}

s32 func_002990F4(void) {
    return 0;
}

char *func_002990FC(void) {
    return D_00628564;
}

struct S299108 { f32 unk0; f32 unk4; f32 unk8; };
void func_00299108(S299108 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S299338 { PAD(0, 0x28); s8 unk28; };
bool func_00299338(S299338 *self) {
    return (self->unk28 & 0x20) != 0;
}

s32 func_00299348(void) {
    return 1;
}

struct S299350 { PAD(0, 0x14); s32 unk14; };
void func_00299350(S299350 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S299360 { PAD(0, 0x10); s32 unk10; };
void func_00299360(S299360 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S299368 { PAD(0, 0x54); s32 unk54; };
s32 func_00299368(S299368 *self) {
    return self->unk54;
}

struct S299370 { PAD(0, 0x58); s32 unk58; };
s32 func_00299370(S299370 *self) {
    return self->unk58;
}

struct S29955C { PAD(0, 0xC); void *unkC; };
void func_0029955C(S29955C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00699770;
        func_00259CB8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0029981C(s32 arg0, s32 arg1) {
    return D_006604B0[arg1];
}

struct S299834_local { char unk0[16]; };
void func_00299834(s32 arg0, s32 arg1) {
    S299834_local local;
    func_0045CC18(&local, 0x10, D_006285D8, arg1 * 6 + (s32)((char *)D_00660490 - 6));
    func_0033FE08(&local);
}

struct S299A5C { PAD(0, 0x28); void *unk28; };
void func_00299A5C(S299A5C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_00299CE8(void) {
    return D_00715914;
}

char *func_0060523C(s32 arg0) {
    return D_00605098;
}

char *func_00605248(s32 arg0) {
    return D_006050B4;
}

char *func_00605254(s32 arg0) {
    return D_006050D0;
}

char *func_00605260(s32 arg0) {
    return D_006050EC;
}

char *func_0060526C(s32 arg0) {
    return D_00605108;
}

char *func_00605278(s32 arg0) {
    return D_00605124;
}

char *func_00605284(s32 arg0) {
    return D_00605140;
}

char *func_00605290(s32 arg0) {
    return D_0060515C;
}

char *func_0060529C(s32 arg0) {
    return D_00605178;
}

char *func_006052A8(s32 arg0) {
    return D_00605194;
}

char *func_006052B4(s32 arg0) {
    return D_006051B0;
}

char *func_006052C0(s32 arg0) {
    return D_006051CC;
}

char *func_006052CC(s32 arg0) {
    return D_006051E8;
}

char *func_006052D8(s32 arg0) {
    return D_00605204;
}

char *func_006052E4(s32 arg0) {
    return D_00605220;
}

}
