/* CFLAGS: -O2,p */
/* Maria work-area init (src/Chacter/m3_maria_sub.c, after MariaCheckSound) */
#include "saigo_as_2001.h"
#include "version.h"
typedef struct {
    char pad00[0xAC];
    int xAC;
    int xB0;
} MObj;
typedef struct {
    char pad00[0x20];
    float pos[4];
} Player;
typedef struct {
    MObj *obj;              /* 0x000 */
    char pad004[0x5C];
    float pos[4];           /* 0x060 */
    float hist[12][4];      /* 0x070 */
    int x130;               /* 0x130 */
    short x134;             /* 0x134 */
    char pad136[2];
    char x138;              /* 0x138 */
    char x139;
    char x13A;
    char x13B;
    int x13C;               /* 0x13C */
    int x140;               /* 0x140 */
    int x144;               /* 0x144 */
    char pad148[0x210];
    int x358;               /* 0x358 */
    int x35C;               /* 0x35C */
    char pad360[4];
    int x364;               /* 0x364 */
    int x368;               /* 0x368 */
    int x36C;               /* 0x36C */
    int x370;               /* 0x370 */
    int x374;               /* 0x374 */
    int x378;               /* 0x378 */
    char pad37C[8];
    int x384;               /* 0x384 */
    char pad388[4];
    short x38C;             /* 0x38C */
    char x38E;              /* 0x38E */
    unsigned char x38F;     /* 0x38F */
    char pad390[3];
    char x393;              /* 0x393 */
    char pad394[2];
    char x396;              /* 0x396 */
} MariaWork;
void func_0020A1A0(int *p, int n);
void func_0020A240(int a, MariaWork *w);
void func_0020A260(int a, MariaWork *w);
extern MariaWork D_011C1900;
extern Player *D_003FF780;

void func_0020EC60(void) {
    int i;
    Player *p;
    register float *d;
    register float *s;

    D_011C1900.obj->xB0 = 0;
    D_011C1900.obj->xAC = 0;
    D_011C1900.x130 = 0;
    D_011C1900.x374 = 0;
    D_011C1900.x378 = 0;
    D_011C1900.x370 = 0;
    D_011C1900.x36C = 0;
    D_011C1900.x368 = 0;
    D_011C1900.x364 = 0;
    D_011C1900.x35C = 0;
    D_011C1900.x358 = 0;
    D_011C1900.x384 = D_011C1900.x38F = 0;
    D_011C1900.x396 = 0;
    D_011C1900.x134 = 0;
    D_011C1900.x38E = 0;
    D_011C1900.x38C = 0;
    D_011C1900.x138 = 0;
    D_011C1900.x139 = 0;
    D_011C1900.x13A = 0;
    D_011C1900.x13B = 0;
    D_011C1900.x13C = 0;
    D_011C1900.x140 = 0;
    D_011C1900.x144 = 0;
    func_0020A1A0(&D_011C1900.x13C, 1);
    func_0020A240(0, &D_011C1900);
    func_0020A260(0, &D_011C1900);
    func_0020A1A0(&D_011C1900.x140, 0x40);
    D_011C1900.x393 = 1;
    p = D_003FF780;
    D_011C1900.pos[0] = p->pos[0];
    D_011C1900.pos[1] = p->pos[1];
    D_011C1900.pos[2] = p->pos[2];
    D_011C1900.pos[3] = p->pos[3];
    i = 0;
    while (i < 12) {
        d = D_011C1900.hist[i];
        s = D_011C1900.pos;
        asm {
            ASM_NOREORDER
            lq t7, 0(s)
            sq t7, 0(d)
            ASM_REORDER
        }
        i++;
#ifndef VERSION_2001
        asm { nop }
#endif
    }
}
