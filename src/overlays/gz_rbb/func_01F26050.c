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
void *func_11ED60(M2C_UNK, M2C_UNK);
s32 func_1B8E10();

void func_01F26050(void) {
            void *temp_v0;

    if (func_1B8E10() == 0xB8) {
        if (!((*(volatile u32 *)0x011377E8 >> 0x1F) & 1)) {
            temp_v0 = func_11ED60(0x200, 0xE5);
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s32 *, 4) = M2C_FIELD(temp_v0, s32 *, 4) & ~0x10;
                M2C_FIELD(temp_v0, s32 *, 0x170) = M2C_FIELD(temp_v0, s32 *, 0x170) & ~0x400;
            }
            *(volatile u32 *)0x01F26B88 = 0x437A0000;
        } else {
            *(volatile s32 *)0x01F26B88 = 0;
        }
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x400, *(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x200000);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x80000, *(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x40000000);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x100000, *(volatile s32 *)0x011378C0 = *(volatile s32 *)0x011378C0 | 0x80000000);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x200000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x1);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x400000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x2);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x800000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x4);
        V2001(*(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x02000000, *(volatile s32 *)0x011378C4 = *(volatile s32 *)0x011378C4 | 0x10);
    }
}
