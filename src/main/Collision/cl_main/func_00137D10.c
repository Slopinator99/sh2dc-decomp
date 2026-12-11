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
typedef struct { s32 state; s32 key; s8 pad[0x38]; } Res;
extern Res D_004C14B0[];
extern s32 D_004C34F0;
extern Res D_004C34B0;
Res *func_00137D10(s32 key, s32 *p) {
    s32 i;

    if (p == NULL) {
        i = 0;
    } else {
        i = 1 - *p;
    }
    for (; i < D_004C34F0; i++) {
        if (key == D_004C14B0[i].key && D_004C14B0[i].state > 0) {
            D_004C14B0[i].state = -i;
            return &D_004C14B0[i];
        }
    }
    return &D_004C34B0;
}
