/* vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK (src/view/vc_main.c, beta debug symbols, fill) */
#include "saigo_as_2001.h"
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

typedef struct {
    s32 on;
    union {
        f32 f;
        s32 i;
    } t;
    f32 dist0;
    s8 padC[4];
    f32 pos[4];
    f32 dist;
} DoorCam;
typedef struct {
    s8 pad0[0x10];
    DoorCam door;
    s8 pad34[0x16C];
    f32 head[4];
    s8 pad1B0[0xC];
    f32 headY;
    s8 pad1C0[0x1C];
    f32 dist;
} VcWork;
typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
} VcWorkPos;
s32 func_001F0F30(void);
f32 func_00206960(void);

#ifndef VERSION_2001
#pragma peephole off
#endif
void vcSetTHROUGH_DOOR_CAM_PARAM_in_VC_WORK(VcWork *w, u8 mode) {
    register DoorCam *d;
    register f32 *s;
    register f32 *o;
    register f32 r;
    f32 v;

    d = &w->door;
    switch (mode) {
    case 0:
        d->on = 1;
        d->t.i = 0;
        d->dist0 = w->dist;
        o = d->pos;
        s = w->head;
        asm {
            lq t7, 0(s)
            sd t7, 0(o)
            pcpyud t7, t7, zero
            sw t7, 8(o)
        }
        d->pos[1] = -975.0f + w->headY;
        break;
    case 1:
        d->on = 0;
        d->t.i = 0;
        break;
    case 2:
        if (d->on == 0) {
            break;
        }
        s = w->head;
        o = ((VcWorkPos *)w)->pos;
        asm {
            lwc1 r, 0(s)
            lwc1 f8, 0(o)
            lwc1 f9, 8(s)
            lwc1 f10, 8(o)
            sub.s r, r, f8
            sub.s f9, f9, f10
            mula.s r, r
            madd.s r, f9, f9
            .word 0x46000004
#ifdef VERSION_2001
        nop
        nop
#endif
        }
        d->dist = r;
        if (func_001F0F30() != 0) {
            v = d->t.f + func_00206960();
            d->t.f = v;
            if (v <= 0.65f) {
                d->pos[1] += -115.0f * func_00206960();
            }
        }
        break;
    }
}
