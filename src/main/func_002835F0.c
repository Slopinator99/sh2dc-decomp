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
M2C_UNK func_002823B0();
s32 func_00283490();
M2C_UNK func_002834A0();
M2C_UNK func_00283680();
M2C_UNK func_00283B60();
extern M2C_UNK D_01223360;
extern s32 D_01223370;

void func_002835F0(s32 arg0) {
    func_002823B0();
    func_00283B60(&D_01223360);
    func_00283680(arg0);
    while (D_01223370 != 0) {
        if (func_00283490(arg0) == 1) {
            break;
        }
    }
    func_002834A0(arg0, 3);
}
