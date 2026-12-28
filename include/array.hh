/* A growing array. The error checks name the original header:
   CosmosLib/Include/array.hh. Member and function names are descriptive. */
#ifndef ARRAY_HH
#define ARRAY_HH

#include "types.h"

/* CosmosLib and SFGame reached the header by different paths. */
#ifndef ARRAY_FILE
#define ARRAY_FILE "..\\Libs\\CosmosLib\\Include\\array.hh"
#endif

extern "C" {
void *func_003EAB24(s32 size, s32, const char *file, s32 line);     /* allocate */
void func_003EAB58(const char *file, s32 line);                     /* note the place */
void func_003EABB4(void *);                                         /* free */
void func_003EAF28(void *to, const void *from, s32 size);           /* copy */
}

inline void *operator new(unsigned int, void *place) { return place; }

template <class T> struct Array {
    T *items;
    u16 capacity;
    u16 count;

    void reserve(s32 wanted) {
        if (capacity < wanted) {
            s32 size = __builtin_allegrex_min(wanted, 0xFFFF);
            T *old = items;
            items = (T *)func_003EAB24(size * sizeof(T), 0, ARRAY_FILE, 0x133);
            capacity = size;
            if (old) {
                func_003EAF28(items, old, count * sizeof(T));
                func_003EAB58(ARRAY_FILE, 0x14A);
                func_003EABB4(old);
            }
        }
    }

    void add(const T &item) {
        if (count >= capacity) {
            reserve(capacity ? capacity * 2 : 1);
        }
        new (&items[count++]) T(item);
    }
};

#endif
