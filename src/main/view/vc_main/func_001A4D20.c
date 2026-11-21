/* CFLAGS: -O2,p */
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
f32 func_00175220(f32, f32);
M2C_UNK func_0019C250();
extern f32 D_010F6C10;
extern f32 D_010F6C14;
extern f32 D_010F6C18;
extern f32 D_010F6D90;
extern f32 D_010F6D94;
extern f32 D_010F6D98;
extern s32 D_010F6D9C;

void func_001A4D20(s8 *arg0) {
    f32 var_f1;

    if (D_010F6D9C != 0) {
        if (D_010F6D9C == 2) {
            var_f1 = D_010F6D90;
            D_010F6D9C = 0;
        } else {
            var_f1 = D_010F6C10 + D_010F6D98;
            if (!(D_010F6D90 <= D_010F6D94)) {
                if (!(var_f1 <= D_010F6D90)) {
                    var_f1 = D_010F6D90;
                    D_010F6D9C = 0;
                }
            } else if (var_f1 < D_010F6D90) {
                var_f1 = D_010F6D90;
                D_010F6D9C = 0;
            }
        }
        D_010F6C10 = var_f1;
        func_0019C250();
        M2C_FIELD(arg0, f32 *, 0x48) = func_00175220(D_010F6C10, D_010F6C14) / 2.0f;
        M2C_FIELD(arg0, f32 *, 0x44) = func_00175220(D_010F6C10, D_010F6C18) / 2.0f;
    }
}
