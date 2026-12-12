/* CFLAGS: -O2,p */
typedef struct {
    float x, y, z, w;
} V4;
typedef struct {
    int v[16];
} Blk;
typedef struct {
    V4 m[4];    /* 0x00 */
    Blk b;      /* 0x40 */
} Dst;
typedef struct {
    char pad0[0x20];
    V4 m[4];    /* 0x20 */
    Blk b;      /* 0x60 */
} Src;
typedef struct {
    int x0;
    int flags;  /* 0x04 */
} Sys;
extern Sys *D_003FF780;
extern Src *D_0120D710;
Dst *func_001125E0(void); /* GetPlayerInfoForCameraCtrl */

void func_00261230(void) {
    Dst *d;

    if (D_003FF780->flags & 0x20000) {
        d = func_001125E0();
        d->m[0] = D_0120D710->m[0];
        d->m[1] = D_0120D710->m[1];
        d->m[2] = D_0120D710->m[2];
        d->m[3] = D_0120D710->m[3];
        d->b = D_0120D710->b;
    }
}
