/* CFLAGS: -O2,p --asm-mark */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
#include "asm_mark.h"
#pragma fast_fptosi on
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 p0[0x20]; V4 pos; } Body;
typedef struct { s8 type; u8 p1[0x1F]; Body *body; u8 p2[0x78]; f32 dist, vol; u8 p3[0x6C]; } En;
typedef struct { f32 v[4], d[4]; } Tb;
extern s32 D_01101B84, D_01101B88, D_01137744, D_01137740; extern u8 D_01137C87, D_01137C88; extern u32 D_01137C60;
extern f32 D_01137748[], D_01137768[], D_01137788, D_002E2EF0[]; extern V4 D_01137790; extern En D_00588F10[]; extern Tb D_002E2ED0[];
s32 func_00287220(s32, s32, s32, s32); s32 func_002876F0(s32, s32, s32, s32); s32 func_00199350(V4 *, f32); s32 func_00199250(V4 *);
f32 func_00206960(void); f32 func_001754F0(f32); void func_00175B70(void *, s32);
static inline f32 fmin_(f32 a, f32 b) { f32 r; asm { min.s r, a, b } return r; }
static inline f32 fmax_(f32 a, f32 b) { f32 r; asm { max.s r, a, b } return r; }
#define STEP(V_, T_, D_) if ((T_) > (V_)) { V_ = fmin_(T_, (V_) + func_00206960() / (D_)); } else if ((T_) < (V_)) { V_ = fmax_(T_, (V_) - func_00206960() / (D_)); }
#define TARGET() if (D_01101B88 == 6 || D_01101B88 == 5) t = 0.5f; else if (D_01101B88 == 8) t = 0.25f; else t = 1.0f
#define PAN(I_) ((s32)(64.0f + -32.0f * D_01137768[I_]))
#define STEPV(V_, T_, D_) if ((T_) > (V_)) { T_ = fmin_(T_, (V_) + func_00206960() / (D_)); V_ = T_; } else if ((T_) < (V_)) { T_ = fmax_(T_, (V_) - func_00206960() / (D_)); V_ = T_; }
void func_001B41F0(void) {
    f32 t; f32 fv; En *e; Tb *tb; s32 n; s32 cnt; s32 i; s32 j; s32 k; s32 a; En *list[32]; V4 pos; f32 vol[32][4]; f32 ang[32][4];
    if (D_01101B84 != 0xF || D_01101B88 == 7 || D_01101B88 == 9 || D_01101B88 == 0xB || D_01101B88 == 0xC || (!D_01137C87 && D_01137744 != 3) || (D_01137744 == 0 && !((D_01137C60 >> V2001(19, 16)) & 1))) {
        if (D_01137740) {
            func_00287220(0x406, 0, 0, 0);
            for (i = 1; i <= 4; i++) func_002876F0(i, 0, 0, 0);
            D_01137740 = 0;
        }
        return;
    }
    if (!D_01137740) {
        func_00287220(0x2B22, 0, 0, 0);
        for (i = 0; i < 4; i++) D_01137748[i] = 0.0f;
        D_01137788 = 0.0f; D_01137740 = 1;
    }
    if (D_01137744 == 1) {
        a = func_00199350(&D_01137790, 0.8f); ITOF(a, fv);
        a = func_00199250(&D_01137790);
        if (a > 90) a = 180 - a;
        if (a < -90) a = -180 - a;
        for (i = 0; i < 2; i++) {
            t = (255.0f - fv) / 255.0f; D_01137748[i] = t * D_002E2EF0[i];
            { f32 fa; ITOF(a, fa); D_01137768[i] = fa / 90.0f; }
        }
        TARGET(); STEPV(D_01137788, t, 2.0f)
        for (i = 0; i < 2; i++) { { f32 *q = &D_01137748[i]; t = *q * D_01137788; } func_002876F0(i + 1, (s32)(127.0f * t), PAN(i), 0); }
        return;
    } else if (D_01137744 == 2) {
        for (i = 0; i < 2; i++) { STEP(D_01137748[i], 0.4f, 2.5f) STEP(D_01137768[i], 0.0f, 2.0f) }
        D_01137788 = 1.0f;
        for (i = 0; i < 2; i++) { { f32 *q = &D_01137748[i]; t = *q * D_01137788; } func_002876F0(i + 1, (s32)(127.0f * t), PAN(i), 0); }
        return;
    } else if (D_01137744 == 3) {
        TARGET(); STEPV(D_01137788, t, 2.0f)
        for (i = 0; i < 4; i++) D_01137748[i] = fmin_(1.0f, D_01137748[i] + func_00206960() / 5.0f);
        for (i = 0; i < 2; i++) { f32 fc; s32 c8 = D_01137C88; ITOF_N(c8, fc); { f32 *q = &D_01137748[i]; f32 u = *q * D_01137788; f32 w = u * fc; t = w / 15.0f; } func_002876F0(i + 1, (s32)(127.0f * t), 0x40, 0); }
        return;
    } else {
        for (i = 0; i < 3; i++) list[i] = 0;
        cnt = 0; n = 0;
        func_00175B70(vol, 0x200); func_00175B70(ang, 0x200);
        for (i = 0; i < 32; i++) {
            e = &D_00588F10[i]; list[n] = e;
            if (e->type != 0 && e->vol != 0.0f) {
                tb = &D_002E2ED0[e->type];
                if (e->dist <= tb->d[0] || e->dist <= tb->d[1] || e->dist <= tb->d[2] || e->dist <= tb->d[3]) {
                    if (e->dist <= tb->d[3]) {
                        switch (e->type) {
                        case 4: case 5: cnt += 9; break;
                        case 8: case 10: cnt += 6; break;
                        case 1: case 2: case 6: cnt += 3; break;
                        case 3: case 13: case 14: cnt += 1; break;
                        }
                    }
                    n++;
                }
            }
        }
        for (i = 0; i < n; i++) {
            e = list[i]; tb = &D_002E2ED0[e->type];
            for (j = 0; j < 4; j++) {
                if ((j == 3 && cnt < 9) || e->dist > tb->d[j]) vol[i][j] = 0.0f;
                else {
                    f32 fa; Body *b;
                    if (e->dist < 1.5f) t = 1.0f; else t = func_001754F0(3.1415927f * ((e->dist - 1.5f) / (tb->d[j] - 1.5f)) / 2.0f);
                    vol[i][j] = t * (e->vol * tb->v[j]);
                    b = e->body; pos.x = b->pos.x; pos.y = b->pos.y; pos.z = b->pos.z; pos.w = 0.0f;
                    a = func_00199250(&pos); ITOF(a, fa); ang[i][j] = fa / 90.0f;
                }
            }
        }
        for (i = 0; i < 4; i++) {
            for (j = 0; j < n - 1; j++) for (k = j + 1; k < n; k++) if (vol[j][i] < vol[k][i]) {
                t = vol[j][i]; vol[j][i] = vol[k][i]; vol[k][i] = t;
                t = ang[j][i]; ang[j][i] = ang[k][i]; ang[k][i] = t;
            }
            for (j = 1; j < n; j++) {
                for (k = 0; k < j; k++) { vol[j][i] /= 3.0f; ang[j][i] /= 3.0f; }
                if (j > 2 && vol[j][i] < 0.1f) break;
                vol[0][i] += vol[j][k]; ang[0][i] += ang[j][k];
            }
            if (vol[0][i] > 1.0f) vol[0][i] = 1.0f;
            if (ang[0][i] > 1.0f) ang[0][i] = 1.0f;
            if (ang[0][i] < -1.0f) ang[0][i] = -1.0f;
            STEP(D_01137748[i], vol[0][i], 2.5f) STEP(D_01137768[i], ang[0][i], 2.0f)
        }
        TARGET(); STEPV(D_01137788, t, 2.0f)
        for (i = 0; i < 4; i++) { f32 fc; s32 c8 = D_01137C88; ITOF_N(c8, fc); { f32 *q = &D_01137748[i]; f32 u = *q * D_01137788; f32 w = u * fc; t = w / 15.0f; } func_002876F0(i + 1, (s32)(127.0f * t), PAN(i), 0); }
    }
}
