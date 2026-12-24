/* CFLAGS: -O2,p */
/* EFCTDecreaseAlpha (src/Effect/ef_stage.c, beta debug symbols, exact) */
typedef unsigned char u8; typedef unsigned short u16; typedef float f32;
typedef struct { struct { char p0[0x33]; u8 a; char p34[0x2C]; } v[4]; } G;
typedef struct { char p0[0x10]; u16 nv; char p12[0x42]; G *g; } O;

f32 EFCTGetPassingTimePerFrame(void);

void EFCTDecreaseAlpha(O *o) {
    int a;
    f32 dec;
    int i;

    a = o->g->v[0].a;
    if (a <= 0) {
        dec = 0.0f;
    } else if (a <= 9) {
        dec = 30.0f * EFCTGetPassingTimePerFrame();
    } else if (a <= 0x1F) {
        dec = 60.0f * EFCTGetPassingTimePerFrame();
    } else if (a <= 0x2F) {
        dec = 120.0f * EFCTGetPassingTimePerFrame();
    } else {
        dec = 150.0f * EFCTGetPassingTimePerFrame();
    }
    for (i = 0; i < o->nv; i++) {
        o->g->v[i].a -= (u8)(int)dec;
    }
}
