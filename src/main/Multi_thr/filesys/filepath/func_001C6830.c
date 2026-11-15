/* CFLAGS: -O1,p */
/* shPathMakeIop (src/Multi_thr/filesys/filepath.c, beta debug symbols, exact) */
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
int func_001C6610();
int func_001C6730();
int func_001C6830();
extern unsigned char * D_0058B538;
extern s8 *D_002D46E0;
extern s8 *D_0058B540;
typedef struct { s8 s[1]; } S1;
extern S1 D_0116A5A0;

s32 func_001C6830(s8 *fullpath, s8 *filename) {
    S1 def;
    s8 *d;
    s8 *p;
    s32 hd;

    {
        S1 *s = &D_0116A5A0;
        d = def.s;
        *(S1 *)d = *s;
    }
    hd = (s32)D_0058B540;

    if (hd == 0) {
        p = D_002D46E0;
        if (p == NULL) {
            p = d;
        }
        return func_001C6610(fullpath, p, filename);
    }
    p = (s8 *)D_0058B538;
    if (p == NULL) {
        p = d;
    }
    return func_001C6730(fullpath, p, hd, filename);
}
