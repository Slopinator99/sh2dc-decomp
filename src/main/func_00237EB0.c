/* CFLAGS: -O2,p */
/* mcCheckGameData: a name of ours, the original name is not known */
/* Save data range check (1 = invalid); placed by address in src/MC/mc_menu.c */
#include "version.h"
typedef struct {
    unsigned char stage;      /* 0x00 */
    char pad01[5];
    unsigned char rank;      /* 0x06 */
    char pad07[2];
    signed char spray_pow;        /* 0x09 */
    char pad0A[0xA];
    float f14[8];           /* 0x14 */
    float f34[15];
    float f70;              /* 0x70 */
    unsigned char battle_level;      /* 0x74 */
    unsigned char riddle_level;      /* 0x75 */
    char pad76[3];
    unsigned char vibration;      /* 0x79 */
    unsigned char auto_load;      /* 0x7A */
    unsigned char sound;      /* 0x7B */
    char pad7C[2];
    unsigned char weapon_control;      /* 0x7E */
    unsigned char blood_color;      /* 0x7F */
    unsigned char view_control;      /* 0x80 */
    unsigned char retreat_turn;      /* 0x81 */
    unsigned char walk_run_control;      /* 0x82 */
    unsigned char auto_aiming;      /* 0x83 */
    unsigned char view_mode;      /* 0x84 */
    char pad85;
    unsigned char language;      /* 0x86 */
    unsigned char subtitles;      /* 0x87 */
    unsigned char control_type;      /* 0x88 */
} SaveA;
typedef struct {
    unsigned short x00;
    unsigned short x02;     /* 0x02 */
    unsigned short x04;     /* 0x04 */
    unsigned short x06;     /* 0x06 */
    unsigned short x08;     /* 0x08 */
    unsigned short x0A;     /* 0x0A */
    unsigned short x0C;     /* 0x0C */
    unsigned short x0E;     /* 0x0E */
    unsigned short x10;     /* 0x10 */
    unsigned short x12;     /* 0x12 */

#ifndef VERSION_2001
    unsigned short x14[2];
#endif
    unsigned short x18;     /* 0x18 */
} SaveB;
extern int D_011F3330;
extern SaveA D_011F3350;
extern SaveB D_011F3890;

int mcCheckGameData(void) {
    SaveA *a = &D_011F3350;
    SaveB *b = &D_011F3890;

    if (D_011F3330 != 5) {
        return 1;
    }
    if (a->stage >= V2001(59, 53)) {
        return 1;
    }
    if (a->f14[0] < 0.0f || a->f14[1] < 0.0f || a->f14[2] < 0.0f || a->f14[3] < 0.0f || a->f14[4] < 0.0f ||
        a->rank >= 101 || a->f70 < 0.0f || a->spray_pow < -1 || a->spray_pow >= 3 || a->f14[5] < 0.0f || a->f14[6] < 0.0f ||
        a->f14[7] < 0.0f) {
        return 1;
    }
    if (a->battle_level >= 5 || a->riddle_level >= 4) {
        return 1;
    }
    if (a->vibration >= 4 || a->auto_load >= 2 || a->sound >= 3 || a->weapon_control >= 2 || a->blood_color >= 4 || a->view_control >= 2 || a->retreat_turn >= 2 ||
        a->walk_run_control >= 2 || a->auto_aiming >= 2 || a->view_mode >= 2 || a->language >= 6 || a->subtitles >= 2 || a->control_type >= 2) {
        return 1;
    }
    if (b->x02 >= 1000 || b->x04 >= 1000 || b->x06 >= 1000 || b->x08 >= 11 || b->x0A >= 1000 || b->x0C >= 7 ||
        b->x0E >= 1000 || b->x10 >= 5 || b->x12 >= 1000 || b->x18 > 8) {
        return 1;
    }
    return 0;
}
