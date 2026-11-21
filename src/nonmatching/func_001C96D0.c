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
s32 func_001C9550();
s64 func_001C95F0();
extern u16 D_00366528;

s32 func_001C96D0(s8 *arg0, s32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u8 *, 0) = (M2C_FIELD(arg0, u8 *, 0) & ~2) | ((func_001C9550(arg1, D_00366528, 1) & 1) * 2);
    M2C_FIELD(arg0, u8 *, 0) = (M2C_FIELD(arg0, u8 *, 0) & ~4) | ((func_001C9550() & 1) * 4);
    asm { nop }
    asm { nop }
    M2C_FIELD(arg0, u8 *, 0) = (M2C_FIELD(arg0, u8 *, 0) & ~8) | ((func_001C9550() & 1) * 8);
    M2C_FIELD(arg0, u8 *, 0) = (M2C_FIELD(arg0, u8 *, 0) & ~0x10) | ((func_001C9550() & 1) * 0x10);
    M2C_FIELD(arg0, u8 *, 0) = (M2C_FIELD(arg0, u8 *, 0) & ~0x20) | ((func_001C9550() & 1) << 5);
    asm { nop }
    M2C_FIELD(arg0, u8 *, 0) = (M2C_FIELD(arg0, u8 *, 0) & ~0x40) | ((func_001C9550() & 1) << 6);
    M2C_FIELD(arg0, u8 *, 0) = (M2C_FIELD(arg0, u8 *, 0) & ~0x80) | ((func_001C9550() & 1) << 7);
    M2C_FIELD(arg0, u8 *, 1) = (M2C_FIELD(arg0, u8 *, 1) & ~1) | (func_001C9550() & 1);
    M2C_FIELD(arg0, u8 *, 1) = (M2C_FIELD(arg0, u8 *, 1) & ~2) | ((func_001C9550() & 1) * 2);
    M2C_FIELD(arg0, u8 *, 1) = (M2C_FIELD(arg0, u8 *, 1) & ~0xC) | ((func_001C9550() & 3) * 4);
    M2C_FIELD(arg0, u8 *, 1) = (M2C_FIELD(arg0, u8 *, 1) & ~0x30) | ((func_001C9550() & 3) * 0x10);
    M2C_FIELD(arg0, u8 *, 1) = (M2C_FIELD(arg0, u8 *, 1) & ~0xC0) | ((func_001C9550() & 3) << 6);
    M2C_FIELD(arg0, u8 *, 2) = (M2C_FIELD(arg0, u8 *, 2) & ~3) | (func_001C9550() & 3);
    M2C_FIELD(arg0, u8 *, 2) = (M2C_FIELD(arg0, u8 *, 2) & ~0xC) | ((func_001C9550() & 3) * 4);
    M2C_FIELD(arg0, u8 *, 2) = (M2C_FIELD(arg0, u8 *, 2) & ~0x30) | ((func_001C9550() & 3) * 0x10);
    M2C_FIELD(arg0, s8 *, 3) = (M2C_FIELD(arg0, s8 *, 3) & ~0xF) | (((func_001C95F0() << 0x38) >> 0x38) & 0xF);
    M2C_FIELD(arg0, s8 *, 3) = (M2C_FIELD(arg0, s8 *, 3) & ~0xF0) | ((((func_001C95F0() << 0x38) >> 0x38) & 0xF) * 0x10);
    M2C_FIELD(arg0, s8 *, 4) = (M2C_FIELD(arg0, s8 *, 4) & ~3) | (((func_001C95F0() << 0x38) >> 0x38) & 3);
    M2C_FIELD(arg0, s8 *, 4) = (M2C_FIELD(arg0, s8 *, 4) & ~0xC) | ((((func_001C95F0() << 0x38) >> 0x38) & 3) * 4);
    M2C_FIELD(arg0, s8 *, 4) = (M2C_FIELD(arg0, s8 *, 4) & ~0xF0) | ((((func_001C95F0() << 0x38) >> 0x38) & 0xF) * 0x10);
    M2C_FIELD(arg0, s8 *, 5) = (M2C_FIELD(arg0, s8 *, 5) & ~0xF) | (((func_001C95F0() << 0x38) >> 0x38) & 0xF);
    return 1;
}
