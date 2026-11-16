typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
M2C_UNK func_00262340();
M2C_UNK func_00262370();
s32 func_00262AB0();
s32 func_00263520();

typedef struct {
    s32 key;
    s32 a3;
    s32 a4;
    s32 pad;
    f32 f;
} Bg2x2Req;
extern Bg2x2Req D_0120DF70[];

/* loadBgAll_2x2ActivateRequestOutdoor (src/LoadBg/loadbg_all.c) */
s32 func_002636D0(s32 *missOut) {
    Bg2x2Req *e;
    s32 got[8];
    s32 miss[8];
    s32 total;
    s32 tmiss;
    s32 i;
    s32 h;

    total = 0;
    tmiss = 0;
    for (i = 0; i <= 7; i++) {
        func_00262340();
        e = &D_0120DF70[i];
        if (i <= 3 || D_0120DF70[i - 4].key == 0) {
            h = func_00263520(e);
            func_00262370();
            got[i] = func_00262AB0(h, e->key, &miss[i]);
            total += got[i];
            tmiss += miss[i];
        }
    }
    func_00262AB0(4, 0, 0);
    if (missOut != NULL) {
        *missOut = tmiss;
    }
    return total;
}
