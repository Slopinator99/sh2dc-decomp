/* CFLAGS: -O2,p */
#include "version.h"
/* enWaitAllInsect (src/Enemy/en_insect.c, beta debug symbols) */
typedef struct {
    char pad000[0x20];
    float pos[4];      /* 0x020 */
} Sub;
typedef struct {
    signed char type;  /* 0x0 */
    char pad1;
    signed char mode;  /* 0x2 */
    char pad3;
    signed char x4;    /* 0x4 */
    char pad5[0x1B];
    Sub *sub;          /* 0x20 */
    char pad24[0xEC];
} Enemy;
void func_0014ABF0(int id);
void func_00144790(Enemy *e);
extern Enemy D_00588F10[];
extern float D_0120E340[4];
extern signed char D_0120E338;
extern unsigned int D_0058B2DC;

void func_0026FBD0(void) {
    Enemy *e = D_00588F10;
    int found = 0;
    int i;
    register float *s;
    register float *d;

    if (D_0120E338 != 0) {
        return;
    }
    if (D_0058B2DC & 2) {
        for (i = 0; i < 32; i++, e++) {
            if (e->type == 0xF && e->mode < 3) {
                s = e->sub->pos;
                d = D_0120E340;
                asm {
                    ASM_NOREORDER
                    lq t7, 0(s)
                    sq t7, 0(d)
                    ASM_REORDER
                }
                D_0120E338 = found = 1;
                break;
            }
        }
    }
    if (found) {
        func_0014ABF0(0x49B2);
    }
    for (i = 0; i < 32; i++, e++) {
        if (e->type == 0xF) {
            if (e->mode == 2) {
                for (e = D_00588F10, i = 0; i < 32; i++, e++) {
                    if (e->type == 0xF) {
                        func_00144790(e);
                    }
                }
                return;
            }
            e->x4 = -1;
        }
    }
}
