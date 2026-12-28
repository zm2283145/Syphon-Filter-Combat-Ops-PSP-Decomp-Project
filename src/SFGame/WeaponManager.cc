/* SFGame/WeaponManager.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00604610[];
extern char D_0060462C[];
extern s32 D_006266C4[];
extern char D_00626808[];
extern char D_00626824[];
extern void *D_00673190;
extern char D_00692508[];
extern char D_00692C60[];
extern char D_006933C0[];
extern char D_006C79A8[];
extern char D_006C7A60[];
extern char D_006C7A88[];
extern char D_006C7AB0[];
s32 func_0024D44C(void *, s32);
s32 func_0024E4DC(void *, void *);
s32 func_0024F530(s32 arg0);
void func_00251000(void *, s32);
struct S251B38;
s32 func_00251B38(S251B38 *self);
void func_00251DC4(void *, s32, f32);
void func_00259558(void *, s32);
void func_00261BF0(void *, s32);
void func_00268B2C(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);

struct S24F4F0 { void *unk0; };
void func_0024F4F0(S24F4F0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C79A8;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_0024F524(void) {
    return D_00626808;
}

s32 func_0024F530(s32 arg0) {
    return func_0024D44C(D_00673190, arg0);
}

void func_00250394(s32 arg0, s32 arg1, s32 arg2) {}

struct S2505B0_4_data { PAD(0, 0xC); };
struct S2505B0_4 : Virtuals<S2505B0_4_data, 0> { virtual void v1(s32); };
struct S2505B0 { void *unk0; S2505B0_4 *unk4[1]; };
void func_002505B0(S2505B0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00692508;
        for (s32 i = 0; i < 0x18; i++) {
            if (self->unk4[i]) {
                func_003EAB58(D_00626824, 0x146);
                if (self->unk4[i]) {
                    self->unk4[i]->v1(3);
                }
            }
        }
        if (self) {
            self->unk0 = D_006C79A8;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S250688_arg0_4_4C { s32 unk0; };
struct S250688_arg0_4 { PAD(0, 0x4C); S250688_arg0_4_4C *unk4C; };
struct S250688_arg0 { PAD(0, 4); S250688_arg0_4 unk4; };
s32 func_00250688(S250688_arg0 *arg0) {
    S250688_arg0_4 *value = &arg0->unk4;
    if (value->unk4C) {
        return value->unk4C->unk0;
    }
    return 0;
}

struct S250978_0r { PAD(0, 0xA0); s32 unkA0; };
s32 func_00250978(s32 arg0) {
    return D_006266C4[((S250978_0r *)(void *)func_0024F530(arg0))->unkA0];
}

struct S250FCC : Virtuals<void, 7> { virtual s32 v8(); };
bool func_00250FCC(S250FCC *self) {
    s32 value = self->v8();
    return value == 1;
}

struct S251674 { PAD(0, 0xF0); s32 unkF0; };
void func_00251674(S251674 *self) {
    if (self->unkF0 != 0x12) {
        func_00251000(self, self->unkF0);
    }
}

struct S2519F0 { PAD(0, 0xEC); s32 unkEC; };
bool func_002519F0(S2519F0 *self) {
    return self->unkEC != 0x12;
}

struct S251A6C_F4_data { PAD(0, 0x14); };
struct S251A6C_F4 : Virtuals<S251A6C_F4_data, 299> { virtual void v300(); };
struct S251A6C { PAD(0, 0xF4); S251A6C_F4 *unkF4; };
void func_00251A6C(S251A6C *self) {
    self->unkF4->v300();
}

struct S251A9C_4_data { PAD(0, 0xC); };
struct S251A9C_4 : Virtuals<S251A9C_4_data, 9> { virtual void v10(); };
struct S251A9C { PAD(0, 4); S251A9C_4 *unk4[1]; };
void func_00251A9C(S251A9C *self) {
    for (s32 i = 0; i < 0x18; i++) {
        if (self->unk4[i]) {
            self->unk4[i]->v10();
        }
    }
}

struct S251AFC_table : Virtuals<void, 14> { virtual void v15(); };
struct S251AFC : S251AFC_table { PAD(4, 0xEC); s32 unkEC; };
void func_00251AFC(S251AFC *self) {
    if (self->unkEC != 0x12) {
        self->v15();
    }
}

struct S251B38_4_0 { s32 unk0; };
struct S251B38_4 { S251B38_4_0 *unk0[1]; };
struct S251B38 { PAD(0, 4); S251B38_4 unk4; PAD(8, 0xEC); s32 unkEC; };
s32 func_00251B38(S251B38 *self) {
    s32 value2 = self->unkEC;
    S251B38_4 *value = &self->unk4;
    if (notEqual(value2, 0x12)) {
        return value->unk0[value2]->unk0;
    }
    return 0;
}

s32 func_00251C90(s32 self) {
    s32 value = func_00251B38((S251B38 *)self);
    s32 result = 0;
    if (value) {
        result = value + 0x80;
    }
    return result;
}

s32 func_00251CBC(s32 self) {
    s32 value = func_00251B38((S251B38 *)self);
    s32 result = 0;
    if (value) {
        result = value + 0x40;
    }
    return result;
}

struct S251DA8 { PAD(0, 0x68); s32 unk68; PAD(0x6C, 0xEC); s32 unkEC; };
void func_00251DA8(S251DA8 *self, s32 arg1) {
    self->unk68 = arg1;
    s32 value = 0x12;
    if (arg1) {
        value = 0x19;
    }
    self->unkEC = value;
}

void func_00251E60(void *self, u8 arg1, f32 f0) {
    func_00251DC4(self, arg1 != 0, f0);
}

struct S251F0C_4_0_0 { PAD(0, 0xC4); s32 unkC4; };
struct S251F0C_4_0 { S251F0C_4_0_0 *unk0; };
struct S251F0C_4 { S251F0C_4_0 *unk0[1]; };
struct S251F0C { PAD(0, 4); S251F0C_4 unk4; PAD(8, 0xEC); s32 unkEC; };
s32 func_00251F0C(S251F0C *self) {
    s32 value2 = self->unkEC;
    S251F0C_4 *value = &self->unk4;
    if (notEqual(value2, 0x12)) {
        return value->unk0[value2]->unk0->unkC4;
    }
    return 0x1B;
}

struct S251F48_4_0_0 { PAD(0, 0xA4); s32 unkA4; };
struct S251F48_4_0 { S251F48_4_0_0 *unk0; };
struct S251F48_4 { S251F48_4_0 *unk0[1]; };
struct S251F48 { PAD(0, 4); S251F48_4 unk4; PAD(8, 0xEC); s32 unkEC; };
s32 func_00251F48(S251F48 *self) {
    s32 value2 = self->unkEC;
    S251F48_4 *value = &self->unk4;
    if (notEqual(value2, 0x12)) {
        return value->unk0[value2]->unk0->unkA4;
    }
    return 30;
}

struct S25212C_4_0_data { PAD(0, 0xC); };
struct S25212C_4_0 : Virtuals<S25212C_4_0_data, 14> { virtual s32 v15(); };
struct S25212C_4 { S25212C_4_0 *unk0[1]; };
struct S25212C { PAD(0, 4); S25212C_4 unk4; PAD(8, 0xEC); s32 unkEC; };
s32 func_0025212C(S25212C *self) {
    s32 result = 0;
    if (notEqual(self->unkEC, 0x12)) {
        S25212C_4 *value = &self->unk4;
        result = value->unk0[self->unkEC]->v15();
    }
    return result;
}

struct S2526F4 { PAD(0, 0xF8); f32 unkF8; };
bool func_002526F4(S2526F4 *self) {
    return !(self->unkF8 <= 0.0f);
}

struct S252978 { PAD(0, 0xEC); s32 unkEC; };
s32 func_00252978(S252978 *self) {
    return self->unkEC;
}

struct S252AE0_F4_data { PAD(0, 0x14); };
struct S252AE0_F4 : Virtuals<S252AE0_F4_data, 283> { virtual s32 v284(s32); };
struct S252AE0_4_0_0 { PAD(0, 0x100); s32 unk100; s32 unk104; };
struct S252AE0_4_0_data { S252AE0_4_0_0 *unk0; PAD(4, 0xC); };
struct S252AE0_4_0 : Virtuals<S252AE0_4_0_data, 49> { virtual s32 v50(); };
struct S252AE0_4 { S252AE0_4_0 *unk0[1]; };
struct S252AE0 { PAD(0, 4); S252AE0_4 unk4; PAD(8, 0xF4); S252AE0_F4 *unkF4; };
s32 func_00252AE0(S252AE0 *self, s32 arg1) {
    S252AE0_4 *value2 = &self->unk4;
    S252AE0_4_0_0 *value = value2->unk0[arg1]->unk0;
    s32 value3 = self->unkF4->v284(value->unk104) * value->unk100;
    return value3 - value2->unk0[arg1]->v50();
}

struct S253038_4 { void *unk0; };
struct S253038 { PAD(0, 4); S253038_4 *unk4[1]; };
s32 func_00253038(S253038 *self, s32 arg1) {
    for (s32 i = 0; i < 0x18; i++) {
        if (self->unk4[i]) {
            if (func_0024E4DC(D_00673190, self->unk4[i]->unk0) == arg1) {
                return i;
            }
        }
    }
    return 0x17;
}

struct S25339C { PAD(0, 0x120); s32 unk120; };
s32 func_0025339C(S25339C *self) {
    return self->unk120;
}

s32 func_0025355C(void) {
    return 0;
}

void func_00253564(void) {}

s32 func_0025356C(void) {
    return 0;
}

void func_00253574(void) {}

s32 func_0025357C(void) {
    return 1;
}

s32 func_00253584(void) {
    return 0;
}

void func_0025358C(void) {}

struct S253594_0 { PAD(0, 0xB8); s32 unkB8; };
struct S253594 { S253594_0 *unk0; };
void func_00253594(S253594 *self, u8 arg1) {
    if (self->unk0 && self->unk0->unkB8) {
        func_00259558(self, arg1);
    }
}

s32 func_002535CC(void) {
    return 0;
}

void func_002535D4(void) {}

s32 func_002535DC(void) {
    return 0;
}

s32 func_002535E4(void) {
    return 0;
}

s32 func_002535EC(void) {
    return 0;
}

void func_002535F4(void) {}

s32 func_002535FC(void) {
    return 1;
}

s32 func_00253604(void) {
    return 1;
}

s32 func_0025360C(void) {
    return 1;
}

s32 func_00253614(void) {
    return 0;
}

s32 func_0025361C(void) {
    return 0;
}

s32 func_00253624(void) {
    return 0;
}

s32 func_0025362C(void) {
    return 0;
}

s32 func_00253634(void) {
    return 0;
}

s32 func_0025363C(void) {
    return 0;
}

s32 func_00253644(void) {
    return 0;
}

s32 func_0025364C(void) {
    return 0;
}

s32 func_00253654(void) {
    return 0;
}

s32 func_0025365C(void) {
    return 0;
}

s32 func_00253664(void) {
    return 0;
}

s32 func_0025366C(void) {
    return 0;
}

s32 func_00253674(void) {
    return 0;
}

void func_0025367C(void) {}

s32 func_00253684(void) {
    return 0;
}

s32 func_0025368C(void) {
    return 0;
}

s32 func_00253694(void) {
    return 0;
}

void func_0025369C(void) {}

s32 func_002536A4(void) {
    return 0;
}

void func_002536AC(void) {}

void func_002536B4(void) {}

s32 func_002536BC(void) {
    return 0;
}

s32 func_002536C4(void) {
    return 0;
}

void func_002536CC(void) {}

void func_002536D4(void) {}

s32 func_002536DC(void) {
    return 0;
}

s32 func_002536E4(void) {
    return 0;
}

s32 func_002536EC(void) {
    return 0;
}

s32 func_002536F4(void) {
    return 0;
}

void func_002536FC(void) {}

void func_00253704(void) {}

s32 func_0025370C(void) {
    return 0;
}

s32 func_00253714(void) {
    return 0;
}

void func_0025371C(void) {}

struct S253724_arg1 { s8 unk0; };
void func_00253724(s32 arg0, S253724_arg1 *arg1) {
    arg1->unk0 = 0;
}

struct S25372C_data { PAD(0, 0xC); };
struct S25372C : Virtuals<S25372C_data, 55> { virtual void v56(s32); };
void func_0025372C(S25372C *self, s32 arg1) {
    self->v56(arg1);
}

s32 func_00253758(void) {
    return 0;
}

f32 func_00253760(void) {
    return 0.0f;
}

void func_00253768(void) {}

struct S25382C { PAD(0, 0x28); s8 unk28; };
bool func_0025382C(S25382C *self) {
    return (self->unk28 & 0x20) != 0;
}

s32 func_0025383C(void) {
    return 1;
}

struct S253844 { PAD(0, 0x10); s32 unk10; };
s32 func_00253844(S253844 *self) {
    return self->unk10;
}

struct S25384C { PAD(0, 0x14); s32 unk14; };
s32 func_0025384C(S25384C *self) {
    return self->unk14;
}

struct S253854 { PAD(0, 0x14); s32 unk14; };
void func_00253854(S253854 *self, s32 arg1) {
    self->unk14 = self->unk14 + arg1;
}

struct S253864 { PAD(0, 0x10); s32 unk10; };
void func_00253864(S253864 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S25386C { PAD(0, 0x10); s32 unk10; s32 unk14; };
void func_0025386C(S25386C *self, s32 arg1, s32 arg2) {
    self->unk10 = arg1;
    self->unk14 = arg2;
}

struct S253878 { PAD(0, 0x10); s32 unk10; };
void func_00253878(S253878 *self, s32 arg1) {
    self->unk10 = arg1;
}

struct S253880 { PAD(0, 0x20); s32 unk20; };
s32 func_00253880(S253880 *self) {
    return self->unk20;
}

struct S253888 { PAD(0, 0x20); s32 unk20; s32 unk24; };
void func_00253888(S253888 *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

s32 func_00253A10(void *self) {
    func_00268B2C(self);
    return 0;
}

struct S253A30 { PAD(0, 0x10); u8 unk10; };
bool func_00253A30(S253A30 *self) {
    return !self->unk10;
}

s32 func_00253A3C(void) {
    return 0;
}

void func_00253A44(void *self, u8 arg1) {
    func_00259558(self, arg1);
}

void func_00253A60(void) {}

s32 func_00253A68(void) {
    return 1;
}

struct S253A70_arg1 { s8 unk0; };
void func_00253A70(s32 arg0, S253A70_arg1 *arg1) {
    arg1->unk0 = 0;
}

void func_00255828(void) {}

void func_00255830(void) {}

struct S5CD884 { PAD(0, 0x28); void *unk28; };
void func_005CD884(S5CD884 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C7AB0;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CD8E0 { PAD(0, 0x28); void *unk28; };
void func_005CD8E0(S5CD8E0 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C7A60;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CD93C { PAD(0, 0x28); void *unk28; };
void func_005CD93C(S5CD93C *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006C7A88;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CD998 { PAD(0, 0xC); void *unkC; };
void func_005CD998(S5CD998 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CD9CC { PAD(0, 0xC); void *unkC; };
void func_005CD9CC(S5CD9CC *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDA00 { PAD(0, 0xC); void *unkC; };
void func_005CDA00(S5CDA00 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00692C60;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDA34 { PAD(0, 0xC); void *unkC; };
void func_005CDA34(S5CDA34 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006933C0;
        func_00261BF0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CDA90 { PAD(0, 0xC); void *unkC; };
void func_005CDA90(S5CDA90 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006933C0;
        func_00261BF0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

char *func_00604648(s32 arg0) {
    return D_00604610;
}

char *func_00604654(s32 arg0) {
    return D_0060462C;
}

}
