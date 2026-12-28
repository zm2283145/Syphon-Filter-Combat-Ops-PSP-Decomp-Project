/* Part of an original object file of SFGame that starts at 0x0AEFC4 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00611AB8[];
extern char D_00611AEC[];
extern void *D_00673ABC;
extern char D_0067F4B8[];
extern char D_0067F660[];
extern char D_0067F860[];
extern char D_0067F890[];
void func_000A34C0(void *);
void func_000AF254(void *, s32, s32);
void func_000B011C(void *, s32);
void func_000B7E88(void *);
void func_000B8108(void *, void *, void *, void *);
s32 func_000BBE98(void *);
void func_000BBF30(void *);
void *func_0033FE08(void *);
void func_00354C1C(void *);
void func_0045D654(void *, void *);

struct SAEFC4 {
    void *unk0;
    PAD(4, 0x4C);
    void *unk4C;
    void *unk50;
    void *unk54;
    PAD(0x58, 0x1E8);
    s32 unk1E8;
    s32 unk1EC;
    s32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    s32 unk1FC;
    s16 unk200;
    s16 unk202;
};
SAEFC4 *func_000AEFC4(SAEFC4 *self) {
    func_000B7E88(self);
    self->unk0 = D_0067F4B8;
    self->unk4C = D_0067F660;
    self->unk50 = D_0067F860;
    self->unk54 = D_0067F890;
    self->unk200 = 0;
    self->unk202 = 0;
    self->unk1FC = 0;
    self->unk1F0 = -1;
    self->unk1F4 = 0.0f;
    self->unk1F8 = 0.0f;
    self->unk1E8 = -1;
    self->unk1EC = -1;
    return self;
}

struct SAF1AC : Virtuals<void, 50> { virtual s32 v51(); };
void func_000AF1AC(SAF1AC *self) {
    if (self->v51()) {
        func_000BBF30(self);
        func_000A34C0(D_00673ABC);
    }
}

s32 func_000AF200(void *self) {
    if (func_000BBE98(self)) {
        return 1;
    }
    return 0;
}

struct SAF230_1E4 { PAD(0, 0x50); s32 unk50; };
struct SAF230 { PAD(0, 0x1E4); SAF230_1E4 *unk1E4; };
bool func_000AF230(SAF230 *self) {
    return self->unk1E4 && self->unk1E4->unk50;
}

struct SAF334 { PAD(0, 0x1F0); s32 unk1F0; };
void func_000AF334(SAF334 *self, s32 arg1) {
    func_000AF254(self, self->unk1F0, 0);
    func_000AF254(self, arg1, 1);
    self->unk1F0 = arg1;
}

struct SAFB14 { PAD(0, 0x1E4); void *unk1E4; };
void func_000AFB14(SAFB14 *self) {
    func_000B8108(self, self->unk1E4, (char *)self + 0x1E8, (char *)self + 0x1EC);
    func_00354C1C(self);
}

void func_000B00E4(s32 arg0, void *arg1) {
    func_0045D654(arg1, func_0033FE08(D_00611AB8));
}

void func_000B0630(void *self, u8 arg1) {
    func_000B011C(self, arg1);
}

char *func_000B073C(void) {
    return D_00611AEC;
}

s32 func_000B07DC(void) {
    return 0;
}

}
