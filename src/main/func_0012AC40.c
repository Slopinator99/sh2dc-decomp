/* Exec_ModelDraw_OVFunc (src/Chacter_Draw/model3_n.c, beta debug symbols, exact) */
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
extern M2C_UNK D_00451710;
extern void *D_011377A0;

void func_0012AC40(s32 a0) {
    M2C_UNK (*temp_v1_2)();
    void *temp_v1;

    if (D_011377A0 != NULL) {
        temp_v1 = M2C_FIELD(D_011377A0, void **, 0x34);
        if (temp_v1 != NULL) {
            temp_v1_2 = M2C_FIELD(temp_v1, M2C_UNK (**)(), 0xC);
            if (temp_v1_2 != NULL) {
                temp_v1_2(a0, &D_00451710);
            }
        }
    }
}
