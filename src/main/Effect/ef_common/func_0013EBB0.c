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
typedef struct { s8 pad[0x12]; u16 n; } Eff;
typedef struct { s8 pad[0x14]; Eff *e; } Lay;
u16 func_0013F020(s32);
Lay *func_0013F1E0(s32);
s32 func_001402E0(void);
s32 func_00140AE0(Eff *, s32, s32, s32, s32, s32);
void func_0013F2B0(Lay *);
void func_0013F0B0(s32);
void func_0013EBB0(s32 a, s32 b, s32 c, s32 d) {
    u16 n;
    s32 i;
    Lay *l;

    n = func_0013F020(4);
    for (i = 0; i < n; i++) {
        l = func_0013F1E0(4);
        if (l == NULL) {
            if (func_001402E0() == 0) {
                return;
            }
        } else {
            if (func_00140AE0(l->e, i, a, b, c, d) == 0) {
                func_0013F2B0(l);
                return;
            }
            l->e->n = n;
        }
    }
    func_0013F0B0(4);
}
