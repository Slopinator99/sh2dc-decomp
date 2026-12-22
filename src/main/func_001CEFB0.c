/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a[4]; s32 b[4]; f32 unk20, unk24; s32 p[2]; } Src;
typedef struct { s32 a[4]; s32 b[4]; } Dst;
extern Src D_00366B00[];
extern Dst D_00366860[];
extern s32 D_0117FD18[];
extern s32 D_0117FD08;
void func_001CEFB0(void) {
    s32 i, j, k;
    for (i = 1; i < 10; i++) {
        k = D_0117FD18[i];
        if (k != -1) {
            k = i == 2 ? 20 : 19;
            if (i != D_0117FD08) {
                for (j = 0; j < 4; j++) {
                    D_00366860[k].b[j] = D_00366B00[k].a[j];
                }
            } else {
                for (j = 0; j < 4; j++) {
                    D_00366860[k].b[j] = D_00366B00[k].b[j];
                }
            }
        }
    }
}
