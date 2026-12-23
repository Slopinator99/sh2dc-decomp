/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20]; f32 pos[4]; s8 p30[4]; f32 ry; } Sc;
typedef struct { s8 p0[2]; s8 act; s8 sub; s8 p4[0xC]; u32 flags; s8 p14[0xC]; Sc *scp; f32 unk24; s8 p28[0x18]; f32 unk40; f32 unk44; } En;
f32 func_00157EF0(En *, s32); f32 func_00157F60(En *); void func_00146BD0(En *, s32); void func_00148680(f32 *, f32); void func_001755A0(f32 *, f32, f32); s32 func_00146C30(En *); void func_00158040(En *);
void func_00155B80(En *dp) {
    f32 *y;
    f32 *q;
    switch (dp->sub) {
    case 0:
        if (!(dp->scp->pos[1] < -1640.0f)) {
            dp->act = 2;
            dp->sub = 0;
            return;
        }
        func_00157EF0(dp, 1);
        dp->flags |= 8;
        dp->sub++;
    case 1:
        q = dp->scp->pos;
        y = q + 1;
        if (!(dp->scp->pos[1] < -1640.0f)) {
            *y = -1640.0f;
            func_00146BD0(dp, 60);
            { Sc *c = dp->scp; func_00148680(y = &dp->unk24, c->ry); }
            dp->sub++;
        } else {
            dp->unk44 = 250.0f;
        }
        break;
    case 2:
        func_001755A0(&dp->unk40, dp->scp->ry, func_00157F60(dp));
        if (func_00146C30(dp) <= 0) {
            dp->flags &= ~8;
            dp->act = 2;
            dp->sub = 0;
        }
        break;
    }
    func_00158040(dp);
}
