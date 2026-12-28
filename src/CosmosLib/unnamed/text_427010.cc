/* Part of an original object file of CosmosLib that starts at 0x427010 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00638340[];
extern char D_00638350[];
extern s32 D_006767FC;
extern char D_006CAFF0[];
extern char D_006CB000[];
extern char D_006CB010[];
s32 func_00340160(void);
void func_003EAF08(void *);
struct S427170_arg1;
void func_00427170(s32 arg0, S427170_arg1 *arg1, s32 arg2);
void func_00427378(void *, void *, void *);
struct S428C68;
S428C68 *func_00428C68(S428C68 *self);
void func_00428CC4(void *, s32);
struct S428DA4;
void func_00428DA4(S428DA4 *self);
void func_0045CA98(void *, void *, s32);
void func_004AAFD4(void *, s32, s32, void *);
void func_004ADEC4(void *, void *, s32);
void func_004ADF98(void *, s32, s32);
s32 func_00605BD8(void *, s32, s32, s32, s32);
s32 func_00605C40(s32, s32);
s32 func_00605C58(s32, s32, s32);

struct S427170_arg1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};
void func_00427170(s32 arg0, S427170_arg1 *arg1, s32 arg2) {
    arg1->unk0 = arg2;
    arg1->unk4 = func_00340160();
    arg1->unk8 = 1;
    arg1->unkC = 0x11;
    arg1->unk10 = 0x13;
    arg1->unk14 = 0x12;
    arg1->unk18 = 0x10;
}

struct S427788 { PAD(0, 0x90); s32 unk90; PAD(0x94, 0x96); u16 unk96; };
s32 func_00427788(S427788 *self) {
    func_00427378(self, (char *)self + 0x90, (char *)self + 0x88);
    if (self->unk96) {
        return self->unk90;
    }
    return (s32)D_00638340;
}

struct S4277CC_4 { char unk0[1]; };
struct S4277CC { PAD(0, 4); S4277CC_4 unk4; PAD(5, 0x34); s32 unk34; };
void func_004277CC(S4277CC *self, void *arg1, void *arg2) {
    func_004ADF98((char *)self + 4, 0, 100);
    func_00427170((s32)self, (S427170_arg1 *)((char *)self + 4), 100);
    self->unk34 = 1;
    func_0045CA98((char *)self + 0x38, arg1, 0x20);
    func_004ADEC4((char *)self + 0x58, arg2, 0x10);
}

struct S427858_4 { char unk0[1]; };
struct S427858 {
    PAD(0, 4);
    S427858_4 unk4;
    PAD(5, 0x34);
    s32 unk34;
    void *unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
};
void func_00427858(S427858 *self, s32 arg1, u8 arg2) {
    func_004ADF98((char *)self + 4, 0, 0x44);
    func_00427170((s32)self, (S427170_arg1 *)((char *)self + 4), 0x44);
    if (!arg1) {
        self->unk34 = 3;
        self->unk3C = 0;
        self->unk40 = 0;
        self->unk44 = arg2 != 0;
    } else {
        self->unk34 = 2;
        func_004ADF98((char *)self + 0x48, 0, 0xC);
        self->unk38 = (char *)self + 0x48;
    }
}

void func_004278FC(s32 arg0) {
    func_004ADF98((void *)(arg0 + 8), 0, 0x40);
    func_00427170(arg0, (S427170_arg1 *)(arg0 + 8), 0x40);
}

struct S427B70 { s32 unk0; };
bool func_00427B70(S427B70 *self) {
    if (self->unk0 <= 0) {
        s32 value = func_00605BD8(D_00638350, 0, 1, 1, 0);
        self->unk0 = value;
        return 0 < value;
    }
    return 0;
}

struct S427C08 { s32 unk0; };
bool func_00427C08(S427C08 *self) {
    if (self->unk0 > 0) {
        return !func_00605C58(self->unk0, 1, 0);
    }
    return 0;
}

struct S427C3C { s32 unk0; };
bool func_00427C3C(S427C3C *self) {
    if (self->unk0 > 0) {
        return !func_00605C40(self->unk0, 1);
    }
    return 0;
}

struct S428C68 { PAD(0, 0xF0); s32 unkF0; };
S428C68 *func_00428C68(S428C68 *self) {
    self->unkF0 = 0;
    return self;
}

struct S428C74 {
    PAD(0, 0x2A78);
    s32 unk2A78;
    s32 unk2A7C;
    s32 unk2A80;
    PAD(0x2A84, 0x2A88);
    s8 unk2A88;
    PAD(0x2A89, 0x2A8C);
    void *unk2A8C;
};
S428C74 *func_00428C74(S428C74 *self) {
    func_004AAFD4((char *)self + 0x10, 0x18, 0x180, (void *)func_00428C68);
    self->unk2A80 = 0;
    self->unk2A7C = 0;
    self->unk2A78 = 0;
    self->unk2A8C = self;
    self->unk2A88 = 0;
    return self;
}

struct S428DA4 { PAD(0, 0x2410); s32 unk2410; };
void func_00428DA4(S428DA4 *self) {
    self->unk2410 = 0;
}

struct S428DAC {
    PAD(0, 0x2530);
    s32 unk2530;
    PAD(0x2534, 0x2A50);
    s32 unk2A50;
    s32 unk2A54;
    s32 unk2A58;
    PAD(0x2A5C, 0x2A74);
    s32 unk2A74[1];
    PAD(0x2A78, 0x2EB4);
    s32 unk2EB4;
};
void func_00428DAC(S428DAC *self) {
    self->unk2530 = 0;
    self->unk2A50 = 0;
    self->unk2A54 = 0;
    self->unk2EB4 = 0;
    self->unk2A58 = 0;
    for (s32 i = 0; i < 1; i++) {
        self->unk2A74[i] = -1;
    }
    func_00428DA4((S428DA4 *)self);
}

struct S42B7FC {
    PAD(0, 0x2A84);
    s32 unk2A84;
    PAD(0x2A88, 0x2EB0);
    s32 unk2EB0;
    s32 unk2EB4;
    s32 unk2EB8;
};
void func_0042B7FC(S42B7FC *self, s32 arg1) {
    self->unk2EB0 = 0;
    self->unk2EB4 = 0;
    self->unk2EB8 = arg1;
    self->unk2A84 = 0;
}

struct S42BA64 { void *unk0; };
void func_0042BA64(S42BA64 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006CAFF0;
        D_006767FC = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5E1E80 { PAD(0, 0x2EC0); void *unk2EC0; void *unk2EC4; };
void func_005E1E80(S5E1E80 *self, s32 arg1) {
    if (self) {
        self->unk2EC4 = D_006CB000;
        self->unk2EC0 = D_006CB010;
        if ((char *)self + 0x2EC0) {
            self->unk2EC0 = D_006CAFF0;
            D_006767FC = 0;
        }
        func_00428CC4(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
