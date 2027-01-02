/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 m[16]; } Mat; typedef struct { f32 x, y, z, w; } Ve;
typedef struct Sk_ { struct Sk_ *next; s32 p[3]; Mat x10; Ve x50; Mat x60; Ve xA0; u8 pb[0x34]; s32 xE4; } Skl;
typedef struct { s32 x0; s16 x4; u16 x6, x8; u8 xA; s8 xB; } Inf;
typedef struct { Skl *x0; s32 x4, x8, xC, x10, x14, x18, x1C, x20; s16 x24, x26, x28, x2A; u16 x2C, x2E; u8 x30; s8 x31; s16 x32; Inf *x34, *x38; u8 p[0x54]; } An;
s32 shGetDF(void); void animeBlendStart(An *, s32, s32, s32); s32 shExec(s32, Skl *, s32, s32 *); void shCharacterAnimeCalcComplement(An *); static inline void ip(register f32 *o, register f32 *p, register f32 *q, register f32 t) {
    asm {
        ASM_NOREORDER
        mfc1 $t7, t
        qmtc2.ni $t7, $vf6
        vsubx.w $vf6, $vf0, $vf6x
        lqc2 $vf4, 0(p)
        lqc2 $vf5, 0(q)
        vmulax.xyzw $ACC, $vf4, $vf6x
        vmaddw.xyzw $vf4, $vf5, $vf6w
        sqc2 $vf4, 0(o)
        ASM_REORDER
    }
}
typedef struct Q4 { f32 v[4]; } Q4;
static void shCharacterAnimeInterMatrix(Mat *a, Mat *b, Mat *c, f32 t) { s32 i; for (i = 0; i < 4; i++) { Q4 p = ((Q4 *)b)[i]; Q4 q = ((Q4 *)c)[i]; ip((f32 *)&((Q4 *)a)[i], (f32 *)&p, (f32 *)&q, t); } }
 void skeltonSetUntouchGroupC(Skl *); void wrapPrintf(char *, ...);
