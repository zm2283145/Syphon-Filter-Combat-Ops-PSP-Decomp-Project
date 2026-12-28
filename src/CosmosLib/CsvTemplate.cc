/* CosmosLib/CsvTemplate.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

extern char D_006307B8[];
extern char D_006307CC[];
extern char D_006307E4[];
extern s32 D_00661460;
extern s32 D_006787D8;
extern char D_006C9024[];
extern char D_006EC3E8[];
extern char D_006F9490[];
extern s32 D_00718054;
extern s32 D_00718058;
extern s32 D_00718AF8;
s32 func_00328954(s32, void *, void *, void *);
void func_003EAF08(void *);
void func_0045CC18(void *, s32, void *, ...);

void func_00328260(void) {
    D_00718054 = D_00718AF8;
    D_00718058 = D_00661460;
}

struct S32830C { void *unk0; };
void func_0032830C(S32830C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006C9024;
        D_006787D8 = 0;
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S328BC0_local { char unk0[128]; };
s32 func_00328BC0(s32 arg0, void *arg1, s32 arg2) {
    S328BC0_local local;
    func_0045CC18(&local, 0x7F, D_006307E4, arg2, arg1);
    return func_00328954(arg0, &local, arg1, D_006EC3E8);
}

struct S328C20_local { char unk0[128]; };
s32 func_00328C20(s32 arg0, void *arg1) {
    S328C20_local local;
    func_0045CC18(&local, 0x7F, D_006307B8, arg1);
    return func_00328954(arg0, &local, arg1, D_006F9490);
}

struct S328EB0_local { char unk0[128]; };
s32 func_00328EB0(s32 arg0, void *arg1) {
    S328EB0_local local;
    func_0045CC18(&local, 0x7F, D_006307CC, arg1);
    return func_00328954(arg0, &local, arg1, D_006F9490);
}

struct S329238_3C { s32 unk0[1]; };
struct S329238 { PAD(0, 0x3C); S329238_3C *unk3C; PAD(0x40, 0x42); u16 unk42; };
s32 func_00329238(S329238 *self, s32 arg1) {
    if (arg1 >= 0 && arg1 < self->unk42) {
        return self->unk3C->unk0[arg1];
    }
    return 0;
}

}
