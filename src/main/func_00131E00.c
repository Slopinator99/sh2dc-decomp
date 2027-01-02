/* CFLAGS: -O2,p */
/* shadowLightSet: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sub_character.h"
/* One file: shadowLightSet is static, and sh2gfw_Store_ShadowLight keeps values in argument registers across the calls to it. */

typedef struct { s32 p; s32 a; s16 s; u8 b, c; f32 f; } Ls;
extern struct { s32 n; Ls l[32]; } D_004C1280; extern SubCharacter *D_0064FD94; extern u8 D_0123626C; s32 drawEnvGetLightSource(s32 *);
typedef struct { union { s16 h; s32 w; } x0; s32 x4; f32 x8; s32 xC[4]; s32 x1C; } Src;
#ifdef VERSION_2001
/* 2001: every sound without a known kind goes to the last case */
void sh2gfw_Store_ShadowLight(Src *s) {
    s32 v;
    s32 r;
    s32 n;

    r = drawEnvGetLightSource(&v);
    n = D_004C1280.n;
    if (n < 32 && D_0064FD94->kind != 0x202) {
        if (r == 0 || v == 4) {
            D_004C1280.l[n].p = (s32)D_0064FD94;
            D_004C1280.l[n].a = s->x1C;
            D_004C1280.l[n].s = s->x0.h;
            D_004C1280.l[n].f = s->x8;
            D_004C1280.l[n].c = 0;
        } else {
            D_004C1280.l[n].s = v;
            D_004C1280.l[n].p = (s32)D_0064FD94;
            D_004C1280.l[n].a = r;
            D_004C1280.l[n].f = 1.0f;
            D_004C1280.l[n].c = 1;
        }
        D_004C1280.n++;
    }
}
#else
static void shadowLightSet(s32 a, Ls *p, s32 s, f32 f, s8 c) {
    p->p = (s32)D_0064FD94;
    p->a = a;
    p->s = s;
    p->f = f;
    p->c = c;
}
void sh2gfw_Store_ShadowLight(Src *s) {
    s32 v;
    s32 r;
    s32 n;

    r = drawEnvGetLightSource(&v);
    n = D_004C1280.n;
    if (n < 32 && D_0064FD94->kind != 0x202) {
        if (r == 0 || v == 4) {
            D_004C1280.l[n].p = (s32)D_0064FD94;
            D_004C1280.l[n].a = s->x1C;
            D_004C1280.l[n].s = s->x0.h;
            D_004C1280.l[n].f = s->x8;
            D_004C1280.l[n].c = 0;
        } else if (s && D_0123626C == 1) {
            shadowLightSet((s32)s, &D_004C1280.l[n], s->x0.w, s->x8, 0);
        } else {
            shadowLightSet(r, &D_004C1280.l[n], v, 1.0f, 1);
        }
        D_004C1280.l[n].b = 0;
        D_004C1280.n++;
    }
}
#endif
