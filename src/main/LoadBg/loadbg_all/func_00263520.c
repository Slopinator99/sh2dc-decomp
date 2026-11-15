/* loadBgAll_SetCheckActivateOutdoor2x2 (src/LoadBg/loadbg_all.c, beta debug symbols, fill) */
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
M2C_UNK func_00262430();
M2C_UNK func_002624B0();

void func_00263520(s8 *arg0) {
    s32 var_a1;
    f32 f;
    f32 var_f1;

    var_a1 = 0;
    var_f1 = 1e8f;
    f = M2C_FIELD(arg0, f32 *, 0x10);
    switch ((M2C_FIELD(arg0, s32 *, 0) >> 0x10) & 0xFFFF) {
    case 4:
    case 0x11:
    case 1:
        var_f1 = 9e8f;
        break;
    }
    if (f < var_f1) {
        var_a1 = 1;
    }
    if (var_a1 != 0) {
        func_002624B0(1, 0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0));
    }
    func_00262430(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
}
