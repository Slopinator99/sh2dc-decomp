/* shadow_set_micro_params (src/sh2shd/sh2shd_shadow_vu1_packet.c, beta debug symbols, align) */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "vector_types.h"

typedef struct {
    FloatMtx4 local;
    FloatMtx4 a;
    FloatMtx4 b;
    s8 padC0[0xE8];
    s32 flags_ui32_2;
    s8 pad1AC[0x44];
    f32 cam[4];
} Shadow;
typedef struct {
    s8 pad[0x150];
    FloatMtx4 a;
    FloatMtx4 b;
} ShadowSrc;
void vcGetNowCamPos(f32 *);

#ifndef VERSION_2001
#pragma peephole off
#endif
void shadow_set_micro_params(register Shadow *sh, ShadowSrc *src, register FloatMtx4 *mtx, s32 arg3) {
    register FloatMtx4 *d;
    register FloatMtx4 *s;

    asm {
        lq t6, 0(mtx)
        lq t7, 0x10(mtx)
        sq t6, 0(sh)
        sq t7, 0x10(sh)
        lq t6, 0x20(mtx)
        lq t7, 0x30(mtx)
        sq t6, 0x20(sh)
        sq t7, 0x30(sh)
    }
    d = &sh->a;
    s = &src->a;
    asm {
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
    }
    d = &sh->b;
    s = &src->b;
    asm {
        lq t6, 0(s)
        lq t7, 0x10(s)
        sq t6, 0(d)
        sq t7, 0x10(d)
        lq t6, 0x20(s)
        lq t7, 0x30(s)
        sq t6, 0x20(d)
        sq t7, 0x30(d)
    }
    vcGetNowCamPos(sh->cam);
    sh->flags_ui32_2 = arg3;
}
