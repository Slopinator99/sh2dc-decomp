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
M2C_UNK func_00182BC0();
M2C_UNK func_001EA410();
M2C_UNK func_002448D0();
M2C_UNK func_00285B80();
s32 func_00285E50();
typedef struct { s32 x0; s32 x4; } Q;
typedef struct { s32 a; s8 pad[8]; Q *b; } E;
extern E D_003A8274[];
extern M2C_UNK D_003C9C70;

void func_002861B0(s32 arg0, s32 arg1) {
    Q *p;
    s32 t;

    if (func_00285E50(arg1) != 0) {
        t = D_003A8274[arg1].a;
        if ((t != 0) && (t != arg0)) {
            p = D_003A8274[arg1].b;
            if (p->x4 != 0) {
                func_001EA410(&D_003C9C70, arg1, p->x4);
                func_00182BC0(p->x4);
                func_00285B80(p->x4);
                func_002448D0(arg1);
            }
        }
    }
}
