/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct { s32 x0, x4; s8 p8[0x984]; s8 *x98C; s8 p990[0xD0]; s8 xA60[0x230]; } B;
extern B D_00E82D80[]; extern s32 D_00FC7900; extern s8 D_00E56400[];
void func_0013D380(u32, s32); void func_0018A520(void); void func_00189CE0(f32 (*)[4]); void func_00283F30(void); void func_00283F60(void); void func_002BDE48(f32 (*)[4], void *); void func_00189ED0(void *); void func_00189100(B *, s32, s8 *, f32 (*)[4], f32 (*)[4], void **);
s32 func_00188FD0(void **tag) {
    void *q __attribute__((aligned(16)));
    f32 tri[3][4];
    f32 m[4][4];
    s32 i;

    func_0013D380(*(volatile u32 *)0x10000000, 0xE);
    q = *tag;
    func_0018A520();
    func_00189CE0(tri);
    D_00FC7900 = 0;
    func_00283F30();
    for (i = 0; i < 5; i++) {
        if (D_00E82D80[i].x4) {
            func_002BDE48(m, D_00E82D80[i].x98C + 0x40);
            func_00189ED0(D_00E82D80[i].xA60);
            func_00189100(&D_00E82D80[i], i, D_00E56400, m, tri, &q);
        }
    }
    func_00283F60();
    *tag = q;
    return 0;
}
