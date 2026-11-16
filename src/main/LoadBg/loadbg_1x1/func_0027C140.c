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
s32 func_001BAAB0();
s8 *func_001E9930(s32, s32);
typedef struct {
    s32 id;
    u8 pad[0x28];
    s32 tbl[4];   /* 0x2C */
} Bg1x1Work;
extern Bg1x1Work D_003996E0;

s32 func_0027C140(void) {
    Bg1x1Work *b;
    s32 id;
    s32 i;
    s32 v;

    b = &D_003996E0;
    id = D_003996E0.id;
    if (func_001BAAB0(id) != 0) {
        return *(s32 *)(func_001E9930(id & 0xFF, 1) + 0x10);
    }
    v = 0;
    for (i = 0; i < 4; i++) {
        if (b->tbl[i] == 0) {
            break;
        }
        v = *(s32 *)(func_001E9930(id & 0xFF, b->tbl[i]) + 0x10);
        if (v != 0) {
            break;
        }
    }
    return v;
}
