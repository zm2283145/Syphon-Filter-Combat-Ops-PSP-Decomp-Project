/* SFGame/GamePlayManager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_0060B7F8[];
extern s32 D_00653040;
extern s32 D_00653048;
extern s32 D_0065304C;
extern s32 D_00653050;
extern s32 D_00653054;
extern void *D_006787F0;
extern char D_006A66A8[];
extern s32 D_006EF070;
extern s32 D_006EF078;
void func_00068994(void *, s32, s32);
void func_00068AE0(void *, s32);
void func_00068AFC(void *, s32);
void func_00068B18(void *, s32);
void func_00068BCC(void *, s32);
void func_00068C38(void *, s32);
void func_00068CA4(void *, s32);
void func_00068E2C(void *, s32);
void func_00068F3C(void *);
void func_00068F78(void *);
void func_001A8C94(void *, void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);

void func_00069AC0(void) {}

void func_00069DC4(void) {}

void func_00069EA8(void) {}

void func_00069FD0(void) {}

s32 func_00069FD8(void) {
    return 0;
}

void func_00069FE0(void) {}

s32 func_00069FE8(void) {
    return 0;
}

void func_00069FF0(void) {}

void func_00069FF8(void) {}

void func_0006A000(void) {}

void func_0006A008(void) {}

void func_0006A010(void) {}

void func_0006A018(void) {}

void func_0006A020(void) {}

void func_0006A028(void) {}

void func_0006A030(void) {}

s32 func_0006A038(void) {
    return 0;
}

void func_0006A040(void) {}

s32 func_0006A048(void) {
    return 0;
}

struct S6A074 { PAD(0, 0x64); f32 unk64; };
void func_0006A074(S6A074 *self, f32 f0) {
    self->unk64 = f0;
}

struct S6A07C { PAD(0, 0x64); f32 unk64; };
f32 func_0006A07C(S6A07C *self) {
    return self->unk64;
}

struct S6A084_local { char unk0[64]; };
struct S6A084_arg1_data { PAD(0, 0x14); };
struct S6A084_arg1 : Virtuals<S6A084_arg1_data, 65> { virtual void v66(void *); };
void func_0006A084(s32 arg0, S6A084_arg1 *arg1) {
    S6A084_local local;
    arg1->v66(&local);
    func_001A8C94(arg1, &local, 0);
}

void func_0006A164(void) {}

char *func_0006A16C(void) {
    return D_0060B7F8;
}

void func_0006A178(void) {}

char *func_0006A180(void) {
    return D_0060B7F8;
}

void func_0006A18C(void) {}

s32 func_0006A194(void) {
    return 1;
}

void func_0006A19C(void) {
    func_00068F78(D_006787F0);
}

s32 func_0006A1BC(void) {
    return 0;
}

s32 func_0006A1C4(void) {
    return 0;
}

s32 func_0006A1CC(void) {
    return 0;
}

s32 func_0006A1D4(void) {
    return 0;
}

void func_0006A2EC(s32 arg0, s32 arg1) {
    func_00068AE0(D_006787F0, arg1);
}

void func_0006A340(s32 arg0, s32 arg1) {
    func_00068AFC(D_006787F0, arg1);
}

s32 func_0006A6E0(void) {
    return 0;
}

void func_0006A838(s32 arg0, s32 arg1) {
    func_00068E2C(D_006787F0, arg1);
}

void func_0006A894(s32 arg0, s32 arg1) {
    func_00068BCC(D_006787F0, arg1);
}

void func_0006A8F0(s32 arg0, s32 arg1) {
    func_00068C38(D_006787F0, arg1);
}

void func_0006A94C(s32 arg0, s32 arg1) {
    func_00068CA4(D_006787F0, arg1);
}

void func_0006A99C(s32 arg0, s32 arg1, s32 arg2) {
    func_00068994(D_006787F0, arg1, arg2);
}

void func_0006A9F0(s32 arg0, s32 arg1) {
    func_00068B18(D_006787F0, arg1);
}

void func_0006B264(void) {
    func_00068F3C(D_006787F0);
}

s32 func_0006B414(void) {
    return 0;
}

s32 func_0006B41C(void) {
    return 0;
}

s32 func_0006B424(void) {
    return 0;
}

s32 func_0006B42C(void) {
    return 0;
}

s32 func_0006B434(void) {
    return 0;
}

s32 func_0006B43C(void) {
    return 0;
}

s32 func_0006B444(void) {
    return 0;
}

s32 func_0006B44C(void) {
    return 0;
}

s32 func_0006B454(void) {
    return 0;
}

s32 func_0006B45C(void) {
    return 0;
}

struct S6B464 { PAD(0, 0x70); s32 unk70; };
s32 func_0006B464(S6B464 *self) {
    return self->unk70;
}

void func_0006B46C(s32 arg0) {
    D_00653054 = arg0;
}

s32 func_0006B478(void) {
    return D_00653054;
}

void func_0006B484(void) {}

void func_0006B48C(void) {}

s32 func_0006B684(void) {
    return 1;
}

s32 func_0006B6E0(void) {
    return 1;
}

s32 func_0006B6E8(void) {
    return 0;
}

s32 func_0006B6F0(void) {
    return 1;
}

void func_0006B6F8(void) {}

s32 func_0006B700(void) {
    return 1;
}

s32 func_0006B708(void) {
    return 0;
}

void func_0006B710(void) {}

char *func_0006B718(void) {
    return D_0060B7F8;
}

s32 func_0006B724(void) {
    return -1;
}

s32 func_0006B72C(void) {
    return -2;
}

s32 func_0006B734(void) {
    return -2;
}

s32 func_0006B73C(void) {
    return -2;
}

void func_0006B744(void) {}

s32 func_0006B74C(void) {
    return 0;
}

void func_0006B754(void) {}

s32 func_0006B75C(void) {
    return 0;
}

void func_0006B764(void) {}

s32 func_0006B76C(void) {
    return 0;
}

struct S6B87C { PAD(0, 0x6D); u8 unk6D; };
u8 func_0006B87C(S6B87C *self) {
    return self->unk6D;
}

void func_0006B910(s32 arg0) {
    D_00653048 = arg0;
}

void func_0006B91C(s32 arg0) {
    D_0065304C = arg0;
}

void func_0006B968(s32 arg0) {
    D_00653050 = arg0;
}

s32 func_0006B974(void) {
    return D_00653048;
}

s32 func_0006BA7C(void) {
    return D_0065304C;
}

s32 func_0006BA88(void) {
    return -1;
}

s32 func_0006BA90(void) {
    return -1;
}

void func_0006BA98(void) {}

s32 func_0006BAA0(void) {
    return D_00653050;
}

struct S6BAFC { PAD(0, 0x6C); u8 unk6C; };
u8 func_0006BAFC(S6BAFC *self) {
    return self->unk6C;
}

void func_0006BB1C(s32 arg0) {
    D_00653040 = arg0;
}

s32 func_0006BB28(void) {
    return D_00653040;
}

void func_0006BB34(void) {}

s32 func_0006BB3C(void) {
    return D_006EF070;
}

struct S6BBFC { PAD(0, 0x28); void *unk28; };
void func_0006BBFC(S6BBFC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0006BC58(void) {}

s32 func_0006BC60(void) {
    return D_006EF078;
}

}
