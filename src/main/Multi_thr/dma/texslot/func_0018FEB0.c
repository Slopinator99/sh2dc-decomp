/* texSlotInit (src/Multi_thr/dma/texslot.c, beta debug symbols, exact) */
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
s32 func_001E9E20(s32, s32, s8 *);

typedef struct {
    s32 used;
    s32 id;
    s32 c;
    s32 d;
} Slot;
extern Slot D_002DF7A0[5];

s32 func_0018FEB0(void) {
    s32 i;
    s32 v;

    for (i = 0; i < 5; i++) {
        if (D_002DF7A0[i].used == 0) {
            v = func_001E9E20(1, 1, (s8 *)"for exclusively using one of tex slots");
            if (v != -1) {
                D_002DF7A0[i].id = v;
                D_002DF7A0[i].used = 1;
                D_002DF7A0[i].c = -1;
            }
        }
    }
    return 1;
}
