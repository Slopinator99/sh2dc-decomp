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
typedef struct { s16 pad; s16 state; s16 type; s8 pad6[0x5A]; } Ef;
typedef struct { s8 pad[0x10]; s32 type; Ef *ef; } Task;
extern Ef D_004D82E0[];
extern s32 D_002D2C20[];
Task *func_0019BFD0(s32, s32);
Task *func_0013F1E0(s16 type) {
    s32 i = 0;
    Ef *p = D_004D82E0;
    Task *t;

    while (p->state == 1) {
        if (i >= 0x20) {
            return NULL;
        }
        i++;
        p++;
    }
    t = func_0019BFD0(D_002D2C20[type], 4);
    if (t == NULL) {
        return NULL;
    }
    p->type = type;
    p->state = 1;
    t->ef = p;
    t->type = type;
    return t;
}
