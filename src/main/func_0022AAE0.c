/* CFLAGS: -O2,p --tu-callee */
/* mcOpenCreate: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

s32 sceMcOpen();
#ifndef VERSION_2001
extern s8 *D_011F3300;
#endif
extern s32 D_011F3310;
extern s32 D_011F331C;
#ifdef VERSION_2001
typedef struct { char p0[8]; u64 date; s32 size; char p14[0xC]; s8 name[0x20]; } McFile;
typedef struct {
    char p0[0x2400];
    McFile x2400[20];         /* 0x2400 */
    char p2900[0x1F9D6 - 0x2900];
    s8 x2B376;                /* 0x2B376 */
    char p2B377[2];
    s8 x2B379;                /* 0x2B379 in the later versions */
    s8 x2B37A;                /* 0x2B37A */
    s8 slot;                  /* 0x2B37B */
    char p2B37C;
    s8 head;                  /* 0x2B37D */
    s8 tail;                  /* 0x2B37E */
    char p2B37F[0x1F9F0 - 0x1F9DF];
    s32 x2B390[2];            /* 0x2B390 */
} McWork;
extern McWork *D_011F3300;
/* from the same original file (mcFinishJob.c); dropped after compiling (tools/mwcc_post.py) */
static int callee_func_00224020(s8 *a0, s8 *a1) {
    while (*a0 == *a1) {
        if (*a0 == 0) {
            return 1;
        }
        a0++;
        a1++;
    }
    return 0;
}
static void callee_func_00224070(void) {
    D_011F3300->x2B37A = 0;
    D_011F3300->head = (D_011F3300->head + 1) % 16;
}

static void callee_func_002240D0(void) {
    callee_func_00224070();
    D_011F3300->head = D_011F3300->tail;
    D_011F3300->x2B376 = -1;
    D_011F3310 |= 2;
}

static McFile *callee_func_0022A570(s8 *path) {
    int i;
    s8 *p = path;
    s8 *name = path;

    while (*p != 0) {
        p++;
    }
    while (--p > path) {
        if (*p == '/') {
            name = p + 1;
            break;
        }
    }
    for (i = 0; i < D_011F3300->x2B379; i++) {
        if (callee_func_00224020(D_011F3300->x2400[i].name, name)) {
            return &D_011F3300->x2400[i];
        }
    }
    return 0;
}

void mcOpenCreate(s8 *path)
{
    if (callee_func_0022A570(path) == 0 && D_011F3300->x2B390[D_011F3300->slot] <= 0) {
        callee_func_002240D0();
        return;
    }
    sceMcOpen(D_011F3300->slot, 0, path, 0x202);
    D_011F331C = -1;
    D_011F3310 |= 0x10000;
}
#else
void mcOpenCreate(s32 arg0)
{
  int new_var;
  new_var = 0x10000;
  sceMcOpen(*(((s8 *) D_011F3300) - -0x2B37B), 0, arg0, 0x202);
  D_011F331C = -1;
  D_011F3310 |= new_var;
}
#endif
