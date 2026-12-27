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

typedef struct { s32 a; s32 pad[3]; } Req;
extern volatile u32 D_11377FC;
extern volatile u32 D_11377DC;
extern volatile u32 D_11377B0;
s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
u8 func_287330(void);
void func_287220();

void func_01F28D30(void) {
    Req r;
    s32 v;

    r.a = 0;
    v = func_1B8E10();
    if (v == 0x98) {
        if (!((D_11377FC >> 28) & 1) && func_287330() == 0) {
            func_287220(0x3F4, 0, 0, 0);
            func_287220(V2001(0xEABD, 0xEAB5), 0, 0, 0);
            asm { nop }
        }
        if ((D_11377DC >> 31) & 1) {
            func_1B7130(&r, 0x2C, 0);
        } else {
            func_1B7130(&r, 0x2C, 1);
        }
    } else if (v == 0x9A) {
        func_1B7130(&r, 0x23, ((D_11377B0 >> 31) & 1) ? -1 : 0);
    } else if (v == 0x99) {
        func_1B7130(&r, 0x20, ((D_11377B0 >> 30) & 1) ? -1 : 0);
    }
    func_1B71B0(&r);
}
