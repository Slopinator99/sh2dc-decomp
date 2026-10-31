/* CC: ee-gcc -O2 -G0 */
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
M2C_UNK func_002966D8(void *, M2C_UNK, M2C_UNK, void *);
extern M2C_UNK func_00296880;

void func_002968A0(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x1E4;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &func_00296880;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    func_002966D8(temp_s1, 4, 0, arg0);
    func_002966D8(arg0 + 0x23C, 9, 1, arg0);
    func_002966D8(arg0 + 0x294, 0xA, 2, arg0);
    M2C_FIELD(arg0, void **, 0x1E0) = temp_s1;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 3;
    M2C_FIELD(arg0, s32 *, 0x1D8) = 0;
}
