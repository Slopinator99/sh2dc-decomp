/* CFLAGS: -O2,p */
#include "version.h"
/* enREDAnimeExec (src/Enemy/en_red.c, beta debug symbols, align) */
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct {
    s8 pad0[0x20];
    f32 pos[4];
    s8 pad30[0x110];
    s32 x140;
} SubCharacter;
typedef struct {
    s8 pad0[4];
    s8 x4;
    s8 pad5[4];
    s8 x9;
    s8 padA[2];
    s16 xC;
    s8 padE[2];
    s32 flag;
    s32 anim_n;
    s32 x18;
    s8 pad1C[4];
    SubCharacter *scp;
    s8 pad24[0x78];
    f32 dist;
} EnLOCAL_DATA;

extern char D_002D3C40[];

void enAnimeExec(EnLOCAL_DATA *, void *, s32);
void enSetTransWalk(EnLOCAL_DATA *);
s32 func_00144B00(EnLOCAL_DATA *);
void enSoundCall(f32, s32, void *);
void enSoundCall3D(s32, f32, void *);
f32 shRandF(void);

static inline s32 ftoi(register f32 x) {
    register s32 r;

    asm {
        ASM_NOREORDER
        cvt.w.s x, x
        mfc1 r, x
        ASM_REORDER
    }
    return r;
}

void enREDAnimeExec(EnLOCAL_DATA *dp) {
    s32 prev = dp->anim_n;

    enAnimeExec(dp, D_002D3C40, 0x14B5);
    if (dp->anim_n == -1 || (dp->flag & 1)) {
        return;
    }
    if (dp->x9 == 1) {
        enSetTransWalk(dp);
        if ((dp->xC > 0 && prev <= 0x12C0 - 1 && dp->anim_n >= 0x12C0) || (dp->xC < 0 && prev >= 0x12C0 && dp->anim_n < 0x12C0)) {
            if (dp->x4 == 2 && !(dp->scp->pos[2] <= -1600.0f)) {
                enSoundCall(1.0f, 0x3E94, dp->scp->pos);
            } else if (func_00144B00(dp)) {
                enSoundCall(1.0f, 0x4978, dp->scp->pos);
            }
            if (!(dp->dist <= 5000.0f)) {
                enSoundCall3D(ftoi(3.0f * shRandF()) * 2 + 0x3EE4, 1.0f, dp->scp->pos);
            } else {
                enSoundCall(1.0f, ftoi(6.0f * shRandF()) + 0x3EE4, dp->scp->pos);
            }
        }
    } else if (dp->x9 == 3 || dp->x9 == 4) {
        if (dp->scp->x140 == 2 && dp->x18 == 0) {
            dp->x18++;
            enSoundCall(1.0f, 0x3EEB, dp->scp->pos);
        }
    }
}
