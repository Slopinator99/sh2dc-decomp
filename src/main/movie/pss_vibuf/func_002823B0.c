/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s64 pts, dts; s32 pos, len; } Ts; typedef struct { s32 w[4]; } Q; typedef struct { s8 b[2048]; } Blk;
typedef struct { Blk *data; Q *tag; s32 n, unkC, unk10, unk14; s32 p18[11]; s32 unk44; s32 p48[2]; Ts *ts; s32 tsn, count, wt; } F;
void func_002822F0(void *, u32, s32, s32); void func_00282270(s32);
static inline u32 ad(void *p) {
    return (u32)p & 0x0FFFFFFF;
}
s32 func_002823B0(F *f) {
    s32 i;
    f->unkC = 0;
    f->unk10 = 0;
    f->unk14 = 0;
    f->unk44 = 1;
    f->count = 0;
    f->wt = 0;
    for (i = 0; i < f->tsn; i++) {
        f->ts[i].pts = -1;
        f->ts[i].dts = -1;
        f->ts[i].pos = 0;
        f->ts[i].len = 0;
    }
    for (i = 0; i < f->n; i++) {
        func_002822F0(f->tag + i, ad((void *)((u32)f->data + i * 2048)), 3, 0x80);
    }
    func_002822F0(f->tag + i, ad(f->tag), 2, 0);
    *(volatile u32 *)0x1000B420 = 0;
    *(volatile u32 *)0x1000B410 = ad(f->data);
    *(volatile u32 *)0x1000B430 = ad(f->tag);
    func_00282270(5);
    return 1;
}
