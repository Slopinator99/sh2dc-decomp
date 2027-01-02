/* CFLAGS: -O2,p --tu-context */
/* enEfctSetSpray (src/Enemy/en_effect.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

typedef struct {
    s8 p0[0x10]; s32 exe_atr; s32 step; s32 count; s32 x1C;
    f32 pos[4]; f32 dir[4];
    u32 spray_color; s32 spray_timer; s32 spray_timer1; s32 spray_timer2; s32 spray_alpha; s32 spray_scattar; f32 spray_size; f32 spray_s; f32 spray_t;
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
        t->exe_atr = 0x1F;
        vuCopyPoint(t->pos, pos);
        t->step = 0;
        t->count = 0;
        t->spray_alpha = 0;
        vuCopy(t->dir, dir);
        t->dir[0] += shSway1f(-50.0f, 1.0f);
        t->dir[1] += shSway1f(-50.0f, 1.0f);
        t->dir[2] += shSway1f(-50.0f, 1.0f);
        t->spray_size = vuLength(t->dir);
        vuNormalize(t->dir, t->dir);
        t->spray_s = shRandF();
        t->spray_t = shRandF();
        t->spray_timer = 0.6f * time;
        t->spray_timer1 = 0.3f * time;
        t->spray_timer2 = 0.3f * time;
        switch (D_0058B338) {
        case 3:
            if ((D_0058B338 & 8) ? 1 : 0) {
                col = enMultColor(col, 0x30);
            } else {
                col = enMultColor(col, 0x18);
            }
            break;
        }
        t->spray_color = col;
    }
}
