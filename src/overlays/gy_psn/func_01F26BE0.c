/* CFLAGS: -O1,p */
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
#pragma opt_common_subs on

typedef struct { __int128 v; } Q16;
typedef struct { s32 a; s32 pad[3]; } Req;
extern volatile s32 D_3FF780;
extern volatile u32 D_11377D0;
extern volatile u32 D_11377B0;
extern volatile u32 D_1137800;
extern s8 D_01F27890[];
extern f32 D_01F27E00;
extern Q16 D_01F27DD0;
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_135880();
f32 func_1757A0(void);
int func_198B10(int sd_no, float volume, float *pos, int status);

void func_01F26BE0(void) {
    Q16 q;
    Req r;
    s32 v;
    u32 f;
    Q16 *src;
    Q16 *pq;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0x66) {
        if ((D_11377D0 >> 27) & 1) {
            func_135880(D_01F27890);
            func_1B7130(&r, 0x2D, 0);
        } else {
            func_1B7130(&r, 0x2D, 1);
        }
    } else if (v == 0x67) {
        if ((D_11377B0 >> 28) & 1) {
            func_1B7130(&r, 0x13, -1);
        } else {
            func_1B7130(&r, 0x13, 0);
        }
    } else if (v == 0x73) {
        f = D_1137800;
        if (((f >> 8) & 1) && !((f >> 9) & 1) && !(((f32 *)D_3FF780)[10] <= D_01F27E00)) {
            if (!(func_1757A0() <= 0.4f)) {
                src = &D_01F27DD0;
                pq = &q;
                *pq = *src;
                func_198B10(0x427D, 1.0f, (float *)pq, 0);
                D_1137800 |= 0x200;
            } else {
                D_1137800 &= ~0x100;
            }
        }
    }
    func_1B71B0(&r);
}
