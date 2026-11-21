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
void func_001C7E30(s32 *);
void func_001D1510(s8 *, s8 *);
s32 func_00243EB0(s8 *, s32 *);
void func_00244100(s8 *, s32 *);
s32 func_0029AF08(s8 *, s8 *);
extern s8 D_003C8370[];
extern s8 D_003C8378[];

void func_0021E060(void) {
    s8 buf[40];
    s32 tm[2];
    s8 *p;

    func_001C7E30(tm);
    p = buf;
    p += func_00243EB0(p, tm);
    p += func_0029AF08(p, D_003C8370);
    func_00244100(p, tm);
    func_001D1510(D_003C8378, buf);
}
