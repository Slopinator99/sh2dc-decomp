/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 x, y, z, w; } V4 __attribute__((aligned(16)));
static inline void cpv(register V4 *s, register V4 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
typedef struct { s32 type; s32 p4[3]; union { V4 v; s32 id; } pos; V4 p20; s32 x30; s32 p34[3]; } In;
typedef struct { s32 kind, que, type, pC; V4 pos; V4 vec; u16 h30, h32; s32 x34; s32 p38[2]; } Re; typedef struct { u16 h0, h2; s32 x4; } Qu;
extern In D_004C4910[]; extern s32 D_004C5910, D_004C34F0; extern Re D_004C14B0[];
void func_00138990(Qu *que, V4 *vec) {
    s32 i;
    s32 j;

    for (i = 0; i < D_004C5910; i++) {
        switch (D_004C4910[i].type) {
        case 1:
            D_004C14B0[D_004C34F0].kind = 1;
            D_004C14B0[D_004C34F0].que = que->x4;
            D_004C14B0[D_004C34F0].type = 2;
            D_004C14B0[D_004C34F0].h30 = que->h0;
            D_004C14B0[D_004C34F0].h32 = que->h2;
            cpv(&D_004C4910[i].pos.v, &D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].x34 = D_004C4910[i].x30;
            D_004C34F0++;
            break;
        case 2:
            D_004C14B0[D_004C34F0].kind = 1;
            D_004C14B0[D_004C34F0].que = que->x4;
            D_004C14B0[D_004C34F0].type = 3;
            D_004C14B0[D_004C34F0].h30 = que->h0;
            D_004C14B0[D_004C34F0].h32 = que->h2;
            cpv(&D_004C4910[i].pos.v, &D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].x34 = D_004C4910[i].x30;
            D_004C34F0++;
            break;
        case 3:
            for (j = 0; j < i; j++) {
                if (D_004C4910[i].pos.id == D_004C4910[j].pos.id) {
                    j = -1;
                    break;
                }
            }
            if (j == -1) {
                break;
            }
            D_004C14B0[D_004C34F0].kind = 1;
            D_004C14B0[D_004C34F0].que = que->x4;
            D_004C14B0[D_004C34F0].type = 1;
            cpv(&D_004C4910[i].p20, &D_004C14B0[D_004C34F0].pos);
            D_004C14B0[D_004C34F0].x34 = D_004C4910[i].pos.id;
            D_004C14B0[D_004C34F0].h30 = que->h0;
            D_004C14B0[D_004C34F0].h32 = que->h2;
            D_004C34F0++;
            D_004C14B0[D_004C34F0].kind = 1;
            D_004C14B0[D_004C34F0].que = D_004C4910[i].pos.id;
            D_004C14B0[D_004C34F0].type = 4;
            cpv(&D_004C4910[i].p20, &D_004C14B0[D_004C34F0].pos);
            cpv(vec, &D_004C14B0[D_004C34F0].vec);
            D_004C14B0[D_004C34F0].h30 = que->h0;
            D_004C14B0[D_004C34F0].h32 = que->h2;
            D_004C14B0[D_004C34F0].x34 = que->x4;
            D_004C34F0++;
            break;
        }
    }
}
