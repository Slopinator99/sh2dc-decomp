/* CFLAGS: -O2,p */
/* drawEnvChangeRoom: a name of ours, the original name is not known */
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
extern LightEnt *NowDrawEnvData;
extern int D_002D6E8C;
extern char D_002D6E80[];
extern float UniModelDW_Man;
extern float D_002D6CC0;
void BlockNumber(int *blk, int a, float x, float z);  /* BlockNumber */
void SetLightMode(int mode);                           /* SetLightMode */
void drawEnvApply(int stage);
int drawEnvGetShadowLight(void);
void drawSetBlendRegs(int stage, int a, char *p);
void sh2gfw_Init_DemoLight_Work(void);                               /* sh2gfw_Init_DemoLight_Work */
void sh2gfw_Set_MicroCode(int n);                              /* sh2gfw_Set_MicroCode */
int sh2gfw_Get_NightOrDay(void);                                /* sh2gfw_Get_NightOrDay */
float drawEnvScaleFogDistance(float x);

void drawEnvChangeRoom(int unused, int stage) {
    int blk[4];
    LightTbl t = D_00399680;
    int id;
    int area;
    int i;
    LightEnt *e;

    BlockNumber(blk, 0, D_011C1460, D_011C1468);
    id = blk[0];
    area = (id & 0xFFFF000) >> 16;
    for (i = 0; i < 4; i++) {
        D_011F5CF0[i] = blk[i];
    }
    e = t.tbl[area];
    if (area == 2 || area == 3) {
#ifndef VERSION_2001
        if (D_0123626C == 1) {
            SetLightMode(0);
            while (e->id != -2) {
                e++;
            }
        } else
#endif
        if ((D_011377CC >> 27) & 1) {
            SetLightMode(1);
            while (e->id != -1) {
                e++;
            }
        } else {
            SetLightMode(0);
            while (e->id != -2) {
                e++;
            }
        }
    } else if (area == 6) {
        if ((D_011377CC >> 27) & 1) {
            SetLightMode(1);
            for (; e->id != -1; e++) {
                if (e->id == id && e->mode == 1) {
                    break;
                }
            }
        } else {
            SetLightMode(0);
            for (; e->id != -1; e++) {
                if (e->id == id && e->mode == 0) {
                    break;
                }
            }
        }
    } else {
        for (; e->id != -1 && e->id != id; e++) {
        }
        SetLightMode(e->mode);
    }
    NowDrawEnvData = e;
    drawEnvApply(stage);
    D_002D6E8C = drawEnvGetShadowLight();
    drawSetBlendRegs(stage, 0, D_002D6E80);
    sh2gfw_Init_DemoLight_Work();
    sh2gfw_Set_MicroCode(stage + 1);
    if (area < 5) {
        if (sh2gfw_Get_NightOrDay() == 0) {
            UniModelDW_Man = 1.05f;
        } else {
            UniModelDW_Man = 1.05f;
        }
    } else {
        UniModelDW_Man = 1.05f;
    }
    D_002D6CC0 = drawEnvScaleFogDistance(D_002D6CC0);
}
