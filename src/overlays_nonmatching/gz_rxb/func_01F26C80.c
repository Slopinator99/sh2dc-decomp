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
s32 func_1B8E10();

void func_01F26C80(void) {
    s32 temp_v0;

    *(volatile s32 *)0x01137700 = 0;
    temp_v0 = func_1B8E10();
    switch (temp_v0) {
    case 0xAE:
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x40000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x80000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x100000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x200000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x400000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x800000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x01000000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x04000000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x08000000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x10000000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x20000000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x40000000;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x80000000;
        *(volatile s32 *)0x011378CC = *(volatile s32 *)0x011378CC | 1;
        return;
    case 0xAD:
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x40;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x80;
        *(volatile s32 *)0x011378C8 = *(volatile s32 *)0x011378C8 | 0x100;
        return;
    }
}
