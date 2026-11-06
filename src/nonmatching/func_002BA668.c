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
M2C_UNK func_002B7EA0();
M2C_UNK func_002B7FB0();
M2C_UNK func_002BA850();
extern M2C_UNK D_003CBF88;

void func_002BA668(s8 *arg0) {
    s32 temp_a2;
    s32 temp_a3;

    temp_a2 = M2C_FIELD(arg0, s32 *, 0x118);
    if (M2C_FIELD(arg0, s32 *, 0x120) != 0) {
        func_002BA850(&D_003CBF88, temp_a2);
    } else {
        temp_a3 = temp_a2 - 1;
        if (M2C_FIELD(arg0, s32 *, 0x174) == 3) {
            func_002B7EA0(arg0, M2C_FIELD(arg0, s32 *, 0x1BC), temp_a2 - 1, temp_a3);
        } else {
            func_002B7FB0(arg0, M2C_FIELD(arg0, s32 *, 0x1CC), M2C_FIELD(arg0, s32 *, 0x1DC), temp_a3);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
}
