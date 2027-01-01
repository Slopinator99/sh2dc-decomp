/* CFLAGS: -O2,p --asm-mark */
/* enONIInitData (src/Enemy/en_oni.c, beta debug symbols) */
#include "asm_mark.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef short s16; typedef int s32; typedef float f32;
typedef struct { s16 v[5]; } T5S;
typedef struct { f32 v[5]; } T5F;
extern T5F D_003745E0;
extern T5F D_00374600;
extern T5S D_00374618;
extern EnLOCAL_DATA D_00588F10[];
extern f32 D_011C1D98;
s32 func_00144AD0(void);                  /* enGetMode */
void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32); /* enSetSize */
s16 func_00146B90(s32);                   /* enCalcTimer */
void func_00145ED0(EnLOCAL_DATA *);            /* enFlagSetMoved */
void func_0014AB90(s32, f32 *, f32);      /* enSoundCall */
void func_00144D60(EnLOCAL_DATA *, s32);
void func_00213A60(EnLOCAL_DATA *, s32);
void func_00145FB0(EnLOCAL_DATA *);            /* enFlagSetNoDamage */
void func_00145FF0(EnLOCAL_DATA *);            /* enFlagSetDead */
void func_00144DA0(EnLOCAL_DATA *, f32, f32);
s32 func_001457B0(EnLOCAL_DATA *);             /* enCheckSleepIn */
void func_00145960(EnLOCAL_DATA *);            /* enSleepIn */

void func_0020F750(EnLOCAL_DATA *dp) {
    T5F a = D_003745E0;
    T5F b = D_00374600;
    s32 m = func_00144AD0();
    f32 s;
    f32 t;

    dp->u.oni.other = 0;
    dp->kind2 = 1;
    dp->type = 3;
    {
        f32 h = 900.0f;
        func_00145510(dp, 250.0f, h, 800.0f, 850.0f);
    }
    t = b.v[m];
    switch (dp->scp->en_first_status) {
    case 15:
        {
            f32 w = 800.0f;
            func_00145510(dp, 350.0f, 900.0f, w, 850.0f);
        }
        dp->kind2 = 4;
        dp->mlv = 0;
        dp->type = 4;
        dp->sslv = 1;
        dp->u.oni.timer2 = func_00146B90(180);
        s = 1000000.0f;
        t *= 0.5f;
        func_00145ED0(dp);
        dp->flag |= 0x400;
        {
            f32 v = 1.0f;
            f32 *q = &dp->scp->pos.x;
            func_0014AB90(0x3EF7, q, v);
        }
        break;
    case 6: {
        T5S c;
        s32 i;
        EnLOCAL_DATA *p;
        s32 n;
        s32 iv;
        register f32 cf;

        dp->mlv = 1;
        dp->slv = 0;
        dp->sslv = 2;
        s = a.v[m];
        n = 0;
        c = D_00374618;
        for (p = D_00588F10, i = 0; i < 32; i++, p++) {
            if (p->kind == 5 && p != dp) {
                p->u.oni.other = dp;
                dp->u.oni.other = p;
                n++;
            }
        }
        dp->u.oni.id = n;
        iv = c.v[func_00144AD0()];
        ITOF_N(iv, cf);
        D_011C1D98 = (f32)(n + 1) * cf;
        func_00144D60(dp, 1);
        break;
    }
    case 13:
    case 5:
        dp->type = 4;
        dp->flag |= 0x8400;
        func_00213A60(dp, 15);
        func_00145FB0(dp);
        func_00145FF0(dp);
        dp->mlv = 11;
        dp->slv = 0;
        s = 1.0f;
        break;
    default:
        dp->mlv = 0;
        dp->slv = 0;
        dp->sslv = 0;
        s = 1000000.0f;
        func_00145ED0(dp);
        break;
    }
    func_00144DA0(dp, s, t);
    if (func_001457B0(dp) != 0) {
        func_00145960(dp);
    }
}
