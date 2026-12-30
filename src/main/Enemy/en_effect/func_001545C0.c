/* CFLAGS: -O2,p --tu-context */
/* enEfctSetSpray (src/Enemy/en_effect.c, beta debug symbols, align) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct {
    s8 p0[0x10]; s32 x10; s32 x14; s32 x18; s32 x1C;
    f32 pos[4]; f32 dir[4];
    u32 x40; s32 x44; s32 x48; s32 x4C; s32 x50; s32 x54; f32 x58; f32 x5C; f32 x60;
} Task;
void enEfctMoveSpray(Task *);
Task *shTSKSetTask(void (*)(Task *), int);
f32 shSway1f(f32, f32);
f32 shRandF(void);
u32 enMultColor(u32, u32);
extern s32 D_0058B338;

/* an earlier double user of the original file; dropped after compiling (mwcc_post.py) */
static double tu_context(double a, double b) { return a + b; }
void enEfctSetSpray(void *pos, void *dir, u32 col, s32 time) {
    Task *t;

    t = shTSKSetTask(enEfctMoveSpray, 5);
    if (t != 0) {
        t->x10 = 0x1F;
        vuCopyPoint(t->pos, pos);
        t->x14 = 0;
        t->x18 = 0;
        t->x50 = 0;
        vuCopy(t->dir, dir);
        t->dir[0] += shSway1f(-50.0f, 1.0f);
        t->dir[1] += shSway1f(-50.0f, 1.0f);
        t->dir[2] += shSway1f(-50.0f, 1.0f);
        t->x58 = vuLength(t->dir);
        vuNormalize(t->dir, t->dir);
        t->x5C = shRandF();
        t->x60 = shRandF();
        t->x44 = 0.6f * time;
        t->x48 = 0.3f * time;
        t->x4C = 0.3f * time;
        switch (D_0058B338) {
        case 3:
            if ((D_0058B338 & 8) ? 1 : 0) {
                col = enMultColor(col, 0x30);
            } else {
                col = enMultColor(col, 0x18);
            }
            break;
        }
        t->x40 = col;
    }
}
