/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
/* fogMoveParticle (src/Fog/fog.c, beta debug symbols, gap) */
#include "types.h"
#include "sh_vu_inline.h"

typedef struct { f32 pos[4]; f32 mv[4]; f32 dd[4]; f32 degree[4]; f32 x40[4]; f32 alp_now; f32 alp_add; s32 bounce; s32 erase; } FogPart;
typedef struct { s8 p0[0x10]; s32 max_range; s32 x14; s32 x18; s8 p1C[0x14]; } Attack;
extern FogPart D_005A4590[500];
extern s8 D_005B4C10[0x800];
extern s8 D_005B5410[];
extern Attack sh2_attack_list[];
extern f32 D_005BA340[4];
extern f32 D_005BA330[4];
extern f32 D_005BA370[4];
extern f32 D_005BA380[4];
extern f32 D_002D46F0[7][4];
extern f32 D_005BA39C;
extern f32 D_005BA3A0[4];
extern f32 D_005BA3AC;
extern f32 D_005BA3C8;
extern s16 D_005BA3E4;
extern s16 D_005BA3E6;
extern s16 D_005BA3EA;
extern s16 D_005BA3EC;
extern s8 D_005BA3F4;
extern u16 D_005BA3F8;
void fogInitScreen(void);
void fog_part_newpos(void);
void fog_load_objdata(void);
void fog_set_stay(void);
void fog_part_wall(void);
void fog_part_grid(void);
void fog_part_obj(void);
void fog_part_obj2(void);
void fog_part_alp(void);
void fog_part_clamp(void);
void fogSetLocalPosV(void);
void fogSetSpeedLevel(f32);
void fogSetCollision(void);
void fogSetAreaEnvironment(void);
void spkDmaWaittoSPR(s32);
void spkDmaWaitfromSPR(s32);
void spkDmatoSPR(s32, s32, void *);
void spkDmaStartToSPR(s32, s32, void *);
f32 shGetDT(void);
void fogMoveParticle2(void);
void SyncDCache(void *, void *);
void InvalidDCache(void *, void *);
/* *d = *s */
static inline void partCopy(register void *s, register void *d) {
    asm {
        lq t5, 0(s)
        lq t6, 0x10(s)
        lq t7, 0x20(s)
        sq t5, 0(d)
        sq t6, 0x10(d)
        sq t7, 0x20(d)
        lq t5, 0x30(s)
        lq t6, 0x40(s)
        lq t7, 0x50(s)
        sq t5, 0x30(d)
        sq t6, 0x40(d)
        sq t7, 0x50(d)
    }
}
/* clears 0x800 bytes of the scratchpad */
static inline void sprClear(void *d_) {
    register void *d = d_;
    asm {
        .set noreorder
        or t0, d, zero
        addi t1, zero, 0x20
    clear:
        addiu t1, t1, -1
        sq zero, 0(t0)
        sq zero, 0x10(t0)
        sq zero, 0x20(t0)
        sq zero, 0x30(t0)
        bnez t1, clear
        addiu t0, t0, 0x40
        .set reorder
    }
}
#ifndef VERSION_2001
#define scaleTime(d, s) vuScale(d, s, D_005BA3AC)
#else
/* d = s * D_005BA3AC */
static inline void scaleTime(void *d_, void *s_) {
    register void *d = d_;
    register void *s;

    asm { lw t7, D_005BA3AC }
    s = s_;
    asm {
        nop
        lqc2 vf4, 0(s)
        qmtc2.ni t7, vf5
        vmulx.xyzw vf4, vf4, vf5x
        sqc2 vf4, 0(d)
    }
}
#endif
#define LIM 1.0e8f
#define IN(v) ((v) >= -LIM && (v) <= LIM)

