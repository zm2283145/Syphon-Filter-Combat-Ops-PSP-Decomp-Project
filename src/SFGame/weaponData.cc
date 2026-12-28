/* SFGame/weaponData.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_00625C80[];
extern char D_00625C8C[];
extern char D_00625C9C[];
extern char D_00625CA8[];
extern char D_00625CB8[];
extern char D_00625CCC[];
extern char D_00625CDC[];
extern char D_00625CEC[];
extern char D_00625CF8[];
extern char D_00625D04[];
extern char D_00625D18[];
extern char D_00625D24[];
extern char D_00625D30[];
extern char D_00625D3C[];
extern char D_00625D4C[];
extern char D_00625D58[];
extern char D_00625D6C[];
extern char D_00625D7C[];
extern char D_00625D98[];
extern char D_00625DA8[];
extern char D_00625DBC[];
extern char D_00625DCC[];
extern char D_00625DDC[];
extern char D_00625DF4[];
extern char D_00625E10[];
extern char D_00625E28[];
extern char D_00625E40[];
extern char D_00625E58[];
extern char D_00625E74[];
extern char D_00625E80[];
extern char D_00625E90[];
extern char D_00625EA4[];
extern char D_00625EB8[];
extern char D_00625EC4[];
extern char D_00625ED0[];
extern char D_00625EDC[];
extern char D_00625EF0[];
extern char D_00625EF8[];
extern char D_00625F04[];
extern char D_00625F14[];
extern char D_00625F24[];
extern char D_00625F34[];
extern char D_00625F44[];
extern char D_00625F54[];
extern char D_00625F60[];
extern char D_00625F6C[];
extern char D_00625F7C[];
extern char D_00625F90[];
extern char D_00625FAC[];
extern char D_00625FB8[];
extern char D_00625FCC[];
extern char D_00625FE0[];
extern char D_00625FE8[];
extern char D_00625FF4[];
extern char D_00626000[];
extern char D_00626010[];
extern char D_00626020[];
extern char D_0062602C[];
extern char D_00626038[];
extern char D_00626044[];
extern char D_00626054[];
extern char D_00626068[];
extern char D_0062607C[];
extern char D_0062608C[];
extern char D_0062609C[];
extern char D_006260B0[];
extern char D_006260BC[];
extern char D_006260C8[];
extern char D_006260DC[];
extern char D_006260F0[];
extern char D_006260FC[];
extern char D_00626108[];
extern char D_00692470[];
s32 func_0024B740(void *self, void *arg1);
void func_00328F94(void *, void *, s32, s32, s32);
void func_003290F8(void *, s32);
void func_00329238(void *, s32);
s32 func_003292C4(void *, void *);
void func_003294C0(void *, s32, void *);
void func_0032951C(void *, s32, void *, f32);
void func_003EAF08(void *);
void func_004ADF98(void *, s32, s32);

void func_0024B724(void *self, s32 arg1) {
    func_00329238(self, arg1);
}

s32 func_0024B740(void *self, void *arg1) {
    return func_003292C4(self, arg1);
}

struct S24B75C_0r { PAD(0, 0x184); s32 unk184; };
s32 func_0024B75C(void *self, void *arg1) {
    S24B75C_0r *value = (S24B75C_0r *)(void *)func_0024B740(self, arg1);
    s32 result = -1;
    if (value) {
        result = value->unk184;
    }
    return result;
}

struct S24B7D8 { PAD(0, 0x44); void *unk44; };
S24B7D8 *func_0024B7D8(S24B7D8 *self, void *arg1) {
    func_00328F94(self, arg1, 0x48, 0, 0);
    self->unk44 = D_00692470;
    func_003294C0(self, 0, D_00625C80);
    func_003294C0(self, 1, D_00625C8C);
    func_003294C0(self, 2, D_00625C9C);
    func_003294C0(self, 9, D_00625CA8);
    func_003294C0(self, 10, D_00625CB8);
    func_003294C0(self, 0xB, D_00625CCC);
    func_003294C0(self, 0xC, D_00625CDC);
    func_003294C0(self, 3, D_00625CEC);
    func_003294C0(self, 4, D_00625CF8);
    func_003294C0(self, 5, D_00625D04);
    func_003294C0(self, 6, D_00625D18);
    func_003294C0(self, 7, D_00625D24);
    func_003294C0(self, 8, D_00625D30);
    func_003294C0(self, 0xD, D_00625D3C);
    func_003294C0(self, 0xE, D_00625D4C);
    func_003294C0(self, 0xF, D_00625D58);
    func_003294C0(self, 0x10, D_00625D6C);
    func_003294C0(self, 0x11, D_00625D7C);
    func_003294C0(self, 0x12, D_00625D98);
    func_003294C0(self, 0x13, D_00625DA8);
    func_003294C0(self, 20, D_00625DBC);
    func_003294C0(self, 0x15, D_00625DCC);
    func_003294C0(self, 0x16, D_00625DDC);
    func_003294C0(self, 0x17, D_00625DF4);
    func_003294C0(self, 0x18, D_00625E10);
    func_003294C0(self, 0x19, D_00625E28);
    func_003294C0(self, 0x1A, D_00625E40);
    func_003294C0(self, 0x1B, D_00625E58);
    func_003294C0(self, 0x1C, D_00625E74);
    func_003294C0(self, 0x1D, D_00625E80);
    func_003294C0(self, 30, D_00625E90);
    func_003294C0(self, 0x1F, D_00625EA4);
    func_003294C0(self, 0x20, D_00625EB8);
    func_003294C0(self, 0x21, D_00625EC4);
    func_003294C0(self, 0x22, D_00625ED0);
    func_003294C0(self, 0x23, D_00625EDC);
    func_003294C0(self, 0x24, D_00625EF0);
    func_003294C0(self, 0x25, D_00625EF8);
    func_0032951C(self, 0x26, D_00625F04, 0.0f);
    func_0032951C(self, 0x27, D_00625F14, 0.0f);
    func_0032951C(self, 40, D_00625F24, 0.0f);
    func_003294C0(self, 0x29, D_00625F34);
    func_0032951C(self, 0x2A, D_00625F44, 0.0f);
    func_0032951C(self, 0x2B, D_00625F54, 0.0f);
    func_003294C0(self, 0x2C, D_00625F60);
    func_003294C0(self, 0x2D, D_00625F6C);
    func_003294C0(self, 0x2E, D_00625F7C);
    func_003294C0(self, 0x2F, D_00625F90);
    func_003294C0(self, 0x30, D_00625FAC);
    func_0032951C(self, 0x31, D_00625FB8, 0.0f);
    func_0032951C(self, 50, D_00625FCC, 300.0f);
    func_003294C0(self, 0x33, D_00625FE0);
    func_003294C0(self, 0x34, D_00625FE8);
    func_003294C0(self, 0x35, D_00625FF4);
    func_003294C0(self, 0x36, D_00626000);
    func_003294C0(self, 0x37, D_00626010);
    func_003294C0(self, 0x38, D_00626020);
    func_003294C0(self, 0x39, D_0062602C);
    func_003294C0(self, 0x3A, D_00626038);
    func_003294C0(self, 0x3B, D_00626044);
    func_003294C0(self, 60, D_00626054);
    func_003294C0(self, 0x3D, D_00626068);
    func_003294C0(self, 0x3E, D_0062607C);
    func_003294C0(self, 0x3F, D_0062608C);
    func_003294C0(self, 0x40, D_0062609C);
    func_003294C0(self, 0x41, D_006260B0);
    func_003294C0(self, 0x42, D_006260BC);
    func_0032951C(self, 0x43, D_006260C8, 0.0f);
    func_0032951C(self, 0x44, D_006260DC, 1.0f);
    func_0032951C(self, 0x45, D_006260F0, 10.0f);
    func_0032951C(self, 70, D_006260FC, 30.0f);
    func_003294C0(self, 0x47, D_00626108);
    func_004ADF98((char *)self + 0x48, 0, 0x800);
    return self;
}

struct S5CD770 { PAD(0, 0x44); void *unk44; };
void func_005CD770(S5CD770 *self, s32 arg1) {
    if (self) {
        self->unk44 = D_00692470;
        func_003290F8(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
