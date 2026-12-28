/* Part of an original object file of SFGame that starts at 0x1726D4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "stream.h"

extern "C" {

extern char D_005EF00C[];
extern char D_00688A54[];
extern char D_00688A8C[];
extern char D_00688AC4[];
extern char D_006A66A8[];
extern char D_006FA258[];
extern char D_006FA25C[];
extern char D_006FA260[];
extern s32 D_006FA2C0;
void func_001729F0(void *, s32);
void func_00173414(void *, void *);
void func_001736E8(void *, void *);
void func_003EB70C(void *, void *);
void func_003EB77C(void *, s32);
void func_003F919C(void *);
void func_003F96C8(void *);

struct S17327C { PAD(0, 0x2C); void *unk2C; f32 unk30; s32 unk34; };
void func_0017327C(S17327C *self) {
    func_003F919C(self->unk2C);
    writeFloat(self->unk30);
    writeLong(self->unk34);
}

s32 func_001735A0(void) {
    return D_006FA2C0;
}

struct S173678_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_00173678(s32 arg0) {
    S173678_local local;
    func_003EB70C(&local, D_006FA25C);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688A54;
    func_003F96C8(&local);
    func_001729F0(&local, arg0);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S174C54_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x60); };
void func_00174C54(void *self) {
    S174C54_local local;
    func_003EB70C(&local, D_006FA260);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688A8C;
    func_003F96C8(&local);
    func_001736E8(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

struct S174CC4_local { PAD(0, 0x28); void *unk28; PAD(0x2C, 0x38); };
void func_00174CC4(void *self) {
    S174CC4_local local;
    func_003EB70C(&local, D_006FA258);
    local.unk28 = D_006A66A8;
    local.unk28 = D_00688AC4;
    func_003F96C8(&local);
    func_00173414(&local, self);
    local.unk28 = D_006A66A8;
    func_003EB77C(&local, 0);
}

char *func_005EF020(s32 arg0) {
    return D_005EF00C;
}

}
