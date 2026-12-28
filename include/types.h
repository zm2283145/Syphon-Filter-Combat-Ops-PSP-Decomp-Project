#ifndef TYPES_H
#define TYPES_H

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Four floats in one VFPU register, moved with lv.q and sv.q. SNC ignores the
   word int here. The flags -Xvfpumatrix=4 -Xvfpuscalar=8 select the registers. */
typedef int vec4 __attribute__((mode(V4SF)));

/* Original names are not known. func_XXXXXXXX and D_XXXXXXXX use the US address,
   also in the EU build, and unkXX is a field at byte offset 0xXX. */
#define PAD(from, to) char pad##from[(to) - (from)]

#ifdef __cplusplus
/* An object that is copied as a whole and whose members are not known. */
template <int N> struct Words { s32 unk0[N]; };
#endif

#endif
