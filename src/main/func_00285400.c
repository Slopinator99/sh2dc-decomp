/* CFLAGS: -O2,p */
/* func_00285680 with its static helpers (it keeps a1 and a3 live across the calls). */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct { s32 a; s8 pad[12]; } E;
extern E D_0123509C[]; extern s8 D_012246C0[]; extern s32 D_01234730[];
#pragma opt_common_subs on
static s8 *func_00285400(void) {
    s32 i;

    for (i = 0; i < 0x64; i++) {
        if (D_0123509C[i].a == 0) {
            return D_012246C0 + i * 0x10 + 0x109DC;
        }
    }
    return 0;
}
typedef struct {
    s32 start;
    s32 end;
    s32 on; s32 *blk; s32 pad;
} Ent; /* 0x14 bytes; a table of 100 at D_012246C0 + 0x1020C */

extern s32 D_012348D0[]; /* the `end` field of the first entry */
extern s8 *D_0122C6C8;

static Ent *func_00285470(void) {
    s32 i;

    for (i = 0; i < 0x64; i++) {
        if (*(s32 *)((s8 *)D_012348D0 + i * 20) == 0) {
            return (Ent *)(D_012246C0 + i * 20 + 0x1020C);
        }
    }
    return 0;
}

static Ent *func_002854E0(s8 *p) {
    s32 i;

    for (i = 0; i < 0x400; i++) {
        s32 off = i << 13;
        if (D_0122C6C8 + off == p) {
            Ent *e = func_00285470();
            e->start = off;
            return e;
        }
    }
    return 0;
}

static Ent *func_00285550(s8 *p, s32 size) {
    Ent *e = func_002854E0(p);
    e->end = e->start + ((size + 0x1FFF) / 0x2000) * 0x2000;
    return e;
}

static void func_002855A0(Ent *e) {
    s32 i;
    s32 *p;

    for (p = D_01234730, i = 0; i < 0x64 && *p != 0; i++, p++) {
    }
    *p != 0 && i == 100;
    p[0] = (s32)e;
    p[1] = 0;
}
s32 func_0025D8D0(void);
void func_00285680(s32 a, s8 *b) {
    Ent *e;
    s32 r;

    r = func_0025D8D0();
    e = func_00285550(b, r);
    e->on = 1;
    e->blk = (s32 *)func_00285400();
    e->blk[0] = a;
    e->blk[2] = r;
    func_002855A0(e);
}
