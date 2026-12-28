/* SFGame/GuiEquipmentModify.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

struct P6738D4_130 : Virtuals<void, 30> { virtual void v31(s32); virtual void v32(s32); };
struct P6738D4 { PAD(0, 0x130); P6738D4_130 *unk130; };

extern char D_0060DE58[];
extern char D_0060DF08[];
extern char D_0060E290[];
extern void *D_00672E6C;
extern P6738D4 *D_006738D4;
extern void *D_006787DC;
extern void *D_00679010;
extern char D_0067DB04[];
extern char D_0067DC14[];
extern char D_006E4AF0[];
extern void *D_006F93A0;
void func_00044D30(void *, s32, s32);
void func_00051710(void *, s32);
void func_0008D9A4(void *);
struct S8DA78;
void func_0008DA78(S8DA78 *self);
void func_0008DB88(void *);
void func_0008E02C(void *);
void func_000901C8(void *);
s32 func_00097DBC(void *);
s32 func_00097DFC(void *);
void func_002060EC(void *);
void func_00206258(void *);
void func_0023E4D0(void *, void *, s32);
void func_0023E540(void *, void *);
void func_00353828(void *, void *, s32);
void func_003545BC(void *, s32);
void func_003549F0(void *);
void func_00354A68(void *);
void func_00354C1C(void *);
void func_00355E04(void *, f32);
void func_003EAF08(void *);
void func_0045DCFC(void *, f32);
s32 func_004ADFCC(void *, void *);

struct S8DA78_50_data { PAD(0, 0x14); };
struct S8DA78_50 : Virtuals<S8DA78_50_data, 23> { virtual void v24(); };
struct S8DA78 { PAD(0, 0x50); S8DA78_50 *unk50; };
void func_0008DA78(S8DA78 *self) {
    if (self->unk50) {
        self->unk50->v24();
        func_0045DCFC(self->unk50, 0.1f);
        self->unk50 = 0;
    }
}

struct S8DAD4 { void *unk0; PAD(4, 0x54); void *unk54; };
void func_0008DAD4(S8DAD4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DB04;
        func_0008D9A4(self);
        func_0045DCFC(self->unk54, 0.1f);
        func_0008DA78((S8DA78 *)self);
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

void func_0008DB54(void *self) {
    func_003549F0(self);
    func_0023E4D0(D_00679010, D_0060DE58, 0);
}

void func_0008E3D4(void *self) {
    func_00354C1C(self);
    func_0023E540(D_00679010, D_0060DE58);
}

struct S8E404_4C_380 { PAD(0, 0x30); void *unk30; };
struct S8E404_4C { PAD(0, 0x380); S8E404_4C_380 *unk380; };
struct S8E404_50_380 { PAD(0, 0x30); void *unk30; };
struct S8E404_50 { PAD(0, 0x380); S8E404_50_380 *unk380; };
struct S8E404 { PAD(0, 0x4C); S8E404_4C *unk4C; S8E404_50 *unk50; };
void func_0008E404(S8E404 *self, f32 f0) {
    if (self->unk4C) {
        if (self->unk50) {
            if (func_004ADFCC(self->unk4C->unk380->unk30, self->unk50->unk380->unk30)) {
                func_0008DA78((S8DA78 *)self);
                func_0008DB88(self);
                func_0008E02C(self);
            }
        }
    }
    func_00355E04(self, f0);
}

char *func_0008FF58(void) {
    return D_0060DF08;
}

void func_00090884(void) {
    func_000901C8(D_006F93A0);
}

s32 func_0009235C(void) {
    return 0;
}

void func_000923DC(void *self) {
    func_00354A68(self);
    func_00044D30(D_006E4AF0, 1, 0);
    func_00051710(D_00672E6C, 1);
    func_002060EC(D_006787DC);
    func_00206258(D_006787DC);
    P6738D4_130 *value = D_006738D4->unk130;
    if (value) {
        if (func_00097DBC(value)) {
            value->v31(0);
        }
        if (func_00097DFC(value)) {
            value->v32(0);
        }
    }
}

void func_000924A4(void *self) {
    func_00354C1C(self);
    func_00051710(D_00672E6C, 0);
    P6738D4_130 *value = D_006738D4->unk130;
    if (value) {
        if (func_00097DBC(value)) {
            value->v31(0);
        }
        if (func_00097DFC(value)) {
            value->v32(0);
        }
    }
}

struct S92544 { PAD(0, 0x4C); void *unk4C; };
void func_00092544(S92544 *self, void *arg1) {
    if (self->unk4C) {
        func_00353828(self->unk4C, arg1, 0);
    }
}

char *func_00092754(void) {
    return D_0060E290;
}

struct S5C09C8 { void *unk0; };
void func_005C09C8(S5C09C8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DC14;
        func_003545BC(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
