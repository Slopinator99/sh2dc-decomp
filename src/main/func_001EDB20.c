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
M2C_UNK func_001A6A50();
M2C_UNK func_001D74D0();
M2C_UNK func_001D78B0();
M2C_UNK func_0021F040();
M2C_UNK func_002646E0();
M2C_UNK func_00285600();
M2C_UNK func_00285CC0();
extern s32 D_01101BA4;
extern void *D_011377A0;

s32 func_001EDB20(void) {
    M2C_UNK (*temp_v0)();

    func_001A6A50();
    func_002646E0(0, 0, 0, 0);
    func_002646E0(1, 0, 0, 0);
    func_002646E0(2, 0, 0, 0);
    func_002646E0(3, 0, 0, 0);
    func_0021F040();
    if ((D_01101BA4 >> 3) & 1) {
        func_001D78B0();
        D_01101BA4 &= ~8;
    }
    func_001D74D0();
    temp_v0 = M2C_FIELD(D_011377A0, M2C_UNK (**)(), 0x18);
    if (temp_v0 != NULL) {
        temp_v0();
    }
    func_00285CC0();
    func_00285600(0, 0);
    return 0;
}
