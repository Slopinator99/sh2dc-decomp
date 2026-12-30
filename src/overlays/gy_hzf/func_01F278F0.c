/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
static inline f32 fpFromInt(s32 x_) {
    register s32 x = x_;
    register f32 r;
    asm {
        ASM_NOREORDER
        mtc1 x, r
        cvt.s.w r, r
        ASM_REORDER
    }
    return r;
}
typedef struct { f32 x; f32 y; } Point;
typedef struct { Point a; Point b; Point c; } Row;
typedef struct { u8 x0; u8 y0; u8 x1; u8 y1; } Line;
typedef struct { s16 x; s16 y; } Spot;
extern Line D_01F29A70[5];
extern Spot D_01F29A90[9];
extern s8 D_01F29C40[4];
extern s8 D_1137C3C[4];
extern f32 D_11376E8;
extern f32 D_11376F0;
extern u32 D_11377C8;
s32 func_1D1100(s32, long long);
void func_198A60(s32, s32, f32);
#define SIDE(p, q) ((D_11376F0 - (p).x) * ((q).y - (p).y) - (D_11376E8 - (p).y) * ((q).x - (p).x) <= 0.0f)
static inline f32 distSq(f32 x, f32 y) {
    x = x * x;
    y = y * y;
    return x + y;
}

void func_01F278F0(void) {
    Row row[5];
    f32 dx;
    f32 dy;
    s32 i;
    s32 j;

    if (func_1D1100(0, 1LL << 52)) {
        for (i = 0; i < 5; i++) {
            row[i].a.x = fpFromInt(-D_01F29A70[i].x0);
            row[i].b.x = fpFromInt(-(D_01F29A70[i].x0 + D_01F29A70[i].x1) >> 1);
            row[i].c.x = fpFromInt(-D_01F29A70[i].x1);
            row[i].a.y = fpFromInt(D_01F29A70[i].y0);
            row[i].b.y = fpFromInt((D_01F29A70[i].y0 + D_01F29A70[i].y1) >> 1);
            row[i].c.y = fpFromInt(D_01F29A70[i].y1);
        }
        if (!((D_11377C8 >> 5) & 1)) {
            for (i = 0; i < 4; i++) {
                if (SIDE(row[i].a, row[i].b) && SIDE(row[i].b, row[i + 1].b) && SIDE(row[i + 1].b, row[i + 1].a) && SIDE(row[i + 1].a, row[i].a)) {
                    D_1137C3C[i]++;
                    if (D_1137C3C[i] > 8) {
                        D_1137C3C[i] = 0;
                    }
                    func_198A60(0x4A45, 0, 1.0f);
                }
                if (SIDE(row[i].b, row[i].c) && SIDE(row[i].c, row[i + 1].c) && SIDE(row[i + 1].c, row[i + 1].b) && SIDE(row[i + 1].b, row[i].b)) {
                    D_1137C3C[i]--;
                    if (D_1137C3C[i] < 0) {
                        D_1137C3C[i] = 8;
                    }
                    func_198A60(0x4A45, 0, 1.0f);
                }
            }
        }
        if (!((D_11377C8 >> 6) & 1)) {
            for (i = 0; i < 9; i++) {
                dx = 1.25f * (D_11376F0 - vuItof4(D_01F29A90[i].x));
                dy = D_11376E8 - vuItof4(D_01F29A90[i].y);
                if (distSq(dx, dy) < 144.0f) {
                    for (j = 0; j < 3; j++) {
                        D_01F29C40[j] = D_01F29C40[j + 1];
                    }
                    D_01F29C40[3] = i;
                    func_198A60(0x4A4C, -30, 1.0f);
                }
            }
        }
    }
}
