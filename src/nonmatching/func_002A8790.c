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
#define NULL ((void *)0)
M2C_UNK func_002A85D8();
M2C_UNK func_002A8640();

void func_002A8790(void *arg0) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0_2;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x1C);
    temp_s3 = temp_v0 & 0x7F;
    temp_a1 = M2C_FIELD(arg0, s32 *, 0);
    temp_v0_2 = ((temp_v0 >> 0x10) & 3) + ((temp_v0 >> 8) & 0xF);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0x10);
    temp_s2 = M2C_FIELD(arg0, s32 *, 8) + temp_v0_2;
    temp_s1 = temp_a1 - (temp_v0_2 * 0x10);
    if ((temp_a2 != 0) && (M2C_FIELD(arg0, s32 *, 0x14) != 0)) {
        *(volatile s32 *)0x1000B010 = temp_a2;
        *(volatile s32 *)0x1000B020 = M2C_FIELD(arg0, s32 *, 0x14);
        func_002A85D8(M2C_FIELD(arg0, s32 *, 0x18) | 0x100, temp_a1, temp_a2);
    }
    do {

    } while (*(volatile s32 *)0x10002010 < 0);
    *(volatile s32 *)0x10002000 = temp_s3;
    do {

    } while (*(volatile s32 *)0x10002010 < 0);
    if (temp_s1 != 0) {
        if (temp_s2 != 0) {
            *(volatile s32 *)0x1000B410 = temp_s1;
            *(volatile s32 *)0x1000B430 = M2C_FIELD(arg0, s32 *, 4);
            *(volatile s32 *)0x1000B420 = temp_s2;
            func_002A8640(M2C_FIELD(arg0, s32 *, 0xC) | 0x100);
        }
    }
}
