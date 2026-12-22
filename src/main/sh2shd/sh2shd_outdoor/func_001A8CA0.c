/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x60]; u32 r; s32 p64; void *u68; s16 id; s16 p6E; } E; typedef struct { s16 p0; s16 u2; u8 n; s8 p5[0x3F]; E *e; } M;
typedef struct { s32 p0; u32 *cur; } K; typedef struct { s16 a; s16 t[32]; } T;
extern T D_01136670[4]; void func_001AEA30(s32, M *);
void func_001A8CA0(M *m, K *kp) {
    s32 i;
    u32 *top;
    s32 j;
    u32 *cur;
    s32 cnt;
    u32 r;

    cur = kp->cur;
    cnt = 0;
    cur[0] = 0x30000003;
    cur[1] = (u32)((s8 *)m + 0x10) & 0x7FFFFFFF;
    cur[2] = 0x1000101;
    cur[3] = 0x6C03000C;
    cur += 4;
    top = cur;
    func_001AEA30(0x10, m);
    for (i = 0; i < m->n; i++) {
        r = m->e[i].r;
        m->e[i].u68 = cur;
        cur[0] = 0x50000000;
        cur[1] = r;
        cur[2] = 0;
        cur[3] = 0x11000000;
        cur += 4;
        cnt++;
        func_001AEA30(0x10, m);
    }
    cur[0] = 0x70000000;
    cur[1] = 0;
    *(u64 *)&cur[2] = 0;
    for (i = 0; i < 4; i++) {
        if (m->u2 == D_01136670[i].a) {
            for (j = 0; j < 32; j++) {
                if (D_01136670[i].t[j] == -1) {
                    break;
                }
                if (D_01136670[i].t[j] < cnt) {
                    top[D_01136670[i].t[j] * 4] = 0x10000000;
                }
                top[D_01136670[i].t[j] * 4 + 1] = 0;
                top[D_01136670[i].t[j] * 4 + 2] = 0;
                top[D_01136670[i].t[j] * 4 + 3] = 0;
            }
        }
    }
    kp->cur = cur;
}
