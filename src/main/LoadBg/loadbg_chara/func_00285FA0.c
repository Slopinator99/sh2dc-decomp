/* CFLAGS: -O2,p */
/* LoadBgCharaIsMapEdge (src/LoadBg/loadbg_chara.c, beta debug symbols, align) */
typedef int s32;
typedef float f32;
typedef struct {
    char x0[0x20];
    f32 x20, x24, x28;
} Unk003FF780;

extern f32 func_002A4278(f32); /* fabsf */
extern Unk003FF780 *D_003FF780;

/* truncation in the source register, which the compiler's own conversion does not do */
static inline s32 ftoi(register f32 f) {
    register s32 r;
    asm {
        cvt.w.s f, f
        mfc1 r, f
    }
    return r;
}

/* 0 when both coordinates are more than 2750 inside their 20000-wide block, else 1 */
s32 LoadBgCharaIsMapEdge(void) {
    f32 x;
    f32 z;
    s32 ix;
    s32 iz;

    x = D_003FF780->x20;
    z = D_003FF780->x28;
    x = func_002A4278(x);
    z = func_002A4278(z);
    ix = ftoi(x);
    iz = ftoi(z);
    ix %= 20000;
    iz %= 20000;
    if (!((f32)ix <= 2750.0f) && (f32)ix < 17250.0f && !((f32)iz <= 2750.0f) && (f32)iz < 17250.0f) {
        return 0;
    }
    return 1;
}
