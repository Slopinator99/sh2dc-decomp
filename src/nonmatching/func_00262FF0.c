/* NON_MATCHING: identical except the first store, p[0] = &D_0120DF70[0]: mwcc folds p into a direct
 * `lui at; sw 0(at)`, the original stores through p (a0). */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)

typedef struct {
    s32 key;
    s32 a3;
    s32 a4;
    s32 pad;
    f32 f;
} Bg2x2Req;
extern Bg2x2Req D_0120DF70[];
extern Bg2x2Req *D_0120E010[];

/* loadBgAll_Sort2x2Block (src/LoadBg/loadbg_all.c) */
void func_00262FF0(void) {
    Bg2x2Req *e = D_0120DF70;
    Bg2x2Req **p = D_0120E010;
    f32 f1, f2, f3, f5, f6, f7;

    p[0] = &D_0120DF70[0];
    f1 = D_0120DF70[1].f;
    f2 = D_0120DF70[2].f;
    f3 = D_0120DF70[3].f;
    f5 = D_0120DF70[5].f;
    f6 = D_0120DF70[6].f;
    f7 = D_0120DF70[7].f;
    if (f1 <= f2) {
        p[1] = &e[1];
        p[2] = &e[2];
        if (f3 <= f6) {
            p[3] = &e[3];
            p[4] = &e[6];
            if (f5 <= f7) {
                p[5] = &e[5];
                p[6] = &e[7];
                p += 7;
            } else {
                p[5] = &e[7];
                p[6] = &e[5];
                p += 7;
            }
        } else {
            p[3] = &e[6];
            if (f3 <= f5) {
                p[4] = &e[3];
                if (f5 <= f7) {
                    p[5] = &e[5];
                    p[6] = &e[7];
                    p += 7;
                } else {
                    p[5] = &e[7];
                    p[6] = &e[5];
                    p += 7;
                }
            } else {
                p[4] = &e[5];
                p[5] = &e[3];
                p[6] = &e[7];
                p += 7;
            }
        }
    } else {
        p[1] = &e[2];
        p[2] = &e[1];
        if (f3 <= f5) {
            p[3] = &e[3];
            p[4] = &e[5];
            if (f6 <= f7) {
                p[5] = &e[6];
                p[6] = &e[7];
                p += 7;
            } else {
                p[5] = &e[7];
                p[6] = &e[6];
                p += 7;
            }
        } else {
            p[3] = &e[5];
            if (f3 <= f6) {
                p[4] = &e[3];
                if (f6 <= f7) {
                    p[5] = &e[6];
                    p[6] = &e[7];
                    p += 7;
                } else {
                    p[5] = &e[7];
                    p[6] = &e[6];
                    p += 7;
                }
            } else {
                p[4] = &e[6];
                p[5] = &e[3];
                p[6] = &e[7];
                p += 7;
            }
        }
    }
    p[0] = &e[4];
    p[1] = 0;
}
