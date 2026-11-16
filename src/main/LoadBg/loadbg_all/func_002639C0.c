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
int func_002635E0();
int func_00263930();
int func_00263980();
int func_002639C0();

s32 func_002639C0(s32 rid, s32 glb_crd, s32 *blocks, s32 *reqUnits, s32 *miss) {
    s32 keys[4];
    s32 m;
    s32 units;
    s32 u2;
    s32 n;
    s32 r;
    s32 n2;
    s32 i;
    s32 k;

    for (i = 0; i < 4; i++) {
        k = 0;
        if (blocks[i] != 0) {
            k = (glb_crd << 16) | blocks[i];
        }
        keys[i] = k;
    }
    r = func_00263930(rid, glb_crd, keys);
    n = func_002635E0(r, 3, &units, &m);
    n2 = func_00263980(keys, &u2);
    if (n < n2) {
        n = n2;
    }
    if (units < u2) {
        units = u2;
    }
    if (miss != NULL) {
        *miss = m;
    }
    if (reqUnits != NULL) {
        *reqUnits = units;
    }
    if (r != 0) {
        n += m;
    }
    return n;
}
