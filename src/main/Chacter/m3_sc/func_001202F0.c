/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p0; s16 st; u16 u6; u16 u8_; } I;
typedef struct { s32 p0; s32 cur, nxt, ocur, onxt, size, u18, u1C, u20; u16 u24, u26; s16 p28; u16 u2A, u2C, u2E; s8 u30, u31; s16 p32; I *a, *b; s8 p3C[0x44]; f32 spd; s8 p84[0xC]; } A;
typedef struct { s8 p[0x10]; s16 kind; s8 p12[0x1DE]; A lo, up; } S;
s32 func_0011EED0(u16);
void func_001202F0(S *scp, s32 ctrl, s32 inter, I *info, s32 anime) {
    A *an;
    switch (ctrl) {
    case 0:
    case 2:
        an = &scp->up;
        break;
    case 1:
        an = &scp->lo;
        break;
    }
    scp->lo.spd = scp->up.spd = 1.0f;
    an->ocur = an->cur;
    an->onxt = an->nxt;
    an->cur = anime;
    an->size = func_0011EED0(scp->kind);
    if (scp->kind >> 8 == 8) {
        an->u30 = 1;
    } else {
        an->u30 = 0;
    }
    an->u31 = inter;
    switch ((s8)inter) {
    case 0:
    case 2:
        an->u18 = 0;
        if (info->st < 0) {
            an->u2C = an->u2E = info->u8_;
        } else {
            an->u2C = an->u2E = info->u6;
        }
        an->nxt = an->cur + an->size * an->u2E;
        an->u1C = an->u20 = 0;
        an->u24 = an->u26 = 0;
        an->a = info;
        an->b = info;
        break;
    case 4:
    case 6:
    case 8:
        switch (inter) {
        case 4:
            if (info->st < 0) {
                an->u2E = info->u8_;
            } else {
                an->u2E = info->u6;
            }
            break;
        case 8:
            an->u2E = scp->up.u2E;
            break;
        }
        an->nxt = an->cur + an->size * an->u2E;
        an->u20 = 0;
        an->u26 = 0;
        an->u2A = 0;
        if (an->a == 0) {
            an->a = info;
        } else {
            an->a = an->b;
        }
        an->b = info;
        break;
    case 10:
        an->u2E = an->u2C;
        an->u20 = 0;
        an->u26 = 0x80;
        an->u2A = 0;
        if (an->a) {
            an->a = an->b;
        }
        an->b = info;
        break;
    }
}
