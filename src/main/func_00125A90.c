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
typedef struct { f32 x, y, z; } V3;
typedef struct { s8 *chr; s32 pad[2]; } Ent;
extern Ent D_00406790[];
void func_0013B9F0(void *, s8 *, V3 *, V3 *, s32);
void func_00125A90(void *arg0, s8 *sc, s32 idx, s32 arg3) {
    V3 a __attribute__((aligned(16)));
    V3 b __attribute__((aligned(16)));
    s8 *e;

    a.x = M2C_FIELD(sc, f32 *, 0x20);
    a.y = M2C_FIELD(sc, f32 *, 0xA4);
    a.z = M2C_FIELD(sc, f32 *, 0x28);
    e = D_00406790[idx].chr;
    if ((M2C_FIELD(e, s16 *, 0x10) >> 8) == 7) {
        b.x = M2C_FIELD(e, f32 *, 0x40);
        b.y = M2C_FIELD(e, f32 *, 0xA8);
        b.z = M2C_FIELD(e, f32 *, 0x48);
    } else {
        b.x = M2C_FIELD(e, f32 *, 0x20);
        b.y = M2C_FIELD(e, f32 *, 0xA8);
        b.z = M2C_FIELD(e, f32 *, 0x28);
    }
    func_0013B9F0(arg0, sc, &a, &b, arg3);
}
