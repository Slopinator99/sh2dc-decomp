/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a, b, c, d; } Bd; typedef struct { s32 w0, w1, w2; f32 f3, f4, f5, f6; s32 w7; } Vx;
extern s32 D_010F0F98, D_010F0F90, D_010F0FA0; extern s8 D_0104CDA0[]; extern volatile s8 D_01050DC0[]; extern s8 D_01050DC1[]; extern Bd D_010F0E50, D_010F0DC0, D_010F0DD0[]; extern Vx D_010F0E60, D_010F0E80[];
void sceGsSyncV(s32); void Sd3dSteMono(s32); s32 sd3dInit(void); s32 sd3dOpenPort(s32, Bd *); s32 malloc(s32); void sd3dSetWorkArea(s32, s32, s32); void sd3dAdd3dSource(s32, Bd *, Vx *, s32); void sceSdRemoteInit(void); void sdCallbackInit(s32); s32 func_00197FB0(void); void wrapPrintf(void *); void sceSdRemote(s32, s32, ...); void Sd3dExec(void); void Sd3dMode(s32); void Sd3dSetMVol(s32);
static inline void mk(s32 *p, s32 n) {
    *p = malloc(n);
}
s32 Sd3dInit(void) {
    s32 i;
    s32 m8[8];
    s32 m[3];
    s32 cb;
    s32 n;
    s32 *q;

    for (i = 0; i < 120; i++) {
        sceGsSyncV(0);
    }
    Sd3dSteMono(D_010F0F98 = 1);
    n = sd3dInit();
    D_010F0E50.a = (s32)D_0104CDA0;
    D_010F0E50.b = 0x1000;
    D_010F0E50.c = 0;
    D_010F0E50.d = 2;
    D_010F0F90 = sd3dOpenPort(n, &D_010F0E50);
    D_010F0E60.f4 = 1.0f;
    D_010F0E60.w2 = 0;
    D_010F0DC0.a = (s32)D_01050DC0;
    D_010F0DC0.b = 0x50000;
    D_010F0DC0.c = 0;
    D_010F0DC0.d = 2;
    for (i = 0; i < 8; i++) {
        D_010F0E80[i].w0 = 0;
        D_010F0E80[i].w1 = 0;
        D_010F0E80[i].f5 = 1.0f;
        D_010F0E80[i].f6 = 1.0f;
        D_010F0E80[i].f3 = 1.0f;
        D_010F0E80[i].f4 = -1.0f;
        D_010F0E80[i].w7 = 0;
        D_010F0E80[i].w2 = 6;
        D_010F0DD0[i].a = (s32)D_01050DC0;
        D_010F0DD0[i].b = 0x50000;
        D_010F0DD0[i].c = 0;
        D_010F0DD0[i].d = 0;
    }
    sd3dSetWorkArea(D_010F0F90, malloc(0x2800), 0x1400);
    *(q = m) = malloc(0x120);
    sd3dAdd3dSource(D_010F0F90, &D_010F0DC0, &D_010F0E60, *q);
    for (i = 0; i < 8; i++) {
        m8[i] = malloc(0x120);
        sd3dAdd3dSource(D_010F0F90, &D_010F0DD0[i], &D_010F0E80[i], m8[i]);
    }
    sceSdRemoteInit();
    sdCallbackInit(5);
    if (func_00197FB0() < 0) {
        wrapPrintf("Sd3dMalloc Error\n");
        return -1;
    }
    sceSdRemote(1, 0x8000, 0);
    for (i = 0; i < 2; i++) {
        sceSdRemote(1, 0x8010, i | 0x980, 0x3FFF);
        sceSdRemote(1, 0x8010, i | 0xA80, 0x3FFF);
        sceSdRemote(1, 0x8010, i | 0x800, -0x31);
    }
    cb = 0;
    sceSdRemote(1, 0x8160, 1, Sd3dExec, &cb);
    sceSdRemote(1, 0x80E0, 1, 0x10, D_010F0FA0, 0x8000);
    sceSdRemote(1, 0x8010, 0xF81, 0x3FFF);
    sceSdRemote(1, 0x8010, 0x1081, 0x3FFF);
    Sd3dMode(0);
    Sd3dSetMVol(0x7F);
    return 0;
}
