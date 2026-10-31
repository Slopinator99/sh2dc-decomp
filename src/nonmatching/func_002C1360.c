/* CC: ee-gcc -O2 -G8 */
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
void func_002C1360(u32 *arg0, void *arg1) {
    s32 temp_a2;
    s32 temp_v1;
    u32 temp_v0;

    temp_v0 = *arg0;
    temp_v1 = temp_v0 & 0x7FFFFF;
    temp_a2 = (temp_v0 >> 0x17) & 0xFF;
    M2C_FIELD(arg1, u32 *, 4) = temp_v0 >> 0x1F;
    if (temp_a2 == 0) {
        M2C_FIELD(arg1, s32 *, 0) = 2;
        return;
    }
    if (temp_a2 == 0xFF) {
        if (temp_v1 == 0) {
            M2C_FIELD(arg1, s32 *, 0) = 4;
            return;
        }
        if (temp_v1 & 0x100000) {
            M2C_FIELD(arg1, s32 *, 0) = 1;
        } else {
            M2C_FIELD(arg1, s32 *, 0) = 0;
        }
        M2C_FIELD(arg1, s32 *, 0xC) = temp_v1;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0xC) = (temp_v1 << 7) | 0x40000000;
    M2C_FIELD(arg1, s32 *, 8) = temp_a2 - 0x7F;
    M2C_FIELD(arg1, s32 *, 0) = 3;
}
