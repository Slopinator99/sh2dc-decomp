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
f32 func_00175220(f32, f32);
M2C_UNK func_001755D0(f32, void *, void *);

void func_00147A30(s8 *arg0) {
    struct { f32 f30; f32 f34; f32 f38; } sp30_s;
    s8 *temp_v0;

    temp_v0 = M2C_FIELD(arg0, s8 **, 0x20);
    func_001755D0(-M2C_FIELD(temp_v0, f32 *, 0x34), &sp30_s.f30, temp_v0 + 0xC0);
    M2C_FIELD(arg0, f32 *, 0x74) = -func_00175220(-sp30_s.f34, sp30_s.f38);
    M2C_FIELD(arg0, f32 *, 0x78) = func_00175220(-sp30_s.f34, sp30_s.f30);
}