s32 shCharacterPlayingAnimeExecMain(An *, s32);
#define CALC0(P_) shExec(P_, ap->x0, 0, &adr)
#define CALC1(P_) shExec(P_, ap->x0, 1, &adr)
s32 shCharacterPlayingAnimeExecMain(An *ap, s32 type) {
    s32 dt; Mat backup[41]; s32 adr; f32 t; s32 i1; Skl *stp; s32 p;
    dt = shGetDF();
    switch (ap->x31) {
    case -1: animeBlendStart(ap, 1, type, 1); break;
    case 0:
        p = ap->x8; p = CALC0(p); p = CALC1(p); ap->x2E++; ap->x31 = 1; ap->x8 = p; shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 1, type, 1); break;
    case 1: { s32 t_count; s32 start; s32 end; s32 result; s16 src; s16 des;
        src = ap->x2C; des = ap->x2E; result = ap->x2C == ap->x2E;
        start = ap->x38->x6; end = ap->x38->x8;
        ap->x1C = ap->x18 % 0x1000; ap->x2C = start + (ap->x18 >> 12);
        if (ap->x2C != src && ap->x31 != -1) result = 1;
        if (ap->x38->xB == -1) result = 1;
        if (result) {
            ap->x2E = ap->x2C + 1;
            if (ap->x38->xA == 1) { if (ap->x2C == end) ap->x2E = start; }
            else if (ap->x2C == end) ap->x2E = ap->x2C;
            if (ap->x28 < 0) {
                ap->x8 = ap->x4 + ap->x14 * ap->x2C; CALC0(ap->x8);
                ap->x8 = ap->x4 + ap->x14 * ap->x2E; CALC1(ap->x8);
            } else if (ap->x2C == start + des && ap->x38->xB != -1) {
                for (stp = ap->x0; stp != 0; stp = stp->next) { if (stp->xE4 == 0) { stp->x10 = stp->x60; stp->x50 = stp->xA0; } }
                ap->x8 = ap->x4 + ap->x14 * ap->x2E; CALC1(ap->x8);
            } else {
                ap->x8 = (s32)&((u8 *)ap->x4)[ap->x14 * ap->x2C]; CALC0(ap->x8);
                ap->x8 = ap->x4 + ap->x14 * ap->x2E; CALC1(ap->x8);
            }
            shCharacterAnimeCalcComplement(ap);
        }
        animeBlendStart(ap, 1, type, 1);
        if (ap->x31 != -1) { ap->x28 = dt * (ap->x38->x4 + ap->x24); ap->x18 += ap->x28; }
        t_count = ap->x18;
        if (ap->x38->xA == 1) {
            if (t_count < 0) t_count += (end - start + 1) << 12; else if (t_count >= (end - start + 1) << 12) t_count -= (end - start + 1) << 12;
        } else if (t_count <= 0) { t_count = 0; V2001S(ap->x1C = 0;, ap->x1C = 0;, ) ap->x31 = -1; ap->x2C = start; }
        else if (t_count >= (end - start) << 12) { t_count = (end - start) << 12; V2001S(ap->x1C = 0xFFF;, ap->x1C = 0xFFF;, ) ap->x31 = -1; }
        ap->x18 = t_count;
        } break;
    case 3: case 5: case 7: { s32 inter;
        if (ap->x31 == 5) ap->x2A = 0x1000; else ap->x2A = (ap->x26 + 0x200) * dt;
        ap->x20 += ap->x2A;
        if (ap->x20 >= 0x1000) {
            inter = ap->x31;
            switch (inter) {
            case 3: if (ap->x38->x4 < 0) ap->x18 = (ap->x38->x8 - ap->x38->x6) << 12; else ap->x18 = 0; ap->x1C = 0; ap->x24 = 0; break;
            case 5: break;
            case 7: ap->x18 = ap[1].x18; ap->x1C = ap[1].x1C; ap->x24 = ap[1].x24; ap->x2E = ap[1].x2E; break;
            }
            ap->x26 = 0; ap->x20 = 0; ap->x28 = dt * (ap->x38->x4 + ap->x24); ap->x2A = 0; ap->x2C = ap->x2E; ap->x34 = ap->x38; ap->x31 = 1;
            shCharacterPlayingAnimeExecMain(ap, type);
            if (inter == 7) { ap->x18 = ap[1].x18; ap->x1C = ap[1].x1C; ap->x24 = ap[1].x24; ap->x2E = ap[1].x2E; }
            break;
        }
        if (ap->x31 == 7) { CALC0(ap->x10); ap->x8 = ap[1].x8; CALC1(ap->x8); shCharacterAnimeCalcComplement(ap); }
        animeBlendStart(ap, 3, type, 1);
        } break;
    case 4: case 6: case 8:
        if (ap->x34->x4 > 0) { for (stp = ap->x0; stp != 0; stp = stp->next) { if (stp->xE4 == 0) { stp->x10 = stp->x60; stp->x50 = stp->xA0; } } } else { ap->x10 = ap->xC + ap->x14 * ap->x2C; CALC0(ap->x10); }
        if (ap->x31 == 8) ap->x8 = ap[1].x8;
        CALC1(ap->x8); shCharacterAnimeCalcComplement(ap); ap->x31--; animeBlendStart(ap, 3, type, 1);
        break;
    case 9: { s32 c_x; s32 c_y; s32 t_count; s32 start; s32 end; *(volatile u32 *)0x10000000; start = ap->x38->x6; end = ap->x38->x8;
        ap->x1C = ap->x18 % 0x1000; c_x = ap->x18 >> 12; c_y = c_x + 1; end -= start; if (c_x == end) c_y = 0;
        ap->x2C = start + c_x; ap->x2E = start + c_y;
        ap->x28 = dt * (ap->x38->x4 + ap->x24); ap->x18 += ap->x28;
        t_count = ap->x18;
        if (t_count < 0) t_count += (end + 1) << 12; else if (t_count >= (end + 1) << 12) t_count -= (end + 1) << 12;
        ap->x18 = t_count;
        ap->x2A = ap->x26 * dt; ap->x20 += ap->x2A;
        if (ap->x20 >= 0x1000) { ap->x20 = 0; ap->x2A = 0; ap->x26 = 0; ap->x31 = 1; ap->x34 = ap->x38; ap->x2E = ap->x2C; shCharacterPlayingAnimeExecMain(ap, type); break; }
        ap->x10 = ap->x4 + ap->x14 * (c_x + ap->x34->x6); CALC0(ap->x10);
        ap->x8 = ap->x4 + ap->x14 * (c_x + ap->x38->x6); CALC1(ap->x8);
        shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 3, type, 1);
        for (i1 = 0, stp = ap->x0; stp != 0; i1++, stp = stp->next) { if (stp->xE4 == 0) backup[i1] = stp->x10; }
        ap->x10 = ap->x4 + ap->x14 * (c_y + ap->x34->x6); CALC0(ap->x10);
        ap->x8 = ap->x4 + ap->x14 * (c_y + ap->x38->x6); CALC1(ap->x8);
        shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 3, type, 1);
        for (i1 = 0, t = 0.00024414062f * (f32)ap->x1C, stp = ap->x0; stp != 0; i1++, stp = stp->next) { if (stp->xE4 == 0) shCharacterAnimeInterMatrix(&stp->x10, &stp->x10, &backup[i1], t); }
        } break;

    case 10: { s32 c_x; s32 c_y; s32 t_count; s32 start; s32 end; start = ap->x38->x6; end = ap->x38->x8;
        ap->x1C = ap->x18 % 0x1000; c_x = ap->x18 >> 12; c_y = c_x + 1; end -= start; if (c_x == end) c_y = 0;
        ap->x2C = start + c_x; ap->x2E = start + c_y;
        ap->x28 = dt * (ap->x38->x4 + ap->x24); ap->x18 += ap->x28;
        t_count = ap->x18;
        if (t_count < 0) t_count += (end + 1) << 12; else if (t_count >= (end + 1) << 12) t_count -= (end + 1) << 12;
        ap->x18 = t_count;
        ap->x2A = ap->x26 * dt; ap->x20 += ap->x2A;
        ap->x10 = ap->x4 + ap->x14 * (c_x + ap->x34->x6); CALC0(ap->x10);
        ap->x8 = ap->x4 + ap->x14 * (c_x + ap->x38->x6); CALC1(ap->x8);
        shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 3, type, 1);
        for (i1 = 0, stp = ap->x0; stp != 0; i1++, stp = stp->next) { if (stp->xE4 == 0) backup[i1] = stp->x10; }
        ap->x10 = ap->x4 + ap->x14 * (c_y + ap->x34->x6); CALC0(ap->x10);
        ap->x8 = ap->x4 + ap->x14 * (c_y + ap->x38->x6); CALC1(ap->x8);
        shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 3, type, 1);
        for (i1 = 0, t = 0.00024414062f * (f32)ap->x1C, stp = ap->x0; stp != 0; i1++, stp = stp->next) { if (stp->xE4 == 0) shCharacterAnimeInterMatrix(&stp->x10, &stp->x10, &backup[i1], t); }
        ap->x31 = 9; } break;

    case 2:
#ifdef VERSION_2001
        if (ap->x31 != -1) { ap->x28 = dt * (ap->x38->x4 + ap->x24); ap->x18 += ap->x28; }
#endif
        ap->x31 = 1; shCharacterPlayingAnimeExecMain(ap, type); break;
    }
    if (type V2001S(== 1, == 1, != 0)) {
        skeltonSetUntouchGroupC(ap->x0);
        switch (ap[1].x31) {
        case -1: case 0: case 1: case 2: animeBlendStart(ap, 1, 2, 1); break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: animeBlendStart(ap, 3, 2, 1); break;
        }
    }
    if (ap->x18 < 0) wrapPrintf("%d %d \n", ap->x18, ap->x31);
    return 0;
}
