/* Part of an original object file of CosmosLib that starts at 0x2A4098 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_00628A74[];
extern char D_00628A84[];
extern char D_00628B88[];
extern char D_00628B9C[];
extern f32 D_00660570;
extern s32 D_00660574;
extern char D_0069AD0C[];
extern char D_0069B01C[];
extern char D_0069B064[];
extern char D_0069B0AC[];
extern char D_006A66A8[];
extern char D_006EA360[];
extern void *D_00715928;
extern s32 D_0071592C;
extern s32 D_00715930;
extern char D_00715934[];
extern s32 D_00715938;
extern char D_0071593C[];
void func_00057EA0(void *, s32);
void func_00073D74(void *, void *);
void func_00073E90(void *, s32);
void func_001108DC(void *, void *, void *, s32, s32, s32, s32, s32);
void func_002A1CFC(void *, s32);
void func_002A2650(void *, s32);
void func_002A2798(void *);
void func_002A2D50(void *);
void func_002A32B8(void *);
void func_002A3344(void *, s32);
void func_002A33F4(void *);
struct S2A40A4;
void func_002A40A4(S2A40A4 *self);
void func_002A42D4(void *);
struct S2A43FC;
void func_002A43FC(S2A43FC *self, s32 arg1);
void func_002A48F0(void *, s32);
void func_002A4F88(s32 arg0);
struct S2A5B84;
S2A5B84 *func_002A5B84(S2A5B84 *self, s32 arg1, s32 arg2);
struct S2A5FCC;
void func_002A5FCC(S2A5FCC *self, s32 arg1);
struct S2A617C;
S2A617C *func_002A617C(S2A617C *self, s32 arg1, s32 arg2, s32 arg3);
struct S2A62D8;
void func_002A62D8(S2A62D8 *self, s32 arg1);
void func_00341E5C(void *, s32, s32);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F90E8(void *);
void func_003F919C(void *);
s32 func_003F95A4(void *, void *, void *, s32);
void func_003F96C8(void *);

char *func_002A4098(void) {
    return D_00628A84;
}

struct S2A40A4 { f32 unk0; f32 unk4; f32 unk8; };
void func_002A40A4(S2A40A4 *self) {
    writeFloat(self->unk0);
    writeFloat(self->unk4);
    writeFloat(self->unk8);
}

struct S2A43FC { PAD(0, 0x28); void *unk28; };
void func_002A43FC(S2A43FC *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2A4458_30 { s32 unk0; };
struct S2A4458_40 { char unk0[1]; };
struct S2A4458 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x2C);
    s32 unk2C;
    S2A4458_30 *unk30;
    void *unk34;
    s32 unk38;
    s32 unk3C;
    S2A4458_40 unk40;
    PAD(0x41, 0x50);
    s32 unk50;
    s32 unk54;
};
void func_002A4458(S2A4458 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk38);
    writeLong(self->unk3C);
    writeLong(self->unk30->unk0);
    func_003F919C(self->unk34);
    func_002A40A4((S2A40A4 *)((char *)self + 0x40));
    writeLong(self->unk50);
    writeLong(self->unk54);
    if (self->unk38 == self->unk3C) {
        func_002A2D50(self->unk30);
    }
    self->unk1C = 80;
}

struct S2A4E5C { PAD(0, 0x2C); s32 unk2C; };
s32 func_002A4E5C(S2A4E5C *self) {
    return self->unk2C;
}

struct S2A4E64_arg1 { vec4 unk0; };
struct S2A4E64_arg0_40 { vec4 unk0; };
struct S2A4E64_arg0 { PAD(0, 0x40); S2A4E64_arg0_40 unk40; };
void func_002A4E64(S2A4E64_arg0 *arg0, S2A4E64_arg1 *arg1) {
    S2A4E64_arg0_40 *value = &arg0->unk40;
    arg1->unk0 = value->unk0;
}

struct S2A4E74 { PAD(0, 0x38); s32 unk38; };
s32 func_002A4E74(S2A4E74 *self) {
    return self->unk38;
}

struct S2A4E7C { PAD(0, 0x3C); s32 unk3C; };
s32 func_002A4E7C(S2A4E7C *self) {
    return self->unk3C;
}

s32 func_002A4E84(void) {
    return D_0071592C;
}

struct S2A4F88_local { char unk0[96]; };
void func_002A4F88(s32 arg0) {
    S2A4F88_local local;
    func_002A42D4(&local);
    func_003F96C8(&local);
    func_002A48F0(&local, arg0);
    func_002A43FC((S2A43FC *)&local, 2);
}

void func_002A4FD0(void) {
    D_00660570 = 32.0f;
    D_00660574 = func_003F95A4((void *)func_002A4F88, &D_0071592C, D_00628A74, 1);
    D_00715928 = D_00628A74;
}

struct S2A5030 { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002A5030(S2A5030 *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002A504C(void) {
    return 1;
}

s32 func_002A5054(void) {
    return 1;
}

void func_002A505C(void) {}

struct S2A5064 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002A5064(S2A5064 *self) {
    return self->unk2C & 1;
}

s32 func_002A5070(void) {
    return 0;
}

void func_002A5078(void) {}

s32 func_002A5080(void) {
    return 0;
}

s32 func_002A5088(void) {
    return 0;
}

s32 func_002A5090(void) {
    return 0;
}

s32 func_002A5098(void) {
    return 0;
}

s32 func_002A50A0(void) {
    return 0;
}

void func_002A50A8(void) {}

struct S2A50B0 { PAD(0, 0x2D); s8 unk2D; };
void func_002A50B0(S2A50B0 *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2A510C { PAD(0, 0x3C); s32 unk3C; };
void *func_002A510C(S2A510C *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2A512C_data { PAD(0, 0x14); };
struct S2A512C : Virtuals<S2A512C_data, 51> { virtual void v52(); };
void func_002A512C(S2A512C *self) {
    self->v52();
}

struct S2A5158_data { PAD(0, 0x14); };
struct S2A5158 : Virtuals<S2A5158_data, 55> { virtual void v56(s32, s32); };
void func_002A5158(S2A5158 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2A5188_data { PAD(0, 0x14); };
struct S2A5188 : Virtuals<S2A5188_data, 62> { virtual void v63(s32); };
void func_002A5188(S2A5188 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002A51B4(void) {
    return 0;
}

f32 func_002A51BC(void) {
    return 1.0f;
}

s32 func_002A51C8(void) {
    return 0;
}

s32 func_002A51D0(void) {
    return 1;
}

s32 func_002A51D8(void) {
    return 0;
}

f32 func_002A51E0(void) {
    return 0.0f;
}

void func_002A51E8(void) {}

s32 func_002A51F0(void) {
    return -1;
}

struct S2A51F8 { PAD(0, 0x20); f32 unk20; };
s32 func_002A51F8(S2A51F8 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002A5218(void) {
    return 0.0f;
}

void func_002A5220(void) {}

s32 func_002A5228(void) {
    return 0;
}

void func_002A5230(void) {}

struct S2A5238 { PAD(0, 0x2C); s8 unk2C; };
void func_002A5238(S2A5238 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2A5248 { PAD(0, 0x2C); s8 unk2C; };
void func_002A5248(S2A5248 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2A525C_54_50 { PAD(0, 0x10); s32 unk10; };
struct S2A525C_54_data { PAD(0, 0x14); };
struct S2A525C_54_table : Virtuals<S2A525C_54_data, 35> { virtual s32 v36(); };
struct S2A525C_54 : S2A525C_54_table { PAD(0x18, 0x50); S2A525C_54_50 *unk50; };
struct S2A525C { PAD(0, 0x54); S2A525C_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002A525C(S2A525C *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S2A52B4_54_data { PAD(0, 0x14); };
struct S2A52B4_54 : Virtuals<S2A52B4_54_data, 53> { virtual s32 v54(); };
struct S2A52B4 { PAD(0, 0x54); S2A52B4_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002A52B4(S2A52B4 *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2A52F4_data { PAD(0, 0x14); };
struct S2A52F4 : Virtuals<S2A52F4_data, 78> { virtual s32 v79(); };
bool func_002A52F4(S2A52F4 *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S2A5330 { PAD(0, 0x58); s32 unk58; };
void func_002A5330(S2A5330 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2A5338 { PAD(0, 0x86); s8 unk86; };
s8 func_002A5338(S2A5338 *self) {
    return self->unk86;
}

struct S2A5340 { PAD(0, 0x86); s8 unk86; };
void func_002A5340(S2A5340 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2A5348 { PAD(0, 0x54); s32 unk54; };
s32 func_002A5348(S2A5348 *self) {
    return self->unk54;
}

struct S2A5350 { PAD(0, 0x54); s32 unk54; };
s32 func_002A5350(S2A5350 *self) {
    return self->unk54;
}

s32 func_002A5358(void) {
    return 1;
}

struct S2A53F4 { PAD(0, 0x14); void *unk14; };
void func_002A53F4(S2A53F4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069AD0C;
        func_00057EA0(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S2A547C { PAD(0, 8); s8 unk8; PAD(9, 0xA); s16 unkA; };
void func_002A547C(S2A547C *self, s32 arg1, u8 arg2) {
    self->unkA = arg1;
    if (arg2) {
        self->unk8 = 1;
    }
}

s32 func_002A5498(void) {
    return 1;
}

s32 func_002A54A0(void) {
    return 1;
}

void func_002A54A8(void) {}

struct S2A54B0 { PAD(0, 0x2C); s8 unk2C; };
s32 func_002A54B0(S2A54B0 *self) {
    return self->unk2C & 1;
}

s32 func_002A54BC(void) {
    return 0;
}

void func_002A54C4(void) {}

s32 func_002A54CC(void) {
    return 0;
}

s32 func_002A54D4(void) {
    return 0;
}

s32 func_002A54DC(void) {
    return 0;
}

s32 func_002A54E4(void) {
    return 0;
}

s32 func_002A54EC(void) {
    return 0;
}

void func_002A54F4(void) {}

struct S2A54FC { PAD(0, 0x2D); s8 unk2D; };
void func_002A54FC(S2A54FC *self, u8 arg1) {
    self->unk2D = (self->unk2D & -9) | (arg1 & 1) << 3;
}

struct S2A5558 { PAD(0, 0x3C); s32 unk3C; };
void *func_002A5558(S2A5558 *self) {
    void *result;
    if (self->unk3C) {
        result = (void *)(self->unk3C + 160);
    } else {
        result = (void *)D_006EA360;
    }
    return result;
}

struct S2A5578_data { PAD(0, 0x14); };
struct S2A5578 : Virtuals<S2A5578_data, 51> { virtual void v52(); };
void func_002A5578(S2A5578 *self) {
    self->v52();
}

struct S2A55A4_data { PAD(0, 0x14); };
struct S2A55A4 : Virtuals<S2A55A4_data, 55> { virtual void v56(s32, s32); };
void func_002A55A4(S2A55A4 *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S2A55D4_data { PAD(0, 0x14); };
struct S2A55D4 : Virtuals<S2A55D4_data, 62> { virtual void v63(s32); };
void func_002A55D4(S2A55D4 *self, s32 arg1) {
    self->v63(arg1);
}

s32 func_002A5600(void) {
    return 0;
}

f32 func_002A5608(void) {
    return 1.0f;
}

s32 func_002A5614(void) {
    return 0;
}

s32 func_002A561C(void) {
    return 1;
}

s32 func_002A5624(void) {
    return 0;
}

f32 func_002A562C(void) {
    return 0.0f;
}

void func_002A5634(void) {}

s32 func_002A563C(void) {
    return -1;
}

struct S2A5644 { PAD(0, 0x20); f32 unk20; };
s32 func_002A5644(S2A5644 *self) {
    s32 result = 3;
    if ((s32)self->unk20) {
        result = 0;
    }
    return result;
}

f32 func_002A5664(void) {
    return 0.0f;
}

void func_002A566C(void) {}

s32 func_002A5674(void) {
    return 0;
}

void func_002A567C(void) {}

char *func_002A5684(void) {
    return D_00628B88;
}

struct S2A5690 { PAD(0, 0x2C); s8 unk2C; };
void func_002A5690(S2A5690 *self) {
    self->unk2C = self->unk2C | 1;
}

struct S2A56A0 { PAD(0, 0x2C); s8 unk2C; };
void func_002A56A0(S2A56A0 *self) {
    self->unk2C = self->unk2C & -2;
}

struct S2A56B4_54_50 { PAD(0, 0x10); s32 unk10; };
struct S2A56B4_54_data { PAD(0, 0x14); };
struct S2A56B4_54_table : Virtuals<S2A56B4_54_data, 35> { virtual s32 v36(); };
struct S2A56B4_54 : S2A56B4_54_table { PAD(0x18, 0x50); S2A56B4_54_50 *unk50; };
struct S2A56B4 { PAD(0, 0x54); S2A56B4_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002A56B4(S2A56B4 *self) {
    s32 result = 0;
    if ((self->unk87 & 1) && notEqual(self->unk54->unk50->unk10, 0)) {
        result = self->unk54->v36();
    }
    return result;
}

struct S2A570C_54_data { PAD(0, 0x14); };
struct S2A570C_54 : Virtuals<S2A570C_54_data, 53> { virtual s32 v54(); };
struct S2A570C { PAD(0, 0x54); S2A570C_54 *unk54; PAD(0x58, 0x87); s8 unk87; };
s32 func_002A570C(S2A570C *self) {
    s32 result = 0;
    if (self->unk87 & 1) {
        result = self->unk54->v54();
    }
    return result;
}

struct S2A574C_data { PAD(0, 0x14); };
struct S2A574C : Virtuals<S2A574C_data, 78> { virtual s32 v79(); };
bool func_002A574C(S2A574C *self) {
    s32 value = self->v79();
    return !equal(value, 3);
}

struct S2A5788 { PAD(0, 0x58); s32 unk58; };
void func_002A5788(S2A5788 *self, s32 arg1) {
    self->unk58 = arg1;
}

struct S2A5790 { PAD(0, 0x86); s8 unk86; };
s8 func_002A5790(S2A5790 *self) {
    return self->unk86;
}

struct S2A5798 { PAD(0, 0x86); s8 unk86; };
void func_002A5798(S2A5798 *self, s32 arg1) {
    self->unk86 = arg1;
}

struct S2A57A0 { PAD(0, 0x54); s32 unk54; };
s32 func_002A57A0(S2A57A0 *self) {
    return self->unk54;
}

struct S2A57A8 { PAD(0, 0x54); s32 unk54; };
s32 func_002A57A8(S2A57A8 *self) {
    return self->unk54;
}

s32 func_002A57B0(void) {
    return 1;
}

struct S2A57B8 { PAD(0, 0x90); u8 unk90; };
u8 func_002A57B8(S2A57B8 *self) {
    return self->unk90;
}

struct S2A57C0 { PAD(0, 0x90); s8 unk90; };
void func_002A57C0(S2A57C0 *self) {
    self->unk90 = 1;
}

s32 func_002A57CC(void) {
    return 0;
}

struct S2A57D4 { PAD(0, 0xF8); s32 unkF8; };
s32 func_002A57D4(S2A57D4 *self) {
    return self->unkF8;
}

void func_002A57DC(void) {}

void func_002A57E4(void) {}

struct S2A5B84 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
};
S2A5B84 *func_002A5B84(S2A5B84 *self, s32 arg1, s32 arg2) {
    func_00073D74(self, D_00715934);
    self->unk28 = D_0069B01C;
    self->unk1C = 80;
    self->unk34 = arg1;
    self->unk30 = arg2;
    return self;
}

struct S2A5E00 { PAD(0, 0xF8); void *unkF8; };
void func_002A5E00(S2A5E00 *self) {
    if (self->unkF8) {
        func_00341E5C(self->unkF8, 0, 0);
    }
    func_002A2650(self, 0);
    func_001108DC(self, D_00628B9C, 0, -1, 1, 4, 0, 1);
}

struct S2A5E68 { PAD(0, 0xF8); void *unkF8; };
void func_002A5E68(S2A5E68 *self) {
    if (self->unkF8) {
        func_00341E5C(self->unkF8, 0, 0);
    }
    func_002A2798(self);
}

void func_002A5EA4(void *self) {
    func_002A32B8(self);
}

void func_002A5EC0(void *self, s32 arg1) {
    func_002A3344(self, arg1);
}

void func_002A5EDC(void *self) {
    func_002A33F4(self);
}

struct S2A5EF8 { PAD(0, 0x30); void *unk30; s32 unk34; };
void func_002A5EF8(S2A5EF8 *self) {
    writeLong(self->unk34);
    func_003F919C(self->unk30);
}

struct S2A5FCC { PAD(0, 0x34); s32 unk34; };
void func_002A5FCC(S2A5FCC *self, s32 arg1) {
    self->unk34 = readLong();
    func_003F90E8((char *)self + 0x30);
    func_00073E90(self, arg1);
}

struct S2A6088 { PAD(0, 0x34); s32 unk34; };
s32 func_002A6088(S2A6088 *self) {
    return self->unk34;
}

struct S2A6090 { PAD(0, 0x30); s32 unk30; };
s32 func_002A6090(S2A6090 *self) {
    return self->unk30;
}

s32 func_002A6098(void) {
    return D_00715930;
}

struct S2A617C {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    s32 unk38;
};
S2A617C *func_002A617C(S2A617C *self, s32 arg1, s32 arg2, s32 arg3) {
    func_00073D74(self, D_0071593C);
    self->unk28 = D_0069B064;
    self->unk1C = 80;
    self->unk38 = arg1;
    self->unk30 = arg3;
    self->unk34 = arg2;
    return self;
}

struct S2A61F0 { PAD(0, 0x30); void *unk30; void *unk34; s32 unk38; };
void func_002A61F0(S2A61F0 *self) {
    writeLong(self->unk38);
    func_003F919C(self->unk30);
    func_003F919C(self->unk34);
}

struct S2A62D8 { PAD(0, 0x38); s32 unk38; };
void func_002A62D8(S2A62D8 *self, s32 arg1) {
    self->unk38 = readLong();
    func_003F90E8((char *)self + 0x30);
    func_003F90E8((char *)self + 0x34);
    func_00073E90(self, arg1);
}

struct S2A639C { PAD(0, 0x38); s32 unk38; };
s32 func_002A639C(S2A639C *self) {
    return self->unk38;
}

struct S2A63A4 { PAD(0, 0x30); s32 unk30; };
s32 func_002A63A4(S2A63A4 *self) {
    return self->unk30;
}

struct S2A63AC { PAD(0, 0x34); s32 unk34; };
s32 func_002A63AC(S2A63AC *self) {
    return self->unk34;
}

s32 func_002A63B4(void) {
    return D_00715938;
}

struct S2A64A0_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x3C); };
void func_002A64A0(s32 arg0) {
    S2A64A0_local local;
    (void)func_002A5B84((S2A5B84 *)&local, -1, 0);
    func_003F96C8(&local);
    func_002A5FCC((S2A5FCC *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S2A64FC_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x40); };
void func_002A64FC(s32 arg0) {
    S2A64FC_local local;
    (void)func_002A617C((S2A617C *)&local, -1, 0, 0);
    func_003F96C8(&local);
    func_002A62D8((S2A62D8 *)&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S5CE300 { PAD(0, 0x28); void *unk28; };
void func_005CE300(S5CE300 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5CE35C { PAD(0, 0x14); void *unk14; };
void func_005CE35C(S5CE35C *self, s32 arg1) {
    if (self) {
        self->unk14 = D_0069B0AC;
        func_002A1CFC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
