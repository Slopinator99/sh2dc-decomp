/* CFLAGS: -O2,p */
/* RODATA: 0x3C0D70 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p0[0x20]; f32 pos[4]; } Sc; typedef struct { Sc *scp; s8 p4[0x32A]; u8 u32E; s8 p32F[0x1F8]; u8 u527; s8 p528[4]; u8 u52C; s8 p52D[6]; u8 u533[6]; u8 u539; } W; extern u16 D_003FFCAE, D_003FFCB0; extern u8 D_003FFCB6, D_01236254, D_003FFCB9; s32 func_001D1100(s32, u64); s32 func_001D10A0(s32, u64); void func_00198B10(f32, s32, f32 *, s32);
void func_00112E60(W *w, s32 num) {
    s32 id;
    u8 atk1 = w->u32E;
    u8 *atk = (u8 *)(num + (s32)w) + 0x533;
    if (*atk != 0) {
        return;
    }
    if (!atk1) {
        return;
    }
    switch (w->u52C) {
    case 0:
        break;
    case 1:
V2001(    case 9:, )
        if (D_003FFCAE == 0 && D_003FFCB0 == 0) {
            if (func_001D1100(0, 0x100000000000000)) {
                func_00198B10(1.0f, V2001(w->u52C == 1 ? 0x2B16 : 0x2B16, 0x2B16), (f32 *)((s8 *)w->scp + 0x20), 0);
            }
        } else {
            *atk = w->u527 ? 2 : 1;
            if (num) {
                D_003FFCB6 = 1;
            }
        }
        break;
    case 2:
    case 3:
        if (D_003FFCAE == 0 && D_003FFCB0 == 0) {
            if (func_001D1100(0, 0x100000000000000)) {
                V2001(id = w->u52C == 2 ? 0x2B2C : 0x2B29;, )
                func_00198B10(1.0f, V2001(id, w->u52C == 2 ? 0x2B2C : 0x2B29), w->scp->pos, 0);
            }
        } else {
            *atk = 2;
        }
        break;
    case 4:
        *atk = 2;
        break;
    case 5:
V2001(    case 10:, )
        if (w->u539) {
            *atk = 3;
        } else {
            *atk = (atk1 <= 100 || num) ? 3 : 4;
        }
        break;
    case 8:
        *atk = (atk1 <= 100) ? 3 : 4;
        break;
    case 6:
        if ((func_001D10A0(0, 0x200000000000000) || w->u539 || num) && D_01236254 >= 3) {
            *atk = 3;
        } else {
            *atk = (atk1 <= 100) ? 5 : 4;
        }
        break;
    case 7:
        if (D_003FFCB9) {
            *atk = 5;
        } else {
            *atk = (atk1 <= 100) ? 3 : 5;
        }
        break;
    }
}
