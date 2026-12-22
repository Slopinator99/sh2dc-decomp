/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x10]; u16 u10, u12; } Obj; typedef struct { s8 p[0x1C]; s32 sh; } Pm; typedef struct { s8 p[0xB]; s8 b; } Li;
Li *func_00132580(void); void func_001324B0(s32, f32 *, f32 *, f32 *, Obj *); s32 func_00132540(void); s32 func_001849B0(void); s32 func_001BDA30(void); void func_001A9F80(Obj *, s32, s32, s32, s16, f32 *, f32 *, f32 *); f32 func_0017B770(void); s32 func_002841A0(void); void func_0017C830(s32, s32); s32 func_0017BB80(void); f32 *func_0017BBB0(void); f32 *func_0017BBE0(void); void func_002BDE38(f32 *, f32 *);
void func_001325C0(s32 mode, void *vp, Obj *scp) {
    s32 sn;
    s32 info;
    s32 sl;
    f32 pos[4];
    f32 dir[4];
    Pm *pm;
    f32 pam[4];
    Li *pL;
    f32 inpro;
    pm = vp;
    if (pm->sh == 0) {
        return;
    }
    pL = func_00132580();
    func_001324B0(mode, pos, dir, pam, scp);
    info = func_00132540();
    if (func_001849B0() == 0 || func_001BDA30() == 0x12) {
        func_001A9F80(scp, pm->sh, scp->u10, scp->u12, 2, pos, dir, pam);
        return;
    }
    inpro = func_0017B770();
    sl = func_002841A0();
    sn = 3;
    switch (info) {
    case 1:
        sn = 4;
        break;
    case 2:
        if (sl && pL->b == 0) {
            sn = 3;
        } else {
            sn = 5;
        }
        func_0017C830(1, 0);
        break;
    case 3:
        if (func_0017BB80()) {
            if (sl && pL->b == 0) {
                if (inpro < 0.0f) {
                    sn = 1;
                }
                func_0017C830(0, 0);
            } else {
                sn = 5;
                func_0017C830(1, 0);
            }
        } else {
            sn = 5;
            func_002BDE38(pos, func_0017BBB0());
            func_002BDE38(dir, func_0017BBE0());
            func_0017C830(0, 0);
        }
        break;
    default:
        if (sl) {
            sn = 3;
        } else {
            sn = 9;
        }
        func_0017C830(0, 0);
        break;
    }
    func_001A9F80(scp, pm->sh, scp->u10, scp->u12, sn, pos, dir, pam);
}
