/* CFLAGS: -O2,p */
#include "version.h"
/* MariaCheckNeckAngle (src/Chacter/m3_maria_sub.c, beta debug symbols) */
typedef struct {
    char pad000[0x20];
    float pos[4];           /* 0x020 */
    float rot[4];           /* 0x030 */
    char pad040[0x64];
    float eye_y;              /* 0x0A4 */
    char pad0A8[0x218];
    float anime_rot_neck_x;           /* 0x2C0 */
    float anime_rot_neck_y;           /* 0x2C4 */
} Obj;
float shAtan2(float y, float x); /* shAtan2 */
void close_to_angle_target(float *p, float tgt, float lo, float hi, float spd); /* close_to_angle_target */
extern unsigned char D_011C1A3A;
extern Obj *D_011C1C50;
extern float D_011C1C40;
extern float D_011C1C44;

#define WRAP(a) ((a) > 3.1415927f ? (a) - 6.2831855f : ((a) < -3.1415927f ? 6.2831855f + (a) : (a)))

void MariaCheckNeckAngle(Obj *o) {
    float t[4];
    float v[4];
    register float *d;
    register float *s;
    register float *p;
    register float h;

    switch (D_011C1A3A) {
    case 4:
    case 3:
    case 8:
        D_011C1C44 = 0.0f;
        D_011C1C40 = 0.0f;
        break;
    default:
        if (D_011C1C50 != 0) {
            s = D_011C1C50->pos;
            d = t;
            asm {
                ASM_NOREORDER
                lq t7, 0(s)
                sq t7, 0(d)
                ASM_REORDER
            }
            t[1] = D_011C1C50->eye_y;
            v[0] = t[0] - o->pos[0];
            v[1] = t[1] - o->eye_y;
            v[2] = t[2] - o->pos[2];
            D_011C1C44 = shAtan2(v[2], v[0]) - o->rot[1];
            p = v;
            asm {
                ASM_NOREORDER
                lwc1 h, 0(p)
                lwc1 f8, 8(p)
                mula.s h, h
                madd.s h, f8, f8
                sqrt.s h, h
                ASM_REORDER
            }
            D_011C1C40 = -shAtan2(h, v[1]);
            D_011C1C40 = WRAP(D_011C1C40);
            D_011C1C44 = WRAP(D_011C1C44);
        } else {
            D_011C1C44 = 0.0f;
            D_011C1C40 = 0.0f;
        }
        break;
    }
    close_to_angle_target(&o->anime_rot_neck_x, D_011C1C40, -0.4f, 0.5f, 10.0f);
    close_to_angle_target(&o->anime_rot_neck_y, D_011C1C44, -0.8f, 0.8f, 10.0f);
}
