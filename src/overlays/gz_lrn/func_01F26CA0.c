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

typedef struct { s32 n; s32 pad[7]; } SL;
extern volatile u32 D_11377D8;
extern volatile u32 D_11377DC;
extern volatile s32 D_01F29420;
extern s32 D_01F27B40, D_01F27BE0, D_01F27D70, D_01F27F00, D_01F28090, D_01F28220, D_01F283B0, D_01F28540, D_01F286D0, D_01F28860, D_01F289F0, D_01F28B80;
s32 func_1B8E10(void);
void func_135880(void *);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);

void func_01F26CA0(void) {
    SL st;
    s32 n;
    u32 f;

    st.n = 0;
    n = func_1B8E10();
    if (n == 0x8B) {
        if (!((D_11377D8 >> 26) & 1)) {
            func_135880(&D_01F27BE0);
        }
        if (!((D_11377D8 >> 27) & 1)) {
            func_135880(&D_01F27D70);
        }
        if (!((D_11377D8 >> 28) & 1)) {
            func_135880(&D_01F27F00);
        }
        if (!((D_11377D8 >> 23) & 1)) {
            func_135880(&D_01F28090);
        }
        if (!((D_11377D8 >> 24) & 1)) {
            func_135880(&D_01F28220);
        }
        if (!((D_11377D8 >> 25) & 1)) {
            func_135880(&D_01F283B0);
        }
        f = D_11377D8;
        if (!((f >> 26) & 1) && !((f >> 27) & 1)) {
            func_135880(&D_01F286D0);
        }
        f = D_11377D8;
        if (!((f >> 27) & 1) && !((f >> 28) & 1)) {
            func_135880(&D_01F289F0);
        }
        f = D_11377D8;
        if (!((f >> 23) & 1) && !((f >> 24) & 1)) {
            func_135880(&D_01F28860);
        }
        f = D_11377D8;
        if (!((f >> 24) & 1) && !((f >> 25) & 1)) {
            func_135880(&D_01F28540);
        }
        func_1B7130(&st, 0x6D, -1);
        if ((D_11377D8 >> 23) & 1) {
            func_1B7130(&st, 0x6D, 2);
        }
        if ((D_11377D8 >> 24) & 1) {
            func_1B7130(&st, 0x6D, 1);
        }
        if ((D_11377D8 >> 25) & 1) {
            func_1B7130(&st, 0x6D, 0);
        }
        if ((D_11377D8 >> 26) & 1) {
            func_1B7130(&st, 0x6D, 5);
        }
        if ((D_11377D8 >> 27) & 1) {
            func_1B7130(&st, 0x6D, 4);
        }
        if ((D_11377D8 >> 28) & 1) {
            func_1B7130(&st, 0x6D, 3);
        }
    } else if (n == 0x86) {
        if (!((D_11377DC >> 15) & 1)) {
            func_135880(&D_01F27B40);
            func_1B7130(&st, 0x6A, 1);
        } else {
            func_1B7130(&st, 0x6A, 0);
        }
    } else if (n == 0x85) {
        if (!((D_11377DC >> 16) & 1)) {
            func_135880(&D_01F28B80);
        }
    } else if (n == 0x89) {
        if (D_01F29420 != 0) {
            func_1B7130(&st, 0x56, 0);
        }
        func_1B7130(&st, 0x55, 0);
    }
    func_1B71B0(&st);
}
