/* CFLAGS: -O2,p */
/* MariaCheckAnime (src/Chacter/m3_maria_sub.c, beta debug symbols) */
#include "sh2_types.h"
typedef struct {
    char pad000[0x2B1];
    signed char anime_comp_type;       /* 0x2B1 */
} MariaObj;
typedef struct {
    MariaObj *obj;          /* 0x000 */
    char pad004[0x136];
    unsigned char sub_status_now;     /* 0x13A */
    unsigned char sub_status_prev;     /* 0x13B */
    char pad13C[4];
    int anime_st_flg;               /* 0x140 */
    int anime_pause;               /* 0x144 */
} MariaWork;
extern MariaWork pmaria_sub_status_flag;
extern unsigned int D_011C1D70;
extern unsigned char D_011C1C8E;
extern unsigned short D_011C1C8C;
extern short D_011C1A34;
extern _AnimeInfo D_003C6E90[];
extern _AnimeInfo D_003C6E9C;
extern _AnimeInfo D_003C6EA8;
extern _AnimeInfo D_003C6EB4;
extern _AnimeInfo D_003C6EC0;
extern _AnimeInfo D_003C6ECC;
extern _AnimeInfo D_003C6EE4;
extern _AnimeInfo D_003C7058;
extern _AnimeInfo D_003C7064;
int mar_anime_flg_on(int f);                   /* mar_anime_flg_on */
void mar_flg_on(int *p, int f);          /* mar_flg_on */
void mar_flg_off(int *p, int f);          /* mar_flg_off */
void maria_anim_set_all(_AnimeInfo *a, int n);      /* maria_anim_set_all */

void MariaCheckAnime(void) {
    MariaWork *w = &pmaria_sub_status_flag;
    MariaObj *o = pmaria_sub_status_flag.obj;
    int p;                  /* one variable for the table index and the entry address (both in s2) */
    int n;

    if (mar_anime_flg_on(2) == 0 && (w->sub_status_now != D_011C1D70 || mar_anime_flg_on(0x40) != 0)) {
        switch (w->sub_status_now) {
        case 0:
            p = (int)&D_003C6E9C;
            maria_anim_set_all((_AnimeInfo *)p, 4);
            mar_flg_on(&w->anime_st_flg, 2);
            break;
        case 1:
            switch (D_011C1C8E) {
            case 0:
                p = 0x10;
                break;
            case 1:
                p = 0x12;
                break;
            case 2:
                p = 0x13;
                break;
            }
            p = (int)&D_003C6E90[p - 10];
            maria_anim_set_all((_AnimeInfo *)p, 4);
            mar_flg_on(&w->anime_st_flg, 2);
            break;
        case 2:
            p = (int)&D_003C6EE4;
            maria_anim_set_all((_AnimeInfo *)p, 4);
            mar_flg_on(&w->anime_st_flg, 2);
            break;
        case 3:
            p = (int)&D_003C6ECC;
            maria_anim_set_all((_AnimeInfo *)p, 4);
            mar_flg_on(&w->anime_st_flg, 2);
            break;
        case 4:
            p = (int)&D_003C6EC0;
            maria_anim_set_all((_AnimeInfo *)p, 4);
            mar_flg_on(&w->anime_st_flg, 2);
            break;
        case 5:
            switch (D_011C1A34) {
            case -1:
                p = (int)&D_003C7064;
                break;
            case 1:
                p = (int)&D_003C7058;
                break;
            }
            if (D_011C1A34 != 0) {
                maria_anim_set_all((_AnimeInfo *)p, 4);
                mar_flg_on(&w->anime_st_flg, 2);
            }
            break;
        case 6:
            switch (w->sub_status_prev) {
            case 7:
                n = 10;
                mar_flg_on(&w->anime_st_flg, 4);
                break;
            case 2:
                n = 2;
                break;
            default:
                n = 4;
                mar_flg_on(&w->anime_st_flg, 2);
                break;
            }
            p = (int)&D_003C6EA8;
            maria_anim_set_all((_AnimeInfo *)p, n);
            break;
        case 7:
            if (w->sub_status_prev == 6) {
                n = 10;
                mar_flg_on(&w->anime_st_flg, 4);
            } else {
                n = 4;
                mar_flg_on(&w->anime_st_flg, 2);
            }
            p = (int)&D_003C6EB4;
            maria_anim_set_all((_AnimeInfo *)p, n);
            break;
        case 8:
            p = (int)&D_003C6E90[D_011C1C8C - 10];
            maria_anim_set_all((_AnimeInfo *)p, 4);
            mar_flg_on(&w->anime_st_flg, 2);
            break;
        }
        D_011C1D70 = w->sub_status_now;
        mar_flg_off(&w->anime_st_flg, 0x40);
    }
    if (o->anime_comp_type < 3) {
        mar_flg_off(&w->anime_st_flg, 2);
    }
    if (o->anime_comp_type < 9) {
        mar_flg_off(&w->anime_st_flg, 4);
    }
    if (o->anime_comp_type == -1) {
        mar_flg_on(&w->anime_pause, 1);
    } else {
        mar_flg_off(&w->anime_pause, 1);
    }
}
