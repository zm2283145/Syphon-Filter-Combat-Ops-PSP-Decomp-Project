/* Part of an original object file of CosmosLib that starts at 0x2BDD14 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G6E4AF0_108 { PAD(0, 0x2C); s32 unk2C; };
struct G6E4AF0 { PAD(0, 0x108); G6E4AF0_108 *unk108; };

extern char D_0062A1D8[];
extern char D_0062A1E8[];
extern char D_0062A2AC[];
extern char D_0062A2DC[];
extern char D_0062A450[];
extern char D_0062A4C0[];
extern char D_0062A4CC[];
extern char D_0062A4D8[];
extern char D_0062A4E4[];
extern char D_0062A4F0[];
extern char D_0062A4FC[];
extern char D_0062A508[];
extern char D_0062A514[];
extern char D_0062A520[];
extern s32 D_00660718;
extern s32 D_00676E48;
extern char D_00686DE0[];
extern char D_006877D0[];
extern char D_00687848[];
extern char D_006878B8[];
extern char D_006878D0[];
extern char D_00687A48[];
extern char D_00687A80[];
extern char D_00687A98[];
extern char D_00687AC8[];
extern char D_00687B00[];
extern char D_00687B40[];
extern char D_00687B80[];
extern char D_00687B98[];
extern char D_0068AA74[];
extern char D_0068B47C[];
extern char D_0068B4F4[];
extern char D_0068B564[];
extern char D_0068B57C[];
extern char D_0068B6F4[];
extern char D_0068B72C[];
extern char D_0068B744[];
extern char D_0068B774[];
extern char D_0068B7AC[];
extern char D_0068B7EC[];
extern char D_0068B82C[];
extern char D_0068B844[];
extern char D_006A66A8[];
extern char D_006C8624[];
extern G6E4AF0 D_006E4AF0;
extern char D_006EA360[];
extern void *D_00715968;
extern s32 D_00715970;
extern s32 D_00715974;
void func_00006B74(s32);
void func_000251D8(void *, s32);
s32 func_00057164(void *, s32, s32, s32, s32);
s32 func_0006B974(void);
void func_00122AE8(void *, s32);
void func_001D30BC(void *);
void func_002BF0BC(void *);
struct S2BF1FC;
void func_002BF1FC(S2BF1FC *self, s32 arg1);
void func_002BF78C(void *, void *);
struct S2BFD9C;
s32 func_002BFD9C(S2BFD9C *self);
void func_002BFEB0(void *self);
struct S2C2760;
void func_002C2760(S2C2760 *self);
s32 func_0032AEA8(void);
s32 func_0032AF28(void);
void func_00341A78(void *);
void func_00341BAC(void);
void func_00341BC4(void *);
void func_00341C14(void *);
s32 func_0039A2B4(void);
void func_003EAB58(void *, s32);
void func_003EABB4(s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);
void func_00417ABC(void *, void *);
void func_00451B54(void *, s32, f32);
void func_00455D68(void *);
void func_0045CA98(void *, void *, s32);
void func_004C6FA4(void *);
void func_004C7000(void *, s32);
void func_004C70D4(s32, s32);

struct S2BDD14 { PAD(0, 0x3C); s32 unk3C; };
void *func_002BDD14(S2BDD14 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2BDD34_data { PAD(0, 0x14); };
struct S2BDD34 : Virtuals<S2BDD34_data, 51> { virtual void v52(); };
void func_002BDD34(S2BDD34 *self) {
    self->v52();
}

struct S2BDD60_data { PAD(0, 0x14); };
struct S2BDD60 : Virtuals<S2BDD60_data, 55> { virtual void v56(s32, s32); };
void func_002BDD60(S2BDD60 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2BDD90_data { PAD(0, 0x14); };
struct S2BDD90 : Virtuals<S2BDD90_data, 62> { virtual void v63(s32); };
void func_002BDD90(S2BDD90 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002BDDBC(void) {
    return 0;
}

f32 func_002BDDC4(void) {
    return 1.0f;
}

s32 func_002BDDD0(void) {
    return 0;
}

s32 func_002BDDD8(void) {
    return 1;
}

s32 func_002BDDE0(void) {
    return 0;
}

f32 func_002BDDE8(void) {
    return 0.0f;
}

void func_002BDDF0(void) {}

s32 func_002BDDF8(void) {
    return -1;
}

struct S2BDE00 { PAD(0, 0x20); f32 unk20; };
s32 func_002BDE00(S2BDE00 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002BDE20(void) {
    return 0.0f;
}

void func_002BDE28(void) {}

s32 func_002BDE30(void) {
    return 0;
}

void func_002BDE38(void) {}

struct S2BDE40 { PAD(0, 0x2C); s8 unk2C; };
void func_002BDE40(S2BDE40 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2BDE50 { PAD(0, 0x2C); s8 unk2C; };
void func_002BDE50(S2BDE50 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2BDE64_54_50 { PAD(0, 0x10); s32 unk10; };
struct S2BDE64_54_data { PAD(0, 0x14); };
struct S2BDE64_54_table : Virtuals<S2BDE64_54_data, 35> { virtual s32 v36(); };
struct S2BDE64_54 : S2BDE64_54_table { PAD(0x18, 0x50); S2BDE64_54_50 *unk50; };
struct S2BDE64 { PAD(0, 0x54); S2BDE64_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002BDE64(S2BDE64 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S2BDEBC_54_data { PAD(0, 0x14); };
struct S2BDEBC_54 : Virtuals<S2BDEBC_54_data, 53> { virtual s32 v54(); };
struct S2BDEBC { PAD(0, 0x54); S2BDEBC_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002BDEBC(S2BDEBC *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2BDEFC_data { PAD(0, 0x14); };
struct S2BDEFC : Virtuals<S2BDEFC_data, 78> { virtual s32 v79(); };
bool func_002BDEFC(S2BDEFC *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S2BDF38 { PAD(0, 0x58); s32 unk58; };
void func_002BDF38(S2BDF38 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2BDF40 { PAD(0, 0x86); s8 unk86; };
s8 func_002BDF40(S2BDF40 *self) {
    return self->unk86;
}

struct S2BDF48 { PAD(0, 0x86); s8 unk86; };
void func_002BDF48(S2BDF48 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2BDF50 { PAD(0, 0x54); s32 unk54; };
s32 func_002BDF50(S2BDF50 *self) {
    return self->unk54;
}

struct S2BDF58 { PAD(0, 0x54); s32 unk54; };
s32 func_002BDF58(S2BDF58 *self) {
    return self->unk54;
}

s32 func_002BDF60(void) {
    return 1;
}

struct S2BDF68 { PAD(0, 0x90); u8 unk90; };
u8 func_002BDF68(S2BDF68 *self) {
    return self->unk90;
}

struct S2BDF70 { PAD(0, 0x90); s8 unk90; };
void func_002BDF70(S2BDF70 *self) {
    self->unk90 = 1;
}

s32 func_002BDF7C(void) {
    return 0;
}

void func_002BE00C(void *self) {
    func_00341A78(self);
}

void func_002BE028(void) {
    func_00341BAC();
}

struct S2BE118_9C_data { PAD(0, 0x14); };
struct S2BE118_9C : Virtuals<S2BE118_9C_data, 25> { virtual void v26(s32); };
struct S2BE118_A0_data { PAD(0, 0x14); };
struct S2BE118_A0 : Virtuals<S2BE118_A0_data, 25> { virtual void v26(s32); };
struct S2BE118 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x9C); S2BE118_9C *unk9C; S2BE118_A0 *unkA0; };
void func_002BE118(S2BE118 *self, s32 arg1) {
    self->unk9C->v26(-1);
    self->unkA0->v26(-1);
    self->unk2C = self->unk2C & -2;
}

struct S2BE298_9C_data { PAD(0, 0x14); };
struct S2BE298_9C : Virtuals<S2BE298_9C_data, 22> { virtual void v23(); };
struct S2BE298_A0_data { PAD(0, 0x14); };
struct S2BE298_A0 : Virtuals<S2BE298_A0_data, 22> { virtual void v23(); };
struct S2BE298 { PAD(0, 0x9C); S2BE298_9C *unk9C; S2BE298_A0 *unkA0; };
void func_002BE298(S2BE298 *self) {
    self->unk9C->v23();
    self->unkA0->v23();
    func_00341BC4(self);
}

struct S2BE2F8_9C_data { PAD(0, 0x14); };
struct S2BE2F8_9C : Virtuals<S2BE2F8_9C_data, 23> { virtual void v24(); };
struct S2BE2F8_A0_data { PAD(0, 0x14); };
struct S2BE2F8_A0 : Virtuals<S2BE2F8_A0_data, 23> { virtual void v24(); };
struct S2BE2F8 { PAD(0, 0x9C); S2BE2F8_9C *unk9C; S2BE2F8_A0 *unkA0; };
void func_002BE2F8(S2BE2F8 *self) {
    self->unk9C->v24();
    self->unkA0->v24();
    func_00341C14(self);
}

struct S2BE358_data { PAD(0, 0x14); };
struct S2BE358_table : Virtuals<S2BE358_data, 99> { virtual void v100(); };
struct S2BE358 : S2BE358_table {
    PAD(0x18, 0x94);
    s32 unk94;
    f32 unk98;
    PAD(0x9C, 0xA4);
    s32 unkA4;
};
void func_002BE358(S2BE358 *self) {
    self->unk98 = 0.0f;
    self->unkA4 = 0;
    self->unk94 = func_0032AF28();
    self->v100();
}

void func_002BE3A4(void) {}

s32 func_002BE3AC(void) {
    return 1;
}

struct S2BE3B4_A0_data { PAD(0, 0x14); };
struct S2BE3B4_A0 : Virtuals<S2BE3B4_A0_data, 24> { virtual void v25(s32); };
struct S2BE3B4 { PAD(0, 0xA0); S2BE3B4_A0 *unkA0; };
void func_002BE3B4(S2BE3B4 *self) {
    self->unkA0->v25(-1);
}

struct S2BE3E8_A0_data { PAD(0, 0x14); };
struct S2BE3E8_A0 : Virtuals<S2BE3E8_A0_data, 25> { virtual void v26(s32); };
struct S2BE3E8 { PAD(0, 0xA0); S2BE3E8_A0 *unkA0; };
void func_002BE3E8(S2BE3E8 *self) {
    self->unkA0->v26(-1);
}

struct S2BE488 { PAD(0, 0xA0); s32 unkA0; };
s32 func_002BE488(S2BE488 *self) {
    return self->unkA0;
}

void func_002BE490(s32 arg0) {}

void func_002BE498(s32 arg0) {}

void func_002BE57C(void) {}

struct S2BE798_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
struct S2BE798_data { PAD(0, 0x14); };
struct S2BE798_table : Virtuals<S2BE798_data, 110> { virtual void v111(s32); };
struct S2BE798 : S2BE798_table { PAD(0x18, 0x94); s32 unk94; };
void func_002BE798(S2BE798 *self, s32 arg1) {
    S2BE798_local local;
    self->unk94 = func_002BFD9C((S2BFD9C *)arg1);
    if (func_0032AEA8() == func_002BFD9C((S2BFD9C *)arg1)) {
        self->v111(func_00057164(&local, 4, 0, D_006E4AF0.unk108->unk2C, 0));
        local.unk28 = D_006A66A8;
        func_003EB77C(&local, 0);
    }
}

struct S2BE844 { PAD(0, 0x94); s32 unk94; };
void func_002BE844(S2BE844 *self, s32 arg1) {
    if (func_002BFD9C((S2BFD9C *)arg1) != func_0032AEA8()) {
        self->unk94 = func_002BFD9C((S2BFD9C *)arg1);
    }
}

void func_002BEA00(void) {}

char *func_002BEE80(void) {
    return D_0062A1E8;
}

struct S2BEE8C { f32 unk0; f32 unk4; f32 unk8; };
void func_002BEE8C(S2BEE8C *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S2BF1FC { PAD(0, 0x28); void *unk28; };
void func_002BF1FC(S2BF1FC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2BFD8C { PAD(0, 0x30); s32 unk30; };
s32 func_002BFD8C(S2BFD8C *self) {
    return self->unk30;
}

struct S2BFD94 { PAD(0, 0x40); s32 unk40; };
s32 func_002BFD94(S2BFD94 *self) {
    return self->unk40;
}

struct S2BFD9C { PAD(0, 0x44); s32 unk44; };
s32 func_002BFD9C(S2BFD9C *self) {
    return self->unk44;
}

s32 func_002BFDA4(void) {
    return D_00715970;
}

struct S2BFEB0_local { char unk0[112]; };
void func_002BFEB0(void *self) {
    S2BFEB0_local local;
    func_002BF0BC(&local);
    func_003F96C8(&local);
    func_002BF78C(&local, self);
    func_002BF1FC((S2BF1FC *)&local, 2);
}

void func_002BFEF8(void) {
    D_00660718 = func_003F95A4((void *)func_002BFEB0, &D_00715970, D_0062A1D8, 1);
    D_00715968 = D_0062A1D8;
}

s32 func_002BFFBC(void) {
    return 1;
}

void func_002BFFC4(void) {}

s32 func_002BFFCC(void) {
    return 0;
}

s32 func_002BFFD4(void) {
    return 0;
}

struct S2BFFDC { PAD(0, 0x2C); s8 unk2C; };
void func_002BFFDC(S2BFFDC *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2BFFEC { PAD(0, 0x2C); s8 unk2C; };
void func_002BFFEC(S2BFFEC *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2C0000 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002C0000(S2C0000 *self) {
    return self->unk2C & 1;
}

s32 func_002C000C(void) {
    return 0;
}

s32 func_002C0014(void) {
    return 0;
}

s32 func_002C001C(void) {
    return 0;
}

s32 func_002C0024(void) {
    return 0;
}

void func_002C002C(void) {}

struct S2C0034 { PAD(0, 0x2D); s8 unk2D; };
void func_002C0034(S2C0034 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

s32 func_002C0090(void) {
    return 0;
}

s32 func_002C0098(void) {
    return -1;
}

s32 func_002C00A0(void) {
    return 0;
}

void func_002C0318(void) {}

struct S2C0320_data { PAD(0, 0x14); };
struct S2C0320 : Virtuals<S2C0320_data, 138> { virtual s32 v139(); };
s32 func_002C0320(S2C0320 *self) {
    return self->v139() + 0x40;
}

void func_002C05C0(void) {}

struct S2C0C00_5D0_190 { char unk0[1]; };
struct S2C0C00_5D0 { PAD(0, 0x174); u8 unk174; PAD(0x175, 0x190); S2C0C00_5D0_190 unk190; };
struct S2C0C00 { PAD(0, 0x5D0); S2C0C00_5D0 *unk5D0; };
S2C0C00_5D0_190 *func_002C0C00(S2C0C00 *self) {
    S2C0C00_5D0_190 *result = 0;
    if (self->unk5D0 && self->unk5D0->unk174) {
        result = (S2C0C00_5D0_190 *)((char *)self->unk5D0 + 400);
    }
    return result;
}

s32 func_002C0D78(void) {
    return 1;
}

struct S2C0D80 { PAD(0, 0x59E); s8 unk59E; };
bool func_002C0D80(S2C0D80 *self) {
    return (self->unk59E & 0x10) != 0;
}

struct S2C0D90 { PAD(0, 0x59E); s8 unk59E; };
void func_002C0D90(S2C0D90 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x11) | (arg1 & 1) << 4;
}

struct S2C0DB4 { PAD(0, 0x59E); s8 unk59E; };
bool func_002C0DB4(S2C0DB4 *self) {
    return (self->unk59E & 0x20) != 0;
}

struct S2C0DC4 { PAD(0, 0x59E); s8 unk59E; };
void func_002C0DC4(S2C0DC4 *self, u8 arg1) {
    self->unk59E = (self->unk59E & -0x21) | (arg1 & 1) << 5;
}

struct S2C0DE8 { PAD(0, 0x664); f32 unk664; };
void func_002C0DE8(S2C0DE8 *self, f32 f0) {
    self->unk664 = f0;
}

struct S2C0E88 { PAD(0, 0x5D0); s32 unk5D0; };
void *func_002C0E88(S2C0E88 *self) {
    void *result;
    if (self->unk5D0) {
        result = (void *)func_0039A2B4();
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

s32 func_002C0EBC(s32 arg0) {
    return arg0 + 0x800;
}

struct S2C0EC4_arg0_5C4 { s32 unk0; };
struct S2C0EC4_arg0 { PAD(0, 0x5C4); S2C0EC4_arg0_5C4 unk5C4; };
s32 func_002C0EC4(S2C0EC4_arg0 *arg0) {
    S2C0EC4_arg0_5C4 *value = &arg0->unk5C4;
    return value->unk0;
}

struct S2C0ED0 { PAD(0, 0x5C4); s32 unk5C4; };
s32 func_002C0ED0(S2C0ED0 *self) {
    return self->unk5C4;
}

struct S2C0ED8_data { PAD(0, 0x14); };
struct S2C0ED8 : Virtuals<S2C0ED8_data, 139> { virtual s32 v140(); };
void func_002C0ED8(S2C0ED8 *self, void *arg1) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
    func_00417ABC((void *)(self->v140() + 0x270), arg1);
}

struct S2C0F50_data { PAD(0, 0x14); };
struct S2C0F50 : Virtuals<S2C0F50_data, 139> { virtual s32 v140(); };
void func_002C0F50(S2C0F50 *self) {
    func_00451B54((void *)self->v140(), 3, 0.0f);
}

s32 func_002C11B8(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_002C11C0(s32 arg0) {
    return arg0 + 0x468;
}

s32 func_002C11D0(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_002C11D8(s32 arg0) {
    return arg0 + 0xD0;
}

s32 func_002C11E0(s32 arg0) {
    return arg0 + 0x60;
}

s32 func_002C11E8(s32 arg0) {
    return arg0 + 0x60;
}

struct S2C11F0 { PAD(0, 0x594); s32 unk594; };
s32 func_002C11F0(S2C11F0 *self) {
    return self->unk594;
}

struct S2C11F8 { PAD(0, 0x594); s32 unk594; };
s32 func_002C11F8(S2C11F8 *self) {
    return self->unk594;
}

void func_002C1200(void *self) {
    func_00455D68(self);
}

struct S2C154C { PAD(0, 0x3E4); s32 unk3E4; };
bool func_002C154C(S2C154C *self, s32 arg1) {
    return self->unk3E4 == arg1;
}

struct S2C175C { PAD(0, 8); u8 unk8; };
u8 func_002C175C(S2C175C *self) {
    return self->unk8;
}

struct S2C1764_data { PAD(0, 0x14); };
struct S2C1764 : Virtuals<S2C1764_data, 78> { virtual s32 v79(); };
s32 func_002C1764(S2C1764 *self) {
    s32 value = self->v79();
    return value == 3 | value == 2;
}

struct S2C19DC_5D0 { PAD(0, 0x100); s8 unk100; };
struct S2C19DC { PAD(0, 0x5D0); S2C19DC_5D0 *unk5D0; };
bool func_002C19DC(S2C19DC *self) {
    return self->unk5D0 && notEqual(self->unk5D0->unk100 & 8, 0);
}

struct S2C1A0C { PAD(0, 0x8CC); f32 unk8CC; };
void func_002C1A0C(S2C1A0C *self, f32 f0) {
    self->unk8CC = f0;
}

s32 func_002C1A14(void) {
    return 0;
}

s32 func_002C1A1C(void) {
    return 0;
}

s32 func_002C1A24(void) {
    return 0;
}

s32 func_002C1A2C(void) {
    return 0;
}

s32 func_002C1A34(void) {
    return 0;
}

s32 func_002C1A3C(void) {
    return 0;
}

s32 func_002C1A44(void) {
    return 0;
}

s32 func_002C1A4C(void) {
    return 0;
}

void func_002C1A54(void) {}

void func_002C1A5C(void) {}

void func_002C1A64(void) {}

void func_002C1A6C(void) {}

void func_002C1A74(void) {}

void func_002C1A7C(void) {}

void func_002C1A84(void) {}

void func_002C1A8C(void) {}

char *func_002C1A94(void) {
    return D_0062A2DC;
}

void func_002C1AA0(void) {}

void func_002C1AA8(void) {}

s32 func_002C1AB0(void) {
    return 1;
}

struct S2C1AC0 { PAD(0, 0x32); u16 unk32; };
bool func_002C1AC0(S2C1AC0 *self) {
    return (self->unk32 ^ 0x80) != 0;
}

struct S2C1AD0 { PAD(0, 0x3E4); s32 unk3E4; };
bool func_002C1AD0(S2C1AD0 *self) {
    return self->unk3E4 == 3;
}

struct S2C1AE0 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_002C1AE0(S2C1AE0 *self) {
    return (self->unk8C4 & 0x10) != 0;
}

struct S2C1AF0 { PAD(0, 0x8C5); s8 unk8C5; };
bool func_002C1AF0(S2C1AF0 *self) {
    return (self->unk8C5 & 0x10) != 0;
}

struct S2C1B00 { PAD(0, 0x8E0); s32 unk8E0; };
bool func_002C1B00(S2C1B00 *self) {
    return self->unk8E0 != 0;
}

s32 func_002C1B40(void) {
    return 1;
}

struct S2C1B48 { PAD(0, 0x5A0); s8 unk5A0; };
bool func_002C1B48(S2C1B48 *self) {
    return (self->unk5A0 & 0x20) != 0;
}

struct S2C1B58 { PAD(0, 0xA1C); s32 unkA1C; };
void func_002C1B58(S2C1B58 *self, s32 arg1) {
    self->unkA1C = arg1;
}

struct S2C1B88 { PAD(0, 0x8C4); s8 unk8C4; };
bool func_002C1B88(S2C1B88 *self) {
    return (self->unk8C4 & 0x20) != 0;
}

struct S2C1B98 {
    PAD(0, 0x14);
    void *unk14;
    PAD(0x18, 0x48);
    void *unk48;
    void *unk4C;
    PAD(0x50, 0x390);
    void *unk390;
    void *unk394;
    void *unk398;
    void *unk39C;
    void *unk3A0;
    PAD(0x3A4, 0x3A8);
    void *unk3A8;
    void *unk3AC;
    PAD(0x3B0, 0x3B4);
    void *unk3B4;
    void *unk3B8;
    PAD(0x3BC, 0x820);
    void *unk820;
    PAD(0x824, 0xAA4);
    s32 unkAA4;
    PAD(0xAA8, 0xAB0);
    u8 unkAB0;
};
void func_002C1B98(S2C1B98 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0068AA74;
        self->unk48 = D_0068B47C;
        self->unk4C = D_0068B4F4;
        self->unk390 = D_0068B564;
        self->unk394 = D_0068B57C;
        self->unk398 = D_0068B6F4;
        self->unk39C = D_0068B72C;
        self->unk3A0 = D_0068B744;
        self->unk3A8 = D_0068B774;
        self->unk3AC = D_0068B7AC;
        self->unk3B4 = D_0068B7EC;
        self->unk3B8 = D_0068B82C;
        self->unk820 = D_0068B844;
        if (((char *)self + 0xAA4) && self->unkAB0) {
            func_003EAB58(D_0062A2AC, 0x15);
            func_003EABB4(self->unkAA4);
        }
        func_000251D8((char *)self + 0xA38, 2);
        self->unk14 = D_00686DE0;
        self->unk48 = D_006877D0;
        self->unk4C = D_00687848;
        self->unk390 = D_006878B8;
        self->unk394 = D_006878D0;
        self->unk398 = D_00687A48;
        self->unk39C = D_00687A80;
        self->unk3A0 = D_00687A98;
        self->unk3A8 = D_00687AC8;
        self->unk3AC = D_00687B00;
        self->unk3B4 = D_00687B40;
        self->unk3B8 = D_00687B80;
        self->unk820 = D_00687B98;
        func_00122AE8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_002C1D5C(void) {
    return 1;
}

void func_002C1D64(void) {}

struct S2C1D6C { PAD(0, 0x32); s16 unk32; PAD(0x34, 0x47C); s8 unk47C; };
void func_002C1D6C(S2C1D6C *self) {
    self->unk32 = 2;
    self->unk47C = 1;
}

char *func_002C2754(void) {
    return D_0062A450;
}

struct S2C2760 { f32 unk0; f32 unk4; f32 unk8; };
void func_002C2760(S2C2760 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S2C2990 { void *unk0; };
void func_002C2990(S2C2990 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C8624;
        D_00676E48 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2C29CC { s8 unk0; PAD(1, 0x20); s8 unk20; s8 unk21; };
S2C29CC *func_002C29CC(S2C29CC *self) {
    self->unk20 = 0;
    self->unk0 = 0;
    self->unk21 = 0;
    return self;
}

struct S2C29E0 {
    PAD(0, 0xBC);
    s8 unkBC;
    PAD(0xBD, 0xDE);
    s8 unkDE;
    PAD(0xDF, 0x100);
    s8 unk100;
    PAD(0x101, 0x122);
    s8 unk122;
    PAD(0x123, 0x144);
    s8 unk144;
    PAD(0x145, 0x1CC);
    s8 unk1CC;
    PAD(0x1CD, 0x1EE);
    s8 unk1EE;
    PAD(0x1EF, 0x210);
    s8 unk210;
    PAD(0x211, 0x232);
    s8 unk232;
};
void func_002C29E0(S2C29E0 *self) {
    func_0045CA98((char *)self + 0x9C, D_0062A4C0, 0x1F);
    self->unkBC = 1;
    func_0045CA98((char *)self + 190, D_0062A4CC, 0x1F);
    self->unkDE = 1;
    func_0045CA98((char *)self + 0xE0, D_0062A4D8, 0x1F);
    self->unk100 = 1;
    func_0045CA98((char *)self + 0x1AC, D_0062A4E4, 0x1F);
    self->unk1CC = 1;
    func_0045CA98((char *)self + 0x102, D_0062A4F0, 0x1F);
    self->unk122 = 1;
    func_0045CA98((char *)self + 0x1CE, D_0062A4FC, 0x1F);
    self->unk1EE = 1;
    func_0045CA98((char *)self + 0x124, D_0062A508, 0x1F);
    self->unk144 = 1;
    func_0045CA98((char *)self + 0x1F0, D_0062A514, 0x1F);
    self->unk210 = 1;
    func_0045CA98((char *)self + 530, D_0062A520, 0x1F);
    self->unk232 = 1;
}

struct S2C2CC0_local { char unk0[4]; };
struct S2C2CC0 : Virtuals<void, 2> { virtual void v3(); };
void func_002C2CC0(S2C2CC0 *self) {
    S2C2CC0_local local;
    func_001D30BC(D_006E4AF0.unk108);
    func_004C6FA4(&local);
    func_004C70D4(1, 0x400);
    func_00006B74(3);
    self->v3();
    func_004C7000(&local, 2);
}

struct S2C43E4 { PAD(0, 0x80); s32 unk80; s32 unk84; };
s32 func_002C43E4(S2C43E4 *self) {
    s32 result;
    if (func_0006B974() == 3) {
        result = self->unk84;
    } else {
        result = self->unk80;
    }
    return result;
}

struct S2C5FF8 { PAD(0, 0x28); void *unk28; };
void func_002C5FF8(S2C5FF8 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2C6054_2C { s32 unk0; };
struct S2C6054_40 { char unk0[1]; };
struct S2C6054_50 { char unk0[1]; };
struct S2C6054 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x2C);
    S2C6054_2C *unk2C;
    void *unk30;
    PAD(0x34, 0x40);
    S2C6054_40 unk40;
    PAD(0x41, 0x50);
    S2C6054_50 unk50;
    PAD(0x51, 0x60);
    s32 unk60;
    s32 unk64;
    s32 unk68;
    u8 unk6C;
};
void func_002C6054(S2C6054 *self) {
    writeLong(self->unk2C->unk0);
    func_003F919C(self->unk30);
    func_002C2760((S2C2760 *)((char *)self + 0x40));
    func_002C2760((S2C2760 *)((char *)self + 80));
    writeLong(self->unk60);
    writeLong(self->unk64);
    writeLong(self->unk68);
    writeByte(self->unk6C);
    self->unk1C = 0x40;
}

s32 func_002C74A0(void) {
    return D_00715974;
}

struct S2C7CBC { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002C7CBC(S2C7CBC *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002C7CD8(void) {
    return 1;
}

s32 func_002C7CE0(void) {
    return 1;
}

void func_002C7CE8(void) {}

struct S2C7CF0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002C7CF0(S2C7CF0 *self) {
    return self->unk2C & 1;
}

s32 func_002C7CFC(void) {
    return 0;
}

void func_002C7D04(void) {}

s32 func_002C7D0C(void) {
    return 0;
}

s32 func_002C7D14(void) {
    return 0;
}

s32 func_002C7D1C(void) {
    return 0;
}

s32 func_002C7D24(void) {
    return 0;
}

s32 func_002C7D2C(void) {
    return 0;
}

void func_002C7D34(void) {}

struct S2C7D3C { PAD(0, 0x2D); s8 unk2D; };
void func_002C7D3C(S2C7D3C *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

}
