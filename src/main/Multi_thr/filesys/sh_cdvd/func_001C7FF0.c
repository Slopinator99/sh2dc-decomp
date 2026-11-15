/* ___shCdSearchFile (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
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

void func_001C71E0(void);
void func_001C7260(void);
void func_001C72D0(void);
void func_001C7220(void);
char *func_001C7F20(char *);
s32 func_002A55F8(void *, char *);

s32 func_001C7FF0(void *fp, char *name) {
    s32 r;

    func_001C71E0();
    func_001C7260();
    name = func_001C7F20(name);
    if (*name == 0x5C) {
        r = func_002A55F8(fp, name);
    } else {
        r = 0;
    }
    func_001C72D0();
    func_001C7220();
    return r;
}
