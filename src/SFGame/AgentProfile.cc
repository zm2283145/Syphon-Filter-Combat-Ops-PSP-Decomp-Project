/* SFGame/AgentProfile.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct P672E78 { PAD(0, 0x21); u8 unk21; };

extern char D_006071AC[];
extern P672E78 *D_00672E78;
void func_00002E30(void *);
s32 func_00003938(s32 arg0, void *arg1, s32 arg2);
void *func_0020520C(void);
s32 func_003D09B4(s32, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void func_00467EE0(void *);

struct S2EAC { PAD(0, 0x94); s8 unk94; };
void func_00002EAC(S2EAC *self, u8 arg1) {
    if (D_00672E78->unk21) {
        self->unk94 = self->unk94 | 0x20;
        func_00467EE0(D_00672E78);
    }
    if (arg1) {
        func_00002E30(self);
    }
}

s32 func_00003938(s32 arg0, void *arg1, s32 arg2) {
    return func_003D09B4(arg0, arg1, arg2);
}

struct S3954_local { char unk0[12]; };
struct S3954_0r { s32 unk0[1]; };
void func_00003954(s32 arg0) {
    S3954_local local;
    S3954_0r *value = (S3954_0r *)func_0020520C();
    if (value) {
        for (s32 i = 0; (u32)i < 0x20u; i++) {
            func_0045CC18(&local, 9, D_006071AC, i);
            value->unk0[i] = func_00003938(arg0, &local, 0);
        }
    }
}

}
