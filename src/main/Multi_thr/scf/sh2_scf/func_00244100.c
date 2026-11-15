/* sh2ScfMakeTimeStrByLocalTimeFromJST (src/Multi_thr/scf/sh2_scf.c, beta debug symbols, exact) */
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
M2C_UNK func_00214360();
M2C_UNK func_00244070();

typedef struct {
    s8 stat;
    s8 second;
    s8 minute;
    s8 hour;
    s8 pad;
    s8 day;
    s8 month;
    s8 year;
} sceCdCLOCK;

void func_00244100(s32 arg0, sceCdCLOCK *arg1) {
    sceCdCLOCK rtc;

    rtc = *arg1;
    func_00214360(&rtc);
    func_00244070(arg0, &rtc);
}
