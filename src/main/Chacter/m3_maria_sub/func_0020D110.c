/* CFLAGS: -O2,p */
#include "version.h"
/* MariaSetHeight (src/Chacter/m3_maria_sub.c, beta debug symbols) */
typedef struct {
    float v[4];
} Vec4;
typedef struct {
    char pad00[0x20];
    float pos[4];           /* 0x20 */
    char pad30[0x84];
    float xB4;              /* 0xB4 */
    char padB8[8];
    Vec4 xC0;               /* 0xC0 */
    float xD0;              /* 0xD0 */
} Obj;
void func_0013BA60(void *w, Obj *o, float *a, float *b);
void func_00120040(Obj *o, int a);
float func_00206960(void); /* shGetDT */
extern unsigned char D_012361E0;
extern char D_011C1B10[];
extern int D_003FF980;
extern float D_011C1B24;
extern Vec4 D_011C1B30;
extern float D_011C1924;
extern float D_003FF7A4;

void func_0020D110(Obj *o) {
    float a[4];
    float b[4];
    float g;
    register float *ps;
    register float *pa;
    register float *pb;

    pa = a;
    ps = o->pos;
    asm {
        ASM_NOREORDER
        lq t7, 0(ps)
        sq t7, 0(pa)
        ASM_REORDER
    }
    pb = b;
    asm {
        ASM_NOREORDER
        lq t7, 0(pa)
        sq t7, 0(pb)
        ASM_REORDER
    }
    if (D_012361E0 == 0xE) {
        a[1] -= 2100.0f;
        b[1] += 2100.0f;
    } else {
        a[1] -= 250.0f;
        b[1] += 1500.0f;
    }
    func_0013BA60(D_011C1B10, o, a, b);
    if (D_003FF980 == 1) {
        o->xD0 = D_011C1B24;
        o->xC0 = D_011C1B30;
    }
    D_011C1924 = o->xD0;
    if (D_011C1924 <= o->pos[1]) {
        o->xB4 = 0.0f;
        o->pos[1] = D_011C1924;
    } else {
        g = 9.8f * func_00206960();
        o->xB4 += g * func_00206960();
        if (!(D_003FF7A4 <= 100.0f + o->pos[1])) {
            func_00120040(o, 1);
        } else {
            o->xB4 = 0.0f;
            o->pos[1] = D_011C1924;
        }
        o->xB4 = 0.0f;
        o->pos[1] = D_011C1924;
    }
}
