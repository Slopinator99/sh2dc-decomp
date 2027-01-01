/* CFLAGS: -O1,p */
#include "version.h"
/* func_0024B050 (the descriptor ring push), QueueObject_deQueue (func_0024B0E0) and ImpactDescriptor_Post (src/Effect2/hh_class_manager.c). One file
   because func_0024B050 is static: ImpactDescriptor_Post keeps its result in t1 across the call, which mwcc only
   does for a static callee defined earlier in the same file. */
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
typedef struct { __int128 v[4]; } Q64;
typedef struct {
    u32 head;
    u32 tail;
    u32 count;
    u32 max;
    Q64 *buf;
} Ring;

static s32 func_0024B050(Ring *r, Q64 *e) {
    u32 i;
    s32 ret = 0;

    if (r->count < r->max) {
        i = r->head;
        r->head = i + 1;
        r->buf[i] = *e;
        r->head %= r->max;
        r->count = r->count + 1;
        ret = 1;
    }
    return ret;
}

s32 func_0024B0E0(Ring *r, Q64 *e) {
    u32 i;
    s32 ret = 0;

    if (r->count != 0) {
        i = r->tail;
        r->tail = i + 1;
        *e = r->buf[i];
        r->tail %= r->max;
        r->count = r->count - 1;
        ret = 1;
    }
    return ret;
}

void func_001EA410();

s32 func_0024B9D0(s8 *mgr, Q64 *e) {
    s32 ret = 0;

    if (*(u32 *)e >= V2001(0x39, 0x38)) {
        func_001EA410("--------------------Class_Descriptor Over!!");
        for (;;) {
        }
    }
    if (func_0024B050((Ring *)(mgr + 0x30), e)) {
        ret = 1;
    }
    return ret;
}
