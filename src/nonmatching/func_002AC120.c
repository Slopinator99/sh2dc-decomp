/* CC: ee-gcc -O1 -G8 */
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
M2C_UNK func_002AA000();

void func_002AC120(s8 *arg0) {
    s32 temp_a0;
    s8 *temp_a1;
    s8 *temp_a2;

    temp_a1 = M2C_FIELD(arg0, s8 **, 0x34);
    temp_a2 = M2C_FIELD(temp_a1, s8 **, 0x40);
    if (M2C_FIELD(temp_a2, s8 **, 0xC) != NULL) {
        M2C_FIELD(M2C_FIELD(temp_a2, s8 **, 0x10), s8 **, 0x3C) = temp_a1;
    } else {
        M2C_FIELD(temp_a2, s8 **, 0xC) = temp_a1;
    }
    M2C_FIELD(temp_a2, s8 **, 0x10) = temp_a1;
    M2C_FIELD(temp_a1, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(temp_a1, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(temp_a1, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(temp_a1, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(temp_a1, s32 *, 0x28) = M2C_FIELD(arg0, s32 *, 0x28);
    M2C_FIELD(temp_a1, s32 *, 0x2C) = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_a1, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(temp_a1, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x10);
    temp_a0 = M2C_FIELD(temp_a2, s32 *, 0);
    if ((temp_a0 >= 0) && (M2C_FIELD(temp_a2, s32 *, 4) == 0)) {
        func_002AA000(temp_a0, temp_a1, temp_a2);
    }
}
