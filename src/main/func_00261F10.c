/* CFLAGS: -O2,p */
/* func_00261F10 (clear a buffer of 16-byte blocks) and loadBg2x2_ResetSectionAll (src/LoadBg/loadbg_2x2.c, beta
   debug symbols). One file because func_00261F10 is static: loadBg2x2_ResetSectionAll keeps the work pointer and its
   counters in a3/t0-t3 across the calls, which mwcc only does for a static callee defined earlier in the same file. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;

typedef struct {
    s32 start;     /* 0x00 */
    s32 end;       /* 0x04 */
    s32 used;      /* 0x08 */
    s32 *buf;      /* 0x0C */
    u8 state;      /* 0x10 */
    u8 id;         /* 0x11 */
    u8 flag;       /* 0x12 */
    u8 free;       /* 0x13 */
} Section; /* 0x14 */

typedef struct {
    s32 pad0[2];
    Section outer[2];      /* 0x008 */
    Section inner[8];      /* 0x030 */
    s32 outer_buf[2][80];  /* 0x0D0, 0x140 each */
    s32 inner_buf[8][16];  /* 0x350, 0x40 each */
    s32 pad550[9];
    s32 count;             /* 0x574 */
} Bg2x2Work;

extern Bg2x2Work D_0120D9C0;

static void func_00261F10(int *a0, int a1) {
    int i;

    for (i = 0; i < a1; i++) {
        int *p = a0 + i * 4;

        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
    }
}

void func_00261F50(void) {
    Bg2x2Work *w = &D_0120D9C0;
    s32 i;
    s32 k;

    for (i = 0; i < 2; i++) {
        w->outer[i].start = i * 0x1E0000;
        w->outer[i].end = i * 0x1E0000 + 0x5A0000;
        w->outer[i].used = 0;
        w->outer[i].buf = w->outer_buf[i];
        w->outer[i].id = i;
        w->outer[i].state = 0;
        w->outer[i].flag = 0;
        w->outer[i].free = 1;
        func_00261F10(w->outer[i].buf, 0x14);
        for (k = 0; k < 4; k++) {
            w->inner[i + k * 2].start = k * 0x1E0000;
            w->inner[i + k * 2].end = k * 0x1E0000 + 0x1E0000;
            w->inner[i + k * 2].used = 0;
            w->inner[i + k * 2].buf = w->inner_buf[i + k * 2];
            w->outer[i].id = i; /* sic: the outer section again */
            w->outer[i].state = 0;
            w->inner[i + k * 2].flag = 0;
            w->inner[i + k * 2].free = 1;
            func_00261F10(w->inner[i + k * 2].buf, 4);
        }
    }
    w->count = 0;
}
