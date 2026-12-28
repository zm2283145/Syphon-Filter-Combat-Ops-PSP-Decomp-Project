/* Part of an original object file of SFGame that starts at 0x1FC80C in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern s32 D_00672E64;
extern char D_0068E494[];
extern char D_006A66A8[];
extern char D_006C6CD0[];
extern char D_00711B34[];
void func_001F7F04(void *, s32);
void func_003EAF08(void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F96C8(void *);

struct S1FC80C { void *unk0; };
void func_001FC80C(S1FC80C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C6CD0;
        D_00672E64 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1FC848 { void *unk0; };
void func_001FC848(S1FC848 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C6CD0;
        D_00672E64 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S1FC884_local {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x28);
    void *unk28;
    s32 unk2C;
    s32 unk30;
};
void func_001FC884(s32 arg0) {
    S1FC884_local local;
    func_003EB70C(&local, D_00711B34);
    local.unk28 = D_006A66A8;
    local.unk28 = D_0068E494;
    local.unk2C = 0;
    local.unk30 = 0;
    local.unk1C = 0x40;
    func_003F96C8(&local);
    func_001F7F04(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

}
