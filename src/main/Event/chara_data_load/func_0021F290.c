/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x0; s16 h4; s16 id; s32 p8; void *xC; s32 p10[2]; void *x18; s32 p1C[2]; void *x24; s32 p28[4]; } En;
typedef struct { s32 id; void *a, *b, *c; } Tb; typedef struct { s16 id; s8 p[0x12]; } Ml; typedef struct { s16 id, h2, h4, h6; s32 p8[2]; f32 x10, x14, x18; s8 p1C[0x14]; } El;
typedef struct { s32 p0[4]; El *x10; Ml *x14; s32 p18[3]; s32 x24, x28; s32 p2C[3]; s32 (*x38)(void); } Mp; typedef struct { s8 st; s8 p[0x33]; } Ch;
extern Mp *D_011377A0; extern Ch D_011F2B41[0x25]; extern u32 D_011377B0[]; extern Tb D_00375F60[], D_00376050[]; extern s8 D_003D1160[], D_003D1158[], D_003D1140[], D_003D1120[], D_003D1128[], D_003D3E08[]; extern u8 D_0123626C; extern s32 D_01101BA4;
void func_00221920(s32); void func_00221CE0(s32); void func_00175B70(void *, s32); s32 func_001D9370(Ml *, s32); void func_002445B0(s32, f32, f32); s32 func_001B8E60(s32, f32, f32); void func_0021F950(En *, s32, s32);
static inline s32 flg(s16 n) {
    return (D_011377B0[n >> 5] >> (n & 31)) & 1;
}
void func_0021F290(s32 room) {
    s32 j;
    El *ep;
    s32 n;
    Ml *mp;
    s32 i;
    En list[V2001(37, 35)];

    if (D_011377A0->x38 && D_011377A0->x38()) {
        func_00221920(0);
    }
    func_00221CE0(1);
    n = 0;
    func_00175B70(list, sizeof(list));
    for (i = 0; i < V2001(0x25, 0x23); i++) {
        if (D_011F2B41[i].st == 1) {
            D_011F2B41[i].st = 3;
        } else if (D_011F2B41[i].st > 1) {
            D_011F2B41[i].st++;
            if (D_011F2B41[i].st > 0x40) {
                D_011F2B41[i].st = 0x40;
            }
        }
    }
    if (flg(15)) {
        list[n].x0 = 4;
        list[n].id = 0x105;
        list[n].xC = D_003D1160;
        list[n].x18 = D_003D1158;
        list[n].x24 = D_003D1140;
        n++;
    }
    {

        for (mp = D_011377A0->x14; mp && mp->id; mp++) {
            if (func_001D9370(mp, room)) {
            for (i = 0; D_00375F60[i].id; i++) {
                if (mp->id == D_00375F60[i].id) {
                    break;
                }
            }
                if (D_00375F60[i].id) {
                for (j = 0; j < n; j++) {
                    if (mp->id == list[j].id) {
                        break;
                    }
                }
                if (n <= 0 || j == n) {
                    list[n].x0 = 4;
                    list[n].id = D_00375F60[i].id;
                    list[n].xC = D_00375F60[i].a;
                    list[n].x18 = D_00375F60[i].b;
                    list[n].x24 = D_00375F60[i].c;
                    n++;
                }
                }
            }
        }
    }
    {

        for (ep = D_011377A0->x10; ep && (j = ep->id) != 0; ep++) {
            if (V2001(D_0123626C == 0 &&, ) ((s32)ep->id >> 8) == 3) {
                func_002445B0(D_011377A0->x24, ep->x10, ep->x18);
            } else if ((ep->h4 == 0 || !flg(ep->h4)) && room == func_001B8E60(0, ep->x10, ep->x18)) {
            for (i = 0; D_00376050[i].id; i++) {
                if (ep->id == D_00376050[i].id) {
                    break;
                }
            }
                for (j = 0; j < n; j++) {
                    if (ep->id == list[j].id) {
                        break;
                    }
                }
                if (n <= 0 || j == n) {
                    list[n].x0 = 4;
                    list[n].id = D_00376050[i].id;
                    list[n].xC = D_00376050[i].a;
                    list[n].x18 = D_00376050[i].b;
                    list[n].x24 = D_00376050[i].c;
                    n++;
                }
            }
        }
    }
    if (room == 1 || room == 0x24) {
        list[n].x0 = 4;
        if (D_011377A0->x28 == 1) {
            list[n].id = 0x121;
            list[n].xC = D_003D1120;
        } else {
            list[n].id = 0x120;
            list[n].xC = D_003D1128;
        }
        n++;
        D_01101BA4 |= 0x10;
#ifndef VERSION_2001
    } else if (room == 0xD5) {
        list[n].x0 = 4;
        list[n].id = 0x12E;
        list[n].xC = D_003D3E08;
        n++;
        D_01101BA4 |= 0x10;
#endif
    } else {
        D_01101BA4 &= ~0x10;
    }
    func_0021F950(list, n, 0);
}
