/* Reading files for streams with the system's asynchronous calls. 0x45B774-0x45BB40 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

typedef long long s64;

typedef struct {
    s32 (*wait)(s32 file, s64 *result);
    s32 (*poll)(s32 file, s64 *result);
    s32 (*open)(const char *name, s32 *file);
    s32 (*open_async)(const char *name, s32 *file);
    s64 (*seek)(s32 file, s64 offset, s32 origin);
    s32 (*read)(s32 file, void *to, u32 size, s32 *count);
    s32 (*read_async)(s32 file, void *to, u32 size);
    s32 (*close)(s32 file);
    s32 (*unk20)(void);
} FileFunctions;

extern "C" {
extern const s64 ls_D_005F3D28;        /* -1 */
extern const s64 ls_D_005F3D30;        /* 0 */
extern s32 D_00670AB0;              /* priority of reads */

void *func_004ADF98(void *memory, s32 value, s32 size);        /* memset */
s32 sceIoWaitAsyncCB(s32 file, s64 *result);
s32 sceIoPollAsync(s32 file, s64 *result);
s32 sceIoOpen(const char *name, s32 flags, s32 mode);
s32 sceIoOpenAsync(const char *name, s32 flags, s32 mode);
s64 sceIoLseek(s32 file, s64 offset, s32 origin);
s32 sceIoRead(s32 file, void *to, u32 size);
s32 sceIoChangeAsyncPriority(s32 file, s32 priority);
s32 sceIoReadAsync(s32 file, void *to, u32 size);
s32 sceIoClose(s32 file);
s32 func_004D1540(s32 file, s64 *result);
s32 func_004D1594(s32 file, s64 *result);
s32 func_004D15FC(const char *name, s32 *file);
s32 func_004D1648(const char *name, s32 *file);
s64 func_004D1694(s32 file, s64 offset, s32 origin);
s32 func_004D1788(s32 file, void *to, u32 size, s32 *count);
s32 func_004D17D4(s32 file, void *to, u32 size);
s32 func_004D183C(s32 file);
s32 func_004D186C(void);

void func_004D14A8(FileFunctions *functions)
{
    func_004ADF98(functions, 0, sizeof(*functions));
    functions->wait = func_004D1540;
    functions->poll = func_004D1594;
    functions->open = func_004D15FC;
    functions->open_async = func_004D1648;
    functions->seek = func_004D1694;
    functions->read = func_004D1788;
    functions->read_async = func_004D17D4;
    functions->close = func_004D183C;
    functions->unk20 = func_004D186C;
}

/* Wait for the last asynchronous call. */
s32 func_004D1540(s32 file, s64 *result)
{
    s64 value;

    if (sceIoWaitAsyncCB(file, &value) < 0)
        return -1;
    if (result != NULL)
        *result = value;
    return 0;
}

/* Returns 1 while the last asynchronous call is busy. */
s32 func_004D1594(s32 file, s64 *result)
{
    s64 value;
    s32 state = sceIoPollAsync(file, &value);

    if (state < 0)
        return -1;
    if (state > 0)
        return 1;
    if (result != NULL)
        *result = value;
    return 0;
}

s32 func_004D15FC(const char *name, s32 *file)
{
    s32 opened = sceIoOpen(name, 1, 0);

    if (opened < 0) {
        *file = -1;
        return -2;
    }
    *file = opened;
    return 0;
}

s32 func_004D1648(const char *name, s32 *file)
{
    s32 opened = sceIoOpenAsync(name, 1, 0);

    if (opened < 0) {
        *file = -1;
        return -2;
    }
    *file = opened;
    return 0;
}

/* Not matched yet. */
s64 func_004D1694(s32 file, s64 offset, s32 origin)
{
    s64 position = -1;

    switch (origin) {
    case 0:
        position = sceIoLseek(file, offset, 0);
        break;
    case 1:
        position = sceIoLseek(file, offset, 1);
        break;
    case 2:
        position = sceIoLseek(file, offset, 2);
        break;
    }
    if (position < 0)
        position = -1;
    return position;
}

s32 func_004D1788(s32 file, void *to, u32 size, s32 *count)
{
    s32 got = sceIoRead(file, to, size);

    if (got < 0) {
        if (count != NULL)
            *count = 0;
        return -4;
    }
    if (count != NULL)
        *count = got;
    return 0;
}

s32 func_004D17D4(s32 file, void *to, u32 size)
{
    s32 result;

    sceIoChangeAsyncPriority(file, D_00670AB0);
    result = sceIoReadAsync(file, to, size);
    return result < 0 ? -4 : 0;
}

s32 func_004D183C(s32 file)
{
    s32 result = 0;

    if (sceIoClose(file) < 0)
        result = -5;
    return result;
}

s32 func_004D186C(void)
{
    return 0;
}
}
