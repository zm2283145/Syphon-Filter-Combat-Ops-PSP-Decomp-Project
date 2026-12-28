/* Part of an original object file of SFGame that starts at 0x1E61B8 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct T711AD0 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; };

extern char D_00603F30[];
extern char D_00603F58[];
extern char D_00603F80[];
extern char D_00603FA8[];
extern char D_00603FD0[];
extern char D_00603FF8[];
extern char D_00604020[];
extern char D_00604040[];
extern char D_00604060[];
extern char D_0060408C[];
extern char D_006040B8[];
extern char D_006040E4[];
extern char D_00604110[];
extern char D_0060413C[];
extern char D_00604168[];
extern char D_00604194[];
extern char D_006208EC[];
extern char D_0062091C[];
extern char D_0062094C[];
extern char D_0062097C[];
extern char D_006209AC[];
extern char D_006209DC[];
extern char D_00620A0C[];
extern char D_00620A40[];
extern char D_00620A74[];
extern char D_00620AA4[];
extern char D_00620AD4[];
extern char D_00620B04[];
extern T711AD0 D_00711AD0[];
s32 func_001D5E88(void *);
s32 func_001D5F2C(void *);
s32 func_001DB0C4(void *);

void func_001E6244(void) {}

void func_001E624C(void) {}

void func_001E6254(void) {}

struct S1E6338 { PAD(0, 0xC); void *unkC; };
s32 func_001E6338(S1E6338 *self) {
    return func_001DB0C4(self->unkC);
}

struct S1E6354 { PAD(0, 0xC); void *unkC; };
s32 func_001E6354(S1E6354 *self) {
    return func_001D5E88(self->unkC);
}

struct S1E6370_C { PAD(0, 0x104); s32 unk104; };
struct S1E6370 { PAD(0, 0xC); S1E6370_C *unkC; };
s32 func_001E6370(S1E6370 *self) {
    return self->unkC->unk104;
}

struct S1E637C { PAD(0, 0xC); void *unkC; };
s32 func_001E637C(S1E637C *self) {
    return func_001D5F2C(self->unkC);
}

f32 func_001E6398(s32 arg0) {
    return (D_00711AD0[arg0].unk0 + (D_00711AD0[arg0].unk4 - D_00711AD0[arg0].unk0) * D_00711AD0[arg0].unk8) * 0.017453292f;
}

f32 func_001E63DC(s32 arg0) {
    return (D_00711AD0[arg0].unkC + (D_00711AD0[arg0].unk10 - D_00711AD0[arg0].unkC) * D_00711AD0[arg0].unk14) * 0.017453292f;
}

char *func_006041C0(s32 arg0) {
    return D_006208EC;
}

char *func_006041CC(s32 arg0) {
    return D_0062091C;
}

char *func_006041D8(s32 arg0) {
    return D_0062094C;
}

char *func_006041E4(s32 arg0) {
    return D_0062097C;
}

char *func_006041F0(s32 arg0) {
    return D_006209AC;
}

char *func_006041FC(s32 arg0) {
    return D_006209DC;
}

char *func_00604208(s32 arg0) {
    return D_00620A0C;
}

char *func_00604214(s32 arg0) {
    return D_00620A40;
}

char *func_00604220(s32 arg0) {
    return D_00620A74;
}

char *func_0060422C(s32 arg0) {
    return D_00620AA4;
}

char *func_00604238(s32 arg0) {
    return D_00620AD4;
}

char *func_00604244(s32 arg0) {
    return D_00620B04;
}

char *func_00604250(s32 arg0) {
    return D_00603F30;
}

char *func_0060425C(s32 arg0) {
    return D_00603F58;
}

char *func_00604268(s32 arg0) {
    return D_00603F80;
}

char *func_00604274(s32 arg0) {
    return D_00603FA8;
}

char *func_00604280(s32 arg0) {
    return D_00603FD0;
}

char *func_0060428C(s32 arg0) {
    return D_00603FF8;
}

char *func_00604298(s32 arg0) {
    return D_00604020;
}

char *func_006042A4(s32 arg0) {
    return D_00604040;
}

char *func_006042B0(s32 arg0) {
    return D_00604060;
}

char *func_006042BC(s32 arg0) {
    return D_0060408C;
}

char *func_006042C8(s32 arg0) {
    return D_006040B8;
}

char *func_006042D4(s32 arg0) {
    return D_006040E4;
}

char *func_006042E0(s32 arg0) {
    return D_00604110;
}

char *func_006042EC(s32 arg0) {
    return D_0060413C;
}

char *func_006042F8(s32 arg0) {
    return D_00604168;
}

char *func_00604304(s32 arg0) {
    return D_00604194;
}

}
