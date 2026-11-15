/* fogSetObj2 (src/Fog/fog.c, beta debug symbols, gap) */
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

typedef int u128 __attribute__((mode(TI)));
typedef struct {
    f32 pos[3];
    f32 r;
    u128 q;
    s32 type;
    f32 inv;
    s64 id;
} FogObj;
typedef struct {
    s8 pad[0x13D80];
    FogObj obj[1];
} FogWork;
FogObj *func_00170510(s64, s32 *, f32);
extern s16 D_005BA3E8;
extern FogWork D_005A4590;
extern f32 D_005BA3D8;

void fogSetObj2(s64 id, register s32 *pos, f32 r) {
    register FogObj *o;
    s16 i;

    o = func_00170510(id, pos, r);
    if (o == NULL) {
        i = D_005BA3E8;
        D_005BA3E8 = i + 1;
        o = &D_005A4590.obj[i];
    }
    asm {
        lq t7, 0(pos)
        sq t7, 0(o)
    }
    o->q = 0;
    o->r = r;
    *(f32 *)((s8 *)o + 0x1C) = D_005BA3D8;
    o->inv = 1.0f / D_005BA3D8;
    o->id = id;
    o->type = 1;
}
