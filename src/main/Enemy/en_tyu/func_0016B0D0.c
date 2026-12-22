/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4;
typedef struct { s8 p[0x20]; V4 pos; s8 p30[4]; f32 ry; } Sc;
typedef struct { s8 p0[2]; s8 act; s8 sub; s8 p4[0x1C]; Sc *scp; f32 ang; s8 p28[0x18]; union { u128 q; f32 f[4]; } v40; s8 p50[0x4C]; f32 unk9C; s8 pA0[0x40]; s32 comm; } En;
s32 func_001451B0(En *); s32 func_0014AD20(s32, void *); void func_0016D3C0(En *, s32); void func_00146040(En *); void func_001486C0(En *, s32, void *); void func_00147170(f32 *, f32); f32 func_00146200(V4 *, f32, s32); f32 func_0016D440(void); void func_001755A0(u128 *, f32, f32); s32 func_0016D260(En *); s32 func_00145610(En *); void func_0016D390(En *); void func_0016D5C0(En *); void func_0016CD40(En *);
void func_0016B0D0(En *dp) {
    s32 comm;
    s32 t;
    if (func_001451B0(dp)) {
        dp->act = 7;
        dp->sub = 0;
        return;
    }
    t = comm = func_0014AD20(3, (s8 *)dp->scp + 0x20);
    if (t != dp->comm) {
        dp->comm = comm;
        if (comm == 0) {
            dp->act = 0;
            dp->sub = 0;
            return;
        }
    }
    if (dp->sub == 0) {
        func_0016D3C0(dp, 1);
        func_00146040(dp);
        dp->sub++;
    }
    func_001486C0(dp, comm, (s8 *)dp->scp + 0x20);
    func_00147170(&dp->ang, 0.08726646f);
    func_001755A0(&dp->v40.q, dp->scp->ry = dp->ang, func_0016D440() * func_00146200(&dp->scp->pos, dp->ang, comm));
    t = func_0016D260(dp);
    if (t == 2) {
        dp->act = 6;
        dp->sub = 0;
    } else if (t == 1) {
        dp->act = 1;
        dp->sub = 0;
    }
    if (func_00145610(dp) && dp->unk9C < 300.0f) {
        dp->v40.q = 0;
    }
    func_0016D390(dp);
    func_0016D5C0(dp);
    func_0016CD40(dp);
}
