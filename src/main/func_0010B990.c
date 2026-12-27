/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
typedef struct { u16 id; s8 pad[10]; } Ent;
extern s8 *D_003FF780;
extern Ent D_002D19D0[];
extern Ent *D_003FFCD0;
Ent *func_0010B990(s32 id) {
    s32 i = 0;
    s32 k;

#ifndef VERSION_2001
    if (M2C_FIELD(D_003FF780, s16 *, 0x10) == 0x10E) {
        if (id == 0x4E21) {
            return D_002D19D0;
        }
        for (; (k = D_002D19D0[i].id) != 0LL; i++) {
            if (id == k) {
                return &D_002D19D0[i];
            }
        }
    } else
#endif
{
        for (; (k = D_003FFCD0[i].id) != 0LL; i++) {
            if (id == k) {
                return &D_003FFCD0[i];
            }
        }
    }
    return NULL;
}
