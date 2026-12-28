/* SFGame/GuiKeypad.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_00610054[];
extern char D_006100CC[];
extern char D_006101D0[];
extern s32 D_00661AF0;
extern void *D_00672E7C;
extern char D_0067E434[];
extern char D_0067E544[];
extern char D_006A66A8[];
extern char D_006C4838[];
extern s32 D_006F9560;
extern char D_006F9564[];
void func_000A057C(void *);
s32 func_001FEA20(void *);
s32 func_00340154(void);
void *func_00346A24(void);
void func_0034ACA8(void *, void *);
void func_003545BC(void *, s32);
s32 func_00354960(void *);
void func_00354A68(void *);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);

char *func_0009F408(void) {
    return D_00610054;
}

struct S9F414 { PAD(0, 0x28); void *unk28; };
void func_0009F414(S9F414 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006A66A8;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S9F470 { PAD(0, 0x2C); s32 unk2C; s32 unk30; u8 unk34; };
void func_0009F470(S9F470 *self) {
    writeLong(self->unk2C);
    writeLong(self->unk30);
    writeByte(self->unk34);
}

s32 func_0009F604(void) {
    return D_006F9560;
}

struct S9F6DC { void *unk0; };
void func_0009F6DC(S9F6DC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E434;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

s32 func_000A07E8(void *self) {
    if (func_00354960(self)) {
        func_000A057C(self);
        return 1;
    }
    return 0;
}

char *func_000A0D34(void) {
    return D_006100CC;
}

struct SA0DAC_local {
    PAD(0, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
    s8 unk34;
    PAD(0x35, 0x38);
};
void func_000A0DAC(s32 arg0) {
    SA0DAC_local local;
    func_003EB70C(&local, D_006F9564);
    local.unk28 = D_006A66A8;
    local.unk28 = D_006C4838;
    func_003F96C8(&local);
    local.unk2C = readLong();
    local.unk30 = readLong();
    local.unk34 = readByte() != 0;
    local.unk20 = 1;
    ((void (*)(void *, s32, s32))D_00661AF0)(&local, arg0, 0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

s32 func_000A10B4(void) {
    return 0;
}

struct SA11D8 { PAD(0, 0x4C); s32 unk4C[1]; PAD(0x50, 0x74); s32 unk74; };
void func_000A11D8(SA11D8 *self) {
    s32 value = func_00340154();
    func_0034ACA8(func_00346A24(), (void *)self->unk4C[value]);
    self->unk74 = func_001FEA20(D_00672E7C);
    func_00354A68(self);
}

char *func_000A1428(void) {
    return D_006101D0;
}

struct S5C1304 { void *unk0; };
void func_005C1304(S5C1304 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067E544;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
