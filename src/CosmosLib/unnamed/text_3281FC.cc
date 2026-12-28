/* Part of an original object file of CosmosLib that starts at 0x3281FC in US.
   Function, type and field names are not known. unkXX is a field at offset 0xXX. */
#include "types.h"

extern "C" {

struct G718060 { s32 unk0; s16 unk4; s16 unk6; };

extern char D_0066144C[];
extern G718060 D_00718060;
void func_004A96E0(void *);

void func_003281FC(void) {
    D_00718060.unk4 = 0;
    D_00718060.unk6 = 0;
    D_00718060.unk0 = 0;
    func_004A96E0(D_0066144C);
}

}
