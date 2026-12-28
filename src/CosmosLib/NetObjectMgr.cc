/* CosmosLib/NetObjectMgr.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006361D8[];
extern s32 D_0066C0FC;
extern char D_006CA558[];
void func_00314018(void);
void func_003142D8(void);
void func_003145AC(void);
void func_003148D8(void);
void func_00314BF0(void);
void func_00314EB8(void);
void func_003152D0(void);
void func_003158D4(void);
void func_00315C1C(void);
void func_0031A3A4(void);
s32 func_0032AEA8(void);
void func_003EAF08(void *);
void func_003EB77C(void *, s32);
void func_003F8BCC(void);
void func_003FD724(void *);
void func_003FE68C(void);
void func_00401B84(void);
void func_00401E00(void);
void func_00402090(void);
void func_0040ECE4(void);
void func_0049CCD8(void);

void func_003FC934(void) {
    func_0031A3A4();
    func_003142D8();
    func_00314018();
    func_003145AC();
    func_003148D8();
    func_00314BF0();
    func_00314EB8();
    func_0040ECE4();
    func_003152D0();
    func_003158D4();
    func_00315C1C();
    func_0049CCD8();
    func_003FE68C();
    func_00401E00();
    func_00401B84();
    func_00402090();
    func_003F8BCC();
}

s32 func_003FD0BC(void) {
    s32 value = D_0066C0FC;
    D_0066C0FC = value + 1;
    return value + func_0032AEA8() * 1000;
}

char *func_003FD108(void) {
    return D_006361D8;
}

void func_003FD85C(void *self) {
    func_003FD724(self);
}

void func_003FD8E8(void) {}

struct S5DA0D4 { PAD(0, 0x28); void *unk28; };
void func_005DA0D4(S5DA0D4 *self, s32 arg1) {
    if (self) {
        self->unk28 = D_006CA558;
        func_003EB77C(self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
