/* CFLAGS: -O2,p */
/* enARMGetDamageMotion (src/Enemy/en_arm.c, beta debug symbols) */
typedef struct {
    char pad000[0x30];
    float rot[4];      /* 0x030 */
    char pad040[0xE0];
    float x120[4];     /* 0x120 */
} Sub;
typedef struct Arm {
    char pad0[8];
    signed char x8;    /* 0x08 */
    signed char x9;    /* 0x09 */
    char padA[0xA];
    int x14;           /* 0x14 */
    char pad18[8];
    Sub *sub;          /* 0x20 */
    char pad24[0xC4];
    signed char xE8;   /* 0xE8 */
} Arm;
float func_00175200(float *v);  /* shAtanV */
float func_001751B0(float a);   /* shAngleRegulate */

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

int func_002236C0(Arm *e) {
    int side;
    int dir;

    if (!(fabsf(func_001751B0(func_00175200(e->sub->x120) - e->sub->rot[1])) <= 1.5707964f)) {
        side = 0;
    } else {
        side = 1;
    }
    switch (e->x9) {
    case 2:
    case 3:
    case 4:
    case 5:
        dir = (e->x14 > 0x4B00) ^ (e->xE8 ? 1 : 0);
        break;
    case 1:
    case 6:
    case 8:
    case 9:
        dir = 0;
        break;
    default:
        dir = 1;
        break;
    }
    switch (e->x8) {
    case 2:
    case 1:
        return dir + 6;
    case 4:
    case 6:
        return side + (dir * 2 + 6);
    }
    return 0;
}
