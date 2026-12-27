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

extern volatile u32 D_11377C4;
extern volatile u32 D_1137800;
void func_242FD0();
void func_242FF0();
void func_243010();
void func_243060();
u8 func_287330(void);
void func_287220();

void func_01F25C50(void) {
    func_242FD0(0x30032);
    func_242FF0(0x30033);
    func_243010();
    func_243060();
    if (((D_11377C4 >> 3) & 1) && !((D_1137800 >> 17) & 1) && func_287330() == 0) {
        func_287220(0x3F4, 0, 0, 0);
        func_287220(V2001(0xEA7D, 0xEA79), 0, 0, 0);
        asm { nop }
    }
}
