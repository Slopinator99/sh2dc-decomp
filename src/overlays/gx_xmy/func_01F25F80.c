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
int func_198B10(int sd_no, float volume, float* pos, int status);
extern f32 D_1F27280;

s32 func_01F25F80(void) {
    *(volatile s32 *)0x01F27280 = 0x469C4000;
    *(volatile s32 *)0x01F27284 = 0;
    *(volatile s32 *)0x01F27288 = 0x475D7C00;
    *(volatile s32 *)0x01F2728C = 0;
    func_198B10(0x428E, 1.0f, &D_1F27280, 8);
    return 1;
}
