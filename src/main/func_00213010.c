/* CFLAGS: -O2,p */
typedef struct {
    char pad000[0x30];
    float rot[4];      /* 0x030 */
    char pad040[0xE0];
    float x120[4];     /* 0x120 */
} Sub;
typedef struct Enemy {
    char pad0[8];
    signed char x8;    /* 0x08 */
    char pad9[0x17];
    Sub *sub;          /* 0x20 */
} Enemy;
float func_00175200(float *v);  /* shAtanV */
float func_001751B0(float a);   /* shAngleRegulate */

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

int func_00213010(Enemy *e) {
    float a;
    int front;

    a = func_001751B0(func_00175200(e->sub->x120) - e->sub->rot[1]);
    if (!(fabsf(a) <= 1.5707964f)) {
        front = 0;
    } else {
        front = 1;
    }
    switch (e->x8) {
    case 4:
    case 6:
        return front + 7;
    case 14:
    case 17:
        return 9;
    case 18:
        return front + 10;
    case 19:
    case 20:
        if (a < 0.0f) {
            return 12;
        }
        return 13;
    case 21:
    case 22:
        return 14;
    }
    return 0;
}
