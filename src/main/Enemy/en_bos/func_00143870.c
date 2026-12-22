/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 cur, tgt; } Pth; typedef struct { f32 cur, tgt, a, b; } Pt4; typedef struct { s8 p0[0x24]; f32 y; s8 p28[0xC]; f32 ry; } Sc; typedef struct { s8 p0[9]; s8 u9; s8 pA[0xA]; s32 time; s8 p18[8]; Sc *scp; Pth ang; s8 p2C[0x14]; f32 v40[4]; s8 p50[0x8C]; f32 fDC, fE0, fE4, fE8; s32 mode; } En; void func_00147170(f32 *, f32); f32 func_00206960(void); void func_00143BA0(En *, s32); f32 func_00143CA0(En *); void func_001755A0(f32 *, f32, f32); f32 func_00145B00(En *); f32 func_001758C0(f32, f32); void func_00147290(En *);
void func_00143870(En *dp) {
    f32 d;
    Pt4 tpath;
    s32 mode;
    f32 s;
    f32 add;
    mode = dp->mode;
    if (mode < 2) {
        {
            f32 k = 0.95f * dp->fE0;
            dp->fE0 = k + dp->fE4;
        }
        dp->ang.tgt = dp->ang.cur + dp->fE0;
        func_00147170(&dp->ang.cur, 0.034906585f);
        d = 250.0f * func_00206960();
        s = dp->fDC;
        if (dp->u9 == 8) {
            s -= d;
            if (s < 0.0f) {
                s = 0.0f;
            }
            mode = 1;
            if (dp->time == -1) {
                func_00143BA0(dp, mode);
            }
        } else {
            add = func_00143CA0(dp);
            s += d;
            if (s > add) {
                s = add;
            }
        }
        dp->fDC = s;
        func_001755A0(dp->v40, dp->ang.cur, s);
    }
    if (dp->u9 != 4) {
        tpath.tgt = func_00145B00(dp);
        tpath.cur = dp->scp->ry;
        func_00147170(&tpath.cur, 0.017453292f);
        dp->scp->ry = tpath.cur;
    }
    if (mode != 0) {
        add = 0.2f * (-17500.0f - dp->scp->y);
    } else {
        add = func_001758C0(-250.0f, 0.1f);
    }
    dp->fE8 = 0.98f * (dp->fE8 + add - 0.01f * (dp->scp->y - -17500.0f));
    if ((dp->scp->y < -17700.0f && dp->fE8 < 0.0f) || (dp->scp->y >= -17300.0f && dp->fE8 > 0.0f)) {
        dp->fE8 *= 0.5f;
    }
    if (dp->scp->y <= -17300.0f || dp->fE8 < 0.0f) {
        dp->v40[1] = dp->fE8;
    }
    func_00147290(dp);
}
