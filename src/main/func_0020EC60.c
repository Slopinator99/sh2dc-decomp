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
    int tgt_pointer;               /* 0x130 */
    short pushed_dir;             /* 0x134 */
    char pad136[2];
    char main_status_now;              /* 0x138 */
    char main_status_prev;
    char sub_status_now;
    char sub_status_prev;
    int sub_st_flg;               /* 0x13C */
    int anime_st_flg;               /* 0x140 */
    int anime_pause;               /* 0x144 */
    char pad148[0x210];
    int dist_to_jms;               /* 0x358 */
    int x35C;               /* 0x35C */
    char pad360[4];
    int stand_time;               /* 0x364 */
    int move_time;               /* 0x368 */
    int muteki_time;               /* 0x36C */
    int relax_time;               /* 0x370 */
    int afraid_time;               /* 0x374 */
    int x378;               /* 0x378 */
    char pad37C[8];
    int tired;               /* 0x384 */
    char pad388[4];
    short damage_no;             /* 0x38C */
    char relax_flag;              /* 0x38E */
    unsigned char no_damage;     /* 0x38F */
    char pad390[3];
    char look_jms;              /* 0x393 */
    char pad394[2];
    char run;              /* 0x396 */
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
    pmaria_sub_status_flag.tgt_pointer = 0;
    pmaria_sub_status_flag.afraid_time = 0;
    pmaria_sub_status_flag.x378 = 0;
    pmaria_sub_status_flag.relax_time = 0;
    pmaria_sub_status_flag.muteki_time = 0;
    pmaria_sub_status_flag.move_time = 0;
    pmaria_sub_status_flag.stand_time = 0;
    pmaria_sub_status_flag.x35C = 0;
    pmaria_sub_status_flag.dist_to_jms = 0;
    pmaria_sub_status_flag.tired = pmaria_sub_status_flag.no_damage = 0;
    pmaria_sub_status_flag.run = 0;
    pmaria_sub_status_flag.pushed_dir = 0;
    pmaria_sub_status_flag.relax_flag = 0;
    pmaria_sub_status_flag.damage_no = 0;
    pmaria_sub_status_flag.main_status_now = 0;
    pmaria_sub_status_flag.main_status_prev = 0;
    pmaria_sub_status_flag.sub_status_now = 0;
    pmaria_sub_status_flag.sub_status_prev = 0;
    pmaria_sub_status_flag.sub_st_flg = 0;
    pmaria_sub_status_flag.anime_st_flg = 0;
    pmaria_sub_status_flag.anime_pause = 0;
    mar_flg_on(&pmaria_sub_status_flag.sub_st_flg, 1);
    mar_sub_st_set(0, &pmaria_sub_status_flag);
    mar_sub_flg_set(0, &pmaria_sub_status_flag);
    mar_flg_on(&pmaria_sub_status_flag.anime_st_flg, 0x40);
    pmaria_sub_status_flag.look_jms = 1;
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
