typedef signed char s8; typedef int s32; typedef float f32;
typedef struct {
    s8 b0, mode, st, sub;
    char pad4[0x4C];
    f32 f50;
    f32 f54;
    char pad58[0x69];
    s8 c1;
    s8 c2;
} EnLocal;
extern s8 D_003745B0[];
void func_00144D60(EnLocal *, s32);
void func_0020FFB0(EnLocal *);
s32 func_00146C30(EnLocal *);
s32 func_00144AD0(void);
f32 func_00206960(void);
void func_00213AF0(EnLocal *);
void func_00147290(EnLocal *);

void func_0020FE40(EnLocal *dp) {
    s8 i;

    func_00144D60(dp, 0);
    switch (dp->st) {
    case 0:
        func_0020FFB0(dp);
        break;
    case 4:
        i = dp->sub;
        if (dp->c1 <= D_003745B0[i]) {
            dp->c2 = i;
        }
        dp->st = 0;
        dp->sub = 0;
        break;
    }
    if (func_00146C30(dp) <= 0) {
        if (func_00144AD0() < 2) {
            dp->f50 += 0.2f * (200.0f * func_00206960());
        } else {
            dp->f50 += 0.5f * (200.0f * func_00206960());
        }
        if (dp->f50 > dp->f54) {
            dp->f50 = dp->f54;
        }
    }
    func_00213AF0(dp);
    func_00147290(dp);
}
