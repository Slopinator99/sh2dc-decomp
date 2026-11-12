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

typedef struct {
    f32 a[4];
    f32 b[4];
    u8 col[4];
} Spray;
typedef struct {
    s32 wait;
    s8 pad4[0x12C];
    f32 drop[4][4];
} RainDrop;
void func_00215400(Spray *);

#pragma peephole off
s32 efRainDropDrawSpray(RainDrop *arg0) {
    RainDrop *r;
    Spray s __attribute__((aligned(16)));
    s32 i;
    register f32 *dst;
    register f32 *dst2;
    register f32 *src;

    r = arg0;
    s.col[0] = 0xFF;
    s.col[1] = 0xFF;
    s.col[2] = 0xFF;
    s.col[3] = 0xFF;
    for (i = 0; i < 4; i++) {
        dst = s.a;
        src = r->drop[i];
        asm {
            lq t7, 0(src)
            sq t7, 0(dst)
        }
        dst2 = s.b;
        asm {
            lq t7, 0(src)
            sq t7, 0(dst2)
        }
        s.b[1] -= 10.0f;
        func_00215400(&s);
    }
    if (r->wait != 0) {
        r->wait--;
        return 0;
    }
    return 1;
}
