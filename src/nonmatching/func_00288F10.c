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
M2C_UNK func_00288BD0();
extern M2C_UNK *D_003A85A0;
extern s8 *D_003A85A8;
extern s8 *D_003A85B0;
extern s8 *D_003A85C0;
extern M2C_UNK *D_003A85C8;
extern M2C_UNK D_003A85D0;
extern M2C_UNK D_003A85D4;
extern M2C_UNK D_013CAA80;
extern M2C_UNK D_0179CA80;

void func_00288F10(void) {
    M2C_UNK *var_a0;
    s32 temp_a2;
    s32 var_a1;

    func_00288BD0();
    D_003A85A0 = &D_013CAA80;
    D_003A85A8 = &D_013CAA80 + 0x90000;
    D_003A85B0 = &D_013CAA80 + 0x282000;
    D_003A85C0 = &D_013CAA80 + 0x342000;
    var_a0 = &D_0179CA80;
    D_003A85C8 = &D_0179CA80;
    var_a1 = 0;
loop_2:
    if (var_a1 < 8) {
        temp_a2 = var_a1 * 4;
        *(&D_003A85D0 + temp_a2) = var_a0;
        *(&D_003A85D4 + temp_a2) = var_a0;
        var_a0 += 0x1E0000;
        var_a1 += 2;
        goto loop_2;
    }
}
