/* enNSECtrlAutomatic (src/Enemy/en_nse.c, beta debug symbols, fill) */
typedef signed char s8; typedef int s32;
typedef void (*FN)(s8 *);
typedef struct { FN f[8]; } TB;
extern TB D_002D3990;
void func_00144D60(s8 *, s32);
void func_0015E240(s8 *);
void func_00147290(s8 *);
s32 func_001457B0(s8 *);
s32 func_00144AD0(void);
void func_0015E120(s8 *, s32);
void func_00145960(s8 *);
void func_0015E8E0(s8 *);

void func_0015C620(s8 *dp) {
    TB t = D_002D3990;

    func_00144D60(dp, 0);
    t.f[dp[2]](dp);
    func_0015E240(dp);
    func_00147290(dp);
    if (dp[2] < 7) {
        if (func_001457B0(dp) != 0) {
            if (dp[2] == 6 && func_00144AD0() == 0) {
                func_0015E120(dp, dp[6] + 0x1A);
                *(s32 *)(*(s8 **)(dp + 0x20) + 0x16C) = 0;
                *(s32 *)(*(s8 **)(dp + 0x20) + 0x164) = 0;
                dp[2] = 7;
                dp[3] = 0;
            } else {
                func_00145960(dp);
            }
        } else {
            func_0015E8E0(dp);
        }
    }
}
