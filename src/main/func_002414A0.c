/* CFLAGS: -O2,p */
#include "version.h"
/* Stage light setup: picks the light table entry for the current map block. */
typedef struct {
    int id;                 /* 0x000 */
    char pad004[5];
    signed char mode;       /* 0x009 */
    char pad00A[0x1E6];
} LightEnt;                 /* 0x1F0 */
typedef struct {
    LightEnt *tbl[17];
} LightTbl;
extern LightTbl D_00399680;
extern int D_011F5CF0[4];
extern float D_011C1460;
extern float D_011C1468;
extern unsigned char D_0123626C;
extern unsigned int D_011377CC;
extern LightEnt *D_011F5C50;
extern int D_002D6E8C;
extern char D_002D6E80[];
extern float D_002D6D30;
extern float D_002D6CC0;
void func_001BA7B0(int *blk, int a, float x, float z);  /* BlockNumber */
void func_001849D0(int mode);                           /* SetLightMode */
void func_00241B20(int stage);
int func_00241200(void);
void func_0017C780(int stage, int a, char *p);
void func_001839C0(void);                               /* sh2gfw_Init_DemoLight_Work */
void func_00283FA0(int n);                              /* sh2gfw_Set_MicroCode */
int func_001849B0(void);                                /* sh2gfw_Get_NightOrDay */
float func_00241820(float x);

void func_002414A0(int unused, int stage) {
    int blk[4];
    LightTbl t = D_00399680;
    int id;
    int area;
    int i;
    LightEnt *e;

    func_001BA7B0(blk, 0, D_011C1460, D_011C1468);
    id = blk[0];
    area = (id & 0xFFFF000) >> 16;
    for (i = 0; i < 4; i++) {
        D_011F5CF0[i] = blk[i];
    }
    e = t.tbl[area];
    if (area == 2 || area == 3) {
#ifndef VERSION_2001
        if (D_0123626C == 1) {
            func_001849D0(0);
            while (e->id != -2) {
                e++;
            }
        } else
#endif
        if ((D_011377CC >> 27) & 1) {
            func_001849D0(1);
            while (e->id != -1) {
                e++;
            }
        } else {
            func_001849D0(0);
            while (e->id != -2) {
                e++;
            }
        }
    } else if (area == 6) {
        if ((D_011377CC >> 27) & 1) {
            func_001849D0(1);
            for (; e->id != -1; e++) {
                if (e->id == id && e->mode == 1) {
                    break;
                }
            }
        } else {
            func_001849D0(0);
            for (; e->id != -1; e++) {
                if (e->id == id && e->mode == 0) {
                    break;
                }
            }
        }
    } else {
        for (; e->id != -1 && e->id != id; e++) {
        }
        func_001849D0(e->mode);
    }
    D_011F5C50 = e;
    func_00241B20(stage);
    D_002D6E8C = func_00241200();
    func_0017C780(stage, 0, D_002D6E80);
    func_001839C0();
    func_00283FA0(stage + 1);
    if (area < 5) {
        if (func_001849B0() == 0) {
            D_002D6D30 = 1.05f;
        } else {
            D_002D6D30 = 1.05f;
        }
    } else {
        D_002D6D30 = 1.05f;
    }
    D_002D6CC0 = func_00241820(D_002D6CC0);
}
