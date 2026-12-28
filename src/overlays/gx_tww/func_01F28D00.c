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
extern volatile u32 D_1137800;
extern volatile u32 D_11377C4;
extern volatile u32 D_11377B0;
extern volatile s32 D_01F2E980;
extern s32 D_01F2BA60, D_01F2C640, D_01F2C730, D_01F2C550, D_01F2C0A0, D_01F2C280, D_01F2C410, D_01F2C000,
    D_01F2BF60, D_01F2BBF0, D_01F2BE20;
s32 func_206950(void);
s32 func_287330(void);
void func_287220(s32, s32, s32, s32);
void func_243010(void);
void func_135880(void *);
void func_1B7130(SL *, s32, s32);
void func_1B71B0(SL *);
void func_01F29220(void);
void func_01F29380(SL *);
void func_01F292C0(SL *);
void func_01F29BF0(void);
void func_01F29550(SL *);
void func_01F297D0(void);
void func_01F29DE0(void);
#define PLF(o) (*(f32 *)(D_3FF780 + (o)))

/* Map-cell dispatch (gx_xtw 01F25C30 style). The asm nops are the original's nop after the last call of each
   if block, before the join. */
void func_01F28D00(void) {
    SL st;
    s32 i;
    s32 j;
    s32 x;
    s32 z;
    f32 *p;

    st.n = 0;
    p = (f32 *)D_3FF780;
    x = 16.0f + p[8] / 20000.0f;
    V2001A({ f32 f = p[10]; asm { nop } z = 16.0f + f / 20000.0f; }, z = 16.0f + p[10] / 20000.0f;)
    D_01F2E980 = D_01F2E980 + func_206950();
    if ((func_287330() & 0xFF) == 0) {
        if (!((D_1137800 >> 19) & 1) && !(PLF(0x28) <= 40000.0f)) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(V2001(V2001(0xEA89, 0xEA85), 0xEA85), 0xEA85), 0, 0, 0);
            V2001A(asm { nop }, )
        }
        if (((D_11377C4 >> 6) & 1) && !((D_1137800 >> 20) & 1) && PLF(0x28) < 2500.0f) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(V2001(V2001(0xEA73, 0xEA70), 0xEA70), 0xEA70), 0, 0, 0);
            asm { nop }
        }
    }
    if (((D_11377C4 >> 2) & 1) && !((D_1137800 >> 18) & 1)) {
        func_243010();
        if ((func_287330() & 0xFF) == 0) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(V2001(V2001(0xEA69, 0xEA66), 0xEA66), 0xEA66), 0, 0, 0);
            asm { nop }
        }
    }
    for (i = -1; i <= 1; i++) {
        for (j = -1; j <= 1; j++) {
            switch ((z + j) + (x + i) * 32) {
            case 0x235:
            case 0x215:
                func_01F29220();
                break;
            case 0x212:
                func_01F29380(&st);
                break;
            case 0x1F4:
                func_01F292C0(&st);
                func_01F29BF0();
                break;
            case 0x1F2:
                func_01F29550(&st);
                break;
            case 0x193:
                func_01F297D0();
                break;
            case 0x1D2:
                func_01F29DE0();
                if ((D_11377B0 >> 11) & 1) {
                    func_135880(&D_01F2BA60);
                }
                break;
#ifndef VERSION_2001
#ifndef VERSION_2001
#ifndef VERSION_2001
            case 0x211:
                func_1B7130(&st, 0xB, 0);
                break;
            case 0x20F:
                func_135880(&D_01F2C640);
                func_135880(&D_01F2C730);
                func_135880(&D_01F2C550);
                break;
            case 0x1EF:
                func_1B7130(&st, 0x17, 0);
                func_135880(&D_01F2C0A0);
                func_135880(&D_01F2C280);
                func_135880(&D_01F2C410);
                break;
            case 0x20E:
                func_1B7130(&st, 0xE, 0);
                func_135880(&D_01F2C000);
                func_135880(&D_01F2BF60);
                break;
            case 0x1EE:
                func_1B7130(&st, 0xD, 0);
                func_135880(&D_01F2BBF0);
                func_135880(&D_01F2BE20);
                break;
#endif
#endif
#endif
            }
        }
    }
    func_1B71B0(&st);
}
