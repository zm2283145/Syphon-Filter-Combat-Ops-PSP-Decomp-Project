/* Part of an original object file of CosmosLib that starts at 0x3E1AD4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G6E4EF0 { PAD(0, 0x1200); void *unk1200; };

extern f32 D_00664590;
extern f32 D_00664598;
extern f32 D_006645A0;
extern f32 D_006645B0;
extern f32 D_006645B8;
extern char D_006645D0[];
extern char D_006645E0[];
extern s32 D_00672DE4;
extern s32 D_0067867C;
extern char D_006A5A80[];
extern char D_006A5AA8[];
extern char D_006A5AF8[];
extern char D_006CA240[];
extern char D_006CA264[];
extern G6E4EF0 D_006E4EF0;
void func_0032CFE0(void *, void *, s32, f32);
void func_0032E7C4(void *, s32);
void func_003E0C4C(void *);
void func_003E0C74(void *, s32);
void func_003E1120(void *, void *, s32, void *);
void func_003E26E8(void *);
void func_003E3BEC(void);
void func_003E6AAC(void *);
void func_003EAF08(void *);
void func_0045CF54(void *, void *);
void func_0045D500(void *);
void func_00460EE4(void *, s32, s32);
void func_0049A824(void *);
void func_004A96E0(void *);
void func_004AB258(void *, s32, s32, void *, s32, s32);
void func_004AE14C(void *, void *);

struct S3E1AD4 { void *unk0; };
void func_003E1AD4(S3E1AD4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA240;
        D_0067867C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3E1C8C { void *unk0; };
void func_003E1C8C(S3E1C8C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006A5A80;
        func_003E26E8(self);
        func_0032E7C4((char *)self + 1040, 2);
        func_0032E7C4((char *)self + 0x2F4, 2);
        self->unk0 = D_006CA240;
        D_0067867C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003E1D10(s32 arg0) {}

void func_003E204C(s32 arg0) {}

struct S3E2348_52C { s16 unk0[1]; };
struct S3E2348_530 { s16 unk0[1]; };
struct S3E2348_538_0 { s8 unk0; PAD(1, 0x20); };
struct S3E2348_538 { S3E2348_538_0 unk0[1]; };
struct S3E2348 {
    PAD(0, 0x2E8);
    s32 unk2E8;
    s32 unk2EC;
    PAD(0x2F0, 0x52C);
    S3E2348_52C *unk52C;
    S3E2348_530 *unk530;
    PAD(0x534, 0x538);
    S3E2348_538 *unk538;
};
void func_003E2348(S3E2348 *self, s32 arg1) {
    if (self->unk52C->unk0[arg1]) {
        self->unk52C->unk0[arg1] = self->unk52C->unk0[arg1] - 1;
        if (self->unk52C->unk0[arg1] <= 0 && (u32)arg1 >= (u32)self->unk2EC) {
            S3E2348_530 *value = self->unk530;
            self->unk2E8 = self->unk2E8 - 1;
            func_00460EE4(D_006E4EF0.unk1200, value->unk0[arg1], 0);
            self->unk530->unk0[arg1] = 0;
            self->unk538->unk0[arg1].unk0 = 0;
        }
    }
}

void func_003E2964(void) {
    D_00664590 = 32.0f;
}

struct S3E29A4 { PAD(0, 0x4D0); void *unk4D0; };
void func_003E29A4(S3E29A4 *self, s32 arg1) {
    if (self) {
        self->unk4D0 = D_006A5AA8;
        func_004AB258((char *)self + 0x420, 8, 0xC, (void *)func_003E3BEC, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3E2A14_local { PAD(0, 0x80); s32 unk80; PAD(0x84, 0x88); s32 unk88; };
struct S3E2A14 { PAD(0, 0x4B6); u8 unk4B6; };
void func_003E2A14(S3E2A14 *self, void *arg1, s32 arg2, void *arg3) {
    S3E2A14_local local;
    func_003E0C4C(&local);
    func_003E1120(&local, arg1, arg2, arg3);
    self->unk4B6 = local.unk88;
    for (s32 i = 0; i < self->unk4B6; i++) {
        func_004AE14C((char *)((char *)self + 0x20) + i * 0x4C, (void *)(local.unk80 + i * 0x4C));
        func_004AE14C((char *)((char *)self + 0x40) + i * 0x4C, (void *)(local.unk80 + i * 0x4C + 0x20));
    }
    func_003E0C74(&local, 2);
}

void func_003E2AF0(void) {}

void func_003E3144(void) {
    D_00664598 = 32.0f;
}

struct S3E3214 { PAD(0, 0x4D0); void *unk4D0; };
void func_003E3214(S3E3214 *self, s32 arg1) {
    if (self) {
        self->unk4D0 = D_006A5AA8;
        func_004AB258((char *)self + 0x420, 8, 0xC, (void *)func_003E3BEC, 0, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003E3B9C(void) {
    D_006645A0 = 32.0f;
}

struct S3E3BB0 { void *unk0; s32 unk4; s32 unk8; };
S3E3BB0 *func_003E3BB0(S3E3BB0 *self) {
    func_0049A824(self);
    self->unk0 = D_006A5AF8;
    self->unk4 = 0;
    self->unk8 = 0;
    return self;
}

void func_003E4188(void) {
    D_006645B0 = 32.0f;
}

struct S3E4490 { s32 unk0; f32 unk4; f32 unk8; };
S3E4490 *func_003E4490(S3E4490 *self) {
    self->unk0 = 0x19;
    self->unk4 = 0.0f;
    self->unk8 = 0.0f;
    return self;
}

struct S3E5704 { PAD(0, 0xB04); s32 unkB04; void *unkB08; };
void func_003E5704(S3E5704 *self, f32 f0) {
    void *value2 = self->unkB08;
    if (value2) {
        s32 value = 0;
        if (self->unkB04) {
            value = 0x1C;
        }
        func_0032CFE0(value2, (char *)self + 0xB0C, value, f0);
    }
}

void func_003E62DC(void) {
    D_006645B8 = 32.0f;
}

struct S3E62F0 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x2C);
    s32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
};
S3E62F0 *func_003E62F0(S3E62F0 *self) {
    func_0045D500(self);
    self->unkC = -1;
    self->unk10 = -1;
    func_0045D500((char *)self + 20);
    func_0045D500((char *)self + 0x20);
    self->unk2C = -1;
    self->unk30 = 0.2f;
    self->unk34 = 0;
    self->unk38 = 12.69f;
    return self;
}

struct S3E6364 { PAD(0, 0x138); s32 unk138; };
void func_003E6364(S3E6364 *self, s32 arg1) {
    if (!(self->unk138 & 0x8000000)) {
        self->unk138 = arg1 | 0x8000000;
    }
}

struct S3E64FC {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x2C);
    s32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
};
struct S3E64FC_arg1 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x2C);
    s32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
};
S3E64FC *func_003E64FC(S3E64FC *self, S3E64FC_arg1 *arg1) {
    func_0045CF54(self, arg1);
    self->unkC = arg1->unkC;
    self->unk10 = arg1->unk10;
    func_0045CF54((char *)self + 20, (char *)arg1 + 20);
    func_0045CF54((char *)self + 0x20, (char *)arg1 + 0x20);
    self->unk2C = arg1->unk2C;
    self->unk30 = arg1->unk30;
    self->unk34 = arg1->unk34;
    self->unk38 = arg1->unk38;
    return self;
}

struct S3E6578 { void *unk0; };
void func_003E6578(S3E6578 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CA264;
        D_00672DE4 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_003E7CE8(void) {
    func_003E6AAC(D_006645D0);
    func_004A96E0(D_006645E0);
}

}
