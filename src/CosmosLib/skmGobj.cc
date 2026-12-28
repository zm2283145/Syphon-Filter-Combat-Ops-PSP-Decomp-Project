/* CosmosLib/skmGobj.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern s32 D_00725420;
void func_00317AD4(void *);
void func_00341B2C(void *, f32);
void func_003E4B38(void *, s32);
void func_003E5D78(void *, s32, f32);
void *func_003EB7C0(void *);
void func_004187EC(void *, void *);
void func_00450610(void *, s32, f32);
struct S455D70;
void func_00455D70(S455D70 *self, void *arg1);
void func_00469100(void *, void *);

struct S455D68 { PAD(0, 0x58); s32 unk58; };
s32 func_00455D68(S455D68 *self) {
    return self->unk58;
}

struct S455D70 { PAD(0, 0x38); void *unk38; PAD(0x3C, 0x58); void *unk58; };
void func_00455D70(S455D70 *self, void *arg1) {
    if (self->unk38) {
        func_00469100(self->unk38, arg1);
    }
    if (self->unk58) {
        func_00317AD4(self->unk58);
    }
}

void func_00455DC4(s32 self, void *arg1) {
    func_00455D70((S455D70 *)self, arg1);
}

struct S455DE0_380_data { PAD(0, 0xC24); };
struct S455DE0_380 : Virtuals<S455DE0_380_data, 0> { virtual void v1(s32); virtual void v2(); };
struct S455DE0 { PAD(0, 0x2C); s8 unk2C; PAD(0x2D, 0x380); S455DE0_380 *unk380; };
void func_00455DE0(S455DE0 *self, s32 arg1) {
    self->unk380->v1(arg1);
    func_003E4B38(self->unk380, -1);
    if (notEqual(self->unk2C & 2, 0)) {
        self->unk380->v2();
    }
}

void func_00455F6C(void) {}

void func_00455F74(void) {}

struct S455F7C {
    PAD(0, 0x2C);
    s32 unk2C;
    PAD(0x30, 0x54);
    u8 unk54;
    PAD(0x55, 0x380);
    void *unk380;
};
void func_00455F7C(S455F7C *self, f32 f0) {
    if (equal(self->unk2C & 7, 3)) {
        u8 value2 = self->unk54;
        s32 value = 7;
        if (value2) {
            value = 2;
        }
        func_00450610((char *)self + 0x60, value, f0);
        func_003E5D78(self->unk380, value2, f0);
        if (!value2) {
            func_00341B2C(self, f0);
        }
    }
}

struct S456008_0r { s32 unk0; };
s32 func_00456008(s32 arg0, void *arg1) {
    if (((S456008_0r *)func_003EB7C0(arg1))->unk0 == D_00725420) {
        func_004187EC((void *)(arg0 + 720), arg1);
        return 1;
    }
    return 0;
}

}
