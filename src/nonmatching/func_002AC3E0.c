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
#define NULL ((void *)0)
M2C_UNK func_002B1AE0();
M2C_UNK func_002B1B28();
extern M2C_UNK D_01F1FB80;

void func_002AC3E0(void *arg0, s32 arg1) {
    void *temp_v0;
    void *var_a0;
    void *var_v1;

    func_002B1AE0();
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    if (M2C_FIELD(&D_01F1FB80, void **, 0x28) == NULL) {
        M2C_FIELD(&D_01F1FB80, void **, 0x28) = arg0;
    } else {
        var_a0 = M2C_FIELD(&D_01F1FB80, void **, 0x28);
        var_v1 = M2C_FIELD(var_a0, void **, 0x14);
        if (var_v1 != NULL) {
            do {
                var_a0 = var_v1;
                temp_v0 = M2C_FIELD(var_a0, void **, 0x14);
                var_v1 = temp_v0;
            } while (temp_v0 != NULL);
        }
        M2C_FIELD(var_a0, void **, 0x14) = arg0;
    }
    func_002B1B28();
}
