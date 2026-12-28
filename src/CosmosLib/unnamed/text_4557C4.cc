/* Part of an original object file of CosmosLib that starts at 0x4557C4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00639684[];
extern s32 D_0066C724;
extern char D_006A8ED4[];
extern char D_006A907C[];
extern char D_006C16BC[];
extern char D_006CBA18[];
extern char D_006EA360[];
extern char D_00725428[];
void func_00317DEC(void);
void func_00317E28(void);
void func_00341C14(void *);
void func_00342EA0(void *);
void func_00342EE4(void *);
void func_003EAF08(void *);
void func_003F14F4(void *, void *);
void *func_003F37DC(void);
s32 func_003F37E8(void);
void func_004454E4(s32, void *);
void func_00446180(s32, void *);
void func_0044FDB4(void *, void *, s32);
void func_00450060(void *);
void func_00450244(void *);
void func_00450C38(void *, f32);
void func_0045CF54(void *, void *);
void func_0045CFC0(s32);
void func_0045CFFC(void *, s32);
struct S45D068;
void func_0045D068(S45D068 *self, s32 arg1);
void func_0045D0A4(void *, s32, void *);
struct S45D1DC;
S45D1DC *func_0045D1DC(S45D1DC *self, void *arg1);
void *func_0045D248(void *, void *);
struct S45D2C8;
void func_0045D2C8(S45D2C8 *self, s32 arg1);
void func_0045D514(void *, void *, s32);
void func_0045D6D8(void *, s32, s32);
void func_00469614(void *);
void func_0047F3F4(void *, void *, s32, s32, s32, f32);
void func_0049A988(void *, void *);
s32 func_004AE118(void *, void *);
void func_004AE14C(void *, void *);
s32 func_004AE190(void *);
void func_004AE1B4(void *);
s32 func_004AE458(void *, void *);
void func_004AF604(void *);

struct S4557C4 { PAD(0, 0x3C); s32 unk3C; };
s32 func_004557C4(S4557C4 *self) {
    if (self->unk3C) {
        return self->unk3C + 160;
    }
    return (s32)D_006EA360;
}

struct S4557E4_data { PAD(0, 0x14); };
struct S4557E4 : Virtuals<S4557E4_data, 51> { virtual void v52(); };
void func_004557E4(S4557E4 *self) {
    self->v52();
}

s32 func_00455810(void) {
    return 0;
}

struct S455818_data { PAD(0, 0x14); };
struct S455818 : Virtuals<S455818_data, 55> { virtual void v56(s32, s32); };
void func_00455818(S455818 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S455848_data { PAD(0, 0x14); };
struct S455848 : Virtuals<S455848_data, 62> { virtual void v63(s32); };
void func_00455848(S455848 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_00455874(void) {
    return 0;
}

s32 func_0045587C(void) {
    return 0;
}

f32 func_00455884(void) {
    return 1.0f;
}

s32 func_00455890(void) {
    return 0;
}

s32 func_00455898(void) {
    return 1;
}

s32 func_004558A0(void) {
    return 0;
}

f32 func_004558A8(void) {
    return 0.0f;
}

void func_004558B0(void) {}

s32 func_004558B8(void) {
    return -1;
}

s32 func_004558C0(void) {
    return 1;
}

struct S4558C8 { PAD(0, 0x20); f32 unk20; };
s32 func_004558C8(S4558C8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

void func_004558E8(void) {}

void func_004558F0(void) {}

void func_004558F8(void) {}

void func_00455900(void) {}

s32 func_00455908(void) {
    return 0;
}

void func_00455910(void) {}

void func_00455918(void) {}

void func_00455978(void) {}

void func_00455980(void) {}

void func_00455988(void) {}

void func_00455990(void) {}

void func_00455998(void) {}

void func_004559A0(void) {}

struct S456448 { PAD(0, 0x58); s32 unk58; };
void func_00456448(S456448 *self) {
    func_00450244((char *)self + 0x60);
    if (self->unk58) {
        func_00317E28();
    }
    func_00341C14(self);
}

struct S45648C_380_data { PAD(0, 0xC24); };
struct S45648C_380 : Virtuals<S45648C_380_data, 1> { virtual void v2(); };
struct S45648C { PAD(0, 0x58); s32 unk58; PAD(0x5C, 0x380); S45648C_380 *unk380; };
void func_0045648C(S45648C *self) {
    func_00342EA0(self);
    if (self->unk58) {
        func_00317DEC();
    }
    func_00450060((char *)self + 0x60);
    self->unk380->v2();
}

struct S4564E8 { PAD(0, 0x58); s32 unk58; };
void func_004564E8(S4564E8 *self) {
    func_00450244((char *)self + 0x60);
    if (self->unk58) {
        func_00317E28();
    }
    func_00342EE4(self);
}

s32 func_0045652C(void) {
    return 0;
}

s32 func_00456534(void) {
    return 0;
}

struct S45653C { PAD(0, 0x380); s32 unk380; };
s32 func_0045653C(S45653C *self) {
    return self->unk380 + 0x10;
}

s32 func_004565CC(void) {
    return 0;
}

struct S456604_380 { PAD(0, 0x30); s32 unk30; };
struct S456604 { PAD(0, 0x380); S456604_380 *unk380; };
s32 func_00456604(S456604 *self) {
    return self->unk380->unk30 + 0x20;
}

struct S456614_380 { PAD(0, 0x30); s32 unk30; };
struct S456614 { PAD(0, 0x380); S456614_380 *unk380; };
s32 func_00456614(S456614 *self) {
    return self->unk380->unk30;
}

struct S456620 { PAD(0, 0x380); void *unk380; };
void func_00456620(S456620 *self, void *arg1) {
    func_0049A988(self->unk380, arg1);
}

void func_0045663C(s32 arg0, void *arg1) {
    func_0044FDB4((void *)(arg0 + 0x60), arg1, 0);
}

void func_0045665C(s32 arg0, f32 f0) {
    func_00450C38((void *)(arg0 + 0x60), f0);
}

void func_00456678(void) {}

void func_00456680(void) {}

s32 func_00456688(void) {
    return 1;
}

void func_00456690(void) {}

void func_00456698(void) {}

void func_004566A0(void) {}

void func_004566A8(void) {}

void func_004566B0(void) {}

void func_004566B8(void) {}

struct S4566C0_local_0_data { s32 unk0; };
struct S4566C0_local_0 : Virtuals<S4566C0_local_0_data, 1> { virtual void v2(); };
struct S4566C0_local { S4566C0_local_0 *unk0; s32 unk4; };
s32 func_004566C0(s32 arg0) {
    S4566C0_local local;
    func_00446180(arg0 + 0x180, &local);
    S4566C0_local_0 *value = local.unk0;
    s32 value3 = local.unk4;
    if (value) {
        s32 value2 = value->unk0 - 1;
        value->unk0 = value2;
        if (value2 <= 0) {
            value->v2();
        }
    }
    return value3;
}

struct S456720_local_0_data { s32 unk0; };
struct S456720_local_0 : Virtuals<S456720_local_0_data, 1> { virtual void v2(); };
struct S456720_local { S456720_local_0 *unk0; s32 unk4; };
s32 func_00456720(s32 arg0) {
    S456720_local local;
    func_004454E4(arg0 + 0x180, &local);
    S456720_local_0 *value = local.unk0;
    s32 value3 = local.unk4;
    if (value) {
        s32 value2 = value->unk0 - 1;
        value->unk0 = value2;
        if (value2 <= 0) {
            value->v2();
        }
    }
    return value3;
}

struct S456780 { PAD(0, 0x38); void *unk38; };
void func_00456780(S456780 *self) {
    func_00469614(self->unk38);
}

s32 func_0045679C(s32 arg0) {
    return arg0;
}

struct S4567D0 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_004567D0(S4567D0 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_004567EC(void) {
    return 1;
}

void func_004567F4(void) {}

void func_004567FC(void) {}

s32 func_00456804(void) {
    return 1;
}

void func_0045680C(void) {}

s32 func_00456814(void) {
    return 0;
}

s32 func_0045681C(void) {
    return 0;
}

struct S456824 { PAD(0, 0x2C); s8 unk2C; };
void func_00456824(S456824 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S456834 { PAD(0, 0x2C); s8 unk2C; };
void func_00456834(S456834 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S456848 { PAD(0, 0x2C); s8 unk2C; };
s32 func_00456848(S456848 *self) {
    return self->unk2C & 1;
}

s32 func_00456854(void) {
    return 0;
}

void func_0045685C(void) {}

s32 func_00456864(void) {
    return 0;
}

s32 func_0045686C(void) {
    return 0;
}

s32 func_00456874(void) {
    return 0;
}

s32 func_0045687C(void) {
    return 0;
}

s32 func_00456884(void) {
    return 0;
}

s32 func_0045688C(void) {
    return 0;
}

s32 func_00456894(void) {
    return 0;
}

void func_0045689C(void) {}

struct S4568A4 { PAD(0, 0x2D); s8 unk2D; };
void func_004568A4(S4568A4 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S456900 { PAD(0, 0x3C); s32 unk3C; };
s32 func_00456900(S456900 *self) {
    if (self->unk3C) {
        return self->unk3C + 160;
    }
    return (s32)D_006EA360;
}

struct S456920_data { PAD(0, 0x14); };
struct S456920 : Virtuals<S456920_data, 51> { virtual void v52(); };
void func_00456920(S456920 *self) {
    self->v52();
}

s32 func_0045694C(void) {
    return 0;
}

struct S456954_data { PAD(0, 0x14); };
struct S456954 : Virtuals<S456954_data, 55> { virtual void v56(s32, s32); };
void func_00456954(S456954 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S456984_data { PAD(0, 0x14); };
struct S456984 : Virtuals<S456984_data, 62> { virtual void v63(s32); };
void func_00456984(S456984 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_004569B0(void) {
    return 0;
}

s32 func_004569B8(void) {
    return 0;
}

f32 func_004569C0(void) {
    return 1.0f;
}

s32 func_004569CC(void) {
    return 0;
}

s32 func_004569D4(void) {
    return 1;
}

s32 func_004569DC(void) {
    return 0;
}

f32 func_004569E4(void) {
    return 0.0f;
}

void func_004569EC(void) {}

s32 func_004569F4(void) {
    return -1;
}

s32 func_004569FC(void) {
    return 1;
}

struct S456A04 { PAD(0, 0x20); f32 unk20; };
s32 func_00456A04(S456A04 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_00456A24(void) {
    return 0.0f;
}

void func_00456A2C(void) {}

void func_00456A34(void) {}

void func_00456A3C(void) {}

void func_00456A44(void) {}

s32 func_00456A4C(void) {
    return 0;
}

void func_00456A54(void) {}

void func_00456A5C(void) {}

struct S456A64 { PAD(0, 4); void *unk4; };
void func_00456A64(S456A64 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006CBA18;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S457D78 { PAD(0, 0xD4); s32 unkD4; };
void func_00457D78(S457D78 *self, s32 arg1) {
    self->unkD4 = arg1;
}

void func_004584F0(void) {}

s32 func_004586A0(s32 arg0, s32 arg1) {
    return arg0 + 0x60;
}

s32 func_004586A8(s32 arg0) {
    return arg0 + 0x200;
}

struct S4586B0 {
    PAD(0, 0x64);
    u8 unk64;
    PAD(0x65, 0x134);
    u8 unk134;
    PAD(0x135, 0x204);
    u8 unk204;
};
bool func_004586B0(S4586B0 *self, s32 arg1, void *arg2, s32 arg3, s32 arg4, u8 arg5, f32 f0) {
    if (!arg5) {
        func_0047F3F4((char *)self + 0x60, arg2, arg3, arg4, 0, f0);
        func_0047F3F4((char *)self + 0x200, arg2, arg3, arg4, 0, f0);
        if (self->unk64 && self->unk204) {
            func_0047F3F4((char *)self + 0x130, arg2, arg3, arg4, 0, f0);
            return self->unk134 != 0;
        }
        return 0;
    }
    return 0;
}

void func_00458780(void) {}

void func_0045886C(void) {}

void func_0045964C(void) {}

void func_00459E2C(void) {}

char *func_0045BB18(void) {
    return D_00725428;
}

void func_0045C150(void) {}

struct S45C278_arg1 { vec4 unk0; };
void func_0045C278(s32 arg0, S45C278_arg1 *arg1) {
    arg1->unk0 = *(vec4 *)D_006EA360;
}

struct S45C2AC_arg1 { PAD(0, 0xC); f32 unkC; };
void func_0045C2AC(s32 arg0, S45C2AC_arg1 *arg1) {
    arg1->unkC = 1.0f;
}

struct S45C32C { s32 unk0; void *unk4; };
S45C32C *func_0045C32C(S45C32C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    self->unk4 = D_006A8ED4;
    self->unk0 = 2;
    return self;
}

struct S45C348 { s32 unk0; };
void func_0045C348(S45C348 *self) {
    self->unk0 = 2;
}

struct S45C354 { s32 unk0; void *unk4; };
void func_0045C354(S45C354 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006A8ED4;
        self->unk0 = 2;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S45C390_local { u8 unk0; PAD(1, 4); };
struct S45C390_arg1 { s8 unk0; };
struct S45C390_data { PAD(0, 4); };
struct S45C390 : Virtuals<S45C390_data, 9> { virtual s32 v10(void *, s32); };
s32 func_0045C390(S45C390 *self, S45C390_arg1 *arg1) {
    S45C390_local local;
    arg1->unk0 = 0;
    local.unk0 = 0;
    if (self->v10(&local, 1)) {
        if (self->v10(arg1, local.unk0)) {
            *(s8 *)((char *)arg1 + local.unk0) = 0;
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 func_0045C438(void) {
    return 0;
}

s32 func_0045C440(void) {
    return 0;
}

struct S45C49C { PAD(0, 0x14); u8 unk14; };
u8 func_0045C49C(S45C49C *self) {
    return self->unk14;
}

struct S45C4A4 { PAD(0, 0x15); u8 unk15; };
u8 func_0045C4A4(S45C4A4 *self) {
    return self->unk15;
}

s32 func_0045C4AC(void) {
    return 1;
}

s32 func_0045C4B4(void) {
    return 0;
}

struct S45C4BC { PAD(0, 0xC); s32 unkC; };
s32 func_0045C4BC(S45C4BC *self) {
    return self->unkC;
}

struct S45C50C { PAD(0, 0x10); s32 unk10; };
s32 func_0045C50C(S45C50C *self) {
    return self->unk10;
}

struct S45C6BC { s32 unk0; PAD(4, 8); s32 unk8; };
void func_0045C6BC(S45C6BC *self) {
    self->unk0 = 2;
    self->unk8 = 0;
}

struct S45C720 { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); s32 unk10; };
s32 func_0045C720(S45C720 *self, s32 arg1) {
    self->unk10 = (self->unk8 + self->unk10 + arg1 - 1 & ~(arg1 - 1)) - self->unk8;
    return 1;
}

struct S45C7A4 { PAD(0, 0x14); u8 unk14; };
u8 func_0045C7A4(S45C7A4 *self) {
    return self->unk14;
}

struct S45C7AC { PAD(0, 0x15); u8 unk15; };
u8 func_0045C7AC(S45C7AC *self) {
    return self->unk15;
}

s32 func_0045C7B4(void) {
    return 1;
}

s32 func_0045C7BC(void) {
    return 0;
}

struct S45C7C4 { PAD(0, 0x10); s32 unk10; };
s32 func_0045C7C4(S45C7C4 *self) {
    return self->unk10;
}

struct S45C84C { PAD(0, 8); s32 unk8; s32 unkC; };
s32 func_0045C84C(S45C84C *self) {
    return self->unkC - self->unk8;
}

struct S45CA1C { s32 unk0; PAD(4, 8); s32 unk8; s32 unkC; };
void func_0045CA1C(S45CA1C *self) {
    self->unk0 = 2;
    self->unk8 = 0;
    self->unkC = 0;
}

struct S45CA74 { PAD(0, 0xC); s32 unkC; };
s32 func_0045CA74(S45CA74 *self, s32 arg1) {
    self->unkC = self->unkC + arg1 - 1 & ~(arg1 - 1);
    return 1;
}

struct S45D068 { PAD(0, 4); s32 unk4; };
void func_0045D068(S45D068 *self, s32 arg1) {
    if (self->unk4 < arg1) {
        func_0045CFFC(self, arg1 - self->unk4);
    }
}

struct S45D1DC { PAD(0, 8); s32 unk8; };
S45D1DC *func_0045D1DC(S45D1DC *self, void *arg1) {
    func_0045D0A4(self, self->unk8, arg1);
    return self;
}

void func_0045D20C(void *self, void *arg1, void *arg2) {
    func_0045CF54(self, arg1);
    (void)func_0045D1DC((S45D1DC *)self, arg2);
}

struct S45D2C8 { s32 unk0; };
void func_0045D2C8(S45D2C8 *self, s32 arg1) {
    if (self) {
        if (self->unk0) {
            func_0045CFC0(self->unk0);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S45D320_local { char unk0[12]; };
struct S45D320 { PAD(0, 8); s32 unk8; };
S45D320 *func_0045D320(S45D320 *self, void *arg1) {
    S45D320_local local;
    s32 value = self->unk8;
    func_0045D0A4(self, value, func_0045D248(&local, arg1));
    func_0045D2C8((S45D2C8 *)&local, 2);
    return self;
}

void func_0045D374(void *self, void *arg1, void *arg2) {
    func_0045D248(self, arg1);
    (void)func_0045D1DC((S45D1DC *)self, arg2);
}

bool func_0045D4A0(s32 arg0, void *arg1) {
    return !func_004AE118((void *)(arg0 + 1), arg1);
}

struct S45D500 { s32 unk0; s32 unk4; s32 unk8; };
S45D500 *func_0045D500(S45D500 *self) {
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}

struct S45D5EC_arg1 { void *unk0; PAD(4, 8); s32 unk8; };
struct S45D5EC { void *unk0; PAD(4, 8); s32 unk8; };
void func_0045D5EC(S45D5EC *self, S45D5EC_arg1 *arg1) {
    s32 value = arg1->unk8;
    if (value) {
        func_0045D068((S45D068 *)self, value + 1);
        func_004AE14C(self->unk0, arg1->unk0);
        self->unk8 = arg1->unk8;
    } else {
        func_0045D514(self, 0, -1);
    }
}

struct S45D654_arg1 { s8 unk0; };
struct S45D654 { void *unk0; PAD(4, 8); s32 unk8; };
void func_0045D654(S45D654 *self, S45D654_arg1 *arg1) {
    if (!arg1 || !arg1->unk0) {
        func_0045D514(self, 0, -1);
    } else {
        s32 value = func_004AE190(arg1);
        func_0045D068((S45D068 *)self, value + 1);
        func_004AE14C(self->unk0, arg1);
        self->unk8 = value;
    }
}

struct S45D774 { PAD(0, 8); s32 unk8; };
S45D774 *func_0045D774(S45D774 *self, s32 arg1) {
    func_0045D6D8(self, self->unk8, (s8)arg1);
    return self;
}

struct S45D7A8 { s32 unk0; s32 unk4; s32 unk8; };
void func_0045D7A8(S45D7A8 *self) {
    func_0045CFC0(self->unk0);
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
}

struct S45D7DC { void *unk0; PAD(4, 8); s32 unk8; };
struct S45D7DC_arg1 { void *unk0; PAD(4, 8); s32 unk8; };
s32 func_0045D7DC(S45D7DC *self, S45D7DC_arg1 *arg1) {
    if (!arg1->unk8 || self->unk8 < arg1->unk8) {
        return -1;
    }
    s32 value = func_004AE458(self->unk0, arg1->unk0);
    s32 result = -1;
    if (value) {
        result = value - (s32)self->unk0;
    }
    return result;
}

struct S45DA64 { s32 unk0; PAD(4, 8); s32 unk8; };
void *func_0045DA64(S45DA64 *self) {
    void *result;
    if (self->unk0 && self->unk8) {
        result = (void *)self->unk0;
    } else {
        result = (void *)D_00639684;
    }
    return result;
}

struct S45DA90 { void *unk0; };
S45DA90 *func_0045DA90(S45DA90 *self) {
    if (self->unk0) {
        func_004AE1B4(self->unk0);
    }
    return self;
}

struct S45DAC8 { void *unk0; };
S45DAC8 *func_0045DAC8(S45DAC8 *self) {
    if (self->unk0) {
        func_004AF604(self->unk0);
    }
    return self;
}

struct S45DBB4 { s32 unk0; s32 unk4; PAD(8, 0x14); void *unk14; };
struct S45DBB4_0r { PAD(0, 0xA8); void *unkA8; };
struct S45DBB4_1r { PAD(0, 0xA8); s32 unkA8; };
void func_0045DBB4(S45DBB4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_006A907C;
        if (func_003F37E8()) {
            if (((S45DBB4_1r *)func_003F37DC())->unkA8) {
                func_003F14F4(((S45DBB4_0r *)func_003F37DC())->unkA8, self);
            }
        }
        self->unk4 = 0;
        self->unk0 = -0xF000010;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_0045DC48(s32 arg0, s32 arg1) {
    return 0;
}

s32 func_0045DC50(s32 arg0, s32 arg1, s32 arg2) {
    return 0;
}

void func_0045DC58(void) {}

void func_0045DC60(s32 arg0, s32 arg1) {}

struct S45DC68 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_0045DC68(S45DC68 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_0045DC84(void) {
    return 0;
}

s32 func_0045DC8C(void) {
    return 1;
}

void func_0045DC94(void) {}

void func_0045DC9C(void) {}

void func_0045DCA4(void) {}

void func_0045DCAC(void) {}

s32 func_0045DCB4(void) {
    return 1;
}

void func_0045DD98(void) {
    D_0066C724 = 0xFFFFFF;
}

struct S45DDFC { PAD(0, 0x10); s32 unk10; };
bool func_0045DDFC(S45DDFC *self, s32 arg1) {
    return arg1 == self->unk10;
}

struct S5E8C38 { PAD(0, 0xC); void *unkC; };
void func_005E8C38(S5E8C38 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006C16BC;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
