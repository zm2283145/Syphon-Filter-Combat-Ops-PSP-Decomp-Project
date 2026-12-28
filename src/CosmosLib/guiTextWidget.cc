/* CosmosLib/guiTextWidget.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00631B4C[];
void *func_00346A30(void);
s32 func_0034F438(void *, void *);
void func_00353828(void *, void *, s32);
s32 func_0035481C(void *, void *);
void func_00354C1C(void *);
void func_003EAB58(void *, s32);
void func_003EAF08(s32);
void func_0045D068(void *, s32);
void func_0045D2C8(void *, s32);
void func_0045D500(void *);
void func_0045D774(void *, s32);
void *func_0045DA64(void *);
void func_00461E58(void *, void *);

struct S353954 {
    PAD(0, 0x60);
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    s32 unk70;
    PAD(0x74, 0x78);
    s32 unk78;
};
struct S353954_arg1_C_4 { f32 unk0; };
struct S353954_arg1_C { f32 unk0; S353954_arg1_C_4 unk4; };
struct S353954_arg1_data { PAD(0, 4); };
struct S353954_arg1_table : Virtuals<S353954_arg1_data, 12> {
    virtual s32 v13();
    virtual void v14(s32);
};
struct S353954_arg1 : S353954_arg1_table { PAD(8, 0xC); S353954_arg1_C *unkC; };
s32 func_00353954(S353954 *self, S353954_arg1 *arg1) {
    if (func_0035481C(self, arg1)) {
        func_00353828(self, (void *)arg1->v13(), 1);
        s32 value = arg1->v13();
        void *value2 = func_00346A30();
        self->unk70 = func_0034F438(value2, (void *)value);
        arg1->v14(4);
        self->unk60 = arg1->unkC->unk0;
        S353954_arg1_C_4 *value3 = &arg1->unkC->unk4;
        arg1->unkC = (S353954_arg1_C *)value3;
        self->unk64 = value3->unk0;
        S353954_arg1_C_4 *value4 = &arg1->unkC->unk4;
        arg1->unkC = (S353954_arg1_C *)value4;
        self->unk68 = value4->unk0;
        arg1->unkC = (S353954_arg1_C *)((char *)arg1->unkC + 4);
        self->unk6C = 1.0f;
        self->unk78 = *(s32 *)&arg1->unkC->unk0;
        arg1->unkC = (S353954_arg1_C *)((char *)arg1->unkC + 4);
        return 1;
    }
    return 0;
}

struct S353AFC_local { char unk0[12]; };
void func_00353AFC(void *self, s32 arg1) {
    S353AFC_local local;
    if (self) {
        func_0045D500(&local);
        func_0045D068(&local, arg1);
        for (s32 i = 0; i < arg1; i++) {
            func_0045D774(&local, 0x23);
        }
        func_00461E58(self, func_0045DA64(&local));
        func_0045D2C8(&local, 2);
    }
}

struct S353CA0 { PAD(0, 0x74); s32 unk74; };
void func_00353CA0(S353CA0 *self) {
    func_00354C1C(self);
    if (self->unk74) {
        func_003EAB58(D_00631B4C, 110);
        s32 value = self->unk74;
        if (value) {
            func_0045D2C8((void *)(value + 20), 2);
            func_003EAF08(value);
        }
        self->unk74 = 0;
    }
}

}
