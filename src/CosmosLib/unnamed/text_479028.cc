/* Part of an original object file of CosmosLib that starts at 0x479028 in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct S47A708_10 { vec4 unk0; };
struct S47A708 { vec4 unk0; S47A708_10 unk10; f32 unk20; };
struct S47A708_arg1 { vec4 unk0; };
struct S47A708_arg2 { vec4 unk0; };
void func_0047A708(S47A708 *self, S47A708_arg1 *arg1, S47A708_arg2 *arg2, f32 f0) {
    self->unk0 = arg1->unk0;
    S47A708_10 *value = &self->unk10;
    value->unk0 = arg2->unk0;
    self->unk20 = f0;
}

void func_0047A768(void) {}

void func_0047A770(void) {}

}
