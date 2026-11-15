/* CFLAGS: -O1,p */
/* fsSubCmdHdRead0 (src/Multi_thr/filesys/filecmd.c, beta debug symbols, align) */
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
s32 func_001C59C0();
s32 func_001C5A80();
M2C_UNK func_001C8310();
M2C_UNK func_001C8360();
s32 func_001C8510();
s32 func_001C85E0();
M2C_UNK func_002A9918();
M2C_UNK func_002A9A58();
extern s32 D_00366230;

s32 func_001C5AB0(s32 name, s32 sector, s32 size, s32 buf) {
    s32 retry;
    s32 ok;
    s32 fd;
    s32 remain;
    s32 chunk;
    s32 p;

    retry = 10;
    for (;;) {
        D_00366230 = 1;
        if (buf != 0) {
            s32 end = buf + size;
            func_002A9918(buf, end);
            func_002A9A58(buf, end);
        }
        func_001C8310();
        fd = func_001C59C0(name, 1);
        if (fd >= 0) {
            remain = size;
            chunk = 0x40000;
            p = buf;
            ok = 1;
            if (func_001C85E0(fd, sector, 0) == -1) {
                ok = 0;
            }
            if (p != 0) {
                while (D_00366230 != 0 && ok != 0 && remain > 0) {
                    if (remain < chunk) {
                        chunk = remain;
                    }
                    if (func_001C8510(fd, p, chunk) == -1) {
                        ok = 0;
                    }
                    p += chunk;
                    remain -= chunk;
                }
            }
            if (D_00366230 == 0) {
                ok = 0;
            }
            D_00366230 = 0;
            if (func_001C5A80(fd) == -1) {
                ok = 0;
            }
        } else {
            ok = 0;
        }
        func_001C8360();
        if (ok != 0) {
            return 1;
        }
        if (--retry <= 0) {
            retry = 0x3C;
        }
    }
}
