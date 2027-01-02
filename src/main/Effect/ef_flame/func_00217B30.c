/* CFLAGS: -O2,p */
/* DrawFlame (src/Effect/ef_flame.c, beta debug symbols, gap) */
#include "Effect/ef_types.h"
typedef struct {
    char pad0[0x10];
    short row;   /* 0x10 */
    char pad12[2];
    float frame; /* 0x14 */
    float speed; /* 0x18 */
    char pad1C[0x64];
} Cycle;
typedef struct {
    char pad0[0x10];
    unsigned short num; /* 0x10 */
    char pad12[0x2E];
    float pos[4];       /* 0x40 */
    char pad50[4];
    EffectQuad *quad;         /* 0x54 */
} EffObj;
typedef struct {
    char pad0;
    unsigned char kind; /* 0x01 */
    char pad2[2];
    unsigned int num;   /* 0x04 */
    int no;             /* 0x08 */
    float time;         /* 0x0C */
    char pad10[0x10];
    Cycle cyc[16];      /* 0x20 */
} FlameObj;
typedef struct {
    char pad0[0x14];
    EffObj *obj; /* 0x14 */
} EffTask;
extern unsigned int D_01144FB8;
extern unsigned short D_011DD080;
extern float behind_angela_flame_life_time_buf[];
FlameObj *GetFlameObject(EffObj *id);
void EFCTFlameChangeCamera(void);
int IsFlameValid(EffObj *o, FlameObj *f);
void SetFlameSmokeValid(int no, int valid);
void NextFrame(EffObj *o, float *frame, short *row, float *speed);
void CountFlameCycleTimer(FlameObj *f);
float EFCTGetPassingTimePerFrame(void);
int GetBehindAngelaFlameIndex(int no);
void RenewFlameSize(EffObj *o, FlameObj *f);
void TinyFlameZSort2(int no, float *out);
void EFCTThreeDWork(EffObj *o);
void ClipFlameEffectObject(EffectQuad *q);
void EFCTTinyThreeDWorkFlame(unsigned int num, EffObj *o);
void CalibrationZVal(unsigned short num, EffectQuad *q);
void TinyFlameZSort(int no, int num, EffectQuad *q);
void SetFlameSTValue(EffObj *o, FlameObj *f);
void DrawPrimitive(EffObj *o);
void DrawSparks(void *p);

void DrawFlame(void *task) {
    EffTask *t = task;
    FlameObj *f;
    unsigned int i;
    float time;

    if (t == 0) {
        return;
    }
    f = GetFlameObject(t->obj);
    if (f == 0) {
        return;
    }
    if (f->no == 0 && (D_01144FB8 & 1)) {
        EFCTFlameChangeCamera();
    }
    if (IsFlameValid(t->obj, f) == 0) {
        SetFlameSmokeValid(f->no, 0);
        return;
    }
    SetFlameSmokeValid(f->no, 1);
    for (i = 0; i < f->num; i++) {
        NextFrame(t->obj, &f->cyc[i].frame, &f->cyc[i].row, &f->cyc[i].speed);
    }
    CountFlameCycleTimer(f);
    if (f->kind == 3 && D_011DD080 == 6) {
        time = f->time + EFCTGetPassingTimePerFrame();
        f->time = time;
        behind_angela_flame_life_time_buf[GetBehindAngelaFlameIndex(f->no)] = time;
    }
    RenewFlameSize(t->obj, f);
    if (f->kind == 3) {
        TinyFlameZSort2(f->no, t->obj->pos);
    }
    if ((D_011DD080 == 4 && f->kind == 0) || f->kind == 3 || f->kind == 2) {
        EFCTThreeDWork(t->obj);
        for (i = 0; i < f->num; i++) {
            ClipFlameEffectObject(&t->obj->quad[i]);
        }
    } else {
        EFCTTinyThreeDWorkFlame(f->num, t->obj);
    }
    if (f->kind == 0 || f->kind == 1) {
        CalibrationZVal(t->obj->num, t->obj->quad);
    }
    if (f->kind == 3) {
        TinyFlameZSort(f->no, t->obj->num, t->obj->quad);
    }
    SetFlameSTValue(t->obj, f);
    DrawPrimitive(t->obj);
    DrawSparks((char *)f + 0x820);
}
