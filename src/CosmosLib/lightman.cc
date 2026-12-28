/* CosmosLib/lightman.cc: the original file, named by the error checks in it.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"
#include "virtual.h"

extern "C" {

extern char D_00634F74[];
void func_003EAB58(void *, s32);
void func_003EABB4(s32);

struct S3DBB80 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
};
void func_003DBB80(S3DBB80 *self) {
    if (self->unk4) {
        func_003EAB58(D_00634F74, 0xC7);
        func_003EABB4(self->unk4);
        self->unk4 = 0;
        self->unk14 = 0;
    }
    if (self->unk8) {
        func_003EAB58(D_00634F74, 0xCE);
        func_003EABB4(self->unk8);
        self->unk8 = 0;
        self->unk18 = 0;
    }
    if (self->unkC) {
        func_003EAB58(D_00634F74, 0xD4);
        func_003EABB4(self->unkC);
        self->unkC = 0;
        self->unk1C = 0;
    }
    if (self->unk10) {
        func_003EAB58(D_00634F74, 0xDA);
        func_003EABB4(self->unk10);
        self->unk10 = 0;
        self->unk20 = 0;
    }
}

struct S3DBFF4_local { s32 unk0; };
struct S3DBFF4_arg1_data { PAD(0, 0xC); };
struct S3DBFF4_arg1_table : Virtuals<S3DBFF4_arg1_data, 19> {
    virtual s32 v20(s32, s32, void *, f32);
};
struct S3DBFF4_arg1 : S3DBFF4_arg1_table { PAD(0x10, 0x24); u8 unk24; };
struct S3DBFF4 { PAD(0, 0x5C); s32 unk5C; s32 unk60[1]; };
void func_003DBFF4(S3DBFF4 *self, S3DBFF4_arg1 *arg1, s32 arg2, s32 arg3, f32 f0) {
    S3DBFF4_local local;
    if (arg1->unk24) {
        if (arg1->v20(arg2, arg3, &local, f0)) {
            s32 value = self->unk5C;
            s32 value2 = local.unk0;
            self->unk60[value] = (s32)arg1;
            s32 value3 = value + 1;
            *(s8 *)((char *)self + value + 1120) = value2;
            self->unk5C = value3;
        }
    }
}

struct S3DC3FC { PAD(0, 4); s32 unk4; PAD(8, 0x14); s32 unk14; };
s32 func_003DC3FC(S3DC3FC *self) {
    s32 result = 0;
    if (self->unk14) {
        result = self->unk4;
    }
    return result;
}

void func_003DC484(void) {}

struct S3DC48C { PAD(0, 0x1480); s32 unk1480; };
void func_003DC48C(S3DC48C *self) {
    self->unk1480 = 0;
}

void func_003DC494(void) {}

void func_003DC49C(void) {}

void func_003DC4A4(void) {}

void func_003DC4AC(void) {}

struct S3DC5A0 { PAD(0, 4); s32 unk4; PAD(8, 0x14); s32 unk14; };
s32 func_003DC5A0(S3DC5A0 *self) {
    s32 result = 0;
    if (self->unk14) {
        result = self->unk4;
    }
    return result;
}

}
