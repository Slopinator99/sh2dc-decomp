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

#pragma opt_common_subs on

extern volatile u32 D_1137808;

s32 func_1B8E10(void);
void func_1B7130();
void func_1B71B0();
void func_1BDA80();
f32 func_19A270();
f32 func_206960(void);
void func_198FA0(s32, f32, s8 *, s32);
extern s8 D_1F27280[];
typedef struct { s32 a; s32 pad[15]; } Req;

void func_01F26330(void) {
    Req r;
    s32 v;
    f32 g, z;

    v = func_1B8E10();
    r.a = 0;
    if (v == 0xC7) {
        if ((D_1137808 >> 5) & 1) {
            func_1B7130(&r, 0x48, 1);
        } else {
            func_1B7130(&r, 0x48, 0);
        }
        func_1BDA80();
    } else if (v == 0xCD) {
        g = func_19A270(0x428E, 0);
        z = 0.0f;
        if (g != z) {
            *(f32 *)0x01F27288 += -750.0f * func_206960();
            func_198FA0(0x428E, 1.0f, D_1F27280, 8);
        }
    }
    func_1B71B0(&r);
}
