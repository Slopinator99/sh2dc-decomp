/* CFLAGS: -O2,p */
/* enREDCtrlAutomatic (src/Enemy/en_red.c, beta debug symbols, align) */
typedef signed char s8; typedef int s32;
typedef void (*FN)(s8 *);
typedef struct { FN f[9]; } TB;
extern TB D_002D3D80;
void func_00144D60(s8 *, s32);
void func_00169950(s8 *);
void func_00147290(s8 *);
s32 func_001457B0(s8 *);
s32 func_00144AD0(void);
void func_001697E0(s8 *, s32);
s32 func_0014B590(void);
void func_00145960(s8 *);

void func_001644C0(s8 *);
s32 func_00146C30(s8 *);
float func_00206960(void);
s32 func_00206950(void);
s32 func_00145790(s8 *);
void func_00164DC0(s8 *);
void func_00162460(s8 *dp) {
    TB t = D_002D3D80;
    func_00144D60(dp, 0);
    func_001644C0(dp);
    t.f[dp[2]](dp);
    if (func_00146C30(dp) <= 0) {
        *(float *)(dp + 0x50) += 200.0f * func_00206960();
        if (!(*(float *)(dp + 0x50) <= *(float *)(dp + 0x54))) {
            *(float *)(dp + 0x50) = *(float *)(dp + 0x54);
        }
    }
    if (dp[4] == 2 && dp[2] != 7) {
        if ((*(s32 *)(dp + 0xC4) -= func_00206950()) <= 0 && func_00145790(dp) == 0) {
            *(s32 *)(dp + 0x10) &= ~8;
            dp[2] = 7;
            dp[3] = 0;
            *(float *)(dp + 0x54) *= 1.5f;
        }
    }
    func_00164DC0(dp);
    func_00147290(dp);
    if (dp[4] != 2 && func_001457B0(dp)) {
        func_00145960(dp);
    }
}
