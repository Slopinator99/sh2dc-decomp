/* CFLAGS: -O1,p */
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
M2C_UNK func_0018EF10();
M2C_UNK func_001EA410();
extern M2C_UNK D_003B7CC0;
extern s32 D_003B9E30;
extern M2C_UNK D_003C1F90;
extern s32 D_00452570;
extern M2C_UNK D_00452580;

void func_0012E0E0(void) {
    s32 temp_s0;

    if (D_00452570 == 0) {
        temp_s0 = (((s64)((s32)&D_00452580) & 0xFFFFFFFULL)) | 0x20000000;
        M2C_FIELD(temp_s0, s32 *, 0) = 0x50000000;
        M2C_FIELD(temp_s0, M2C_UNK **, 4) = &D_003B7CC0;
        M2C_FIELD(temp_s0, s32 *, 8) = 0x11000000;
        M2C_FIELD(temp_s0, s32 *, 0xC) = 0;
        func_001EA410(&D_003C1F90, D_003B9E30);
        M2C_FIELD(temp_s0, s32 *, 0x10) = 0x70000000;
        M2C_FIELD(temp_s0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_s0, s64 *, 0x18) = 0;
        D_00452570 = 1;
    }
    func_0018EF10(&D_00452580);
}
