/* CFLAGS: -O2,p */
/* loadBgAll_Set2x2Block (src/LoadBg/loadbg_all.c, beta debug symbols, exact) */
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

typedef struct {
    s32 key;
    s32 a3;
    s32 a4;
    s32 pad;
    f32 f;
} Bg2x2Req;
extern Bg2x2Req D_0120DF70[];

static void func_00262F80(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 fparg0) {
    s32 var_t1;

    var_t1 = 0;
    if ((arg1 != 0) && (arg2 != 0)) {
        var_t1 = (arg1 << 0x10) | arg2;
    }
    D_0120DF70[arg0].key = var_t1;
    D_0120DF70[arg0].a3 = arg3;
    D_0120DF70[arg0].a4 = arg4;
    D_0120DF70[arg0].f = fparg0;
}

/* loadBgAll_PrepareAround (src/LoadBg/loadbg_all.c). The static Set2x2Block above lets mwcc keep
   floats and t-registers live across its calls. */
typedef struct {
    int stage;              /* 0x00 */
    float x;                /* 0x04 */
    float z;                /* 0x08 */
    float bx;               /* 0x0C */
    float bz;               /* 0x10 */
    int ix;                 /* 0x14 */
    int iz;                 /* 0x18 */
    int ix0;                /* 0x1C */
    int iz0;                /* 0x20 */
    int out;                /* 0x24 */
    int room;               /* 0x28 */
    union {
        int i;
        unsigned short h;
    } blk[4];               /* 0x2C */
    int grid[5][5];         /* 0x3C */
    int xA0;                /* 0xA0 */
    int xA4;                /* 0xA4 */
    int xA8;                /* 0xA8 */
    int xAC;                /* 0xAC */
    int xB0;                /* 0xB0 */
    int xB4;                /* 0xB4 */
    int xB8;                /* 0xB8 */
    int xBC;                /* 0xBC */
    int xC0;                /* 0xC0 */
    int xC4;                /* 0xC4 */
    int xC8;                /* 0xC8 */
    int xCC;                /* 0xCC */
    int xD0;                /* 0xD0 */
    int xD4;                /* 0xD4 */
    int xD8;                /* 0xD8 */
} BgPos;
extern BgPos D_003996E0;
void func_00262270(void);
int func_001BAAB0(int stage);
void func_00262FF0(void);
int func_00263820(int force, int *a, int *b, int *c, int *d);
int func_002639C0(int rid, int glb_crd, int *blocks, int *reqUnits, int *miss);

int func_00263AF0(int *loading, int *require) {
    BgPos *w = &D_003996E0;
    int rid;
    int force;
    int glb_crd;
    int cx;
    int cz;
    int icx;
    int icz;
    int sx;
    int sz;
    float dx;
    float dz;
    float ax;
    float az;
    int prio;
    int lockUnits;
    int reqUnits;
    int miss;
    int ret;

    force = 3;
    func_00262270();
    glb_crd = D_003996E0.stage;
    if (glb_crd == 0) {
        return 0;
    }
    icx = w->ix;
    icz = w->iz;
    cx = icx - w->ix0;
    cz = icz - w->iz0;
    rid = w->grid[cx][cz];
    if (func_001BAAB0(glb_crd) != 0) {
        func_00262F80(0, glb_crd, rid, icx, icz, 0.0f);
        dx = w->x - w->bx;
        dz = w->z - w->bz;
        sx = dx >= 0.0f ? 1 : -1;
        sz = dz >= 0.0f ? 1 : -1;
        dx = sx < 0 ? dx : -dx;
        ax = 10000.0f + dx;
        dz = sz < 0 ? dz : -dz;
        az = 10000.0f + dz;
        if (glb_crd == 2 || glb_crd == 3) {
            if ((17.0f < ax && az < 3.0f) || (17.0f < az && ax < 3.0f)) {
                force = 1;
            }
        }
        func_00262F80(1, glb_crd, w->grid[cx + sx][cz], icx + sx, icz, (ax * ax));
        func_00262F80(2, glb_crd, w->grid[cx][cz + sz], icx, icz + sz, (az * az));
        func_00262F80(3, glb_crd, w->grid[cx + sx][cz + sz], icx + sx, icz + sz, (ax * ax) + (az * az));
        if (ax <= az) {
            func_00262F80(4, glb_crd, w->grid[cx + sx + sx][cz], icx + sx + sx, icz, (20000.0f + ax) * (20000.0f + ax));
            func_00262F80(7, glb_crd, w->grid[cx + sx][cz - sz], icx + sx, icz - sz, (ax * ax) + (20000.0f - az) * (20000.0f - az));
        } else {
            func_00262F80(4, glb_crd, w->grid[cx][cz + sz + sz], icx, icz + sz + sz, (20000.0f + az) * (20000.0f + az));
            func_00262F80(7, glb_crd, w->grid[cx - sx][cz + sz], icx - sx, icz + sz, (az * az) + (20000.0f - ax) * (20000.0f - ax));
        }
        func_00262F80(5, glb_crd, w->grid[cx - sx][cz], icx - sx, icz, (20000.0f - ax) * (20000.0f - ax));
        func_00262F80(6, glb_crd, w->grid[cx][cz - sz], icx, icz - sz, (20000.0f - az) * (20000.0f - az));
        func_00262FF0();
        ret = func_00263820(force, &prio, &lockUnits, &reqUnits, &miss);
    } else {
        lockUnits = func_002639C0(rid, glb_crd, &w->blk[0].i, &reqUnits, &miss);
        prio = reqUnits;
        ret = lockUnits;
    }
    if (loading != 0) {
        *loading = lockUnits;
    }
    if (require != 0) {
        *require = reqUnits;
    }
    w->xA0 = reqUnits;
    w->xA4 = lockUnits;
    w->xA8 = prio;
    w->xAC = ret;
    w->xB0 = miss;
    return ret;
}
