/* CFLAGS: -O2,p */
/* vcCorrectCamMatAngForcibly (src/view/vc_newest.c, beta debug symbols, exact) */
typedef struct {
    char pad00[0x44];
    unsigned int flags;     /* 0x44 */
    char pad48[0x24];
    int type;               /* 0x6C */
    char pad70[8];
    float min;              /* 0x78 */
    float max;              /* 0x7C */
} VcCamLimit;
float shAngleRegulate(float a);   /* shAngleRegulate */

inline float fabsf(register float x) {
    asm { abs.s x, x }
    return x;
}

void vcCorrectCamMatAngForcibly(float *ang, VcCamLimit lim) {
    float min;
    float max;
    float d0;
    float d1;

    switch (lim.type) {
    case 0:
        if (lim.flags & 0x200) {
            min = lim.min;
            max = lim.max;
            break;
        }
        return;
    case 1:
        min = lim.min;
        max = lim.max;
        break;
    default:
        return;
    }
    if (min == -17.4515476f && max == 17.4515476f) {
        return;
    }
    d0 = shAngleRegulate(ang[1] - min);
    d1 = shAngleRegulate(ang[1] - max);
    if (!(d0 < 0.0f) && d1 <= 0.0f) {
        ang[1] = shAngleRegulate(ang[1]);
    } else if (fabsf(d0) < fabsf(d1)) {
        ang[1] = shAngleRegulate(min);
    } else {
        ang[1] = shAngleRegulate(max);
    }
}
