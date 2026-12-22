/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x60]; u32 r; s32 p64; void *u68; s16 id; s16 p6E; } E; typedef struct { s32 p0; u16 u4; s16 u6; u8 n; s8 p9[0x7B]; E *e; } M;
typedef struct { s32 p0; u32 *cur; } K; typedef struct { u16 a; s16 b; s16 t[22]; } T;
extern T D_01136780[2];
void func_00193030(M *m, K *kp) {
    s32 i;
    s32 j;
    s32 cnt;
    u32 *cur;
    u32 *top;
    u32 *hdr;
    s16 id;
    u32 r;
    s32 k;

    hdr = kp->cur;
    cnt = 0;
    hdr[0] = 0x30000003;
    hdr[1] = (u32)((s8 *)m + 0x10) & 0x7FFFFFFF;
    hdr[2] = 0x1000101;
    hdr[3] = 0x6C03000C;
    cur = hdr + 4;
    top = cur;
    for (i = 0; i < m->n; i++) {
        r = m->e[i].r;
        m->e[i].u68 = cur;
        cur[0] = 0x50000000;
        cur[1] = r;
        cur[2] = 0;
        cur[3] = 0x11000000;
        cur += 4;
        cnt++;
    }
    cur[0] = 0x70000000;
    cur[1] = 0;
    *(u64 *)&cur[2] = 0;
    kp->cur = cur;
    for (i = 0; i < 2; i++) {
        if (m->u4 == D_01136780[i].a && m->u6 == D_01136780[i].b) {
            if (D_01136780[i].t[0] == 999) {
                for (k = 0; k < cnt; k++) {
                    top[k * 4] = 0x10000000;
                }
                top[k * 4 + 1] = 0;
                top[k * 4 + 2] = 0;
                top[k * 4 + 3] = 0;
            } else {
                for (j = 0; j < 22; j++) {
                    if (D_01136780[i].t[j] == -1) {
                        break;
                    }
                    for (k = 0; k < m->n; k++) {
                        if (m->e[k].id == D_01136780[i].t[j]) {
                            break;
                        }
                    }
                    if (k < cnt) {
                        top[k * 4] = 0x10000000;
                    }
                    top[k * 4 + 1] = 0;
                    top[k * 4 + 2] = 0;
                    top[k * 4 + 3] = 0;
                }
            }
        }
    }
}
