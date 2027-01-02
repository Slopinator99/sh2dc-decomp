/* CFLAGS: -O2,p --tu-context */
#include "types.h"
#include "vector_types.h"
#include "Effect2/hh_effect_types.h"

typedef struct { s32 enable; s32 p4[3]; s32 step; f32 time, phai, phai_range, Gamma, theta_range, x28[3], v0, next; u16 count; } Glass;
typedef struct { s32 type, hInstance, pResultHandle_Address, pad0C; f32 pos[4], dir[4], pad30[4]; } Desc;
void GlassBreakPhenomenon00_Object_Initialize(Glass *, ImpactElement *); u32 rand(void); f32 fmodf(f32, f32); f32 sinf(f32); u32 fptoui(f32); f64 fptodp(f32);
void sceVu0CopyVector(f32 *, f32 *); void sceVu0UnitMatrix(FloatMtx4 *); void sceVu0RotMatrixY(FloatMtx4 *, FloatMtx4 *, f32); void sceVu0RotMatrixX(FloatMtx4 *, FloatMtx4 *, f32); void sceVu0ApplyMatrix(f32 *, FloatMtx4 *, f32 *);
void HH_Effect_Object_Impact_Post(Desc *); void wrapPrintf(s8 *, f64);
static inline f32 deg(f32 x) {
    return 57.295776f * x;
}
static inline f32 deg2(f32 x) {
    return x * 57.295776f;
}
static inline f32 rr(u32 n, f32 w) {
    return 0.017453292f * (rand() % n) - 0.5f * w;
}
static inline f32 Wrap(f32 rad_omega) {
    f32 rad;

    if (!(rad_omega <= 0.0f)) {
        rad = fmodf(rad_omega, 6.2831855f);
        if (!(rad <= 3.1415927f)) {
            rad -= 6.2831855f;
        }
    } else {
        rad = fmodf(rad_omega, -6.2831855f);
        if (rad < -3.1415927f) {
            rad += 6.2831855f;
        }
    }
    return rad;
}
/* the last double user before this function in the original file; dropped after compiling (mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
u32 HH_Class_Glass_Break_Phenomenon_00(void *pBlock, ImpactElement *pE) {
    u32 result = 1;
    Glass *o = pBlock;
    f32 diff;
    u32 n;
    u32 count_i;
    u32 i;
    u32 max;
    u32 free;
    Desc d;
    u32 phai_range;
    u32 theta_range;
    f32 v0_range;
    f32 v0_plus;
    f32 ratio;
    f32 phai;
    f32 theta;
    f32 *src_location;
    f32 *src_direction;
    f32 *dst_direction;
    FloatMtx4 mat;
    f32 vx0_plus;
    f32 vz0_range;
    f32 vz0_plus;
    f32 vx0_range;

    switch (o->step) {
    case 0:
        GlassBreakPhenomenon00_Object_Initialize(o, pE);
        o->step++;
        break;
    case 1:
        if (o->time > o->next) {
            n = (o->time - o->next) / 0.006f;
            count_i = 1;
            free = 50 - o->count;
            if (free == 0) {
                count_i = free;
            } else if (n > 1) {
                count_i *= n;
            }
            for (i = 0; i < count_i; i++) {
                phai_range = deg(o->phai_range);
                theta_range = 57.295776f * (2.0f * o->theta_range);
                v0_range = o->v0;
                v0_plus = rand() % (u32)v0_range;
                ratio = 0.3f * (o->v0 * sinf(o->phai));
                theta = phai = 0.0f;
                src_location = pE->pos;
                src_direction = pE->dir;
                dst_direction = d.dir;
                if (phai_range != 0.0f) {
                    phai = 0.017453292f * (rand() % phai_range) - 0.5f * o->phai_range;
                }
                if (theta_range != 0.0f) {
                    theta = 0.017453292f * (rand() % theta_range) - o->theta_range;
                }
                if (ratio < 0.0f) {
                    ratio *= -1.0f;
                }
                sceVu0CopyVector(d.pos, src_location);
                sceVu0UnitMatrix(&mat);
                theta = Wrap(theta);
                phai = Wrap(phai);
                sceVu0RotMatrixX(&mat, &mat, theta);
                sceVu0RotMatrixY(&mat, &mat, phai);
                sceVu0CopyVector(dst_direction, src_direction);
                dst_direction[0] += ratio;
                dst_direction[2] += ratio;
                vx0_range = dst_direction[0];
                vx0_plus = 0.0f;
                vz0_range = dst_direction[2];
                vz0_plus = 0.0f;
                if (vx0_range != 0.0f) {
                    if (vx0_range < 0.0f) {
                        vx0_range = -vx0_range;
                    }
                    vx0_plus = rand() % (u32)vx0_range - 0.5f * vx0_range;
                }
                if (vz0_range != 0.0f) {
                    if (dst_direction[2] < 0.0f) {
                        vz0_range = -vz0_range;
                    }
                    vz0_plus = rand() % (u32)vz0_range - 0.5f * vz0_range;
                }
                dst_direction[0] += vx0_plus;
                dst_direction[2] += vz0_plus;
                sceVu0ApplyMatrix(dst_direction, &mat, dst_direction);
                d.hInstance = 0;
                d.pResultHandle_Address = 0;
                d.type = 21;
                HH_Effect_Object_Impact_Post(&d);
                o->count++;
                o->next += 0.006f;
            }
        }
        if (o->time > 0.3f) {
            o->step++;
        }
        break;
    case 2:
    default:
        o->enable = 0;
        result = 0;
        wrapPrintf((s8 *)"Object Discard!! %8.4f\n", o->time);
        break;
    }
    o->time += 0.033333335f;
    return result;
}
