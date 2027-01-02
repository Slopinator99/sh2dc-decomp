/* CFLAGS: -O2,p */
/* mariaStatusClear: a name of ours, the original name is not known */
/* Maria work-area init (src/Chacter/m3_maria_sub.c, after MariaCheckSound) */
#include "saigo_as_2001.h"
#include "version.h"
#include "sub_character.h"
typedef struct {
    char pad00[0xAC];
    int xAC;
    int xB0;
} MObj;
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
void mar_flg_on(int *p, int n);
void mar_sub_st_set(int a, MariaWork *w);
void mar_sub_flg_set(int a, MariaWork *w);
extern MariaWork pmaria_sub_status_flag;
extern SubCharacter *D_003FF780;

void mariaStatusClear(void) {
    int i;
    SubCharacter *p;
    register float *d;
    register float *s;

    pmaria_sub_status_flag.obj->xB0 = 0;
    pmaria_sub_status_flag.obj->xAC = 0;
    pmaria_sub_status_flag.x130 = 0;
    pmaria_sub_status_flag.x374 = 0;
    pmaria_sub_status_flag.x378 = 0;
    pmaria_sub_status_flag.x370 = 0;
    pmaria_sub_status_flag.x36C = 0;
    pmaria_sub_status_flag.x368 = 0;
    pmaria_sub_status_flag.x364 = 0;
    pmaria_sub_status_flag.x35C = 0;
    pmaria_sub_status_flag.x358 = 0;
    pmaria_sub_status_flag.x384 = pmaria_sub_status_flag.x38F = 0;
    pmaria_sub_status_flag.x396 = 0;
    pmaria_sub_status_flag.x134 = 0;
    pmaria_sub_status_flag.x38E = 0;
    pmaria_sub_status_flag.x38C = 0;
    pmaria_sub_status_flag.x138 = 0;
    pmaria_sub_status_flag.x139 = 0;
    pmaria_sub_status_flag.x13A = 0;
    pmaria_sub_status_flag.x13B = 0;
    pmaria_sub_status_flag.x13C = 0;
    pmaria_sub_status_flag.x140 = 0;
    pmaria_sub_status_flag.x144 = 0;
    mar_flg_on(&pmaria_sub_status_flag.x13C, 1);
    mar_sub_st_set(0, &pmaria_sub_status_flag);
    mar_sub_flg_set(0, &pmaria_sub_status_flag);
    mar_flg_on(&pmaria_sub_status_flag.x140, 0x40);
    pmaria_sub_status_flag.x393 = 1;
    p = D_003FF780;
    pmaria_sub_status_flag.pos[0] = p->pos.x;
    pmaria_sub_status_flag.pos[1] = p->pos.y;
    pmaria_sub_status_flag.pos[2] = p->pos.z;
    pmaria_sub_status_flag.pos[3] = p->pos.w;
    i = 0;
    while (i < 12) {
        d = pmaria_sub_status_flag.hist[i];
        s = pmaria_sub_status_flag.pos;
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
