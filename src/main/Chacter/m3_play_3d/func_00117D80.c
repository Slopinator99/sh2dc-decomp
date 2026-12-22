/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct S {
    char pad[2];
    unsigned char b2;
    char pad3;
    unsigned char b4;
    unsigned char b5;
} S;

extern u8 D_003FFAC4[];

static int func_00117D80(void) {
    S *p = (S *)D_003FFAC4;
    int c;

    if (p->b2 != 0) {
        if (p->b4 > 0 && p->b5 == 2) {
            return 1;
        }
    } else {
        if (p->b4 == (c = 2) && p->b5 == c) {
            return c;
        }
    }
    return 0;
}

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))

static s32 func_00117DF0(void) {
    u8 *p = (u8 *)D_003FFAC4;
    s32 k;

    if (p[3] != 0) {
        if ((p[5] > 0) && (p[4] == 2)) {
            return 1;
        }
    } else {
        if ((p[5] == (k = 2)) && (p[4] == k)) {
            return k;
        }
    }
    return 0;
}

s32 func_00117E60(void) {
    u8 *p = (u8 *)D_003FFAC4;
    s32 a = func_00117D80();
    s32 b = func_00117DF0();
    if (a == 0 && b == 0) {
        return 0;
    }
    switch (*(s8 *)p) {
    case -1:
        return -1;
    case 1:
        return 1;
    }
    if (a >= b) {
        return -1;
    }
    return 1;
}
