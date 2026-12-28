/* CFLAGS: -O2,p */
#include "jp_as_eu.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; u8 uA; } Ai;
typedef struct Sc { u16 x0, x2; s32 x4; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rx, roty; s8 p38[0x6C]; f32 xA4; s8 pA8[0x68]; f32 x110[4], x120[4]; u16 x130, x132; s8 p134[4]; f32 x138, x13C; s32 x140; s8 p144[0x1C]; struct Sc *x160; s8 p164[0xCC]; f32 x230, x234; s8 p238[0x18]; f32 x250, x254; s8 p258[0x60]; Ai *x2B8; } Sc;
typedef struct { s32 x0, x4, x8, xC; f32 x10[4], x20[4]; u16 x30, x32; Sc *x34; } Res;
typedef struct { s32 x0; f32 x4; s8 p8[0x1C]; } Wt; extern Wt D_003C1360[]; extern u16 D_003FFCC2; extern u8 D_003FFCAC, D_003FFC19, D_003FFAA8, D_003FFCB8; extern f32 D_004065A0;
Res *func_00137D10(Sc *, Res *); void func_00122060(f32 *, f32 *, Sc *, Res *); void func_002BDE38(f32 *, f32 *); s32 func_00112B20(void); void func_00122120(Sc *, f32 *, f32 *, u8); void func_00122280(Sc *, Res *);
static inline s32 ok(Sc *p) {
    switch (p->id) {
    case 0x100: case 0x101: case 0x10E:
        if (func_00112B20() || V2001S(D_003FFCB8, D_003FFCB8, D_PAL_00126C10())) {
            return 0;
        }
        return 1;
    default:
        return 1;
    }
}
V2001S(, , s32 D_PAL_00126C10(void);)
void func_001250C0(Sc *p) {
    Res *r = 0;
    f32 dmg;
    f32 shock;

    while ((r = func_00137D10(p, r))->x8 != 0) {
        switch (r->x8) {
        case 1:
            if (r->x32 & 0xFF00) {
                p->x140 = r->x8;
            }
            p->x160 = r->x34;
            V2001(switch (p->id) {, )
                V2001(case 0x101: case 0x100: case 0x10E:, if (p->id < 0x102) {)
                if (D_003FFCC2 < V2001(0x1F, 0x19)) {
                    switch (D_003FFCAC) {
                    case 5: case 6: case 8: case 7: V2001(case 10:, )
                        D_003FFC19 = 1;
                        break;
                    }
                } else if (D_003FFCC2 < V2001(0x29, 0x23)) {
                    if (r->x34->id >> 8 == 1) {
                        p->x140 = 0;
                    }
                }
                V2001(break;, )
            }
            break;
        case 2:
        case 3:
            if (D_003FFAA8 == 0) {
                V2001(switch (p->id) {, )
                V2001(case 0x101: case 0x100: case 0x10E:, if (p->id < 0x102) {)
                    if (D_003FFCC2 < V2001(0x1F, 0x19)) {
                        switch (D_003FFCAC) {
                        case 5: case 6: case 8: case 7: V2001(case 10:, )
                            D_003FFC19 = 4;
                            break;
                        }
                    }
                    V2001(break;, )
                }
                p->x140 = r->x8;
            }
            if (p->id < 0x102) {
                if (r->x34->x2 != 0) {
                    D_004065A0 = D_003C1360[(u8)r->x32].x4;
                    p->x140 = r->x8;
                } else {
                    D_004065A0 = 0.0f;
                }
            }
            break;
        case 4:
            if (r->x32 & 0xFF00) {
                if (p->id < V2001S(0x12F, JP(0x12F, 0x12E), 0x12E) && (r->x32 & 0xFF) >= V2001(0x1F, 0x19) && (r->x32 & 0xFF) < V2001(0x29, 0x23)) {
                    break;
                }
                func_00122060(&dmg, &shock, p, r);
                if (dmg >= 0.0f) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
                    p->x138 += dmg;
#else
                    switch ((u8)r->x32) {
                    case V2001(0x2A, 0x24): case 8: case 9:
                        p->x138 = dmg;
                        break;
                    default:
                        p->x138 += dmg;
                        break;
                    }
#endif
                }
                if (p->x13C <= shock && p->x130 == 0) {
                    p->x13C = shock;
                    func_002BDE38(p->x110, r->x10);
                    func_002BDE38(p->x120, r->x20);
                    p->x130 = (u8)r->x32;
                    p->x132 = r->x30;
                    p->x160 = r->x34;
                }
                if (V2001(ok(p), !(p->id < 0x102 && (func_00112B20() || V2001S(D_003FFCB8, D_003FFCB8, D_PAL_00126C10()))))) {
                    if (dmg > 0.0f) {
                        func_00122120(p, r->x10, r->x20, r->x32);
                    }
                    func_00122280(p, r);
                }
            }
            break;
        default:
            p->x140 = r->x8;
            break;
        }
    }
}
