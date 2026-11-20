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
int func_183AE0(s32 *, s32 *, int);
int func_1BDA30(void);
s32 * func_2413B0(void);
extern s32 D_01F26600[];
extern s32 D_01F26610[];

void func_01F25C50(void) {
    s32 *p;
    u8 c;

    p = (s32 *)func_2413B0();
    c = *(u8 *)p;
    if ((c == 9) || (c == 5)) {
        return;
    }
    if (func_1BDA30() == 0) {
        switch (*p) {
        case 0xD0029:
        case 0xD002D:
        case 0xD0031:
        case 0xD0039:
            func_183AE0(D_01F26610, D_01F26600, 2);
            break;
        }
    }
}
