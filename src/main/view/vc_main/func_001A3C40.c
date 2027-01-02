/* CFLAGS: -O2,p */
/* RODATA: 0x003C3750 */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[8]; u16 f8; s8 pA[0x42]; f32 x4C[4]; s8 p5C[0x14]; f32 cam_pos[4]; s8 p80[0x28]; f32 user_watch_mv_prm[4]; s8 pB8[8]; f32 watch_tgt_pos[4]; s8 pD0[0x84]; f32 base_cam_ang_1; s8 p158[0x78]; f32 chara_mv_spd; s8 p1D4[0xA85C]; f32 *cur_near_road_road_p; } W;
f32 shAtan2(f32, f32); f32 shAtanV(f32 *); f32 shAngleRegulate(f32); f32 shGetDT(void); s32 fptosi(f32); s32 vwOresenHokan(void *, s32, s32, s32, s32); extern s8 D_002E2AB0[];
#ifdef VERSION_2001
static inline void vsub(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
    }
}
#else
static inline void vsub(register f32 *b, register f32 *a, register f32 *d) {
    asm {
        .set noreorder
        lqc2 vf4, 0(a)
        lqc2 vf5, 0(b)
        vsub.xyz vf4, vf4, vf5
        sqc2 vf4, 0(d)
        .set reorder
    }
}
#endif
static inline void clr(register f32 *d) {
    asm {
        sq zero, 0(d)
    }
}
static inline void clrv(register f32 *d) {
    asm {
        sqc2 vf0, 0(d)
    }
}
static inline f32 lenxz(register f32 *v) {
    register f32 r;
    asm {
        .set noreorder
        lwc1 r, 0(v)
        lwc1 f8, 8(v)
        mula.s r, r
        madd.s r, f8, f8
        sqrt.s r, r
        V2001(, nop)
        .set reorder
    }
    return r;
}
static inline f32 fabs_(register f32 x) {
    asm {
        abs.s x, x
    }
    return x;
}
static inline f32 fl(register f32 x) {
    asm {
        .set noreorder
        lui t5, 0x7F80
        mfc1 t7, x
        lui t6, 0x3780
        and t7, t7, t5
        slt t7, t7, t6
        bnel t7, zero, L1
        mtc1 zero, x
    L1:
        .set reorder
    }
    return x;
}
static inline f32 clampf(f32 v, f32 lo, f32 hi) {
    return v < lo ? lo : (v > hi ? hi : v);
}
static inline f32 absf(f32 x) {
    if (x < 0.0f) {
        x *= -1.0f;
    }
    return x;
}
void vcMakeNewBaseCamAng(f32 *ang, u8 type, W *w) {
    f32 v[4];
    f32 ax;
    f32 ay;
    f32 nx;
    f32 sta;
    f32 end;
    f32 os;
    f32 oe;
    f32 spd;

    vsub(w->cam_pos, w->watch_tgt_pos, v);
    if (w->f8 & 2) {
        clr(ang);
        return;
    }
    switch (type) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    default:
        clr(ang);
        return;
    case 1:
        break;
    }
    ax = shAtan2(lenxz(v), -v[1]);
    ay = shAtanV(v);
    sta = w->cur_near_road_road_p[28];
    end = w->cur_near_road_road_p[29];
    os = shAngleRegulate(ay - sta);
    oe = shAngleRegulate(ay - end);
    if (os >= 0.0f && oe <= 0.0f) {
        ay = ay;
    } else {
        if (fabs_(os) < fabs_(oe)) {
            ay = sta;
        } else {
            ay = end;
        }
    }
    if (w->f8 & 8) {
        ay = ay;
    } else {
        if (fl(w->chara_mv_spd) && fabs_(ax) < 1.3089969f) {
            ay = shAngleRegulate(ay - w->base_cam_ang_1);
            spd = 2.0943952f * shGetDT();
            ay = clampf(ay, -spd, spd);
            ay += w->base_cam_ang_1;
        } else {
            ay = w->base_cam_ang_1;
        }
    }
    nx = vwOresenHokan(D_002E2AB0, 5, fptosi(4096.0f * absf(ax)), 0, 0x1921) / 4096.0f;
    nx = clampf(nx, 0.0f, 1.5707964f);
    if (ax < 0.0f) {
        nx *= -1.0f;
    }
    clrv(ang);
    ang[0] = nx;
    ang[1] = ay;
}
