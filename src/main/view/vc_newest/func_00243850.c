/* CFLAGS: -O2,p */
/* vcWarpForFixAngCam (src/view/vc_newest.c, beta debug symbols, exact) */
typedef struct {
    char pad00[0x40];
    int type;           /* 0x40 */
    char pad44[0x30];
    float ang;          /* 0x74 */
} VcRoad;
typedef struct {
    char pad0000[0x1DC];
    float ang;          /* 0x01DC */
    char pad01E0[8];
    int rev;            /* 0x01E8 */
    float x1EC;         /* 0x01EC */
    float x1F0;         /* 0x01F0 */
    float x1F4;         /* 0x01F4 */
    char pad01F8[0xA838];
    VcRoad *road;       /* 0xAA30 */
    int mode;           /* 0xAA34 */
} VcWork;
float shAngleRegulate(float a);           /* shAngleRegulate */
extern unsigned short D_010F6DD8;

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

void vcWarpForFixAngCam(VcWork *vc) {
    float a;

    a = shAngleRegulate(vc->road->ang + vc->x1EC);
    if (fabsf(shAngleRegulate(vc->ang - a)) < 2.3561945f) {
        return;
    }
    if (vc->road->type != 1) {
        return;
    }
    D_010F6DD8 |= 0x1C;
    vc->rev = vc->rev ? 0 : 1;
    if (vc->rev) {
        vc->x1EC += 3.1415927f;
    } else {
        vc->x1EC -= 3.1415927f;
    }
    switch (vc->mode) {
    case 0:
        if (-1.5707964f <= a && a < 1.5707964f) {
            vc->x1F4 += 800.0f;
        } else {
            vc->x1F4 -= 800.0f;
        }
        break;
    case 1:
        if (!(a <= 0.0f)) {
            vc->x1F0 += 800.0f;
        } else {
            vc->x1F0 -= 800.0f;
        }
        break;
    }
}
