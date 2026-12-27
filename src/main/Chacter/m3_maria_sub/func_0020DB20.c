/* CFLAGS: -O2,p */
#include "version.h"
/* MariaCheckDamage (src/Chacter/m3_maria_sub.c, beta debug symbols) */
typedef struct {
    char pad000[0x20];
    float pos[4];           /* 0x020 */
    float rot[4];           /* 0x030 */
    char pad040[0xA0];
    float xE0[4];           /* 0x0E0 */
    float xF0[4];           /* 0x0F0 */
    char pad100[0x30];
    unsigned short x130;    /* 0x130 */
    char pad132[6];
    float x138;             /* 0x138 */
    float x13C;             /* 0x13C */
    char pad140[0x24];
    float x164;             /* 0x164 */
    float x168;             /* 0x168 */
    float x16C;             /* 0x16C */
} Obj;
void func_0020A4A0(void);
void func_001250C0(Obj *o);
int func_0020CAD0(void);
void func_0020A220(int a, void *w);
void func_0020A1A0(int *p, int n);
int func_002C1DF0(float f);
void func_00286880(int a, int b);
short func_0020C870(Obj *o);
extern unsigned char D_011C1C97;
extern unsigned char D_011C1C8F;
extern unsigned char D_011C1C90;
extern unsigned char D_011C1C8E;
extern short D_011C1C8C;
extern char D_011C1900[];
extern int D_011C1A3C;
extern float D_011C1D80;
extern int D_011C1C84;
extern int D_011C1C88;

void func_0020DB20(Obj *o) {
    register float *s;
    register float *d;

    func_0020A4A0();
    D_011C1C97 = 0;
    d = o->xE0;
    s = o->pos;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    d = o->xF0;
    s = o->rot;
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
    func_001250C0(o);
    if (o->x138 || func_0020CAD0() != 0) {
        if (D_011C1C8F == 0 && D_011C1C90 == 0) {
            if (o->x130 >= V2001(0x1F, 0x19) && o->x130 < V2001(0x2A, 0x24)) {
                o->x138 = 0.0f;
            } else {
                D_011C1C8F = 1;
                D_011C1C8E = 0;
                {
                    int m = 6;
                    func_0020A220(m, D_011C1900);
                }
                func_0020A1A0(&D_011C1A3C, 0x100);
                (void)(o->x130 >= V2001(0x1F, 0x19) && o->x130 < V2001(0x2A, 0x24));
                if (o->x138) {
                    if (o->x130 >= 8 && o->x130 < V2001(0x1F, 0x19)) {
                        o->x138 *= 0.1f;
                    }
                    o->x164 -= o->x138;
                    func_00286880(o->x130, func_002C1DF0(o->x138));
                    switch (o->x130) {
                    case 1:
                    case 2:
                    case 4:
                    case 6:
                    case 0x13:
                    case 0x14:
                    case 0x15:
                    case 0x16:
                    case V2001(0x32, 0x2C):
                    case V2001(0x33, 0x2D):
                        D_011C1C90 = 1;
                        break;
                    }
                    if (o->x164 <= 0.0f) {
                        D_011C1C90 = 1;
                    }
                }
                D_011C1C8C = func_0020C870(o);
                o->x138 = 0.0f;
            }
        }
    }
    if (o->x138) {
        if (o->x130 >= 8 && o->x130 < V2001(0x1F, 0x19)) {
            o->x138 *= 0.1f;
        }
        o->x164 -= o->x138;
    }
    o->x164 += D_011C1D80;
    o->x164 = o->x164 < 0.0f ? 0.0f : (o->x164 > o->x168 ? o->x168 : o->x164);
    o->x16C = 100.0f * o->x164 / o->x168;
    o->x138 = 0.0f;
    o->x13C = 0.0f;
    D_011C1C84 = D_011C1C84 < 0 ? 0 : (D_011C1C84 > D_011C1C88 ? D_011C1C88 : D_011C1C84);
}
