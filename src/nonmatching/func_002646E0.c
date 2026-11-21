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
int func_001D1B60();
int func_00264620();
int func_002646E0();
extern s8 D_003C9388;
extern s8 D_003C93A0;
extern s8 D_003C93D0;

s32 func_002646E0(s32 slot, s32 mapid, s8 *addr, s32 size) {
    s32 temp_v0;

    temp_v0 = func_00264620(slot, mapid, addr, size);
    asm { nop }
    switch (temp_v0) {
    case 1:
        func_001D1B60(1, &D_003C9388);
        break;
    case 2:
        func_001D1B60(1, &D_003C93A0);
        break;
    case 3:
        func_001D1B60(1, &D_003C93D0);
        break;
    }
    return temp_v0;
}
