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
typedef struct { s8 pad[0x28]; u64 key; } __attribute__((aligned(16))) Obj;
extern s16 D_005BA3E8;
extern s8 D_005A4590[];
Obj *func_00170510();
void func_00170430(u64 key) {
    register Obj *d;
    register Obj *s;
    s16 n;

    d = func_00170510();
    if (d != NULL) {
        n = --D_005BA3E8;
        s = (Obj *)(D_005A4590 + n * 0x30 + 0x13D80);
        if (s->key != key) {
            asm {
                lq t0, 0(s)
                lq t1, 0x10(s)
                lq t2, 0x20(s)
                sq t0, 0(d)
                sq t1, 0x10(d)
                sq t2, 0x20(d)
            }
        }
    }
}
