/* CosmosLib/Ini.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00634BF8[];
extern char D_00634C08[];
extern char D_00634C18[];
extern char D_00663E48[];
extern s32 D_0066C048;
extern char D_006A4F20[];
extern char D_006A4F40[];
extern char D_006A4F60[];
void func_0032BA38(void *, void *, s32);
void func_0032BAE8(void *, s32);
s32 func_0032BE50(void *, void *);
struct S3D07C4;
void func_003D07C4(S3D07C4 *self, s32 arg1);
struct S3D0830;
void func_003D0830(S3D0830 *self);
void *func_003D08DC(s32, void *);
s32 func_003D0BA4(void *, void *);
void func_003D0ED8(void *, s32, s32, s32);
struct S3D16B8;
void func_003D16B8(S3D16B8 *self, void *arg1);
void func_003D174C(void *, void *, void *);
struct S3D17DC;
s32 func_003D17DC(S3D17DC *self, void *arg1, void *arg2, u8 arg3);
struct S3D18FC;
struct S3D18FC_arg1;
void func_003D18FC(S3D18FC *self, S3D18FC_arg1 *arg1);
void *func_003EAB24(s32, s32, void *, s32);
void func_003EAB58(void *, s32);
void func_003EABB4(void *);
void func_003EAF08(void *);
void func_003EB070(s32);
void func_0045CA98(void *, void *, s32);
void func_0045CC18(void *, s32, void *, ...);
void func_00472EAC(void *, void *, s32);
void func_00472EDC(void *, s32);
s32 func_004ADFCC(void *, void *);
s32 func_004AE190(void *);
struct S5D78E8_arg1;
void func_005D78E8(s32 arg0, S5D78E8_arg1 *arg1);
void func_005D7938(void *);
struct S5D79C0;
void func_005D79C0(S5D79C0 *self, s32 arg1);
void func_005D7D30(void *, void *, void *);

struct S3D07C4 { PAD(0, 0x44); void *unk44; };
void func_003D07C4(S3D07C4 *self, s32 arg1) {
    if (self) {
        if (self->unk44) {
            func_003EAB58(D_00634BF8, 710);
            func_003EABB4(self->unk44);
            self->unk44 = 0;
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3D0830 { PAD(0, 0x54); s8 unk54; };
void func_003D0830(S3D0830 *self) {
    func_005D7938((char *)self + 0x5C);
    self->unk54 = 0;
}

struct S3D085C_5C { char unk0[1]; };
struct S3D085C { PAD(0, 0x5C); S3D085C_5C unk5C; PAD(0x5D, 0x6C); void *unk6C; void *unk70; };
void func_003D085C(S3D085C *self, s32 arg1) {
    if (self) {
        self->unk70 = D_006A4F60;
        func_003D0830((S3D0830 *)self);
        if ((char *)self + 0x5C) {
            self->unk6C = D_006A4F40;
            func_005D79C0((S5D79C0 *)((char *)self + 0x5C), 0);
        }
        func_003D07C4((S3D07C4 *)self, 2);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S3D0964_0r { s8 unk0; };
bool func_003D0964(s32 arg0, void *arg1, void *arg2) {
    S3D0964_0r *value = (S3D0964_0r *)func_003D08DC(arg0, arg1);
    if (value && value->unk0) {
        return !func_004ADFCC(value, arg2);
    }
    return 0;
}

struct S3D0A60_data { PAD(0, 0x70); };
struct S3D0A60 : Virtuals<S3D0A60_data, 4> { virtual s32 v5(s32); };
s32 func_003D0A60(S3D0A60 *self, s32 arg1) {
    return self->v5(arg1);
}

struct S3D0EB4 { PAD(0, 0x48); s32 unk48; s32 unk4C; s32 unk50; s8 unk54; };
void func_003D0EB4(S3D0EB4 *self) {
    if (self->unk4C) {
        self->unk48 = 0;
        self->unk4C = 0;
        self->unk50 = 0;
        self->unk54 = 0;
    }
}

struct S3D0F1C_local_C { char unk0[1]; };
struct S3D0F1C_local { s32 unk0; s32 unk4; s32 unk8; S3D0F1C_local_C unkC; PAD(0xD, 0x14); };
s32 func_003D0F1C(void *self, void *arg1, s32 arg2, u8 arg3) {
    S3D0F1C_local local;
    func_0032BA38(&local, arg1, arg2);
    if (local.unk0 & 1) {
        func_00472EAC(&local.unkC, D_00663E48, 0x10);
        if (!func_0032BE50(&local, &local.unkC)) {
            func_00472EDC(&local.unkC, 2);
            func_0032BAE8(&local, 2);
            return 0;
        }
        func_00472EDC(&local.unkC, 2);
        func_003D0ED8(self, local.unk4, local.unk8, arg3);
        func_0032BAE8(&local, 2);
        return 1;
    }
    func_0032BAE8(&local, 2);
    return 0;
}

struct S3D16B8 { PAD(0, 0x44); void *unk44; };
void func_003D16B8(S3D16B8 *self, void *arg1) {
    if (self->unk44) {
        func_003EAB58(D_00634BF8, 0x2E2);
        func_003EABB4(self->unk44);
    }
    s32 value = func_004AE190(arg1) + 1;
    void *value2 = func_003EAB24(value, 0, D_00634BF8, 0x2E6);
    self->unk44 = value2;
    func_0045CA98(value2, arg1, value);
}

struct S3D17DC_local { char unk0[72]; };
struct S3D17DC_data { PAD(0, 0x70); };
struct S3D17DC : Virtuals<S3D17DC_data, 3> { virtual void v4(void *); };
s32 func_003D17DC(S3D17DC *self, void *arg1, void *arg2, u8 arg3) {
    S3D17DC_local local;
    func_003D174C(&local, arg1, arg2);
    s32 value = func_003D0BA4(self, arg1);
    if ((value & 0xFF) | arg3) {
        self->v4(&local);
    }
    func_003D07C4((S3D07C4 *)&local, 2);
    return value;
}

struct S3D1868_local { char unk0[12]; };
void func_003D1868(s32 self, void *arg1, s32 arg2, u8 arg3) {
    S3D1868_local local;
    func_0045CC18(&local, 10, D_00634C08, arg2);
    func_003D17DC((S3D17DC *)self, arg1, &local, arg3);
}

struct S3D18FC_arg1 { s32 unk0; PAD(4, 0x44); void *unk44; };
struct S3D18FC { s32 unk0; };
void func_003D18FC(S3D18FC *self, S3D18FC_arg1 *arg1) {
    func_0045CA98((char *)self + 4, (char *)arg1 + 4, 0x40);
    func_003D16B8((S3D16B8 *)self, arg1->unk44);
    self->unk0 = arg1->unk0;
}

struct S3D194C { PAD(0, 0x44); s32 unk44; };
S3D194C *func_003D194C(S3D194C *self, s32 arg1) {
    self->unk44 = 0;
    func_003D18FC((S3D18FC *)self, (S3D18FC_arg1 *)arg1);
    return self;
}

struct S3D1978 { PAD(0, 0x58); s32 unk58; };
void func_003D1978(S3D1978 *self, void *arg1) {
    s32 value = D_0066C048;
    if (self->unk58) {
        func_003EB070(self->unk58);
    }
    func_005D7D30((char *)self + 0x5C, (char *)arg1 + 4, arg1);
    func_003EB070(value);
}

struct S5D78E8_arg1 { s32 unk0; };
void func_005D78E8(s32 arg0, S5D78E8_arg1 *arg1) {
    if (arg1->unk0) {
        func_005D78E8(arg0, (S5D78E8_arg1 *)arg1->unk0);
    }
    func_003EAB58(D_00634C18, 0x114);
    func_003D07C4((S3D07C4 *)arg1, 3);
}

struct S5D79C0 { PAD(0, 4); void *unk4; PAD(8, 0x10); void *unk10; };
void func_005D79C0(S5D79C0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006A4F20;
        func_005D7938(self);
        if (self->unk4) {
            func_003EAB58(D_00634C18, 0x54);
            func_003EABB4(self->unk4);
        }
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

struct S5D7A3C { PAD(0, 0x10); void *unk10; };
void func_005D7A3C(S5D7A3C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006A4F40;
        func_005D79C0((S5D79C0 *)self, 0);
        if (arg1 & 1) {
            func_003EAF08(self);
        }
    }
}

}