void fogMoveParticle(void) {
    register FogPart *w;
    register FogPart *p;
    register s32 n;
    register s32 a;
    register s32 b;
    f32 *g;
    s32 m;
    f32 *o;
    f32 v;
    f32 min;
    Attack *at;

    w = (FogPart *)0x70003F00;
    fogSetLocalPosV();
    fogSetCollision();
    fogSetAreaEnvironment();
    if (D_005BA3E4 > 0) {
        fogSetSpeedLevel(60.0f * shGetDT());
        if (!(D_005BA3F8 & 0x400)) {
            if (vuDistXZ(D_005BA330, D_005A4590) > 30000.0f && D_005BA3F4 != 5) fogInitScreen();
            {
                register void *c = D_002D46F0;
                register void *k = D_005BA3A0;
                register void *l = D_005BA340;
                asm {
                    lqc2 vf20, 0(c)
                    lqc2 vf21, 0x10(c)
                    lqc2 vf22, 0x20(c)
                    lqc2 vf23, 0x30(c)
                    lqc2 vf24, 0x40(c)
                    lqc2 vf25, 0x50(c)
                    lqc2 vf26, 0x60(c)
                    lqc2 vf28, 0(k)
                    lqc2 vf29, 0(l)
                }
            }
            SyncDCache(D_005B4C10, (s8 *)((s32)D_005B4C10 + 0x800));
            spkDmatoSPR(0x80, 0, D_005B4C10);
            sprClear((void *)0x70000800);
            if (D_005BA39C) fog_set_stay();
            if (D_005BA3E6 > 0) {
                SyncDCache(D_005B5410, D_005B5410 + D_005BA3E6 * 0x40);
                spkDmatoSPR(D_005BA3E6 * 4, 0x1000, D_005B5410);
            }
            p = D_005A4590;
            a = D_005BA3E6;
            spkDmaWaittoSPR(0);
            for (n = D_005BA3E4; n > 0; n--, p++) {
                partCopy(p, w);
                if (!IN(w->pos[0]) || !IN(w->pos[1]) || !IN(w->pos[2])) fog_part_newpos();
                if (w->erase != 0) {
                    w->alp_now *= 0.75f;
                    if (w->alp_now <= 1.0f) fog_part_newpos();
                } else if (w->bounce > 0) {
                    w->erase = 1;
                }
                if (a != 0) {
                    fog_part_wall();
                } else {
                    f32 *d = (f32 *)0x70003FF0;

                    scaleTime(d, w->mv);
                    vuAdd(w, w, d);
                    w->bounce = 0;
                }
                vuAddXYZ(w->mv, w->mv, D_005BA370);
                fog_part_grid();
                fog_part_alp();
                if (w->mv[1] < -2.0f) w->erase = 1;
                partCopy(w, p);
            }
            InvalidDCache(D_005B4C10, (s8 *)((s32)D_005B4C10 + 0x800));
            spkDmaStartToSPR(0x80, 0x800, D_005B4C10);
            o = (f32 *)0x70003FF0;
            g = (f32 *)0x70000800;
            m = 0;
            min = 3.40282347e38f;
            for (n = 0; n < 0x200; n++) {
                v = *g++;
                if (v < min) {
                    min = v;
                    m = n;
                }
            }
            n = m >> 6;
            if (n >= 4) n -= 8;
            o[0] = n * (D_005BA3C8 / 4.0f);
            n = (m >> 3) & 7;
            if (n >= 4) n -= 8;
            o[1] = n * (D_005BA3C8 / 4.0f);
            n = m & 7;
            if (n >= 4) n -= 8;
            o[2] = n * (D_005BA3C8 / 4.0f);
            ((s32 *)o)[3] = 0;
            vuAdd(D_005BA380, o, D_005BA340);
            spkDmaWaitfromSPR(0);
            if (D_005BA3F8 & 0x100) fogMoveParticle2();
            fog_load_objdata();
            p = D_005A4590;
            a = D_005BA3EA;
            b = D_005BA3EC;
            if (D_005BA3F8 & 0x80) a = b = 0;
            for (n = D_005BA3E4; n > 0; n--, p++) {
                partCopy(p, w);
                /* which of the 3 x 3 x 3 cells around the centre the particle is in, 2 bits per axis */
                asm {
                    lqc2 vf4, 0(w)
                    vadd.w vf6, vf0, vf0
                    vsub.xyz vf5, vf4, vf29
                    vadd.w vf7, vf6, vf0
                    vmulw.xyz vf5, vf5, vf24w
                    vaddw.xyz vf5, vf5, vf6w
                    vmaxx.xyz vf5, vf5, vf0x
                    vminiw.xyz vf5, vf5, vf7w
                    vftoi0.xyz vf5, vf5
                    qmfc2.ni t0, vf5
                    dsrl t2, t0, 30
                    or t1, t0, t2
                    pextuw t2, zero, t0
                    sll t2, t2, 4
                    or t1, t1, t2
                    sw t1, 0x4C(w)
                }
                if (a != 0) fog_part_obj();
                if (b != 0) fog_part_obj2();
                fog_part_clamp();
                partCopy(w, p);
            }
            at = sh2_attack_list;
            for (n = D_005BA3EA; n > 0; n--) {
                at->x18 = 0;
                at->x14 = 0;
                at->max_range = 0;
                at++;
            }
        }
    }
}
