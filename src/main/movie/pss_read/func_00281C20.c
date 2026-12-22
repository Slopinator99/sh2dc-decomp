/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[8]; u8 *data; s32 len; } Pkt;
typedef struct { u8 buf[0x50008]; s32 size; } Rb;
extern s32 D_01223380[];
void func_0027DEB0(void *, u8 **, s32 *, u8 **, s32 *);
s32 func_00281D20(u8 *, s32, u8 *, s32, u8 *, s32, void *, s32);
void func_0027DF80(void *, s32);
s32 func_00281C20(void *mp, Pkt *pk, void *data) {
    Rb *rb;
    u8 *ps0, *ps1;
    s32 s0, s1;
    u8 *pd0, *pd1;
    s32 d0, d1;
    s32 len, ret;
    rb = data;
    ps0 = pk->data;
    ps0 += 4;
    if (ps0 >= rb->buf + rb->size) {
        ps0 -= rb->size;
    }
    len = pk->len - 4;
    s0 = rb->buf + rb->size - ps0;
    if (s0 > len) {
        s0 = len;
    }
    s1 = len - s0;
    func_0027DEB0(D_01223380, &pd0, &d0, &pd1, &d1);
    ret = func_00281D20(pd0, d0, pd1, d1, ps0, s0, rb, s1);
    func_0027DF80(D_01223380, ret);
    return ret > 0 ? 1 : 0;
}
