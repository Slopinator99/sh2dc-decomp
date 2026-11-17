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

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
typedef struct { s32 a; s32 pad[3]; } Req;

void func_01F25E60(void) {
    Req r;

    r.a = 0;
    if (func_1B8E10() != 7) {
        if ((*(volatile u32 *)0x011377B8 >> 31) & 1) {
            func_1B7130(&r, 0x2E, 2);
        }
        func_1B7130(&r, 0x2E, 1);
    }
    func_1B71B0(&r);
}
