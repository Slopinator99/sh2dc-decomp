/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
static inline f32 fz(register f32 x) { asm { .set noreorder
 lui t5, 0x7F80
 mfc1 t7, x
 lui t6, 0x3780
 and t7, t7, t5
 slt t7, t7, t6
 bnel t7, zero, L1
 mtc1 zero, x
L1:
 .set reorder
 } return x; }
typedef struct { u8 p0[2]; u8 x2, x3, x4, x5; u16 x6; V2001(u8 p8[8];, ) f32 x10, x14; } Fi;
typedef struct { u8 p0[0xA]; u16 xA; u8 pC[8]; f32 x14; u8 p18[0x58]; f32 x70; u8 x74, x75; } Pi;
typedef struct { u8 p0[4]; u16 x4; u8 p6[0x1A]; union { Pi pi; struct { u8 q[4]; V2001(u8 x24 : 7; u8 x24h : 1;, u8 x24 : 5; u8 x24h : 3;) } b; } u; u8 pad[0x1F28]; } Sd;
typedef struct { u8 p0[0x408]; Sd sd; u8 p1[V2001(0x2BA30, 0x20090) - 0x408 - sizeof(Sd)]; Fi *x2BA30; u8 p2[0x30]; s32 x2BA64; } McWork;
extern McWork *D_011F3300; extern s32 D_011F3310; extern u8 D_011F3330[]; void *func_002984B8(void *, void *, u32);
s32 func_0022DBD0(void) {
    Sd *sd; Fi *fi; Pi *pi;
    sd = &D_011F3300->sd; fi = D_011F3300->x2BA30; pi = &sd->u.pi;
    if (fi->x2 != sd->x4 || fi->x6 != pi->xA || fi->x3 != pi->x74 || fi->x4 != pi->x75 || fi->x5 != sd->u.b.x24 || fi->x10 != pi->x14 || fz(pi->x70 + pi->x14 - fi->x14) != 0.0f) {
        D_011F3300->x2BA64 = -2; D_011F3310 |= 2; return 1;
    }
    func_002984B8(D_011F3330, &D_011F3300->sd, 0x1FC0);
    return 0;
}
