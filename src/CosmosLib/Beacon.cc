/* CosmosLib/Beacon.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct P673AB0 : Virtuals<void, 26> { virtual void v27(); };

extern char D_006287C8[];
extern P673AB0 *D_00673AB0;
extern char D_00699CEC[];
extern char D_00699FFC[];
extern char D_0069A044[];
extern char D_006A66A8[];
extern char D_006EA360[];
extern s32 D_00715918;
extern char D_0071591C[];
void func_00057EA0(void *, s32);
void func_000594E4(void *, s32, void *, void *, s32);
void func_00073D74(void *, void *);
void func_00073E90(void *, s32);
struct S29EC78;
S29EC78 *func_0029EC78(S29EC78 *self, s32 arg1, s32 arg2, s32 arg3);
struct S29F778;
void func_0029F778(S29F778 *self, s32 arg1);
void func_002A1CFC(void *, s32);
void func_002A2878(void *);
void func_002A32B8(void *);
void func_002A3344(void *, s32);
void func_00341E5C(void *, s32, s32);
void func_00341FF0(void *, s32, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
void func_003F96C8(void *);

struct S29DD14 { PAD(0, 0x3C); s32 unk3C; };
void *func_0029DD14(S29DD14 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S29DD34_data { PAD(0, 0x14); };
struct S29DD34 : Virtuals<S29DD34_data, 51> { virtual void v52(); };
void func_0029DD34(S29DD34 *self) {
    self->v52();
}

struct S29DD60_data { PAD(0, 0x14); };
struct S29DD60 : Virtuals<S29DD60_data, 55> { virtual void v56(s32, s32); };
void func_0029DD60(S29DD60 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S29DD90_data { PAD(0, 0x14); };
struct S29DD90 : Virtuals<S29DD90_data, 62> { virtual void v63(s32); };
void func_0029DD90(S29DD90 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0029DDBC(void) {
    return 0;
}

f32 func_0029DDC4(void) {
    return 1.0f;
}

s32 func_0029DDD0(void) {
    return 0;
}

s32 func_0029DDD8(void) {
    return 1;
}

s32 func_0029DDE0(void) {
    return 0;
}

f32 func_0029DDE8(void) {
    return 0.0f;
}

void func_0029DDF0(void) {}

s32 func_0029DDF8(void) {
    return -1;
}

struct S29DE00 { PAD(0, 0x20); f32 unk20; };
s32 func_0029DE00(S29DE00 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0029DE20(void) {
    return 0.0f;
}

void func_0029DE28(void) {}

s32 func_0029DE30(void) {
    return 0;
}

void func_0029DE38(void) {}

struct S29DE40 { PAD(0, 0x2C); s8 unk2C; };
void func_0029DE40(S29DE40 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S29DE50 { PAD(0, 0x2C); s8 unk2C; };
void func_0029DE50(S29DE50 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S29DE64_54_50 { PAD(0, 0x10); s32 unk10; };
struct S29DE64_54_data { PAD(0, 0x14); };
struct S29DE64_54_table : Virtuals<S29DE64_54_data, 35> { virtual s32 v36(); };
struct S29DE64_54 : S29DE64_54_table { PAD(0x18, 0x50); S29DE64_54_50 *unk50; };
struct S29DE64 { PAD(0, 0x54); S29DE64_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0029DE64(S29DE64 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S29DEBC_54_data { PAD(0, 0x14); };
struct S29DEBC_54 : Virtuals<S29DEBC_54_data, 53> { virtual s32 v54(); };
struct S29DEBC { PAD(0, 0x54); S29DEBC_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0029DEBC(S29DEBC *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S29DEFC_data { PAD(0, 0x14); };
struct S29DEFC : Virtuals<S29DEFC_data, 78> { virtual s32 v79(); };
bool func_0029DEFC(S29DEFC *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S29DF38 { PAD(0, 0x58); s32 unk58; };
void func_0029DF38(S29DF38 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S29DF40 { PAD(0, 0x86); s8 unk86; };
s8 func_0029DF40(S29DF40 *self) {
    return self->unk86;
}

struct S29DF48 { PAD(0, 0x86); s8 unk86; };
void func_0029DF48(S29DF48 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S29DF50 { PAD(0, 0x54); s32 unk54; };
s32 func_0029DF50(S29DF50 *self) {
    return self->unk54;
}

struct S29DF58 { PAD(0, 0x54); s32 unk54; };
s32 func_0029DF58(S29DF58 *self) {
    return self->unk54;
}

s32 func_0029DF60(void) {
    return 1;
}

struct S29DF68 { PAD(0, 0x14); void *unk14; PAD(0x18, 0x84); s16 unk84; };
S29DF68 *func_0029DF68(S29DF68 *self, s32 arg1, void *arg2, void *arg3) {
    func_000594E4(self, arg1, arg2, arg3, 1);
    self->unk14 = D_00699CEC;
    self->unk84 = 0x15;
    return self;
}

struct S29DFF0 { PAD(0, 0x14); void *unk14; };
void func_0029DFF0(S29DFF0 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00699CEC;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S29E078 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0029E078(S29E078 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0029E094(void) {
    return 1;
}

s32 func_0029E09C(void) {
    return 1;
}

void func_0029E0A4(void) {}

struct S29E0AC { PAD(0, 0x2C); s8 unk2C; };
s32 func_0029E0AC(S29E0AC *self) {
    return self->unk2C & 1;
}

s32 func_0029E0B8(void) {
    return 0;
}

void func_0029E0C0(void) {}

s32 func_0029E0C8(void) {
    return 0;
}

s32 func_0029E0D0(void) {
    return 0;
}

s32 func_0029E0D8(void) {
    return 0;
}

s32 func_0029E0E0(void) {
    return 0;
}

s32 func_0029E0E8(void) {
    return 0;
}

void func_0029E0F0(void) {}

struct S29E0F8 { PAD(0, 0x2D); s8 unk2D; };
void func_0029E0F8(S29E0F8 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S29E154 { PAD(0, 0x3C); s32 unk3C; };
void *func_0029E154(S29E154 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S29E174_data { PAD(0, 0x14); };
struct S29E174 : Virtuals<S29E174_data, 51> { virtual void v52(); };
void func_0029E174(S29E174 *self) {
    self->v52();
}

struct S29E1A0_data { PAD(0, 0x14); };
struct S29E1A0 : Virtuals<S29E1A0_data, 55> { virtual void v56(s32, s32); };
void func_0029E1A0(S29E1A0 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S29E1D0_data { PAD(0, 0x14); };
struct S29E1D0 : Virtuals<S29E1D0_data, 62> { virtual void v63(s32); };
void func_0029E1D0(S29E1D0 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_0029E1FC(void) {
    return 0;
}

f32 func_0029E204(void) {
    return 1.0f;
}

s32 func_0029E210(void) {
    return 0;
}

s32 func_0029E218(void) {
    return 1;
}

s32 func_0029E220(void) {
    return 0;
}

f32 func_0029E228(void) {
    return 0.0f;
}

void func_0029E230(void) {}

s32 func_0029E238(void) {
    return -1;
}

struct S29E240 { PAD(0, 0x20); f32 unk20; };
s32 func_0029E240(S29E240 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_0029E260(void) {
    return 0.0f;
}

void func_0029E268(void) {}

s32 func_0029E270(void) {
    return 0;
}

void func_0029E278(void) {}

char *func_0029E280(void) {
    return D_006287C8;
}

struct S29E28C { PAD(0, 0x2C); s8 unk2C; };
void func_0029E28C(S29E28C *self) {
    self->unk2C = self->unk2C | 1;
}

struct S29E29C { PAD(0, 0x2C); s8 unk2C; };
void func_0029E29C(S29E29C *self) {
    self->unk2C = self->unk2C & -2;
}

struct S29E2B0_54_50 { PAD(0, 0x10); s32 unk10; };
struct S29E2B0_54_data { PAD(0, 0x14); };
struct S29E2B0_54_table : Virtuals<S29E2B0_54_data, 35> { virtual s32 v36(); };
struct S29E2B0_54 : S29E2B0_54_table { PAD(0x18, 0x50); S29E2B0_54_50 *unk50; };
struct S29E2B0 { PAD(0, 0x54); S29E2B0_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0029E2B0(S29E2B0 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S29E308_54_data { PAD(0, 0x14); };
struct S29E308_54 : Virtuals<S29E308_54_data, 53> { virtual s32 v54(); };
struct S29E308 { PAD(0, 0x54); S29E308_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_0029E308(S29E308 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S29E348_data { PAD(0, 0x14); };
struct S29E348 : Virtuals<S29E348_data, 78> { virtual s32 v79(); };
bool func_0029E348(S29E348 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S29E384 { PAD(0, 0x58); s32 unk58; };
void func_0029E384(S29E384 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S29E38C { PAD(0, 0x86); s8 unk86; };
s8 func_0029E38C(S29E38C *self) {
    return self->unk86;
}

struct S29E394 { PAD(0, 0x86); s8 unk86; };
void func_0029E394(S29E394 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S29E39C { PAD(0, 0x54); s32 unk54; };
s32 func_0029E39C(S29E39C *self) {
    return self->unk54;
}

struct S29E3A4 { PAD(0, 0x54); s32 unk54; };
s32 func_0029E3A4(S29E3A4 *self) {
    return self->unk54;
}

s32 func_0029E3AC(void) {
    return 1;
}

struct S29E3B4 { PAD(0, 0x90); u8 unk90; };
u8 func_0029E3B4(S29E3B4 *self) {
    return self->unk90;
}

struct S29E3BC { PAD(0, 0x90); s8 unk90; };
void func_0029E3BC(S29E3BC *self) {
    self->unk90 = 1;
}

s32 func_0029E3C8(void) {
    return 0;
}

struct S29E3D0 { PAD(0, 0xF8); s32 unkF8; };
s32 func_0029E3D0(S29E3D0 *self) {
    return self->unkF8;
}

struct S29EC38 { PAD(0, 0x190); s8 unk190; };
void func_0029EC38(S29EC38 *self) {
    self->unk190 = 1;
    func_002A2878(self);
    D_00673AB0->v27();
}

struct S29EC78 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
S29EC78 *func_0029EC78(S29EC78 *self, s32 arg1, s32 arg2, s32 arg3) {
    func_00073D74(self, D_0071591C);
    self->unk28 = D_00699FFC;
    self->unk1C = 80;
    self->unk34 = arg1;
    self->unk30 = arg2;
    self->unk38 = arg3;
    return self;
}

struct S29ED88 { PAD(0, 0x190); u8 unk190; };
u8 func_0029ED88(S29ED88 *self) {
    return self->unk190;
}

struct S29EFA0_data { PAD(0, 0x14); };
struct S29EFA0_table : Virtuals<S29EFA0_data, 130> { virtual s32 v131(); };
struct S29EFA0 : S29EFA0_table { PAD(0x18, 0xF8); s32 unkF8; };
s32 func_0029EFA0(S29EFA0 *self) {
    if (self->unkF8) {
        return 1;
    }
    s32 value = 2;
    if (self->v131()) {
        value = 0;
    }
    return value;
}

struct S29F204_data { PAD(0, 0x14); };
struct S29F204_table : Virtuals<S29F204_data, 126> { virtual void v127(); };
struct S29F204 : S29F204_table { PAD(0x18, 0xF8); void *unkF8; };
void func_0029F204(S29F204 *self) {
    func_002A32B8(self);
    self->v127();
    if (self->unkF8) {
        func_00341E5C(self->unkF8, 1, 1);
        func_00341FF0(self->unkF8, 1, 1);
    }
    D_00673AB0->v27();
}

struct S29F284_data { PAD(0, 0x14); };
struct S29F284_table : Virtuals<S29F284_data, 127> { virtual void v128(); };
struct S29F284 : S29F284_table { PAD(0x18, 0xF8); void *unkF8; PAD(0xFC, 0x190); s8 unk190; };
void func_0029F284(S29F284 *self, s32 arg1) {
    self->v128();
    if (self->unkF8) {
        func_00341E5C(self->unkF8, 0, 1);
    }
    self->unk190 = 0;
    func_002A3344(self, arg1);
    D_00673AB0->v27();
}

struct S29F5DC { PAD(0, 0x30); void *unk30; s32 unk34; s32 unk38; };
void func_0029F5DC(S29F5DC *self) {
    writeLong(self->unk34);
    func_003F919C(self->unk30);
    writeLong(self->unk38);
}

struct S29F778 { PAD(0, 0x34); s32 unk34; s32 unk38; };
void func_0029F778(S29F778 *self, s32 arg1) {
    self->unk34 = readLong();
    func_003F90E8((char *)self + 0x30);
    self->unk38 = readLong();
    func_00073E90(self, arg1);
}

struct S29F8B4 { PAD(0, 0x34); s32 unk34; };
s32 func_0029F8B4(S29F8B4 *self) {
    return self->unk34;
}

struct S29F8BC { PAD(0, 0x30); s32 unk30; };
s32 func_0029F8BC(S29F8BC *self) {
    return self->unk30;
}

s32 func_0029F8C4(void) {
    return D_00715918;
}

struct S29F9B0_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
void func_0029F9B0(s32 arg0) {
    S29F9B0_local local;
    (void)func_0029EC78((S29EC78 *)&local, -1, 0, -1);
    func_003F96C8(&local);
    func_0029F778((S29F778 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S29FDE0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0029FDE0(S29FDE0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0029FDFC(void) {
    return 1;
}

s32 func_0029FE04(void) {
    return 1;
}

void func_0029FE0C(void) {}

struct S29FE14 { PAD(0, 0x2C); s8 unk2C; };
s32 func_0029FE14(S29FE14 *self) {
    return self->unk2C & 1;
}

s32 func_0029FE20(void) {
    return 0;
}

void func_0029FE28(void) {}

s32 func_0029FE30(void) {
    return 0;
}

s32 func_0029FE38(void) {
    return 0;
}

s32 func_0029FE40(void) {
    return 0;
}

s32 func_0029FE48(void) {
    return 0;
}

s32 func_0029FE50(void) {
    return 0;
}

void func_0029FE58(void) {}

struct S29FE60 { PAD(0, 0x2D); s8 unk2D; };
void func_0029FE60(S29FE60 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S5CE128 { PAD(0, 0x28); void *unk28; };
void func_005CE128(S5CE128 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE184 { PAD(0, 0x14); void *unk14; };
void func_005CE184(S5CE184 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069A044;
        func_002A1CFC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
