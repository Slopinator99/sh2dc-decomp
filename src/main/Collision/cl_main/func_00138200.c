/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 st, f4, k; s8 pC[0x24]; u16 h30; s32 f34; s8 p38[8]; } Bd; extern Bd D_004C14B0[]; extern s32 D_004C34F0;
#define B D_004C14B0
void func_00138200(void) {
    s32 i;
    s32 j;
    s32 k;

    for (i = 0; i < D_004C34F0; i++) {
        if (B[i].st > 0) {
            if (B[i].h30 == 6 && B[i].k == 1) {
                for (j = 0; j < D_004C34F0; j++) {
                    if (B[j].st > 0 && i != j && B[j].k == 4 && B[i].f4 == B[j].f4) {
                        B[i].st = -1;
                        break;
                    }
                }
                if (B[i].st == -1) {
                    for (j = 0; j < D_004C34F0; j++) {
                        if (B[j].st > 0 && i != j && B[j].k == 4 && B[i].f4 == B[j].f34) {
                            B[j].st = -1;
                        }
                    }
                }
            }
            if (B[i].k == 4 && B[i].h30 == 6 && B[i].st > 0) {
                for (j = 0; j < D_004C34F0; j++) {
                    if (B[j].st > 0 && i != j && B[j].k == 4 && B[i].f4 == B[j].f4) {
                        B[i].st = -1;
                        for (k = 0; k < D_004C34F0; k++) {
                            if (B[k].st > 0 && i != k && B[k].h30 == 6 && B[k].k == 1 && B[k].f34 == B[i].f4) {
                                B[k].st = -1;
                            }
                        }
                    }
                }
            }
        }
    }
}
