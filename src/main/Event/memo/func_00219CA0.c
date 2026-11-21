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
M2C_UNK func_00175B70();
M2C_UNK func_0017E180();
M2C_UNK func_001B8070(void *);
M2C_UNK func_001B8BE0();
s32 func_001EC130();

void func_00219CA0(s8 arg0) {
    struct {
        s32 a;
        s32 b;
        s32 c;
        s8 pad[0x20];
        s8 c2C;
        s8 c2D;
        s8 c2E;
        s8 pad2[0x11];
        s16 h40;
        s16 h42;
    } sp20;

    func_0017E180();
    func_001B8BE0(func_001EC130(), 0, -1, -1);
    func_00175B70(&sp20, 0x44);
    sp20.a = func_001EC130();
    sp20.b = -1;
    sp20.c = -1;
    sp20.h42 |= 1;
    sp20.h40 = 1;
    sp20.c2C = arg0;
    sp20.c2D = arg0;
    sp20.c2E = arg0;
    sp20.h42 |= 0x10;
    func_001B8070(&sp20);
}
