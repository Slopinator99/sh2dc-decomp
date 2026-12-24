/* CFLAGS: -O2,p */
/* shGsSetDefTBuffDrawEnv (src/shGs/sh2gfw_GsInit.c, beta debug symbols, exact) */
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;

typedef struct {
    u64 b0 : 1;
    u64 pad : 63;
} Flag;

/* A+D packet: each register value is followed by its GS register address */
typedef struct {
    u64 frame1, frame1addr;
    u64 zbuf1, zbuf1addr;
    u64 xyoffset1, xyoffset1addr;
    u64 scissor1, scissor1addr;
    Flag prmodecont;
    u64 prmodecontaddr;
    Flag colclamp;
    u64 colclampaddr;
    Flag dthe;
    u64 dtheaddr;
    u64 test1, test1addr;
} DrawEnv;

s32 shGsSetDefTBuffDrawEnv(DrawEnv *env, s16 psm, s16 w, s16 h, s16 ztest, s16 zpsm) {
    u32 zbp;

    env->frame1addr = 0x4C;
    env->frame1 = ((u64)((w >> 6) & 0x3F) << 16) | ((u64)(psm & 0xF) << 24);
    env->zbuf1addr = 0x4E;
    zbp = 0x200 - ((zpsm & 2) ? 0x40 : 0x80);
    if (ztest == 0) {
        env->zbuf1 = (u64)zbp | ((u64)(zpsm & 0xF) << 24) | ((u64)1 << 32);
    } else {
        env->zbuf1 = (u64)zbp | ((u64)(zpsm & 0xF) << 24);
    }
    env->xyoffset1addr = 0x18;
    env->xyoffset1 = ((0x800 - (u64)(w >> 1)) << 4) | ((0x800 - (u64)(h >> 1)) * 16 << 32);
    env->scissor1addr = 0x40;
    env->scissor1 = ((u64)(w - 1) << 16) | ((u64)(h - 1) << 48);
    env->prmodecontaddr = 0x1A;
    env->prmodecont.b0 = 1;
    env->colclampaddr = 0x46;
    env->colclamp.b0 = 1;
    env->dtheaddr = 0x45;
    if (psm & 2) {
        env->dthe.b0 = 1;
    } else {
        env->dthe.b0 = 0;
    }
    env->test1addr = 0x47;
    if (ztest) {
        env->test1 = ((u64)(ztest & 3) << 17) | ((u64)1 << 16);
    } else {
        env->test1 = 0;
    }
    asm {
        sync.l
    }
    return 8;
}
