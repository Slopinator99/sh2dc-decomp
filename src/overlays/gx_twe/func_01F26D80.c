/* CFLAGS: -O1,p */
#include "version.h"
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
#pragma fast_fptosi on

extern volatile s32 D_3FF780;
typedef struct { s32 n; s32 pad[0x83]; } SL;
extern u32 D_11377B4;
extern u32 D_11377CC;
extern s32 D_01F2C818;
s32 func_206950(void);
s32 func_287330(void);
void func_287220(s32, s32, s32, s32);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);
void func_01F27490(SL *);
void func_01F27510(SL *);
void func_01F28250(SL *);
void func_01F28330(void);
void func_01F282C0(SL *);
void func_01F284B0(void);
void func_01F27280(SL *);
void func_01F27310(SL *);
void func_01F27380(SL *);
void func_01F273F0(SL *);
void func_01F27300(SL *);
void func_01F275C0(SL *);
void func_01F277F0(SL *);
void func_01F27A20(SL *);
void func_01F27BF0(SL *);
void func_01F27E20(SL *);
void func_01F27FF0(SL *);
void func_01F27220(SL *);
#define PLF(o) (*(f32 *)(D_3FF780 + (o)))

void func_01F26D80(void) {
    SL st;
    s32 i;
    s32 j;
    s32 x;
    s32 z;
    f32 *p;

    if ((func_287330() & 0xFF) == 0) {
        if (!((D_11377B4 >> 8) & 1) && !(PLF(0x28) <= 46000.0f)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEAC2, 0xEABA), 0, 0, 0);
        }
        if (((D_11377B4 >> 8) & 1) && !((D_11377B4 >> 9) & 1)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEAC3, 0xEABB), 0, 0, 0);
        }
        if (((D_11377B4 >> 9) & 1) && !((D_11377B4 >> 11) & 1)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEAC4, 0xEABC), 0, 0, 0);
        }
    }
    st.n = 0;
    p = (f32 *)D_3FF780;
    #if defined(VERSION_2001) || defined(VERSION_SAIGO)
    x = 16.0f + p[8] / 20000.0f; { f32 k = 16.0f; z = k + p[10] / 20000.0f; }
#else
    x = 16.0f + p[8] / 20000.0f;
    { f32 f = p[10]; asm { nop } z = 16.0f + f / 20000.0f; }
#endif
    D_01F2C818 = D_01F2C818 + func_206950();
    for (i = -1; i <= 1; i++) {
        for (j = -1; j <= 1; j++) {
            switch ((z + j) + (x + i) * 32) {
            case 0x231:
                func_01F27490(&st);
                break;
            case 0x22E:
                func_01F27510(&st);
                break;
            case 0x1F0:
                func_01F28250(&st);
                func_01F28330();
                break;
            case 0x1EF:
                func_01F282C0(&st);
                break;
            case 0x1EE:
                func_1B7130(&st, 0xD, -1);
                if ((D_11377CC >> 27) & 1) {
                    func_1B7130(&st, 0xD, 0);
                }
                func_01F284B0();
                break;
            case 0x1D1:
                func_01F27280(&st);
                break;
            case 0x1D0:
                func_01F27310(&st);
                break;
            case 0x1CF:
                func_01F27380(&st);
                break;
            case 0x1CE:
                func_01F273F0(&st);
                break;
            case 0x1B1:
                func_01F27300(&st);
                break;
            case 0x1B0:
                func_01F275C0(&st);
                break;
            case 0x1AF:
                func_01F277F0(&st);
                break;
            case 0x1AE:
                func_01F27A20(&st);
                break;
            case 0x190:
                func_01F27BF0(&st);
                break;
            case 0x18F:
                func_01F27E20(&st);
                break;
            case 0x18E:
                func_01F27FF0(&st);
                break;
            case 0x150:
                func_01F27220(&st);
                break;
            }
        }
    }
    func_1B71B0(&st);
}
