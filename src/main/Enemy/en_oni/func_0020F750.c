/* CFLAGS: -O2,p --asm-mark */
/* enONIInitData (src/Enemy/en_oni.c, beta debug symbols) */
#include "asm_mark.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
typedef struct { s16 v[5]; } T5S;
typedef struct { f32 v[5]; } T5F;
typedef struct { char pad0[0x20]; f32 pos[4]; char pad30[0xD0]; s32 kind; } EnModel;
typedef struct EnLocal {
    s8 b0, mode, st, sub, b4, b5, sel;
    char pad7[9];
    s32 flag;               /* 0x10 */
    char pad14[0xC];
    EnModel *model;         /* 0x20 */
    char pad24[0x9C];
    s8 xC0;                 /* 0xC0 */
    char padC1[3];
    s16 xC4;                /* 0xC4 */
    char padC6[2];
    struct EnLocal *xC8;    /* 0xC8 */
    char padCC[0x44];
} EnLocal;
extern T5F D_003745E0;
extern T5F D_00374600;
extern T5S D_00374618;
extern EnLocal D_00588F10[];
extern f32 D_011C1D98;
s32 func_00144AD0(void);                  /* enGetMode */
void func_00145510(EnLocal *, f32, f32, f32, f32); /* enSetSize */
s16 func_00146B90(s32);                   /* enCalcTimer */
void func_00145ED0(EnLocal *);            /* enFlagSetMoved */
void func_0014AB90(s32, f32 *, f32);      /* enSoundCall */
void func_00144D60(EnLocal *, s32);
void func_00213A60(EnLocal *, s32);
void func_00145FB0(EnLocal *);            /* enFlagSetNoDamage */
void func_00145FF0(EnLocal *);            /* enFlagSetDead */
void func_00144DA0(EnLocal *, f32, f32);
s32 func_001457B0(EnLocal *);             /* enCheckSleepIn */
void func_00145960(EnLocal *);            /* enSleepIn */

void func_0020F750(EnLocal *dp) {
    T5F a = D_003745E0;
    T5F b = D_00374600;
    s32 m = func_00144AD0();
    f32 s;
    f32 t;

    dp->xC8 = 0;
    dp->mode = 1;
    dp->b5 = 3;
    {
        f32 h = 900.0f;
        func_00145510(dp, 250.0f, h, 800.0f, 850.0f);
    }
    t = b.v[m];
    switch (dp->model->kind) {
    case 15:
        {
            f32 w = 800.0f;
            func_00145510(dp, 350.0f, 900.0f, w, 850.0f);
        }
        dp->mode = 4;
        dp->st = 0;
        dp->b5 = 4;
        dp->b4 = 1;
        dp->xC4 = func_00146B90(180);
        s = 1000000.0f;
        t *= 0.5f;
        func_00145ED0(dp);
        dp->flag |= 0x400;
        {
            f32 v = 1.0f;
            f32 *q = dp->model->pos;
            func_0014AB90(0x3EF7, q, v);
        }
        break;
    case 6: {
        T5S c;
        s32 i;
        EnLocal *p;
        s32 n;
        s32 iv;
        register f32 cf;

        dp->st = 1;
        dp->sub = 0;
        dp->b4 = 2;
        s = a.v[m];
        n = 0;
        c = D_00374618;
        for (p = D_00588F10, i = 0; i < 32; i++, p++) {
            if (p->b0 == 5 && p != dp) {
                p->xC8 = dp;
                dp->xC8 = p;
                n++;
            }
        }
        dp->xC0 = n;
        iv = c.v[func_00144AD0()];
        ITOF_N(iv, cf);
        D_011C1D98 = (f32)(n + 1) * cf;
        func_00144D60(dp, 1);
        break;
    }
    case 13:
    case 5:
        dp->b5 = 4;
        dp->flag |= 0x8400;
        func_00213A60(dp, 15);
        func_00145FB0(dp);
        func_00145FF0(dp);
        dp->st = 11;
        dp->sub = 0;
        s = 1.0f;
        break;
    default:
        dp->st = 0;
        dp->sub = 0;
        dp->b4 = 0;
        s = 1000000.0f;
        func_00145ED0(dp);
        break;
    }
    func_00144DA0(dp, s, t);
    if (func_001457B0(dp) != 0) {
        func_00145960(dp);
    }
}
