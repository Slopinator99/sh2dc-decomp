/* CFLAGS: -O1,p */
/* modelSendVu1Lights: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"

s32 LightNValidParallelMatrices();
f32 LightReflectionBrightness();
s32 LightNValidExtras();
s32 *lightGetActive(s32);
s32 sceVif1PkCnt();
void sceVif1PkRef(s32, s32, s32, s32, s32, s32);
s8 *sceVif1PkReserve(s32, s32);
s32 sceVif1PkAddCode();
s32 sceVu0CopyVector();
extern s32 D_004527C0;
extern s32 D_00453808;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0xC];
    /* 0x0C */ s32 one0;
    s8 p10[0xC];
    /* 0x1C */ s32 one1;
    s8 p20[0x8];
    /* 0x28 */ f32 phong_param_a;
    /* 0x2C */ f32 phong_param_b;
} Vu1LightPacket;
void modelSendVu1Lights(Part *arg0, s32 arg1) {
    f32 scale;
    s32 *kind;
    s32 n;
    s32 m;
    s32 i;
    Vu1LightPacket *q;
    s32 a;
    s32 c;

    n = LightNValidParallelMatrices();
    m = LightNValidExtras();
    for (i = 1; i < n; i++) {
        sceVif1PkRef(arg1, D_004527C0 + (i << 7) + 0xC0, 8, 0x01000101, D_00453808 | 0x6C080000, 0);
        sceVif1PkCnt(arg1, 0);
        sceVif1PkAddCode(arg1, D_00453808 | 0x04000000);
        sceVif1PkAddCode(arg1, 0x14000008);
        D_00453808 ^= 0x200;
    }
    for (i = 0; i < m; i++) {
        kind = lightGetActive(i);
        sceVif1PkRef(arg1, D_004527C0 + (i << 6) + 0x2C0, 4, 0x01000101, D_00453808 | 0x6C040000, 0);
        sceVif1PkCnt(arg1, 0);
        sceVif1PkAddCode(arg1, D_00453808 | 0x04000000);
        switch (*kind) {
        case 2:
            sceVif1PkAddCode(arg1, 0x1400000A);
            break;
        case 3:
            sceVif1PkAddCode(arg1, 0x1400000C);
            break;
        }
        D_00453808 ^= 0x200;
    }
    scale = LightReflectionBrightness();
    a = D_004527C0;
    c = 0x01000101;
    sceVif1PkRef(arg1, a, 0xA, c, D_00453808 | 0x6C0A0000, 0);
    sceVif1PkCnt(arg1, 0);
    sceVif1PkAddCode(arg1, 0x01000101);
    sceVif1PkAddCode(arg1, (D_00453808 + 0xA) | 0x6C030000);
    q = (Vu1LightPacket *)sceVif1PkReserve(arg1, 0xC);
    sceVu0CopyVector(q, (s8 *)arg0 + 0x60);
    q->one0 = 0x3F800000;
    sceVu0CopyVector((s8 *)q + 0x10, (s8 *)arg0 + 0x70);
    q->one1 = 0x3F800000;
    q->phong_param_a = arg0->phong_param_a * scale;
    q->phong_param_b = arg0->phong_param_b * scale;
    sceVif1PkAddCode(arg1, D_00453808 | 0x04000000);
    sceVif1PkAddCode(arg1, 0x1400000E);
    D_00453808 ^= 0x200;
}
