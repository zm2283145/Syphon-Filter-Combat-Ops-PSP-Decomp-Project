/* Part of an original object file of CosmosLib that starts at 0x45DF6C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"

extern "C" {

extern char D_00639778[];
extern char D_0066DBC0[];
extern char D_0066DBE8[];
extern s32 D_0066DC14;
extern void *D_00674D0C;
extern char D_006CBA70[];
extern char D_006CBA80[];
extern char D_006E4EF0[];
void func_0032E2C8(void *);
void func_0032E2F8(void *, void *, void *, s32);
void func_0032E7C4(void *, s32);
void func_0032E9F8(void *);
void *func_003595D8(void *, void *);
void func_003EAF08(void *);
void func_0045DF6C(void *, s32);
void func_0045E01C(void);
void func_0045F6B0(void *);
void func_0045F9A4(void *);
void func_00461144(void *, void *);
struct S462430;
S462430 *func_00462430(S462430 *self, s32 arg1);
void func_004625C0(void *, void *, s32, void *, s32, s32);
void func_00462710(void *, void *, s32, void *, f32, f32);
void func_0046C248(void *, s32);
void func_004A96E0(void *);
s32 func_004AE118(void *, void *);
void *func_004AE41C(void *, s32);

struct S45DFB8 { s32 unk0; };
S45DFB8 *func_0045DFB8(S45DFB8 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    func_0045DF6C(self, arg2);
    return self;
}

void func_0045DFE8(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_003EAF08(arg0);
    }
}

s32 func_0045E014(s32 arg0, s32 arg1) {
    return 0;
}

void func_0045E01C(void) {}

struct S45E6C8_68_4 { s32 unk0; };
struct S45E6C8_68 { s32 unk0; S45E6C8_68_4 unk4; };
struct S45E6C8 { PAD(0, 0x68); S45E6C8_68 *unk68; };
void func_0045E6C8(S45E6C8 *self, s32 arg1) {
    S45E6C8_68 *value = self->unk68;
    if (value) {
        value->unk0 = (arg1 & 0xFFFFFF) | -0x50000000;
        S45E6C8_68_4 *value2 = &value->unk4;
        value2->unk0 = ((u32)arg1 >> 8 & 0x3F0000) | -0x4F000000;
    }
}

struct S45EAA4_64 { s32 unk0; s32 unk4; };
struct S45EAA4 { PAD(0, 0x64); S45EAA4_64 *unk64; };
s32 func_0045EAA4(S45EAA4 *self) {
    return (self->unk64->unk4 & 0xFF0000) << 8 | (self->unk64->unk0 & 0xFFFFFF);
}

struct S45EAD0_68 { s32 unk0; s32 unk4; };
struct S45EAD0 { PAD(0, 0x68); S45EAD0_68 *unk68; };
s32 func_0045EAD0(S45EAD0 *self) {
    return (self->unk68->unk4 & 0xFF0000) << 8 | (self->unk68->unk0 & 0xFFFFFF);
}

struct S46133C_local { char unk0[284]; };
struct S46133C_arg1_19C { PAD(0, 4); s32 unk4; };
struct S46133C_arg1 { PAD(0, 0x19C); S46133C_arg1_19C *unk19C; s32 unk1A0; };
void func_0046133C(void *self, S46133C_arg1 *arg1) {
    S46133C_local local;
    if (notEqual(arg1->unk1A0, 0)) {
        s32 value3 = arg1->unk19C->unk4;
        for (s32 i = 0; i < value3; i++) {
            void *value = func_003595D8(arg1, (void *)i);
            void *value2 = func_004AE41C(value, 0x2E);
            if (value2) {
                if (!func_004AE118(value2, D_00639778)) {
                    func_0032E2C8(&local);
                    func_0032E2F8(&local, value, arg1, 0);
                    func_0032E9F8(&local);
                    func_00461144(self, &local);
                    func_0032E7C4(&local, 2);
                }
            }
        }
    }
}

void func_00461438(void *self) {
    func_0045F6B0(self);
    func_0045F9A4(self);
}

void func_00461464(s32 arg0) {
    func_0045E01C();
}

void func_00461480(s32 arg0, s32 arg1) {
    func_0046C248((char *)D_006E4EF0 + 0x10, arg1);
}

struct S4623F4 { void *unk0; };
void func_004623F4(S4623F4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CBA70;
        D_00674D0C = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S462430 {
    void *unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s8 unk20;
};
S462430 *func_00462430(S462430 *self, s32 arg1) {
    self->unk0 = D_006CBA70;
    D_00674D0C = self;
    self->unk0 = D_006CBA80;
    self->unk4 = arg1;
    self->unk10 = 0;
    self->unkC = 0;
    self->unk8 = 0;
    self->unk1C = 0;
    self->unk18 = 0;
    self->unk14 = 0;
    self->unk20 = 1;
    return self;
}

struct S462858 { PAD(0, 4); s32 unk4; };
void func_00462858(S462858 *self, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    func_004625C0(self, arg1, self->unk4, arg2, arg3, arg4);
}

struct S462880 { PAD(0, 4); s32 unk4; };
void func_00462880(S462880 *self, void *arg1, void *arg2, f32 f0, f32 f1) {
    func_00462710(self, arg1, self->unk4, arg2, f0, f1);
}

s32 func_00463084(void) {
    return D_0066DC14;
}

void func_00463090(void) {
    (void)func_00462430((S462430 *)D_0066DBC0, 0);
    func_004A96E0(D_0066DBE8);
}

}
