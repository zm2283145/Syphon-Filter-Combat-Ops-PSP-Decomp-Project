/* SFGame/flashlight.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00609410[];
extern f32 D_00652920;
extern void *D_00673490;
extern char D_006A5824[];
void func_003DC4B4(void *, void *);
void func_003DE49C(void *, s32);
void func_003DECD4(void *);

struct S3EBC0_data { PAD(0, 0xC); };
struct S3EBC0 : Virtuals<S3EBC0_data, 14> { virtual void v15(); };
void func_0003EBC0(S3EBC0 *self) {
    self->v15();
}

struct S3EBEC_data { PAD(0, 0xC); };
struct S3EBEC : Virtuals<S3EBEC_data, 15> { virtual void v16(); };
void func_0003EBEC(S3EBEC *self) {
    self->v16();
}

struct S3EC18 { PAD(0, 0x74); f32 unk74; };
f32 func_0003EC18(S3EC18 *self) {
    return self->unk74;
}

struct S4077C { PAD(0, 0x80); f32 unk80; };
f32 func_0004077C(S4077C *self) {
    return self->unk80;
}

s32 func_00040784(void) {
    return 0;
}

f32 func_0004078C(void) {
    return D_00652920;
}

struct S5BCDC4 { PAD(0, 0xC); void *unkC; };
void func_005BCDC4(S5BCDC4 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006A5824;
        func_003DE49C(self, 0);
        if (arg1 & 1) {
            func_003DECD4(self);
        }
    }
}

struct S5BCE20 { PAD(0, 0xC); void *unkC; };
void func_005BCE20(S5BCE20 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006A5824;
        func_003DE49C(self, 0);
        if (arg1 & 1) {
            func_003DC4B4(D_00673490, self);
        }
    }
}

struct S5BCE80 { PAD(0, 0xC); void *unkC; };
void func_005BCE80(S5BCE80 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006A5824;
        func_003DE49C(self, 0);
        if (arg1 & 1) {
            func_003DC4B4(D_00673490, self);
        }
    }
}

char *func_005EE188(s32 arg0) {
    return D_00609410;
}

}
