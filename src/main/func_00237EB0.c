/* CFLAGS: -O2,p */
/* mcCheckGameData: a name of ours, the original name is not known */
/* Save data range check (1 = invalid); placed by address in src/MC/mc_menu.c */
#include "version.h"
typedef struct {
    unsigned char x00;      /* 0x00 */
    char pad01[5];
    unsigned char x06;      /* 0x06 */
    char pad07[2];
    signed char x09;        /* 0x09 */
    char pad0A[0xA];
    float f14[8];           /* 0x14 */
    float f34[15];
    float f70;              /* 0x70 */
    unsigned char x74;      /* 0x74 */
    unsigned char x75;      /* 0x75 */
    char pad76[3];
    unsigned char x79;      /* 0x79 */
    unsigned char x7A;      /* 0x7A */
    unsigned char x7B;      /* 0x7B */
    char pad7C[2];
    unsigned char x7E;      /* 0x7E */
    unsigned char x7F;      /* 0x7F */
    unsigned char x80;      /* 0x80 */
    unsigned char x81;      /* 0x81 */
    unsigned char x82;      /* 0x82 */
    unsigned char x83;      /* 0x83 */
    unsigned char x84;      /* 0x84 */
    char pad85;
    unsigned char x86;      /* 0x86 */
    unsigned char x87;      /* 0x87 */
    unsigned char x88;      /* 0x88 */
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
    if (a->x00 >= V2001(59, 53)) {
        return 1;
    }
    if (a->f14[0] < 0.0f || a->f14[1] < 0.0f || a->f14[2] < 0.0f || a->f14[3] < 0.0f || a->f14[4] < 0.0f ||
        a->x06 >= 101 || a->f70 < 0.0f || a->x09 < -1 || a->x09 >= 3 || a->f14[5] < 0.0f || a->f14[6] < 0.0f ||
        a->f14[7] < 0.0f) {
        return 1;
    }
    if (a->x74 >= 5 || a->x75 >= 4) {
        return 1;
    }
    if (a->x79 >= 4 || a->x7A >= 2 || a->x7B >= 3 || a->x7E >= 2 || a->x7F >= 4 || a->x80 >= 2 || a->x81 >= 2 ||
        a->x82 >= 2 || a->x83 >= 2 || a->x84 >= 2 || a->x86 >= 6 || a->x87 >= 2 || a->x88 >= 2) {
        return 1;
    }
    if (b->x02 >= 1000 || b->x04 >= 1000 || b->x06 >= 1000 || b->x08 >= 11 || b->x0A >= 1000 || b->x0C >= 7 ||
        b->x0E >= 1000 || b->x10 >= 5 || b->x12 >= 1000 || b->x18 > 8) {
        return 1;
    }
    return 0;
}
