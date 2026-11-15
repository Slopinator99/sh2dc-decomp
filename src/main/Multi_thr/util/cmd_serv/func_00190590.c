/* CFLAGS: -O2,s */
/* CmdServInit (src/Multi_thr/util/cmd_serv.c, beta debug symbols, exact) */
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
s32 func_001E9E10();
s32 func_001E9E20();
s32 func_002A8E40();
M2C_UNK func_002A9030();
extern M2C_UNK func_00190120;

s32 func_00190590(s8 *s, s32 size, s32 prio, s32 stack, s32 stacksize) {
    s32 n;
    s32 sem0;
    s32 sem1;
    s32 sem2;
    s32 th;

    n = size / 16 - 8;
    if (n <= 0) {
        return 0;
    }
    M2C_FIELD(s, s32 *, 0x10) = n;
    M2C_FIELD(s, s8 **, 0x14) = s + 0x80;
    sem1 = -1;
    sem2 = sem1;
    sem0 = func_001E9E20(0, 1, 0);
    if (sem0 == -1) {
        goto fail;
    }
    sem1 = func_001E9E20(0, 1, 0);
    if (sem1 == -1) {
        goto fail;
    }
    sem2 = func_001E9E20(0, 0x100, 0);
    if (sem2 == -1) {
        goto fail;
    }
    M2C_FIELD(s, s32 *, 0) = sem0;
    M2C_FIELD(s, s32 *, 4) = sem1;
    M2C_FIELD(s, s32 *, 8) = sem2;
    th = func_001E9E10(&func_00190120, prio, stack, stacksize, 0);
    if (th == -1) {
        goto fail;
    }
    M2C_FIELD(s, s32 *, 0xC) = th;
    M2C_FIELD(s, s32 *, 0x38) = 0;
    M2C_FIELD(s, s32 *, 0x28) = 0;
    M2C_FIELD(s, s32 *, 0x2C) = -1;
    M2C_FIELD(s, s32 *, 0x18) = 0;
    M2C_FIELD(s, s32 *, 0x1C) = 0;
    M2C_FIELD(s, s32 *, 0x20) = 0;
    M2C_FIELD(s, s32 *, 0x24) = 0;
    M2C_FIELD(s, s32 *, 0x30) = 0;
    M2C_FIELD(s, s32 *, 0x34) = 0;
    if (func_002A8E40(th, s) != -1) {
        return 1;
    }
fail:
    if (sem0 != -1) {
        func_002A9030(sem0);
    }
    if (sem1 != -1) {
        func_002A9030(sem1);
    }
    if (sem2 != -1) {
        func_002A9030(sem2);
    }
    return 0;
}
