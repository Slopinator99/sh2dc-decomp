/* pssMpegFinish (src/movie/pss_main.c, beta debug symbols, exact) */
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
M2C_UNK func_00175EB0();
M2C_UNK func_001BE010();
M2C_UNK func_0027DE60();
M2C_UNK func_00280550();
M2C_UNK func_00281460();
s32 func_00283500();
extern s32 D_003A7E80;
extern M2C_UNK D_01223380;

void func_002812E0(s32 arg0) {
    if (D_003A7E80 != 0) {
        func_0027DE60(&D_01223380);
    }
    while (func_00283500(arg0) == 0) {
        func_00281460();
    }
    func_00175EB0();
    func_001BE010();
    func_00280550();
}
