/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s64 pts, dts; s32 pos, len; } Ts;
typedef struct { s8 p[0x40]; s32 sema; s8 p44[0xC]; Ts *ts; s32 n, count, wt; } F;
void func_002A9060(s32); void func_00282E00(F *, Ts *); void func_001E9DF0(s32);
s32 func_00282F70(F *f, Ts *ts) {
    s32 ret = 0;
    func_002A9060(f->sema);
    if (f->count < f->n) {
        func_00282E00(f, ts);
        if (ts->pts >= 0 || ts->dts >= 0) {
            f->ts[f->wt].pts = ts->pts;
            f->ts[f->wt].dts = ts->dts;
            f->ts[f->wt].pos = ts->pos;
            f->ts[f->wt].len = ts->len;
            f->count++;
            f->wt = (f->wt + 1) % f->n;
        }
        ret = 1;
    }
    func_001E9DF0(f->sema);
    return ret;
}
