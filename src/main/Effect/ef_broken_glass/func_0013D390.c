/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"

typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 v; } F1;
typedef struct { s16 type; s8 pad2[6]; union { f32 s0; s32 i0; }; union { f32 s1; s32 i1; }; u16 n; s8 pad12[0xE]; s32 a[4]; union { V4 b; s32 bb[4]; }; V4 pos; s8 pad50[4]; s8 x54[1]; } Ef;
extern F1 total_time;
extern s32 direction;
extern V4 D_004CA160, D_004CA170, D_004CA180;
void shSrand(s32);
void GetAngleFromVec(V4 *, V4 *);
u16 InitEffectVertexBrokenGlass(V4 *, V4 *, f32, f32, s8 *, f32 *);
void SetBrokenGlassSTValue(Ef *);
#ifndef VERSION_2001
#pragma peephole off
#endif
s32 InitEffectObjectBrokenGlass(Ef *ef, s16 type, V4 *pos, V4 *dir, V4 *c) {
    F1 tmp = total_time;
    s32 i;

    direction = 0;
    shSrand(1);
    ef->type = type;
    {
        register void *d_ = &ef->pos;
        register void *s_ = pos;
        asm {
            lq t7, 0(s_)
            sq t7, 0(d_)
        }
    }
    ef->i0 = 0x40A00000;
    ef->i1 = 0x40A00000;
    for (i = 0; i < 4; i++) {
        ef->a[i] = 0;
        ef->bb[i] = 0;
    }
    GetAngleFromVec(&ef->b, dir);
    {
        register void *d_ = &D_004CA160;
        register void *s_ = dir;
        asm {
            lq t7, 0(s_)
            sq t7, 0(d_)
        }
    }
    ef->n = InitEffectVertexBrokenGlass(&ef->pos, &ef->b, ef->s0, ef->s1, ef->x54, &tmp.v);
    if (!ef->n) {
        return 0;
    }
    {
        register void *d_ = &D_004CA170;
        register void *s_ = &c[0];
        asm {
            lq t7, 0(s_)
            sq t7, 0(d_)
        }
    }
    {
        register void *d_ = &D_004CA180;
        register void *s_ = &c[1];
        asm {
            lq t7, 0(s_)
            sq t7, 0(d_)
        }
    }
    SetBrokenGlassSTValue(ef);
    return 1;
}
