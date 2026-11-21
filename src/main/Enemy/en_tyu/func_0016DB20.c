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
M2C_UNK func_00145EF0();
M2C_UNK func_00145F30();
M2C_UNK func_00145FF0();
void func_00170430(s64);
typedef struct { s8 b[0x110]; } T_588F10;
extern M2C_UNK D_00588F10;

void func_0016DB20(s8 *arg0) {
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        func_00145FF0();
        func_00145F30(arg0);
        func_00145EF0(arg0);
        func_00170430(((T_588F10 *)arg0 - (T_588F10 *)&D_00588F10) + 0xA);
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
}
