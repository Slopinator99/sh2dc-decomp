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
M2C_UNK func_0017BB30();
M2C_UNK func_001A61B0();
extern f32 D_002D6B38;
extern M2C_UNK D_004C1010;
extern M2C_UNK D_004C1020;
extern f32 D_004C1030;
extern f32 D_004C1034;
extern M2C_UNK32 D_004C1038;
extern f32 D_004C103C;
extern M2C_UNK32 D_004C1040;
extern f32 D_004C1044;
extern f32 D_010F6C10;

void func_00130450(void) {
    func_001A61B0(&D_004C1010);
    func_0017BB30(&D_004C1020);
    D_004C1030 = D_002D6B38;
    D_004C1034 = D_010F6C10;
    D_004C1038 = 0x45000000;
    M2C_ERROR(/* unknown instruction: mula.s $f1, $f0 */);
    M2C_ERROR(/* unknown instruction: madd.s $f2, $f0, $f0 */);
    D_004C103C = D_004C1034 * M2C_ERROR(/* unknown instruction: rsqrt.s $f1, $f1, $f2 */);
    D_004C1040 = 0x44400000;
    M2C_ERROR(/* unknown instruction: mula.s $f1, $f0 */);
    M2C_ERROR(/* unknown instruction: madd.s $f2, $f0, $f0 */);
    D_004C1044 = D_004C1034 * M2C_ERROR(/* unknown instruction: rsqrt.s $f1, $f1, $f2 */);
}
