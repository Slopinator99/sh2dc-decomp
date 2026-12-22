/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u64 d[16]; } N; typedef struct { N a[2]; N b[2]; } Spr;
static inline N *un(void *p) {
    return (N *)(((u32)p & 0x0FFFFFFF) | 0x20000000);
}
#pragma peephole off
void func_0012E3A0(Spr *p) {
    N *data;
    s32 i;

    for (i = 0; i < 2; i++) {
        data = un(&p->a[i]);
        data->d[0] = 0x3000000000008004LL;
        data->d[1] = 0x412;
        data->d[2] = 0x8000;
        data->d[3] = 0;
        data->d[4] = 0x501E400000008001LL;
        data->d[5] = 0xEEEEE;
        data->d[6] = 0;
        data->d[7] = 6;
        data->d[8] = 0;
        data->d[9] = 0x14;
        data->d[10] = 0;
        data->d[11] = 8;
        data->d[12] = 0x44;
        data->d[13] = 0x42;
        data->d[14] = 0;
        data->d[15] = 0x3D;
    }
    for (i = 0; i < 2; i++) {
        data = un(&p->b[i]);
        data->d[0] = 0x3000000000008004LL;
        data->d[1] = 0x412;
        data->d[2] = 0x8000;
        data->d[3] = 0;
        data->d[4] = 0x503E400000008001LL;
        data->d[5] = 0xEEEEE;
        data->d[6] = 0;
        data->d[7] = 6;
        data->d[8] = 0;
        data->d[9] = 0x14;
        data->d[10] = 0;
        data->d[11] = 8;
        data->d[12] = 0x44;
        data->d[13] = 0x42;
        data->d[14] = 0;
        data->d[15] = 0x3D;
    }
}
