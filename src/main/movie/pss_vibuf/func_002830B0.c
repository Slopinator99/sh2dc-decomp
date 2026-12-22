/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s64 pts, dts; s32 pos, len; } Ts;
typedef struct { u8 *data; s32 p4; s32 n; s32 pC[11]; u32 unk38; s32 p3C; s32 sema; s32 p44[3]; Ts *ts; s32 tsn, count, wt; } F;
void func_002A9060(s32); void func_001E9DF0(s32);
static inline s32 ck(s32 p, s32 l, s32 a, s32 n) {
    return (a + n - p) % n < l;
}
s32 func_002830B0(F *f, Ts *ts) {
    u32 stop;
    s32 rd;
    s32 ifc;
    u32 d4madr;
    s32 bp;
    s32 tscount;
    s32 isEnd;
    s32 datasize;
    u32 d4madr_next;
    s32 wt;
    s32 fp;
    s32 i;
    u32 ipubp;

    d4madr = *(volatile u32 *)0x1000B410;
    ipubp = *(volatile u32 *)0x10002020;
    bp = f->unk38 & 0x7F;
    fp = (ipubp >> 16) & 3;
    ifc = (ipubp >> 8) & 0xF;
    d4madr_next = d4madr - ((fp + ifc) << 4);
    datasize = f->n << 11;
    isEnd = 0;
    func_002A9060(f->sema);
    ts->pts = -1;
    ts->dts = -1;
    stop = (datasize + (d4madr_next + (bp >> 3)) - (u32)f->data) % datasize;
    tscount = f->count;
    wt = f->wt;
    for (i = 0; i < tscount && !isEnd; i++) {
        rd = (i + (f->tsn + (wt - tscount))) % f->tsn;
        if (ck(f->ts[rd].pos, f->ts[rd].len, stop, datasize)) {
            ts->pts = f->ts[rd].pts;
            ts->dts = f->ts[rd].dts;
            f->ts[rd].pts = -1;
            f->ts[rd].dts = -1;
            isEnd = 1;
            f->count -= f->count < 1 ? f->count : isEnd;
        }
    }
    func_001E9DF0(f->sema);
    return 1;
}
