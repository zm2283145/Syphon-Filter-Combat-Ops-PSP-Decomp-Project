/* The PSP side: values for the Sony mixer library, threads and semaphores.
   0x450138-0x4512C0 in Logan's Shadow, LS.PRX. */
#include "989snd/scream.h"

extern "C" {

extern s32 D_0066F0D8;                          /* master volume */
extern s32 D_0066F0F0;                          /* tick thread */
extern s32 D_0066F0F4;
extern s32 D_0066F0F8;                          /* the tick thread should run */
extern s32 D_0066F0FC;                          /* measure the loudest sample */
extern s32 D_0066F100;                          /* wave audio channel */
extern s32 D_0066F104;                          /* the library shapes the volume itself */
extern s32 D_0066F108;                          /* semaphore "snd_wave_pump_mutex" */
extern s32 D_0066F10C;                          /* loudest left sample */
extern s32 D_0066F110;                          /* loudest right sample */
extern s32 D_0066F114;                          /* use sceAudioOutput2 */
extern s32 D_0066F118;                          /* mix in samples from the game */
extern s32 D_0066F11C;                          /* semaphore "snd_mix_external_sema" */
extern s32 D_0066F210;                          /* priority of the tick thread */

/* Reverb settings, sent once per tick */
typedef struct {
    s32 changed;                    /* 0x00: 1 type, 2 delay, 4 depth */
    s32 type;                       /* 0x04 */
    s32 delay;                      /* 0x08 */
    s32 feedback;                   /* 0x0C */
    s32 depth_left;                 /* 0x10 */
    s32 depth_right;                /* 0x14 */
} Reverb;
extern Reverb D_0072C9F0;

/* Samples from the game */
typedef struct {
    char *samples;                  /* 0x00 */
    s32 left;                       /* 0x04 */
    s32 right;                      /* 0x08 */
    s32 count;                      /* 0x0C */
} ExternalSamples;
extern ExternalSamples D_0072C9E0;

extern const char D_006402D8[];     /* "snd_tick_timer_thread" */
extern const char D_006402F0[];     /* "SCREAM ERROR: THIS SYSTEM ONLY SUPPORTS ADPCM VOICE DATA!\n" */
extern const char D_006404F4[];     /* "snd_wave_pump_mutex" */
extern const char D_00640508[];     /* "snd_AudioWriteBlocking: numSampleFrames must be ..." */
extern const char D_0064054C[];     /* "snd_mix_external_sema" */

s32 sceKernelCreateSema(const char *name, u32 attr, s32 initial, s32 max, void *option);
s32 sceKernelDeleteSema(s32 sema);
s32 sceKernelSignalSema(s32 sema, s32 count);
s32 sceKernelWaitSema(s32 sema, s32 count, u32 *timeout);
s32 sceKernelCreateThread(const char *name, s32 (*entry)(u32, void *), s32 priority, u32 stack, u32 attr, void *option);
s32 sceKernelStartThread(s32 thread, u32 size, void *args);
s32 sceKernelWaitThreadEnd(s32 thread, u32 *timeout);
s32 sceKernelDeleteThread(s32 thread);
s32 sceAudioOutput2Reserve(s32 samples);
s32 sceAudioOutput2OutputBlocking(s32 volume, void *samples);
s32 sceAudioOutput2Release(void);

/* Sony's wave audio and mixer libraries */
void func_004C0BFC(void);
void func_004C0D44(s32 channel, s32 samples);
s32 func_004C0E1C(s32 channel, s32 left, s32 right, void *samples);
void func_004C0E84(void);
void func_004C1A64(s32 samples);
void func_004C1B64(s32 voice);
void func_004C1BA0(s32 voice);
void func_004C1BDC(s32 voice, s32 left, s32 right, s32 wet_left, s32 wet_right);
void func_004C1C40(s32 voice, s32 pitch);
void func_004C1C90(s32 voice, u32 sample, u32 size, s32 loop);
void func_004C1CEC(s32 voice, s32 clock);
void func_004C1D38(s32 voice, s32 flag, s32 attack, s32 decay, s32 sustain, s32 release);
void func_004C1E5C(s32 voice, s32 adsr1, s32 adsr2);
s32 func_004C1EB0(s32 word);
void func_004C1F28(s32 dry, s32 wet);
void func_004C1FBC(s32 left, s32 right);
void func_004C2050(s32 type);
void func_004C20D4(s32 delay, s32 feedback);
s32 func_004C2184(void);

s32 func_004ACB14(s32 value);       /* abs */
s32 func_004C6A34(u32 size, void *args);
void func_004CD6D4(void);
void func_004CD7D8(s32 voice, s32 adsr1, s32 adsr2);

void func_004C5DAC(void)
{
    D_0066F108 = sceKernelCreateSema(D_006404F4, 0x100, 1, 1, NULL);
}

void func_004C5DE4(void)
{
    D_0066F11C = sceKernelCreateSema(D_0064054C, 0x100, 1, 1, NULL);
}

s32 func_004C5E1C(s32 flags, s32 channel)
{
    s32 value;

    value = 1;
    if (flags & 0x100)
        value = 0;
    D_0066F104 = value;
    value = 0;
    if (flags & 0x80)
        value = 1;
    D_0066F0FC = value;
    value = 0;
    if (flags & 0x200)
        value = 1;
    D_0066F114 = value;
    value = 0;
    if (flags & 0x400)
        value = 1;
    D_0066F118 = value;
    if (!(flags & 0x40)) {
        if (D_0066F114 != 0)
            sceAudioOutput2Reserve(0x800);
        else
            func_004C0BFC();
    }
    if (!(flags & 4))
        func_004C1A64(0x100);
    D_0066F100 = channel;
    if (D_0066F114 == 0)
        func_004C0D44(D_0066F100, 0x800);
    func_004C2050(-1);
    func_004C1F28(1, 0);
    func_004C1FBC(0, 0);
    func_004C5DAC();
    func_004C5DE4();
    return 1;
}

void func_004C5F50(void)
{
    D_0066F0F0 = sceKernelCreateThread(D_006402D8, func_004C6A34, D_0066F210, 0x1000, 0x200000, NULL);
    D_0066F0F8 = 1;
    if (D_0066F0F0 > 0)
        sceKernelStartThread(D_0066F0F0, 0, NULL);
}

void func_004C5FB4(void)
{
    D_0066F0F8 = 0;
    sceKernelWaitThreadEnd(D_0066F0F0, NULL);
    sceKernelDeleteThread(D_0066F0F0);
}

void func_004C5FF4(void)
{
    sceKernelDeleteSema(D_0066F108);
    D_0066F108 = -1;
}

/* Clears the wrong variable. */
void func_004C6024(void)
{
    sceKernelDeleteSema(D_0066F11C);
    D_0066F108 = -1;
}

s32 func_004C6050(void)
{
    func_004C2184();
    if (D_0066F114 != 0) {
        sceAudioOutput2OutputBlocking(0x8000, NULL);
        sceAudioOutput2Release();
    } else {
        func_004C0E1C(D_0066F100, 0x8000, 0x8000, NULL);
        func_004C0E84();
    }
    func_004C5FF4();
    func_004C6024();
    return 1;
}

s32 func_004C60C8(s32 voice, s32 pitch)
{
    D_0072BBE8[voice].pitch = pitch;
    D_0072BBE8[voice].changed |= CHANGED_PITCH;
    return 1;
}

s32 func_004C6100(s32 voice, u32 sample, u32 size, s32 loop, s32 pcm)
{
    if (pcm != 0)
        func_004AB9FC(D_006402F0);
    D_0072BBE8[voice].sample = sample;
    D_0072BBE8[voice].sample_size = size;
    D_0072BBE8[voice].loop = loop;
    D_0072BBE8[voice].changed |= CHANGED_SAMPLE;
    return 1;
}

s32 func_004C6190(s32 voice, s32 clock)
{
    D_0072BBE8[voice].noise = clock;
    D_0072BBE8[voice].changed |= CHANGED_NOISE;
    return 1;
}

s32 func_004C61C8(s32 voice, s32 adsr1, s32 adsr2)
{
    D_0072BBE8[voice].adsr1 = adsr1;
    D_0072BBE8[voice].adsr2 = adsr2;
    D_0072BBE8[voice].changed |= CHANGED_ADSR;
    return 1;
}

s32 func_004C6204(s32 voice)
{
    func_004C1BA0(voice);
    return 1;
}

s32 func_004C6224(s32 voice)
{
    func_004C1B64(voice);
    return 1;
}

/* Silence a voice at once. */
s32 func_004C6244(s32 voice)
{
    D_0072BBE8[voice].changed = 0;
    func_004C1BDC(voice, 0, 0, 0, 0);
    func_004C1D38(voice, 8, 0, 0, 0, 0x7FFFFFFF);
    func_004C1BA0(voice);
    return 1;
}

s32 func_004C62CC(s32 voice)
{
    D_0072BBE8[voice].left = 0;
    D_0072BBE8[voice].right = 0;
    D_0072BBE8[voice].wet_left = 0;
    D_0072BBE8[voice].wet_right = 0;
    D_0072BBE8[voice].changed |= CHANGED_VOLUME;
    D_0072BBE8[voice].pitch = 0;
    D_0072BBE8[voice].changed |= CHANGED_PITCH;
    return 1;
}

/* Work out the levels of a voice. */
static inline void set_levels(s32 number)
{
    Voice *voice;

    func_004C3DD0(1, 0x12345678);
    voice = &D_0072BBE8[number];
    if (voice->tone->flags & TONE_NO_DRY) {
        voice->left = 0;
        voice->right = 0;
    } else {
        voice->left = func_004C52E8(voice->volume_left, voice->group) >> 1;
        voice->right = func_004C52E8(voice->volume_right, voice->group) >> 1;
    }
    if (voice->tone->flags & TONE_REVERB) {
        voice->wet_left = func_004C52E8(voice->volume_left, voice->group) >> 1;
        voice->wet_right = func_004C52E8(voice->volume_right, voice->group) >> 1;
    } else {
        voice->wet_left = 0;
        voice->wet_right = 0;
    }
    voice->changed |= CHANGED_VOLUME;
    func_004C3F10();
}

void func_004C6318(s32 voice)
{
    set_levels(voice);
}

s32 func_004C6420(s32 number)
{
    Voice *voice = &D_0072BBE8[number];
    s32 note;
    s32 fine;

    func_004C4284(voice->tone, voice->bend, voice->pitch_mod, voice->note, voice->fine, &note, &fine);
    voice->pitch = func_004C4418(voice->tone->center_note, voice->tone->center_fine, note, fine);
    voice->changed |= CHANGED_PITCH;
    func_004C6318(number);
    return 1;
}

s32 func_004C64D0(s32 voice)
{
    set_levels(voice);
    return 1;
}

s32 func_004C65E8(s32 word)
{
    return func_004C1EB0(word);
}

s32 func_004C6604(s32 delay, s32 feedback)
{
    D_0072C9F0.delay = delay;
    D_0072C9F0.feedback = feedback;
    D_0072C9F0.changed |= 2;
    return 1;
}

s32 func_004C6628(s32 type)
{
    D_0072C9F0.type = type;
    D_0072C9F0.changed |= 1;
    return 1;
}

s32 func_004C6648(s32 left, s32 right)
{
    D_0072C9F0.depth_left = left;
    D_0072C9F0.depth_right = right;
    D_0072C9F0.changed |= 4;
    return 1;
}

/* Send everything that changed to the mixer. */
void func_004C666C(void)
{
    s32 i;

    func_004C3DD0(1, 0x12345678);
    if (D_0066F104 != 0)
        func_004CD6D4();
    func_004C47F4();
    func_004C4B24();
    for (i = 0; i < MAX_VOICES; i++) {
        if (D_0072BBE8[i].changed != 0) {
            if (D_0072BBE8[i].changed & CHANGED_VOLUME)
                func_004C1BDC(i, D_0072BBE8[i].left, D_0072BBE8[i].right, D_0072BBE8[i].wet_left,
                              D_0072BBE8[i].wet_right);
            if (D_0072BBE8[i].changed & CHANGED_PITCH) {
                if (D_0072BBE8[i].pitch == 0)
                    func_004C1C40(i, 1);
                else
                    func_004C1C40(i, D_0072BBE8[i].pitch);
            }
            if (D_0072BBE8[i].changed & CHANGED_SAMPLE)
                func_004C1C90(i, D_0072BBE8[i].sample, D_0072BBE8[i].sample_size, D_0072BBE8[i].loop);
            if (D_0072BBE8[i].changed & CHANGED_NOISE)
                func_004C1CEC(i, D_0072BBE8[i].noise);
            if (D_0072BBE8[i].changed & CHANGED_ADSR) {
                if (D_0066F104 != 0)
                    func_004CD7D8(i, D_0072BBE8[i].adsr1, D_0072BBE8[i].adsr2);
                else
                    func_004C1E5C(i, D_0072BBE8[i].adsr1, D_0072BBE8[i].adsr2);
            }
            D_0072BBE8[i].changed = 0;
        }
    }
    if (D_0072C9F0.changed != 0) {
        if (D_0072C9F0.changed & 1) {
            func_004C2050(D_0072C9F0.type);
            if (D_0072C9F0.type == -1)
                func_004C1FBC(0, 0);
            else
                func_004C1FBC(D_0072C9F0.depth_left, D_0072C9F0.depth_right);
        }
        if (D_0072C9F0.changed & 2)
            func_004C20D4(D_0072C9F0.delay, D_0072C9F0.feedback);
        if (D_0072C9F0.changed & 4) {
            if (D_0072C9F0.type == -1)
                func_004C1FBC(0, 0);
            else
                func_004C1FBC(D_0072C9F0.depth_left, D_0072C9F0.depth_right);
            if (D_0072C9F0.depth_left > 0 || D_0072C9F0.depth_right > 0)
                func_004C1F28(1, 1);
            else
                func_004C1F28(1, 0);
        }
        D_0072C9F0.changed = 0;
    }
    func_004C474C();
    func_004C3F10();
}

void func_004C68D8(void)
{
    sceKernelSignalSema(D_0066F11C, 1);
}

/* Remember the loudest sample. */
void func_004C68FC(s16 *samples, s32 blocks)
{
    s32 left = 0;
    s32 right = 0;
    s32 i;

    for (i = 0; i < blocks * 256; i += 2) {
        if (func_004ACB14(samples[i]) > left)
            left = func_004ACB14(samples[i]);
        if (func_004ACB14(samples[i + 1]) > right)
            right = func_004ACB14(samples[i + 1]);
    }
    D_0066F10C = D_0066F10C < left ? left : D_0066F10C;
    D_0066F110 = D_0066F110 < right ? right : D_0066F110;
}

void func_004C69E8(void)
{
    sceKernelWaitSema(D_0066F108, 1, NULL);
}

void func_004C6A10(void)
{
    sceKernelSignalSema(D_0066F108, 1);
}

void func_004C6E48(void)
{
    sceKernelWaitSema(D_0066F11C, 1, NULL);
}

/* snd_AudioWriteBlocking: the name is in its error message. */
s32 func_004C6E70(s32 left, s32 right, s32 count, char *samples)
{
    if (D_0066F118 != 0) {
        if (count & 0xFF) {
            func_004AB9FC(D_00640508, 0x100);
            return 0x80440011;
        }
        func_004C6E48();
        if (count > 0) {
            D_0072C9E0.left = left >> 3;
            D_0072C9E0.right = right >> 3;
            D_0072C9E0.samples = samples;
            D_0072C9E0.count = count;
        } else {
            func_004C68D8();
        }
        return count;
    }
    return 0x80440011;
}

s32 func_004C6F2C(void)
{
    return 0;
}

}
