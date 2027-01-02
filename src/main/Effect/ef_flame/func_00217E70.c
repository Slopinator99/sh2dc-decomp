/* CFLAGS: -O2,p */
/* RenewFlameSize (src/Effect/ef_flame.c, beta debug symbols) */
#include "vector_types.h"
#include "Effect/ef_types.h"
typedef struct {
    float time;         /* 0x00 */
    float cycle;        /* 0x04 */
    float width_cycle_param;          /* 0x08 */
    float height_cycle_param;          /* 0x0C */
    char pad10[0x10];
    FloatVec4 rot;           /* 0x20 */
    FloatVec4 trans;         /* 0x30 */
    char pad40[0x10];
    FloatVec4 start;         /* 0x50 */
    float w_right_ratio;          /* 0x60 */
    float w_enlarge_speed;          /* 0x64 */
    float h_enlarge_speed;          /* 0x68 */
    float w_enlarge_time;          /* 0x6C */
    float h_enlarge_time;          /* 0x70 */
    char pad74[0xC];
} Cycle;
typedef struct {
    char pad0[8];
    float x;            /* 0x08 */
    float z;            /* 0x0C */
    char pad10[0x44];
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
extern FloatVec4 D_011DD0A0;
float shSinF(float x);               /* shSinF */
float GetBehindAngelaFlameLifeTimer(int no);
/* EnlargeFlameSize takes (float *, float *, 5 floats) in registers; the EABI puts float and int arguments in
 * separate registers, so listing the floats first here only changes evaluation order (the pointers go last). */
void EnlargeFlameSize(float t, float a, float b, float c, float d, float *x, float *z);
void SetFlameCycleData(unsigned char kind, Cycle *c);
void SetFlameStartPos(unsigned char kind, float x, float z, FloatVec4 *p);
void SetFlameTransParam(unsigned char kind, float x, float z, FloatVec4 *p);
void SetFlameTexKind(unsigned char kind, Cycle *c);
void SetFlameRotParam(unsigned char kind, FloatVec4 *p);
void SetFlameVertex(unsigned char kind, float x, float z, FloatVec4 *v, FloatVec4 *s, float r, float a, EffectQuad *q);
void FlameLocalRot(EffectQuad *q, FloatVec4 *rot);
void RenewFlameRGBA(float t, int alpha, void *obj);

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

void RenewFlameSize(EffObj *o, FlameObj *f) {
    FloatVec4 v;
    float x;
    float z;
    float r;
    float s;
    unsigned int i;
    float dx;
    float dz;

    v = D_011DD0A0;
    for (i = 0; i < f->num; i++) {
        r = f->cyc[i].time / f->cyc[i].cycle;
        s = shSinF(3.1415927f * r);
        x = o->x;
        z = o->z;
        EnlargeFlameSize(f->kind == 3 ? GetBehindAngelaFlameLifeTimer(f->no) : f->time, f->cyc[i].w_enlarge_speed, f->cyc[i].h_enlarge_speed,
                         f->cyc[i].w_enlarge_time, f->cyc[i].h_enlarge_time, &x, &z);
        if (f->cyc[i].time == 0.0f) {
            SetFlameCycleData(f->kind, &f->cyc[i]);
            SetFlameStartPos(f->kind, x, z, &f->cyc[i].start);
            SetFlameTransParam(f->kind, x, z, &f->cyc[i].trans);
            SetFlameTexKind(f->kind, &f->cyc[i]);
            if (f->kind == 0 || f->kind == 1) {
                SetFlameRotParam(f->kind, &f->cyc[i].rot);
            }
        }
        if (f->kind == 0 || f->kind == 1) {
            v.v[0] = f->cyc[i].trans.v[0] * s;
            v.v[1] = f->cyc[i].trans.v[1] * s;
            v.v[2] = f->cyc[i].trans.v[2] * s;
        } else {
            v.v[0] = f->cyc[i].trans.v[0] * s;
            v.v[1] = f->cyc[i].trans.v[1] * s;
            v.v[2] = f->cyc[i].trans.v[2] *
                     fabsf(shSinF(3.1415927f * (4.0f * f->cyc[i].time / f->cyc[i].cycle)));
        }
        dx = f->cyc[i].width_cycle_param * s;
        dz = f->cyc[i].height_cycle_param * s;
        x += dx;
        z += dz;
        SetFlameVertex(f->kind, x, z, &v, &f->cyc[i].start, r, f->cyc[i].w_right_ratio, &o->quad[i]);
        FlameLocalRot(&o->quad[i], &f->cyc[i].rot);
        if (f->kind == 3) {
            RenewFlameRGBA(r, 0x80, &o->quad[i]);
        } else {
            RenewFlameRGBA(r, 0x64, &o->quad[i]);
        }
    }
}
