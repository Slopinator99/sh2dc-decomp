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
M2C_UNK func_002B1AE0();
M2C_UNK func_002B1B28();

void *func_002AC548(void *arg0, void *arg1) {
    void *temp_v0;
    void *var_s0;
    void *var_v1;

    func_002B1AE0();
    var_s0 = M2C_FIELD(arg1, void **, 8);
    if (var_s0 == arg0) {
        M2C_FIELD(arg1, void **, 8) = M2C_FIELD(var_s0, void **, 0x38);
    } else if (var_s0 != NULL) {
        var_v1 = M2C_FIELD(var_s0, void **, 0x38);
        if (var_v1 != arg0) {
loop_5:
            var_s0 = var_v1;
            if (var_s0 != NULL) {
                temp_v0 = M2C_FIELD(var_s0, void **, 0x38);
                var_v1 = temp_v0;
                if (temp_v0 == arg0) {
                    goto block_7;
                }
                goto loop_5;
            }
        } else {
block_7:
            M2C_FIELD(var_s0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x38);
        }
    }
    func_002B1B28();
    return var_s0;
}
