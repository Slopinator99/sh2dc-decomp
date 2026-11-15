/* PacketGIF_Post (src/GFW/sh2gfw_parse_and_packet.c, beta debug symbols, fill) */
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
M2C_UNK func_00195750();

void PacketGIF_Post(void *arg0, s32 *arg1) {
    s32 temp_s0;
    u8 temp_a0;

    temp_s0 = *arg1;
    temp_a0 = M2C_FIELD(arg0, u8 *, 0xC);
    switch (temp_a0) {
    case 0:
    case 3:
    case 5:
        break;
    case 1:
    case 6:
        func_00195750(temp_a0);
        break;
    }
    *arg1 = temp_s0;
}
