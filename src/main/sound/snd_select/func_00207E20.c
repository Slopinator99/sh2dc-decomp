/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 a[7], b[7]; s8 pE[2]; s32 x10; f32 x14, x18; } Ar;
typedef struct { f32 x0, x4, x8, xC, x10, x14, x18, x1C; s32 x20, x24[7]; } Sd;
typedef struct { Sd *x0; s32 x4[3]; f32 x10, x14, x18, x1C, x20; s32 x24, x28; Ar arr[8]; s32 x10C; s8 x110[7]; } Wk; extern Ar D_00374058[]; extern s32 D_00374208[];
void func_00207E20(Wk *w) {
    s32 j;
    f32 min_x;
    Sd *sd;
    f32 min_z;
    f32 max_z;
    s32 i;
    f32 max_x;

    if (w->x24 >= 6) {
        w->x28 = 1;
        w->arr[0] = D_00374058[w->x24];
        w->x10C = D_00374208[w->x24];
        for (i = 0; i < 7; i++) {
            w->x110[i] = D_00374058[w->x24].a[i];
        }
        return;
    }
        for (i = 0; i < 7; i++) {
            w->x110[i] = 0;
        }
        sd = w->x0;
        w->x28 = 0;
        for (sd++; (sd->x20 & 0x80000000) == 0; sd++) {
            min_x = w->x10 - w->x20;
            max_x = w->x10 + w->x20;
            min_z = w->x18 - w->x20;
            max_z = w->x18 + w->x20;
            if (sd->x0 <= max_x && sd->x10 >= min_x && sd->x14 <= max_z && sd->x4 >= min_z && sd->x18 >= w->x14 && sd->x1C <= w->x14) {
                if (sd->x20 & (1 << w->x24)) {
                    for (j = 0; j < 7; j++) {
                        if (((sd->x24[j] >> (w->x24 * 5)) & 1) == 0) {
                            w->arr[w->x28].a[j] = 0;
                            w->arr[w->x28].b[j] = 0;
                        } else {
                            w->arr[w->x28].a[j] = ((sd->x24[j] >> (w->x24 * 5 + 1)) & 3) + 1;
                            w->arr[w->x28].b[j] = ((sd->x24[j] >> (w->x24 * 5 + 3)) & 3) + 1;
                            w->x110[j] = 1;
                        }
                    }
                    w->arr[w->x28].x10 = 0;
                } else {
                    for (j = 0; j < 7; j++) {
                        if (((sd->x24[j]) & 1) == 0) {
                            w->arr[w->x28].a[j] = 0;
                            w->arr[w->x28].b[j] = 0;
                        } else {
                            w->arr[w->x28].a[j] = ((sd->x24[j] >> 1) & 3) + 1;
                            w->arr[w->x28].b[j] = ((sd->x24[j] >> 3) & 3) + 1;
                            w->x110[j] = 1;
                        }
                    }
                    w->arr[w->x28].x10 = 1;
                }
                w->x28++;
            }
        }
        if (w->x28 == 0) {
            sd = w->x0;
            if (sd->x20 & (1 << w->x24)) {
                for (j = 0; j < 7; j++) {
                    if (((sd->x24[j] >> (w->x24 * 5)) & 1) == 0) {
                        w->arr[w->x28].a[j] = 0;
                        w->arr[w->x28].b[j] = 0;
                    } else {
                        w->arr[w->x28].a[j] = ((sd->x24[j] >> (w->x24 * 5 + 1)) & 3) + 1;
                        w->arr[w->x28].b[j] = ((sd->x24[j] >> (w->x24 * 5 + 3)) & 3) + 1;
                        w->x110[j] = 1;
                    }
                }
                w->arr[w->x28].x10 = 0;
            } else {
                for (j = 0; j < 7; j++) {
                    if (((sd->x24[j]) & 1) == 0) {
                        w->arr[w->x28].a[j] = 0;
                        w->arr[w->x28].b[j] = 0;
                    } else {
                        w->arr[w->x28].a[j] = ((sd->x24[j] >> 1) & 3) + 1;
                        w->arr[w->x28].b[j] = ((sd->x24[j] >> 3) & 3) + 1;
                        w->x110[j] = 1;
                    }
                }
                w->arr[w->x28].x10 = 1;
            }
            w->x28 = 1;
        }
        w->x10C = 0;
        for (i = 0; i < 7; i++) {
            if (w->x110[i] == 1) {
                w->x10C++;
            }
        }
}
